// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#include <haxorg_cpp_org_cli/db_sem_appender.hpp>
#include <haxorg_cpp_org_cli/db_appender_base.hpp>
DbAccessor::DbAccessor(std::filesystem::path const& databasePath, std::filesystem::path const& schemaPath) : DbAppenderBase{databasePath, schemaPath} {
  appender_Node = this->createAppender("Node", {fmt::format("{}", DbAccessor_Node_Column::id), fmt::format("{}", DbAccessor_Node_Column::kind), fmt::format("{}", DbAccessor_Node_Column::line), fmt::format("{}", DbAccessor_Node_Column::col), fmt::format("{}", DbAccessor_Node_Column::file_id)});
  appender_HashTagFlat = this->createAppender("HashTagFlat", {fmt::format("{}", DbAccessor_HashTagFlat_Column::id), fmt::format("{}", DbAccessor_HashTagFlat_Column::tags)});
  appender_Source = this->createAppender("Source", {fmt::format("{}", DbAccessor_Source_Column::id), fmt::format("{}", DbAccessor_Source_Column::path)});
  appender_Attached = this->createAppender("Attached", {fmt::format("{}", DbAccessor_Attached_Column::owner_id), fmt::format("{}", DbAccessor_Attached_Column::node_id), fmt::format("{}", DbAccessor_Attached_Column::kind), fmt::format("{}", DbAccessor_Attached_Column::text)});
  appender_Cell = this->createAppender("Cell", {fmt::format("{}", DbAccessor_Cell_Column::node_id), fmt::format("{}", DbAccessor_Cell_Column::index), fmt::format("{}", DbAccessor_Cell_Column::text)});
  appender_Directory = this->createAppender("Directory", {fmt::format("{}", DbAccessor_Directory_Column::node_id), fmt::format("{}", DbAccessor_Directory_Column::rel_path), fmt::format("{}", DbAccessor_Directory_Column::abs_path)});
  appender_File = this->createAppender("File", {fmt::format("{}", DbAccessor_File_Column::node_id), fmt::format("{}", DbAccessor_File_Column::rel_path), fmt::format("{}", DbAccessor_File_Column::abs_path), fmt::format("{}", DbAccessor_File_Column::kind)});
  appender_List = this->createAppender("List", {fmt::format("{}", DbAccessor_List_Column::node_id), fmt::format("{}", DbAccessor_List_Column::is_description), fmt::format("{}", DbAccessor_List_Column::is_numbered)});
  appender_ListItem = this->createAppender("ListItem", {fmt::format("{}", DbAccessor_ListItem_Column::node_id), fmt::format("{}", DbAccessor_ListItem_Column::index), fmt::format("{}", DbAccessor_ListItem_Column::checkbox), fmt::format("{}", DbAccessor_ListItem_Column::bullet), fmt::format("{}", DbAccessor_ListItem_Column::header)});
  appender_Nesting = this->createAppender("Nesting", {fmt::format("{}", DbAccessor_Nesting_Column::from_id), fmt::format("{}", DbAccessor_Nesting_Column::to_id)});
  appender_Paragraph = this->createAppender("Paragraph", {fmt::format("{}", DbAccessor_Paragraph_Column::node_id), fmt::format("{}", DbAccessor_Paragraph_Column::text), fmt::format("{}", DbAccessor_Paragraph_Column::timestamp_id), fmt::format("{}", DbAccessor_Paragraph_Column::admonition), fmt::format("{}", DbAccessor_Paragraph_Column::tags), fmt::format("{}", DbAccessor_Paragraph_Column::links)});
  appender_Row = this->createAppender("Row", {fmt::format("{}", DbAccessor_Row_Column::node_id), fmt::format("{}", DbAccessor_Row_Column::index)});
  appender_Table = this->createAppender("Table", {fmt::format("{}", DbAccessor_Table_Column::node_id), fmt::format("{}", DbAccessor_Table_Column::is_block)});
  appender_Time = this->createAppender("Time", {fmt::format("{}", DbAccessor_Time_Column::node_id), fmt::format("{}", DbAccessor_Time_Column::is_active)});
  appender_HashTagNode = this->createAppender("HashTagNode", {fmt::format("{}", DbAccessor_HashTagNode_Column::node_id), fmt::format("{}", DbAccessor_HashTagNode_Column::hashtag_id)});
  appender_Subtree = this->createAppender("Subtree", {fmt::format("{}", DbAccessor_Subtree_Column::id), fmt::format("{}", DbAccessor_Subtree_Column::level), fmt::format("{}", DbAccessor_Subtree_Column::treeId), fmt::format("{}", DbAccessor_Subtree_Column::todo), fmt::format("{}", DbAccessor_Subtree_Column::completion), fmt::format("{}", DbAccessor_Subtree_Column::description), fmt::format("{}", DbAccessor_Subtree_Column::tags), fmt::format("{}", DbAccessor_Subtree_Column::title), fmt::format("{}", DbAccessor_Subtree_Column::closed), fmt::format("{}", DbAccessor_Subtree_Column::deadline), fmt::format("{}", DbAccessor_Subtree_Column::scheduled), fmt::format("{}", DbAccessor_Subtree_Column::isComment), fmt::format("{}", DbAccessor_Subtree_Column::isArchived), fmt::format("{}", DbAccessor_Subtree_Column::priority)});
  appender_TimeDynamic = this->createAppender("TimeDynamic", {fmt::format("{}", DbAccessor_TimeDynamic_Column::node_id), fmt::format("{}", DbAccessor_TimeDynamic_Column::expr)});
  appender_TimeStatic = this->createAppender("TimeStatic", {fmt::format("{}", DbAccessor_TimeStatic_Column::node_id), fmt::format("{}", DbAccessor_TimeStatic_Column::timestamp), fmt::format("{}", DbAccessor_TimeStatic_Column::repeat)});
  appender_SubtreeLogHead = this->createAppender("SubtreeLogHead", {fmt::format("{}", DbAccessor_SubtreeLogHead_Column::subtree_id), fmt::format("{}", DbAccessor_SubtreeLogHead_Column::index), fmt::format("{}", DbAccessor_SubtreeLogHead_Column::kind), fmt::format("{}", DbAccessor_SubtreeLogHead_Column::time_from), fmt::format("{}", DbAccessor_SubtreeLogHead_Column::time_to), fmt::format("{}", DbAccessor_SubtreeLogHead_Column::description)});
  appender_Link = this->createAppender("Link", {fmt::format("{}", DbAccessor_Link_Column::node_id), fmt::format("{}", DbAccessor_Link_Column::parent_paragraph), fmt::format("{}", DbAccessor_Link_Column::description_paragraph), fmt::format("{}", DbAccessor_Link_Column::link_kind), fmt::format("{}", DbAccessor_Link_Column::link_target)});
  appender_SubtreeProperties = this->createAppender("SubtreeProperties", {fmt::format("{}", DbAccessor_SubtreeProperties_Column::subtree_id), fmt::format("{}", DbAccessor_SubtreeProperties_Column::index), fmt::format("{}", DbAccessor_SubtreeProperties_Column::kind), fmt::format("{}", DbAccessor_SubtreeProperties_Column::value)});
}
duckdb::Value DbAccessor::toValue(org::sem::SubtreeCompletion const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 3, "org.sem.shared.SubtreeCompletion");
  duckdb::vector<duckdb::Value> values;
  values.reserve(3);
  values.push_back(this->convertValue(value.done, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.full, duckdb::StructType::GetChildType(type, 1)));
  values.push_back(this->convertValue(value.isPercent, duckdb::StructType::GetChildType(type, 2)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::AttrValue::DimensionSpan const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 2, "org.sem.shared.AttrValue::DimensionSpan");
  duckdb::vector<duckdb::Value> values;
  values.reserve(2);
  values.push_back(this->convertValue(value.first, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.last, duckdb::StructType::GetChildType(type, 1)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::AttrValue::FileReference const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 2, "org.sem.shared.AttrValue::FileReference");
  duckdb::vector<duckdb::Value> values;
  values.reserve(2);
  values.push_back(this->convertValue(value.file, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.reference, duckdb::StructType::GetChildType(type, 1)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::AttrValue::LispValue const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.AttrValue::LispValue");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.code, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::AttrValue::TextValue const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.AttrValue::TextValue");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.value, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::LinkTarget::Attachment const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.LinkTarget::Attachment");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.file, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::LinkTarget::CustomId const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.LinkTarget::CustomId");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.text, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::LinkTarget::File const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.LinkTarget::File");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.file, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::LinkTarget::Footnote const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.LinkTarget::Footnote");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.target, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::LinkTarget::Id const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.LinkTarget::Id");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.text, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::LinkTarget::Internal const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.LinkTarget::Internal");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.target, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::LinkTarget::Person const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.LinkTarget::Person");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.name, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::LinkTarget::Raw const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.LinkTarget::Raw");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.text, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::LinkTarget::UserProtocol const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 2, "org.sem.shared.LinkTarget::UserProtocol");
  duckdb::vector<duckdb::Value> values;
  values.reserve(2);
  values.push_back(this->convertValue(value.protocol, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.target, duckdb::StructType::GetChildType(type, 1)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::SubtreePath const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.SubtreePath");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.path, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::ArchiveCategory const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::ArchiveCategory");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.category, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::ArchiveFile const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::ArchiveFile");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.file, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::ArchiveTime const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::ArchiveTime");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.time, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::ArchiveTodo const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::ArchiveTodo");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.todo, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::Blocker const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::Blocker");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.blockers, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::CustomId const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::CustomId");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.value, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::CustomRaw const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 2, "org.sem.shared.NamedProperty::CustomRaw");
  duckdb::vector<duckdb::Value> values;
  values.reserve(2);
  values.push_back(this->convertValue(value.name, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.value, duckdb::StructType::GetChildType(type, 1)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::CustomSubtreeJson const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 2, "org.sem.shared.NamedProperty::CustomSubtreeJson");
  duckdb::vector<duckdb::Value> values;
  values.reserve(2);
  values.push_back(this->convertValue(value.name, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.value, duckdb::StructType::GetChildType(type, 1)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::Effort const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 2, "org.sem.shared.NamedProperty::Effort");
  duckdb::vector<duckdb::Value> values;
  values.reserve(2);
  values.push_back(this->convertValue(value.hours, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.minutes, duckdb::StructType::GetChildType(type, 1)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::ExportLatexClass const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::ExportLatexClass");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.latexClass, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::ExportLatexClassOptions const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::ExportLatexClassOptions");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.options, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::ExportLatexCompiler const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::ExportLatexCompiler");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.compiler, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::ExportLatexHeader const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::ExportLatexHeader");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.header, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::ExportOptions const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 2, "org.sem.shared.NamedProperty::ExportOptions");
  duckdb::vector<duckdb::Value> values;
  values.reserve(2);
  values.push_back(this->convertValue(value.backend, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.values, duckdb::StructType::GetChildType(type, 1)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::HashtagDef const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::HashtagDef");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.hashtag, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::Nonblocking const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::Nonblocking");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.isBlocking, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::Ordered const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::Ordered");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.isOrdered, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::RadioId const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::RadioId");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.words, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::Trigger const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 0, "org.sem.shared.NamedProperty::Trigger");
  duckdb::vector<duckdb::Value> values;
  values.reserve(0);
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::Unnumbered const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 0, "org.sem.shared.NamedProperty::Unnumbered");
  duckdb::vector<duckdb::Value> values;
  values.reserve(0);
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::TimeValue::DynamicTime const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.TimeValue::DynamicTime");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.time, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::TimeValue::FixedTime const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.TimeValue::FixedTime");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.time, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::AttrValue const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 5, "org.sem.shared.AttrValue");
  duckdb::vector<duckdb::Value> values;
  values.reserve(5);
  values.push_back(this->convertValue(value.name, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.varname, duckdb::StructType::GetChildType(type, 1)));
  values.push_back(this->convertValue(value.span, duckdb::StructType::GetChildType(type, 2)));
  values.push_back(this->convertValue(value.isQuoted, duckdb::StructType::GetChildType(type, 3)));
  values.push_back(this->convertValue(value.data, duckdb::StructType::GetChildType(type, 4)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::LinkTarget::SubtreeTitle const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 2, "org.sem.shared.LinkTarget::SubtreeTitle");
  duckdb::vector<duckdb::Value> values;
  values.reserve(2);
  values.push_back(this->convertValue(value.title, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.level, duckdb::StructType::GetChildType(type, 1)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::ArchiveOlpath const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::ArchiveOlpath");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.path, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::ArchiveTarget const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 2, "org.sem.shared.NamedProperty::ArchiveTarget");
  duckdb::vector<duckdb::Value> values;
  values.reserve(2);
  values.push_back(this->convertValue(value.path, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.pattern, duckdb::StructType::GetChildType(type, 1)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::CookieData const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 2, "org.sem.shared.NamedProperty::CookieData");
  duckdb::vector<duckdb::Value> values;
  values.reserve(2);
  values.push_back(this->convertValue(value.isRecursive, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.source, duckdb::StructType::GetChildType(type, 1)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::Visibility const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::Visibility");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.level, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::TimeValue const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 2, "org.sem.shared.TimeValue");
  duckdb::vector<duckdb::Value> values;
  values.reserve(2);
  values.push_back(this->convertValue(value.isActive, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.data, duckdb::StructType::GetChildType(type, 1)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::AttrList const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.AttrList");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.items, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::LinkTarget const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.LinkTarget");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.data, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::Created const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty::Created");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.time, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::AttrGroup const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 2, "org.sem.shared.AttrGroup");
  duckdb::vector<duckdb::Value> values;
  values.reserve(2);
  values.push_back(this->convertValue(value.positional, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.named, duckdb::StructType::GetChildType(type, 1)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::CustomArgs const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 3, "org.sem.shared.NamedProperty::CustomArgs");
  duckdb::vector<duckdb::Value> values;
  values.reserve(3);
  values.push_back(this->convertValue(value.name, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.sub, duckdb::StructType::GetChildType(type, 1)));
  values.push_back(this->convertValue(value.attrs, duckdb::StructType::GetChildType(type, 2)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty::CustomSubtreeFlags const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 2, "org.sem.shared.NamedProperty::CustomSubtreeFlags");
  duckdb::vector<duckdb::Value> values;
  values.reserve(2);
  values.push_back(this->convertValue(value.name, duckdb::StructType::GetChildType(type, 0)));
  values.push_back(this->convertValue(value.value, duckdb::StructType::GetChildType(type, 1)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
duckdb::Value DbAccessor::toValue(org::sem::NamedProperty const& value, duckdb::LogicalType const& type) {
  this->requireStruct(type, 1, "org.sem.shared.NamedProperty");
  duckdb::vector<duckdb::Value> values;
  values.reserve(1);
  values.push_back(this->convertValue(value.data, duckdb::StructType::GetChildType(type, 0)));
  return duckdb::Value::STRUCT(type, std::move(values));
}
void DbAccessor::insert_Node(int const& id, hstd::Str const& kind, hstd::Opt<int> const& line, hstd::Opt<int> const& col, hstd::Opt<int> const& file_id) {
  this->execute(*appender_Node, id, kind, line, col, file_id);
}
void DbAccessor::insert_HashTagFlat(int const& id, hstd::Vec<hstd::Str> const& tags) {
  this->execute(*appender_HashTagFlat, id, tags);
}
void DbAccessor::insert_Source(int const& id, hstd::Opt<hstd::Str> const& path) {
  this->execute(*appender_Source, id, path);
}
void DbAccessor::insert_Attached(int const& owner_id, int const& node_id, hstd::Str const& kind, hstd::Opt<hstd::Str> const& text) {
  this->execute(*appender_Attached, owner_id, node_id, kind, text);
}
void DbAccessor::insert_Cell(int const& node_id, int const& index, hstd::Str const& text) {
  this->execute(*appender_Cell, node_id, index, text);
}
void DbAccessor::insert_Directory(int const& node_id, hstd::Str const& rel_path, hstd::Str const& abs_path) {
  this->execute(*appender_Directory, node_id, rel_path, abs_path);
}
void DbAccessor::insert_File(int const& node_id, hstd::Str const& rel_path, hstd::Str const& abs_path, hstd::Str const& kind) {
  this->execute(*appender_File, node_id, rel_path, abs_path, kind);
}
void DbAccessor::insert_List(int const& node_id, bool const& is_description, bool const& is_numbered) {
  this->execute(*appender_List, node_id, is_description, is_numbered);
}
void DbAccessor::insert_ListItem(int const& node_id, int const& index, hstd::Str const& checkbox, hstd::Opt<hstd::Str> const& bullet, hstd::Opt<int> const& header) {
  this->execute(*appender_ListItem, node_id, index, checkbox, bullet, header);
}
void DbAccessor::insert_Nesting(int const& from_id, int const& to_id) {
  this->execute(*appender_Nesting, from_id, to_id);
}
void DbAccessor::insert_Paragraph(int const& node_id, hstd::Str const& text, hstd::Opt<int64_t> const& timestamp_id, hstd::Opt<hstd::Str> const& admonition, hstd::Vec<int> const& tags, hstd::Vec<int> const& links) {
  this->execute(*appender_Paragraph, node_id, text, timestamp_id, admonition, tags, links);
}
void DbAccessor::insert_Row(int const& node_id, int const& index) {
  this->execute(*appender_Row, node_id, index);
}
void DbAccessor::insert_Table(int const& node_id, bool const& is_block) {
  this->execute(*appender_Table, node_id, is_block);
}
void DbAccessor::insert_Time(int const& node_id, bool const& is_active) {
  this->execute(*appender_Time, node_id, is_active);
}
void DbAccessor::insert_HashTagNode(int const& node_id, int const& hashtag_id) {
  this->execute(*appender_HashTagNode, node_id, hashtag_id);
}
void DbAccessor::insert_Subtree(int const& id, int const& level, hstd::Opt<hstd::Str> const& treeId, hstd::Opt<hstd::Str> const& todo, hstd::Opt<org::sem::SubtreeCompletion> const& completion, hstd::Opt<int> const& description, hstd::Vec<int> const& tags, int const& title, hstd::Opt<int> const& closed, hstd::Opt<int> const& deadline, hstd::Opt<int> const& scheduled, bool const& isComment, bool const& isArchived, hstd::Opt<hstd::Str> const& priority) {
  this->execute(*appender_Subtree, id, level, treeId, todo, completion, description, tags, title, closed, deadline, scheduled, isComment, isArchived, priority);
}
void DbAccessor::insert_TimeDynamic(int const& node_id, hstd::Str const& expr) {
  this->execute(*appender_TimeDynamic, node_id, expr);
}
void DbAccessor::insert_TimeStatic(int const& node_id, hstd::UserTime const& timestamp, hstd::Opt<hstd::Str> const& repeat) {
  this->execute(*appender_TimeStatic, node_id, timestamp, repeat);
}
void DbAccessor::insert_SubtreeLogHead(int const& subtree_id, int const& index, org::sem::SubtreeLogHead::Kind const& kind, hstd::Opt<hstd::UserTime> const& time_from, hstd::Opt<hstd::UserTime> const& time_to, hstd::Opt<hstd::Str> const& description) {
  this->execute(*appender_SubtreeLogHead, subtree_id, index, kind, time_from, time_to, description);
}
void DbAccessor::insert_Link(int const& node_id, int const& parent_paragraph, hstd::Opt<int> const& description_paragraph, org::sem::LinkTarget::Kind const& link_kind, org::sem::LinkTarget const& link_target) {
  this->execute(*appender_Link, node_id, parent_paragraph, description_paragraph, link_kind, link_target);
}
void DbAccessor::insert_SubtreeProperties(int const& subtree_id, int const& index, org::sem::NamedProperty::Kind const& kind, org::sem::NamedProperty const& value) {
  this->execute(*appender_SubtreeProperties, subtree_id, index, kind, value);
}
/* clang-format on */
