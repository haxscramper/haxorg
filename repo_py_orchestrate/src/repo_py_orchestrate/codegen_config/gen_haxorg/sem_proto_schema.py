import hstd_py_codegen.lang_build.astbuilder_cpp as cpp
import hstd_py_codegen.lang_build.astbuilder_proto as pb
from hstd_py_codegen.gen_cpp import codegen_ir
from repo_py_orchestrate.codegen_config.codegen_type_groups import (
    PyhaxorgTypeGroups,
)
from repo_py_orchestrate.codegen_config.org_codegen_data import *


class OrgProtoBuilderConfig(pb.ProtoBuilderConfig):
    def get_proto_cpp_type(self, typ: cpp.QualType) -> cpp.QualType:
        if "sem" in str(typ):
            org_cleaned = (
                typ.withoutSpace("sem").withoutSpace("org").withExtraSpace("orgproto")
            )

            return org_cleaned.withGlobalSpace()
        else:
            return super().get_proto_cpp_type(typ)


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
