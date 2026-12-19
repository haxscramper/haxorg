-- AUTOGEN FILE DO NOT EDIT MANUALLY
/* clang-format off */
LOAD json;
CREATE TYPE SubtreeLogHead_Kind AS ENUM ('Priority', 'Note', 'Refile', 'Clock', 'State', 'Deadline', 'Schedule', 'Tag', 'Unknown');

CREATE TYPE SubtreeCompletion AS
            STRUCT(done INTEGER,
                   "full" INTEGER,
                   isPercent BOOLEAN);

CREATE TYPE NamedProperty_Kind AS ENUM ('Nonblocking', 'ArchiveTime', 'ArchiveFile', 'ArchiveOlpath', 'ArchiveTarget', 'ArchiveCategory', 'ArchiveTodo', 'Trigger', 'ExportLatexClass', 'CookieData', 'ExportLatexClassOptions', 'ExportLatexHeader', 'ExportLatexCompiler', 'Ordered', 'Effort', 'Visibility', 'ExportOptions', 'Blocker', 'Unnumbered', 'Created', 'RadioId', 'HashtagDef', 'CustomArgs', 'CustomRaw', 'CustomId', 'CustomSubtreeJson', 'CustomSubtreeFlags');

CREATE TYPE NamedProperty_Ordered AS
            STRUCT(isOrdered BOOLEAN);

CREATE TYPE NamedProperty_ExportLatexClassOptions AS
            STRUCT("options" VARCHAR[]);

CREATE TYPE NamedProperty_Blocker AS
            STRUCT(blockers VARCHAR[]);

CREATE TYPE NamedProperty_ArchiveCategory AS
            STRUCT(category VARCHAR);

CREATE TYPE NamedProperty_RadioId AS
            STRUCT(words VARCHAR[]);

CREATE TYPE NamedProperty_Effort AS
            STRUCT("hours" INTEGER,
                   "minutes" INTEGER);

CREATE TYPE NamedProperty_Trigger AS
            STRUCT(_unit BOOLEAN);

CREATE TYPE NamedProperty_ArchiveFile AS
            STRUCT(file VARCHAR);

CREATE TYPE NamedProperty_Unnumbered AS
            STRUCT(_unit BOOLEAN);

CREATE TYPE NamedProperty_CustomSubtreeJson AS
            STRUCT("name" VARCHAR,
                   "value" JSON);

CREATE TYPE NamedProperty_ArchiveTodo AS
            STRUCT(todo VARCHAR);

CREATE TYPE NamedProperty_ArchiveTime AS
            STRUCT("time" /* UTC timestamp + optional zone */
                          STRUCT(time TIMESTAMP_S, zone VARCHAR));

CREATE TYPE NamedProperty_ExportLatexHeader AS
            STRUCT("header" VARCHAR);

CREATE TYPE NamedProperty_HashtagDef AS
            STRUCT(hashtag INTEGER[]);

CREATE TYPE NamedProperty_CustomRaw AS
            STRUCT("name" VARCHAR,
                   "value" VARCHAR);

CREATE TYPE NamedProperty_Nonblocking AS
            STRUCT(isBlocking BOOLEAN);

CREATE TYPE NamedProperty_ExportLatexClass AS
            STRUCT(latexClass VARCHAR);

CREATE TYPE NamedProperty_ExportOptions AS
            STRUCT(backend VARCHAR,
                   "values" MAP(VARCHAR, VARCHAR));

CREATE TYPE NamedProperty_CustomId AS
            STRUCT("value" VARCHAR);

CREATE TYPE NamedProperty_ExportLatexCompiler AS
            STRUCT(compiler VARCHAR);

CREATE TYPE NamedProperty_Visibility_Level AS ENUM ('Folded', 'Children', 'Content', 'All');

CREATE TYPE AttrValue_TextValue AS
            STRUCT("value" VARCHAR);

CREATE TYPE AttrValue_DimensionSpan AS
            STRUCT("first" INTEGER,
                   "last" INTEGER);

CREATE TYPE AttrValue_LispValue AS
            STRUCT(code JSON);

CREATE TYPE AttrValue_FileReference AS
            STRUCT(file VARCHAR,
                   reference VARCHAR);

CREATE TYPE TimeValue_FixedTime AS
            STRUCT("time" /* UTC timestamp + optional zone */
                          STRUCT(time TIMESTAMP_S, zone VARCHAR));

CREATE TYPE TimeValue_DynamicTime AS
            STRUCT("time" JSON);

CREATE TYPE SubtreeTodoSource AS ENUM ('Checkbox', 'Todo', 'Both');

CREATE TYPE SubtreePath AS
            STRUCT(path VARCHAR[]);

CREATE TYPE NamedProperty_Visibility AS
            STRUCT("level" NamedProperty_Visibility_Level);

CREATE TYPE AttrValue AS
            STRUCT("name" VARCHAR,
                   varname VARCHAR,
                   span AttrValue_DimensionSpan[],
                   isQuoted BOOLEAN,
                   "data" UNION(textvalue AttrValue_TextValue,
                                filereference AttrValue_FileReference,
                                lispvalue AttrValue_LispValue));

CREATE TYPE TimeValue AS
            STRUCT(isActive BOOLEAN,
                   "data" UNION(fixedtime TimeValue_FixedTime,
                                dynamictime TimeValue_DynamicTime));

CREATE TYPE NamedProperty_CookieData AS
            STRUCT(isRecursive BOOLEAN,
                   "source" SubtreeTodoSource);

CREATE TYPE NamedProperty_ArchiveTarget AS
            STRUCT(path SubtreePath,
                   pattern VARCHAR);

