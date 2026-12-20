-- AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
LOAD json;
CREATE TYPE LinkTarget_Kind AS ENUM ('Raw', 'Id', 'CustomId', 'SubtreeTitle', 'Person', 'UserProtocol', 'Internal', 'Footnote', 'File', 'Attachment');

CREATE TYPE SubtreeCompletion AS
            STRUCT(done INTEGER,
                   "full" INTEGER,
                   isPercent BOOLEAN);

COMMENT ON TYPE SubtreeCompletion IS 'Completion status of the subtree list element; Non-recursive';

CREATE TYPE SubtreeLogHead_Kind AS ENUM ('Priority', 'Note', 'Refile', 'Clock', 'State', 'Deadline', 'Schedule', 'Tag', 'Unknown');

CREATE TYPE NamedProperty_Kind AS ENUM ('Nonblocking', 'ArchiveTime', 'ArchiveFile', 'ArchiveOlpath', 'ArchiveTarget', 'ArchiveCategory', 'ArchiveTodo', 'Trigger', 'ExportLatexClass', 'CookieData', 'ExportLatexClassOptions', 'ExportLatexHeader', 'ExportLatexCompiler', 'Ordered', 'Effort', 'Visibility', 'ExportOptions', 'Blocker', 'Unnumbered', 'Created', 'RadioId', 'HashtagDef', 'CustomArgs', 'CustomRaw', 'CustomId', 'CustomSubtreeJson', 'CustomSubtreeFlags');

CREATE TYPE AttrValue_DimensionSpan AS
            STRUCT("first" INTEGER,
                   "last" INTEGER);

CREATE TYPE AttrValue_FileReference AS
            STRUCT(file VARCHAR,
                   reference VARCHAR);

CREATE TYPE AttrValue_LispValue AS
            STRUCT(code JSON);

CREATE TYPE AttrValue_TextValue AS
            STRUCT("value" VARCHAR);

CREATE TYPE LinkTarget_Attachment AS
            STRUCT(file VARCHAR);

CREATE TYPE LinkTarget_CustomId AS
            STRUCT("text" VARCHAR);

COMMENT ON TYPE LinkTarget_CustomId IS 'Link to the `CUSTOM_ID`';

CREATE TYPE LinkTarget_File AS
            STRUCT(file VARCHAR);

CREATE TYPE LinkTarget_Footnote AS
            STRUCT("target" VARCHAR);

CREATE TYPE LinkTarget_Id AS
            STRUCT("text" VARCHAR);

COMMENT ON TYPE LinkTarget_Id IS 'Subtree `ID` target';

CREATE TYPE LinkTarget_Internal AS
            STRUCT("target" VARCHAR);

CREATE TYPE LinkTarget_Person AS
            STRUCT("name" VARCHAR);

CREATE TYPE LinkTarget_Raw AS
            STRUCT("text" VARCHAR);

COMMENT ON TYPE LinkTarget_Raw IS 'URL/URI link that does not fit org''s built-in protocols, or HTTP(s) link';

CREATE TYPE LinkTarget_UserProtocol AS
            STRUCT(protocol VARCHAR,
                   "target" VARCHAR);

CREATE TYPE SubtreePath AS
            STRUCT(path VARCHAR[]);

CREATE TYPE NamedProperty_ArchiveCategory AS
            STRUCT(category VARCHAR);

CREATE TYPE NamedProperty_ArchiveFile AS
            STRUCT(file VARCHAR);

CREATE TYPE NamedProperty_ArchiveTime AS
            STRUCT("time" /* UTC timestamp + optional zone */
                          STRUCT(time TIMESTAMP_S, zone VARCHAR));

CREATE TYPE NamedProperty_ArchiveTodo AS
            STRUCT(todo VARCHAR);

CREATE TYPE NamedProperty_Blocker AS
            STRUCT(blockers VARCHAR[]);

CREATE TYPE NamedProperty_CustomId AS
            STRUCT("value" VARCHAR);

COMMENT ON TYPE NamedProperty_CustomId IS 'Custom property with unparsed arguments';

CREATE TYPE NamedProperty_CustomRaw AS
            STRUCT("name" VARCHAR,
                   "value" VARCHAR);

COMMENT ON TYPE NamedProperty_CustomRaw IS 'Custom property with unparsed arguments';

CREATE TYPE NamedProperty_CustomSubtreeJson AS
            STRUCT("name" VARCHAR,
                   "value" JSON);

COMMENT ON TYPE NamedProperty_CustomSubtreeJson IS 'Free-form JSON';

CREATE TYPE NamedProperty_Effort AS
            STRUCT("hours" INTEGER,
                   "minutes" INTEGER);

