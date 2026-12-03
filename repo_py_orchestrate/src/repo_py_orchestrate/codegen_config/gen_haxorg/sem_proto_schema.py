import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
import hstd_py_codegen.lang_build.astbuilder_proto as pb
from hstd_py_codegen.gen_cpp import codegen_ir
from repo_py_orchestrate.codegen_config.codegen_type_groups import (
    PyhaxorgTypeGroups,
)
from repo_py_orchestrate.codegen_config.org_codegen_data import *


class OrgProtoBuilderConfig(pb.ProtoBuilderConfig):
    def rewrite_for_proto_grammar(self, it: cpp.QualType) -> str:
        match it.Name:
            case "SemId":
                par0 = it.par0()
                assert par0, "SemId template type must have a template parameter"
                if par0.Name == "Org":
                    return "AnyNode"

                else:
                    return self.rewrite_for_proto_grammar(it.par0())

            case _:
                return super().rewrite_for_proto_grammar(it)

    def get_proto_cpp_type(self, typ: cpp.QualType) -> cpp.QualType:
        match typ:
            case QualType(Name="SemId", Params=[nodeType]):
                if nodeType.Name == "Org":
                    result = QualType.ForName("AnyNode").withExtraSpace("orgproto")

                else:
                    result = (
                        nodeType.withoutSpace("sem")
                        .withoutSpace("org")
                        .withExtraSpace("orgproto")
                    )

                return result

            case _ if codegen_ir.in_type_list(typ, self.enum_type_list):
                result = QualType.ForName(
                    "_".join(typ.withoutSpace("sem").withoutSpace("org").flatQualName())
                ).withExtraSpace("orgproto")

                return result

            case QualType(Name="SourceLoc"):
                # FIXME Undocumented hardcoded list of types, easily breaking
                # when adding new data shared between cxx and protobuf type
                # definitions.
                result = typ.copy_update(
                    Params=[self.get_proto_cpp_type(p) for p in typ.Params],
                    Spaces=[
                        QualType.ForName("orgproto"),
                        QualType.ForName("org_parse"),
                    ],
                )

                return result

            case _:
                result = super().get_proto_cpp_type(typ)

                if "sem" in result.flatSpaceNames() or typ.Name in ["UserTime"]:
                    result = (
                        result.withoutSpace("sem")
                        .withoutSpace("org")
                        .withExtraSpace("orgproto")
                    )

                return result

        # if "sem" in str(typ):
        #     org_cleaned = (
        #         typ.withoutSpace("sem").withoutSpace("org").withExtraSpace("orgproto")
        #     )

        #     return org_cleaned.withGlobalSpace()


def gen(ast: cpp.ASTBuilder, groups: PyhaxorgTypeGroups, proto_out_root: Path):
    wrapped = groups.get_protobuf_target_entires()
    proto = pb.ProtoBuilder(
        wrapped=wrapped,
        ast=ast,
        type_map=groups.type_map,
        config=OrgProtoBuilderConfig(
            wrapped=wrapped,
        ),
    )

    decls = proto.gen_protobuf_schema()

    decls.append(
        proto.braced(
            "message AnyNode",
            [
                proto.braced(
                    "oneof kind",
                    proto.gen_schema_type_fields(
                        (
                            codegen_ir.GenTuField(
                                Name=rec.Name.Name.lower(), Type=rec.Name
                            )
                            for rec in proto.get_all_concrete_types()
                        ),
                        indent=0,
                        indexer=pb.make_full_enumerator(),
                    ),
                )
            ],
        )
    )

    return GenFiles(
        [
            GenUnit(
                header=GenTu(
                    proto_out_root.joinpath("SemOrgProto.proto"),
                    [
                        GenTuPass('syntax = "proto3";'),
                        GenTuPass("package orgproto;"),
                        GenTuPass('import "haxorg_cpp_org_lib/SemOrgProtoManual.proto";'),
                        GenTuPass(proto.ast.stack(decls)),
                    ],
                )
            ),
        ]
    )
