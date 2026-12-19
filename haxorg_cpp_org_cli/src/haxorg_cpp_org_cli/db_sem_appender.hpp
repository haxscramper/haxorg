// AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
#pragma once
#include <haxorg_cpp_org_cli/db_appender_base.hpp>
#include <haxorg_cpp_org_cli/db_appender_org_utils.hpp>
#include <haxorg_cpp_org_lib/sem/SemOrgTypes.hpp>
enum class DbAccessor_Node_Column : short int { id, kind, line, col, file_id, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_Node_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Node_Column, id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Node_Column, kind)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Node_Column, line)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Node_Column, col)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Node_Column, file_id)
BOOST_DESCRIBE_ENUM_END(DbAccessor_Node_Column)
enum class DbAccessor_HashTagFlat_Column : short int { id, tags, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_HashTagFlat_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_HashTagFlat_Column, id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_HashTagFlat_Column, tags)
BOOST_DESCRIBE_ENUM_END(DbAccessor_HashTagFlat_Column)
enum class DbAccessor_Source_Column : short int { id, path, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_Source_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Source_Column, id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Source_Column, path)
BOOST_DESCRIBE_ENUM_END(DbAccessor_Source_Column)
enum class DbAccessor_Attached_Column : short int { owner_id, node_id, kind, text, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_Attached_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Attached_Column, owner_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Attached_Column, node_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Attached_Column, kind)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Attached_Column, text)
BOOST_DESCRIBE_ENUM_END(DbAccessor_Attached_Column)
enum class DbAccessor_Cell_Column : short int { node_id, index, text, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_Cell_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Cell_Column, node_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Cell_Column, index)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Cell_Column, text)
BOOST_DESCRIBE_ENUM_END(DbAccessor_Cell_Column)
enum class DbAccessor_Directory_Column : short int { node_id, rel_path, abs_path, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_Directory_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Directory_Column, node_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Directory_Column, rel_path)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Directory_Column, abs_path)
BOOST_DESCRIBE_ENUM_END(DbAccessor_Directory_Column)
enum class DbAccessor_File_Column : short int { node_id, rel_path, abs_path, kind, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_File_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_File_Column, node_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_File_Column, rel_path)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_File_Column, abs_path)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_File_Column, kind)
BOOST_DESCRIBE_ENUM_END(DbAccessor_File_Column)
enum class DbAccessor_List_Column : short int { node_id, is_description, is_numbered, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_List_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_List_Column, node_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_List_Column, is_description)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_List_Column, is_numbered)
BOOST_DESCRIBE_ENUM_END(DbAccessor_List_Column)
enum class DbAccessor_ListItem_Column : short int { node_id, index, checkbox, bullet, header, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_ListItem_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_ListItem_Column, node_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_ListItem_Column, index)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_ListItem_Column, checkbox)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_ListItem_Column, bullet)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_ListItem_Column, header)
BOOST_DESCRIBE_ENUM_END(DbAccessor_ListItem_Column)
enum class DbAccessor_Nesting_Column : short int { from_id, to_id, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_Nesting_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Nesting_Column, from_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Nesting_Column, to_id)
BOOST_DESCRIBE_ENUM_END(DbAccessor_Nesting_Column)
enum class DbAccessor_Paragraph_Column : short int { node_id, text, timestamp_id, admonition, tags, links, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_Paragraph_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Paragraph_Column, node_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Paragraph_Column, text)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Paragraph_Column, timestamp_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Paragraph_Column, admonition)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Paragraph_Column, tags)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Paragraph_Column, links)
BOOST_DESCRIBE_ENUM_END(DbAccessor_Paragraph_Column)
enum class DbAccessor_Row_Column : short int { node_id, index, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_Row_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Row_Column, node_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Row_Column, index)
BOOST_DESCRIBE_ENUM_END(DbAccessor_Row_Column)
enum class DbAccessor_Table_Column : short int { node_id, is_block, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_Table_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Table_Column, node_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Table_Column, is_block)
BOOST_DESCRIBE_ENUM_END(DbAccessor_Table_Column)
enum class DbAccessor_Time_Column : short int { node_id, is_active, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_Time_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Time_Column, node_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Time_Column, is_active)
BOOST_DESCRIBE_ENUM_END(DbAccessor_Time_Column)
enum class DbAccessor_HashTagNode_Column : short int { node_id, hashtag_id, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_HashTagNode_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_HashTagNode_Column, node_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_HashTagNode_Column, hashtag_id)
BOOST_DESCRIBE_ENUM_END(DbAccessor_HashTagNode_Column)
enum class DbAccessor_Subtree_Column : short int { id, level, treeId, todo, completion, description, tags, title, closed, deadline, scheduled, isComment, isArchived, priority, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_Subtree_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Subtree_Column, id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Subtree_Column, level)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Subtree_Column, treeId)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Subtree_Column, todo)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Subtree_Column, completion)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Subtree_Column, description)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Subtree_Column, tags)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Subtree_Column, title)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Subtree_Column, closed)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Subtree_Column, deadline)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Subtree_Column, scheduled)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Subtree_Column, isComment)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Subtree_Column, isArchived)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Subtree_Column, priority)
BOOST_DESCRIBE_ENUM_END(DbAccessor_Subtree_Column)
enum class DbAccessor_TimeDynamic_Column : short int { node_id, expr, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_TimeDynamic_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_TimeDynamic_Column, node_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_TimeDynamic_Column, expr)
BOOST_DESCRIBE_ENUM_END(DbAccessor_TimeDynamic_Column)
enum class DbAccessor_TimeStatic_Column : short int { node_id, timestamp, repeat, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_TimeStatic_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_TimeStatic_Column, node_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_TimeStatic_Column, timestamp)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_TimeStatic_Column, repeat)
BOOST_DESCRIBE_ENUM_END(DbAccessor_TimeStatic_Column)
enum class DbAccessor_SubtreeLogHead_Column : short int { subtree_id, index, kind, time_from, time_to, description, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_SubtreeLogHead_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_SubtreeLogHead_Column, subtree_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_SubtreeLogHead_Column, index)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_SubtreeLogHead_Column, kind)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_SubtreeLogHead_Column, time_from)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_SubtreeLogHead_Column, time_to)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_SubtreeLogHead_Column, description)
BOOST_DESCRIBE_ENUM_END(DbAccessor_SubtreeLogHead_Column)
enum class DbAccessor_Link_Column : short int {
  /// \brief ID of the link node itself
  node_id,
  /// \brief ID of the parent paragraph node.
  parent_paragraph,
  /// \brief Optional paragraph used as a description for the link
  description_paragraph,
  link_kind,
  link_target,
};
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_Link_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Link_Column, node_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Link_Column, parent_paragraph)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Link_Column, description_paragraph)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Link_Column, link_kind)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_Link_Column, link_target)
BOOST_DESCRIBE_ENUM_END(DbAccessor_Link_Column)
enum class DbAccessor_SubtreeProperties_Column : short int { subtree_id, index, kind, value, };
BOOST_DESCRIBE_ENUM_BEGIN(DbAccessor_SubtreeProperties_Column)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_SubtreeProperties_Column, subtree_id)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_SubtreeProperties_Column, index)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_SubtreeProperties_Column, kind)
  BOOST_DESCRIBE_ENUM_ENTRY(DbAccessor_SubtreeProperties_Column, value)