CREATE TYPE NamedProperty_ArchiveOlpath AS
            STRUCT(path SubtreePath);

CREATE TYPE AttrList AS
            STRUCT(items AttrValue[]);

CREATE TYPE NamedProperty_Created AS
            STRUCT("time" TimeValue);

CREATE TYPE AttrGroup AS
            STRUCT("positional" AttrList,
                   named MAP(VARCHAR, AttrList));

CREATE TYPE NamedProperty_CustomSubtreeFlags AS
            STRUCT("name" VARCHAR,
                   "value" AttrGroup);

CREATE TYPE NamedProperty_CustomArgs AS
            STRUCT("name" VARCHAR,
                   sub VARCHAR,
                   attrs AttrGroup);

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

CREATE TABLE Node (
  id INTEGER NOT NULL,
  kind VARCHAR NOT NULL,
  line INTEGER NOT NULL,
  col INTEGER NOT NULL,
  file_id INTEGER NOT NULL,
  PRIMARY KEY (id)
);

CREATE TABLE HashTagFlat (
  id INTEGER NOT NULL,
  tags VARCHAR[] NOT NULL,
  PRIMARY KEY (id)
);

CREATE TABLE "Source" (
  id INTEGER NOT NULL,
  path VARCHAR NOT NULL,
  PRIMARY KEY (id)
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

CREATE TABLE Attached (
  owner_id INTEGER NOT NULL,
  node_id INTEGER NOT NULL,
  kind VARCHAR NOT NULL,
  "text" VARCHAR NOT NULL,
  FOREIGN KEY (owner_id) REFERENCES Node (id),
  FOREIGN KEY (node_id) REFERENCES Node (id),
  PRIMARY KEY (owner_id, node_id)
);

CREATE TABLE "Time" (
  node_id INTEGER NOT NULL,
  is_active BOOLEAN NOT NULL,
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

CREATE TABLE Paragraph (
  node_id INTEGER NOT NULL,
  "text" VARCHAR NOT NULL,
  timestamp_id BIGINT NOT NULL,
  admonition VARCHAR NOT NULL,
  tags INTEGER[] NOT NULL,
  PRIMARY KEY (node_id),
  FOREIGN KEY (node_id) REFERENCES Node (id)
);

CREATE TABLE ListItem (
  node_id INTEGER NOT NULL,
  "index" INTEGER NOT NULL,
  checkbox VARCHAR NOT NULL,
  bullet VARCHAR NOT NULL,
  "header" INTEGER NOT NULL,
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

CREATE TABLE Cell (
  node_id INTEGER NOT NULL,
  "index" INTEGER NOT NULL,
  "text" VARCHAR NOT NULL,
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

CREATE TABLE HashTagNode (
  node_id INTEGER NOT NULL,
  hashtag_id INTEGER NOT NULL,
  FOREIGN KEY (node_id) REFERENCES Node (id),
  FOREIGN KEY (hashtag_id) REFERENCES HashTagFlat (id),
  PRIMARY KEY (node_id, hashtag_id)
);

CREATE TABLE TimeDynamic (
  node_id INTEGER NOT NULL,
  expr VARCHAR NOT NULL,
  PRIMARY KEY (node_id),
  FOREIGN KEY (node_id) REFERENCES "Time" (node_id)
);

CREATE TABLE TimeStatic (
  node_id INTEGER NOT NULL,
  "year" INTEGER NOT NULL,
  "month" INTEGER NOT NULL,
  "day" INTEGER NOT NULL,
  "hour" INTEGER NOT NULL,
  "minute" INTEGER NOT NULL,
  "second" INTEGER NOT NULL,
  "timestamp" /* UTC timestamp + optional zone */
              STRUCT(time TIMESTAMP_S, zone VARCHAR) NOT NULL,
  repeat VARCHAR NOT NULL,
  PRIMARY KEY (node_id),
  FOREIGN KEY (node_id) REFERENCES "Time" (node_id)
);

CREATE TABLE Subtree (
  id INTEGER NOT NULL,
  "level" INTEGER NOT NULL,
  treeId VARCHAR NOT NULL,
  todo VARCHAR NOT NULL,
  completion SubtreeCompletion NOT NULL,
  description INTEGER NOT NULL,
  tags INTEGER[] NOT NULL,
  title INTEGER NOT NULL,
  closed INTEGER NOT NULL,
  deadline INTEGER NOT NULL,
  scheduled INTEGER NOT NULL,
  isComment BOOLEAN NOT NULL,
  isArchived BOOLEAN NOT NULL,
  priority VARCHAR NOT NULL,
  PRIMARY KEY (id),
  FOREIGN KEY (title) REFERENCES Paragraph (node_id)
);

CREATE TABLE SubtreeLogHead (
  subtree_id INTEGER NOT NULL,
  "index" INTEGER NOT NULL,
  kind SubtreeLogHead_Kind NOT NULL,
  time_from /* UTC timestamp + optional zone */
            STRUCT(time TIMESTAMP_S, zone VARCHAR) NOT NULL,
  time_to /* UTC timestamp + optional zone */
          STRUCT(time TIMESTAMP_S, zone VARCHAR) NOT NULL,
  description VARCHAR NOT NULL,
  FOREIGN KEY (subtree_id) REFERENCES Subtree (id),
  PRIMARY KEY (subtree_id, index)
);

CREATE TABLE SubtreeProperties (
  subtree_id INTEGER NOT NULL,
  "index" INTEGER NOT NULL,
  kind NamedProperty_Kind NOT NULL,
  "value" NamedProperty NOT NULL,
  FOREIGN KEY (subtree_id) REFERENCES Subtree (id),
  PRIMARY KEY (subtree_id, index)
);

/* clang-format on */