CREATE TYPE NamedProperty_ExportLatexClass AS
            STRUCT(latexClass VARCHAR);

CREATE TYPE NamedProperty_ExportLatexClassOptions AS
            STRUCT("options" VARCHAR[]);

CREATE TYPE NamedProperty_ExportLatexCompiler AS
            STRUCT(compiler VARCHAR);

CREATE TYPE NamedProperty_ExportLatexHeader AS
            STRUCT("header" VARCHAR);

CREATE TYPE NamedProperty_ExportOptions AS
            STRUCT(backend VARCHAR,
                   "values" MAP(VARCHAR, VARCHAR));

CREATE TYPE NamedProperty_HashtagDef AS
            STRUCT(hashtag INTEGER[]);

COMMENT ON TYPE NamedProperty_HashtagDef IS 'Definition of a hashtag entry';

CREATE TYPE NamedProperty_Nonblocking AS
            STRUCT(isBlocking BOOLEAN);

CREATE TYPE NamedProperty_Ordered AS
            STRUCT(isOrdered BOOLEAN);

CREATE TYPE NamedProperty_RadioId AS
            STRUCT(words VARCHAR[]);

COMMENT ON TYPE NamedProperty_RadioId IS 'Radio target ID';

CREATE TYPE NamedProperty_Trigger AS
            STRUCT(_unit BOOLEAN);

CREATE TYPE NamedProperty_Unnumbered AS
            STRUCT(_unit BOOLEAN);

CREATE TYPE SubtreeTodoSource AS ENUM ('Checkbox', 'Todo', 'Both');

COMMENT ON TYPE SubtreeTodoSource IS 'Where to take todo completion statistics from';

CREATE TYPE NamedProperty_Visibility_Level AS ENUM ('Folded', 'Children', 'Content', 'All');

CREATE TYPE TimeValue_DynamicTime AS
            STRUCT("time" JSON);

CREATE TYPE TimeValue_FixedTime AS
            STRUCT("time" /* UTC timestamp + optional zone */
                          STRUCT(time TIMESTAMP_S, zone VARCHAR));

CREATE TYPE AttrValue AS
            STRUCT("name" VARCHAR,
                   varname VARCHAR,
                   span AttrValue_DimensionSpan[],
                   isQuoted BOOLEAN,
                   "data" UNION(textvalue AttrValue_TextValue,
                                filereference AttrValue_FileReference,
                                lispvalue AttrValue_LispValue));

CREATE TYPE LinkTarget_SubtreeTitle AS
            STRUCT(title SubtreePath,
                   "level" INTEGER);

CREATE TYPE NamedProperty_ArchiveOlpath AS
            STRUCT(path SubtreePath);

CREATE TYPE NamedProperty_ArchiveTarget AS
            STRUCT(path SubtreePath,
                   pattern VARCHAR);

CREATE TYPE NamedProperty_CookieData AS
            STRUCT(isRecursive BOOLEAN,
                   "source" SubtreeTodoSource);

COMMENT ON TYPE NamedProperty_CookieData IS '`:COOKIE_DATA:` for the subtree completion calculation';

CREATE TYPE NamedProperty_Visibility AS
            STRUCT("level" NamedProperty_Visibility_Level);

CREATE TYPE TimeValue AS
            STRUCT(isActive BOOLEAN,
                   "data" UNION(fixedtime TimeValue_FixedTime,
                                dynamictime TimeValue_DynamicTime));

CREATE TYPE AttrList AS
            STRUCT(items AttrValue[]);

CREATE TYPE LinkTarget AS
            STRUCT("data" UNION(raw LinkTarget_Raw,
                                id LinkTarget_Id,
                                customid LinkTarget_CustomId,
                                subtreetitle LinkTarget_SubtreeTitle,
                                person LinkTarget_Person,
                                userprotocol LinkTarget_UserProtocol,
                                internal LinkTarget_Internal,
                                footnote LinkTarget_Footnote,
                                file LinkTarget_File,
                                attachment LinkTarget_Attachment));

CREATE TYPE NamedProperty_Created AS
            STRUCT("time" TimeValue);

CREATE TYPE AttrGroup AS
            STRUCT("positional" AttrList,
                   named MAP(VARCHAR, AttrList));

CREATE TYPE NamedProperty_CustomArgs AS
            STRUCT("name" VARCHAR,
                   sub VARCHAR,
                   attrs AttrGroup);

COMMENT ON TYPE NamedProperty_CustomArgs IS 'Custom property with unparsed arguments';

CREATE TYPE NamedProperty_CustomSubtreeFlags AS
            STRUCT("name" VARCHAR,
                   "value" AttrGroup);