BOOST_DESCRIBE_ENUM_END(DbAccessor_SubtreeProperties_Column)
struct DbAccessor : public hstd::ext::db::DbAppenderBase<DbAccessor> {
  BOOST_DESCRIBE_CLASS(DbAccessor, (DbAppenderBase), (), (), (appender_Node
                                                              , appender_HashTagFlat
                                                              , appender_Source
                                                              , appender_Attached
                                                              , appender_Cell
                                                              , appender_Directory
                                                              , appender_File
                                                              , appender_List
                                                              , appender_ListItem
                                                              , appender_Nesting
                                                              , appender_Paragraph
                                                              , appender_Row
                                                              , appender_Table
                                                              , appender_Time
                                                              , appender_HashTagNode
                                                              , appender_Subtree
                                                              , appender_TimeDynamic
                                                              , appender_TimeStatic
                                                              , appender_SubtreeLogHead
                                                              , appender_Link
                                                              , appender_SubtreeProperties));
  duckdb::Appender* appender_Node = nullptr;
  duckdb::Appender* appender_HashTagFlat = nullptr;
  duckdb::Appender* appender_Source = nullptr;
  duckdb::Appender* appender_Attached = nullptr;
  duckdb::Appender* appender_Cell = nullptr;
  duckdb::Appender* appender_Directory = nullptr;
  duckdb::Appender* appender_File = nullptr;
  duckdb::Appender* appender_List = nullptr;
  duckdb::Appender* appender_ListItem = nullptr;
  duckdb::Appender* appender_Nesting = nullptr;
  duckdb::Appender* appender_Paragraph = nullptr;
  duckdb::Appender* appender_Row = nullptr;
  duckdb::Appender* appender_Table = nullptr;
  duckdb::Appender* appender_Time = nullptr;
  duckdb::Appender* appender_HashTagNode = nullptr;
  duckdb::Appender* appender_Subtree = nullptr;
  duckdb::Appender* appender_TimeDynamic = nullptr;
  duckdb::Appender* appender_TimeStatic = nullptr;
  duckdb::Appender* appender_SubtreeLogHead = nullptr;
  duckdb::Appender* appender_Link = nullptr;
  duckdb::Appender* appender_SubtreeProperties = nullptr;
  DbAccessor(std::filesystem::path const& databasePath, std::filesystem::path const& schemaPath);
  duckdb::Value toValue(org::sem::SubtreeCompletion const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::AttrValue::DimensionSpan const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::AttrValue::FileReference const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::AttrValue::LispValue const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::AttrValue::TextValue const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::LinkTarget::Attachment const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::LinkTarget::CustomId const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::LinkTarget::File const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::LinkTarget::Footnote const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::LinkTarget::Id const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::LinkTarget::Internal const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::LinkTarget::Person const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::LinkTarget::Raw const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::LinkTarget::UserProtocol const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::SubtreePath const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::ArchiveCategory const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::ArchiveFile const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::ArchiveTime const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::ArchiveTodo const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::Blocker const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::CustomId const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::CustomRaw const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::CustomSubtreeJson const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::Effort const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::ExportLatexClass const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::ExportLatexClassOptions const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::ExportLatexCompiler const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::ExportLatexHeader const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::ExportOptions const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::HashtagDef const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::Nonblocking const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::Ordered const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::RadioId const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::Trigger const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::Unnumbered const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::TimeValue::DynamicTime const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::TimeValue::FixedTime const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::AttrValue const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::LinkTarget::SubtreeTitle const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::ArchiveOlpath const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::ArchiveTarget const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::CookieData const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::Visibility const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::TimeValue const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::AttrList const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::LinkTarget const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::Created const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::AttrGroup const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::CustomArgs const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty::CustomSubtreeFlags const& value, duckdb::LogicalType const& type);
  duckdb::Value toValue(org::sem::NamedProperty const& value, duckdb::LogicalType const& type);
  void insert_Node(int const& id, hstd::Str const& kind, hstd::Opt<int> const& line, hstd::Opt<int> const& col, hstd::Opt<int> const& file_id);
  void insert_HashTagFlat(int const& id, hstd::Vec<hstd::Str> const& tags);
  void insert_Source(int const& id, hstd::Opt<hstd::Str> const& path);
  void insert_Attached(int const& owner_id, int const& node_id, hstd::Str const& kind, hstd::Opt<hstd::Str> const& text);
  void insert_Cell(int const& node_id, int const& index, hstd::Str const& text);
  void insert_Directory(int const& node_id, hstd::Str const& rel_path, hstd::Str const& abs_path);
  void insert_File(int const& node_id, hstd::Str const& rel_path, hstd::Str const& abs_path, hstd::Str const& kind);
  void insert_List(int const& node_id, bool const& is_description, bool const& is_numbered);
  void insert_ListItem(int const& node_id, int const& index, hstd::Str const& checkbox, hstd::Opt<hstd::Str> const& bullet, hstd::Opt<int> const& header);
  void insert_Nesting(int const& from_id, int const& to_id);
  void insert_Paragraph(int const& node_id, hstd::Str const& text, hstd::Opt<int64_t> const& timestamp_id, hstd::Opt<hstd::Str> const& admonition, hstd::Vec<int> const& tags, hstd::Vec<int> const& links);
  void insert_Row(int const& node_id, int const& index);
  void insert_Table(int const& node_id, bool const& is_block);
  void insert_Time(int const& node_id, bool const& is_active);
  void insert_HashTagNode(int const& node_id, int const& hashtag_id);
  void insert_Subtree(int const& id, int const& level, hstd::Opt<hstd::Str> const& treeId, hstd::Opt<hstd::Str> const& todo, hstd::Opt<org::sem::SubtreeCompletion> const& completion, hstd::Opt<int> const& description, hstd::Vec<int> const& tags, int const& title, hstd::Opt<int> const& closed, hstd::Opt<int> const& deadline, hstd::Opt<int> const& scheduled, bool const& isComment, bool const& isArchived, hstd::Opt<hstd::Str> const& priority);
  void insert_TimeDynamic(int const& node_id, hstd::Str const& expr);
  void insert_TimeStatic(int const& node_id, hstd::UserTime const& timestamp, hstd::Opt<hstd::Str> const& repeat);
  void insert_SubtreeLogHead(int const& subtree_id, int const& index, org::sem::SubtreeLogHead::Kind const& kind, hstd::Opt<hstd::UserTime> const& time_from, hstd::Opt<hstd::UserTime> const& time_to, hstd::Opt<hstd::Str> const& description);
  void insert_Link(int const& node_id, int const& parent_paragraph, hstd::Opt<int> const& description_paragraph, org::sem::LinkTarget::Kind const& link_kind, org::sem::LinkTarget const& link_target);
  void insert_SubtreeProperties(int const& subtree_id, int const& index, org::sem::NamedProperty::Kind const& kind, org::sem::NamedProperty const& value);
};

template <hstd::ext::db::DuckConvertibleByAppender<DbAccessor> T>
struct hstd::ext::db::DuckDbConverter<T> : public hstd::ext::db::DuckDbConverterViaAppender<DbAccessor> {
  BOOST_DESCRIBE_CLASS(DuckDbConverter, (DuckDbConverterViaAppender), (), (), ());
};

/* clang-format on */