COMMENT ON TYPE NamedProperty_CustomSubtreeFlags IS 'Free-form flags';

CREATE TYPE NamedProperty AS
            STRUCT("data" UNION(nonblocking NamedProperty_Nonblocking,
                                archivetime NamedProperty_ArchiveTime,
                                archivefile NamedProperty_ArchiveFile,
                                archiveolpath NamedProperty_ArchiveOlpath,
                                archivetarget NamedProperty_ArchiveTarget,
                                archivecategory NamedProperty_ArchiveCategory,
                                archivetodo NamedProperty_ArchiveTodo,
                                "trigger" NamedProperty_Trigger,
                                exportlatexclass NamedProperty_ExportLatexClass,
                                cookiedata NamedProperty_CookieData,
                                exportlatexclassoptions NamedProperty_ExportLatexClassOptions,
                                exportlatexheader NamedProperty_ExportLatexHeader,
                                exportlatexcompiler NamedProperty_ExportLatexCompiler,
                                ordered NamedProperty_Ordered,
                                effort NamedProperty_Effort,
                                visibility NamedProperty_Visibility,
                                exportoptions NamedProperty_ExportOptions,
                                blocker NamedProperty_Blocker,
                                unnumbered NamedProperty_Unnumbered,
                                created NamedProperty_Created,
                                radioid NamedProperty_RadioId,
                                hashtagdef NamedProperty_HashtagDef,
                                customargs NamedProperty_CustomArgs,
                                customraw NamedProperty_CustomRaw,
                                customid NamedProperty_CustomId,
                                customsubtreejson NamedProperty_CustomSubtreeJson,
                                customsubtreeflags NamedProperty_CustomSubtreeFlags));

COMMENT ON TYPE NamedProperty IS 'Single subtree property';

CREATE TABLE Node (
  id INTEGER NOT NULL,
  kind VARCHAR NOT NULL,
  line INTEGER,
  col INTEGER,
  file_id INTEGER,
  PRIMARY KEY (id)
);
COMMENT ON TABLE Node IS 'Main table of all nodes; all other tables reuse the same ID as the node primary key.
None of the individual tables for the nodes declare a new primary IDs.';

CREATE TABLE HashTagFlat (
  id INTEGER NOT NULL,
  tags VARCHAR[] NOT NULL,
  PRIMARY KEY (id)
);


CREATE TABLE "Source" (
  id INTEGER NOT NULL,
  path VARCHAR,
  PRIMARY KEY (id)
);


CREATE TABLE Attached (
  owner_id INTEGER NOT NULL,
  node_id INTEGER NOT NULL,
  kind VARCHAR NOT NULL,
  "text" VARCHAR,
  FOREIGN KEY (owner_id) REFERENCES Node (id),
  FOREIGN KEY (node_id) REFERENCES Node (id),
  PRIMARY KEY (owner_id, node_id)
);


CREATE TABLE Cell (
  node_id INTEGER NOT NULL,
  "index" INTEGER NOT NULL,
  "text" VARCHAR NOT NULL,
  PRIMARY KEY (node_id),
  FOREIGN KEY (node_id) REFERENCES Node (id)
);


CREATE TABLE Directory (
  node_id INTEGER NOT NULL,
  rel_path VARCHAR NOT NULL,
  abs_path VARCHAR NOT NULL,
  PRIMARY KEY (node_id),
  FOREIGN KEY (node_id) REFERENCES Node (id)
);


CREATE TABLE File (
  node_id INTEGER NOT NULL,
  rel_path VARCHAR NOT NULL,
  abs_path VARCHAR NOT NULL,
  kind VARCHAR NOT NULL,
  PRIMARY KEY (node_id),
  FOREIGN KEY (node_id) REFERENCES Node (id)
);


CREATE TABLE List (
  node_id INTEGER NOT NULL,
  is_description BOOLEAN NOT NULL,
  is_numbered BOOLEAN NOT NULL,
  PRIMARY KEY (node_id),
  FOREIGN KEY (node_id) REFERENCES Node (id)
);


CREATE TABLE ListItem (
  node_id INTEGER NOT NULL,
  "index" INTEGER NOT NULL,
  checkbox VARCHAR NOT NULL,
  bullet VARCHAR,
  "header" INTEGER,
  PRIMARY KEY (node_id),
  FOREIGN KEY (node_id) REFERENCES Node (id)
);


CREATE TABLE Nesting (
  from_id INTEGER NOT NULL,
  to_id INTEGER NOT NULL,
  FOREIGN KEY (from_id) REFERENCES Node (id),
  FOREIGN KEY (to_id) REFERENCES Node (id),
  PRIMARY KEY (from_id, to_id)
);
COMMENT ON TABLE Nesting IS 'Direct nesting between nodes.';

CREATE TABLE Paragraph (
  node_id INTEGER NOT NULL,
  "text" VARCHAR NOT NULL,
  timestamp_id BIGINT,
  admonition VARCHAR,
  tags INTEGER[] NOT NULL,
  links INTEGER[] NOT NULL,
  PRIMARY KEY (node_id),
  FOREIGN KEY (node_id) REFERENCES Node (id)
);


CREATE TABLE "Row" (
  node_id INTEGER NOT NULL,
  "index" INTEGER NOT NULL,
  PRIMARY KEY (node_id),
  FOREIGN KEY (node_id) REFERENCES Node (id)
);


CREATE TABLE "Table" (
  node_id INTEGER NOT NULL,
  is_block BOOLEAN NOT NULL,
  PRIMARY KEY (node_id),
  FOREIGN KEY (node_id) REFERENCES Node (id)
);


CREATE TABLE "Time" (
  node_id INTEGER NOT NULL,
  is_active BOOLEAN NOT NULL,
  PRIMARY KEY (node_id),
  FOREIGN KEY (node_id) REFERENCES Node (id)
);


CREATE TABLE HashTagNode (
  node_id INTEGER NOT NULL,
  hashtag_id INTEGER NOT NULL,
  FOREIGN KEY (node_id) REFERENCES Node (id),
  FOREIGN KEY (hashtag_id) REFERENCES HashTagFlat (id),
  PRIMARY KEY (node_id, hashtag_id)
);


CREATE TABLE Subtree (
  id INTEGER NOT NULL,
  "level" INTEGER NOT NULL,
  treeId VARCHAR,
  todo VARCHAR,
  completion SubtreeCompletion,
  description INTEGER,
  tags INTEGER[] NOT NULL,
  title INTEGER NOT NULL,
  closed INTEGER,
  deadline INTEGER,
  scheduled INTEGER,
  isComment BOOLEAN NOT NULL,
  isArchived BOOLEAN NOT NULL,
  priority VARCHAR,
  PRIMARY KEY (id),
  FOREIGN KEY (title) REFERENCES Paragraph (node_id)
);


CREATE TABLE TimeDynamic (
  node_id INTEGER NOT NULL,
  expr VARCHAR NOT NULL,
  PRIMARY KEY (node_id),
  FOREIGN KEY (node_id) REFERENCES "Time" (node_id)
);


CREATE TABLE TimeStatic (
  node_id INTEGER NOT NULL,
  "timestamp" /* UTC timestamp + optional zone */
              STRUCT(time TIMESTAMP_S, zone VARCHAR) NOT NULL,
  repeat VARCHAR,
  PRIMARY KEY (node_id),
  FOREIGN KEY (node_id) REFERENCES "Time" (node_id)
);


CREATE TABLE SubtreeLogHead (
  subtree_id INTEGER NOT NULL,
  "index" INTEGER NOT NULL,
  kind SubtreeLogHead_Kind NOT NULL,
  time_from /* UTC timestamp + optional zone */
            STRUCT(time TIMESTAMP_S, zone VARCHAR),
  time_to /* UTC timestamp + optional zone */
          STRUCT(time TIMESTAMP_S, zone VARCHAR),
  description VARCHAR,
  FOREIGN KEY (subtree_id) REFERENCES Subtree (id),
  PRIMARY KEY (subtree_id, index)
);


CREATE TABLE Link (
  node_id INTEGER NOT NULL,
  parent_paragraph INTEGER NOT NULL,
  description_paragraph INTEGER,
  link_kind LinkTarget_Kind NOT NULL,
  link_target LinkTarget NOT NULL,
  PRIMARY KEY (node_id),
  FOREIGN KEY (node_id) REFERENCES Node (id),
  FOREIGN KEY (parent_paragraph) REFERENCES Node (id)
);

COMMENT ON COLUMN Link.node_id IS 'ID of the link node itself';
COMMENT ON COLUMN Link.parent_paragraph IS 'ID of the parent paragraph node.';
COMMENT ON COLUMN Link.description_paragraph IS 'Optional paragraph used as a description for the link';

CREATE TABLE SubtreeProperties (
  subtree_id INTEGER NOT NULL,
  "index" INTEGER NOT NULL,
  kind NamedProperty_Kind NOT NULL,
  "value" NamedProperty NOT NULL,
  FOREIGN KEY (subtree_id) REFERENCES Subtree (id),
  PRIMARY KEY (subtree_id, index)
);


/* clang-format on */
