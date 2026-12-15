-- Physical location of the parsed file
CREATE TABLE SourceFiles (
    id INTEGER PRIMARY KEY,
    path VARCHAR,
);

CREATE TABLE Nodes (
    id INTEGER PRIMARY KEY,
    kind VARCHAR NOT NULL,
    -- line/colum/file_id might be NULL if the node is generated or is a file/doc node
    line INTEGER,
    col INTEGER,
    file_id INTEGER,
);

CREATE TABLE Nesting (
    from_id INTEGER NOT NULL,
    to_id INTEGER NOT NULL,
    PRIMARY KEY (from_id, to_id)
);

CREATE TABLE hashtag (
    id INTEGER PRIMARY KEY,
    tags VARCHAR[] NOT NULL
);

CREATE TABLE hashtag_node (
    node_id INTEGER NOT NULL,
    hashtag_id INTEGER NOT NULL,
    PRIMARY KEY (node_id, hashtag_id)
);

CREATE TABLE subtree (
    node_id INTEGER PRIMARY KEY,
    level INTEGER NOT NULL,
    tree_id VARCHAR,
    todo VARCHAR,
    priority VARCHAR,
    title VARCHAR NOT NULL,
    description VARCHAR,
    is_comment BOOLEAN NOT NULL,
    is_archived BOOLEAN NOT NULL,
    completion_done INTEGER,
    completion_full INTEGER,
    completion_is_percent BOOLEAN,
    closed_time_id INTEGER,
    deadline_time_id INTEGER,
    scheduled_time_id INTEGER,
    tag_ids INTEGER[]
);

CREATE TABLE subtree_logbook (
    subtree_id INTEGER NOT NULL,
    item_index INTEGER NOT NULL,
    kind VARCHAR NOT NULL,
    time_from TIMESTAMP_S,
    time_from_zone VARCHAR,
    -- Only filled for the CLOCK nodes
    time_to TIMESTAMP_S,
    time_to_zone VARCHAR,
    description VARCHAR,
    PRIMARY KEY (subtree_id, item_index)
);

CREATE TABLE subtree_property (
    subtree_id INTEGER NOT NULL,
    item_index INTEGER NOT NULL,
    kind VARCHAR NOT NULL,
    name VARCHAR NOT NULL,
    subkind VARCHAR,
    value VARCHAR NOT NULL,
    PRIMARY KEY (subtree_id, item_index)
);

CREATE TABLE paragraph (
    node_id INTEGER PRIMARY KEY,
    text VARCHAR NOT NULL,
    timestamp_id INTEGER,
    admonition VARCHAR,
    tag_ids INTEGER[]
);

CREATE TABLE "table" (
    node_id INTEGER PRIMARY KEY,
    is_block BOOLEAN NOT NULL
);

CREATE TABLE "row" (
    node_id INTEGER PRIMARY KEY,
    table_id INTEGER NOT NULL,
    row_index INTEGER NOT NULL,
    is_block BOOLEAN NOT NULL
);

CREATE TABLE cell (
    node_id INTEGER PRIMARY KEY,
    row_id INTEGER NOT NULL,
    cell_index INTEGER NOT NULL,
    is_block BOOLEAN NOT NULL,
    text VARCHAR NOT NULL
);

CREATE TABLE "list" (
    node_id INTEGER PRIMARY KEY,
    is_description BOOLEAN NOT NULL,
    is_numbered BOOLEAN NOT NULL
);

CREATE TABLE list_item (
    node_id INTEGER PRIMARY KEY,
    list_id INTEGER NOT NULL,
    item_index INTEGER NOT NULL,
    checkbox VARCHAR NOT NULL,
    bullet VARCHAR,
    header VARCHAR
);

CREATE TABLE time_static (
    node_id INTEGER PRIMARY KEY,
    is_active BOOLEAN NOT NULL,
    year INTEGER,
    month INTEGER,
    day INTEGER,
    hour INTEGER,
    minute INTEGER,
    second INTEGER,
    zone VARCHAR,
    "timestamp" TIMESTAMP_S NOT NULL,
    -- TODO: replace with the proper STRUCT
    repeat VARCHAR
);

CREATE TABLE time_dynamic (
    node_id INTEGER PRIMARY KEY,
    is_active BOOLEAN NOT NULL,
    expr VARCHAR NOT NULL
);

CREATE TABLE attached (
    owner_id INTEGER NOT NULL,
    node_id INTEGER NOT NULL,
    kind VARCHAR NOT NULL,
    text VARCHAR,
    PRIMARY KEY (owner_id, node_id)
);

CREATE TABLE file (
    node_id INTEGER PRIMARY KEY,
    rel_path VARCHAR NOT NULL,
    abs_path VARCHAR NOT NULL,
    kind VARCHAR NOT NULL
);

CREATE TABLE directory (
    node_id INTEGER PRIMARY KEY,
    rel_path VARCHAR NOT NULL,
    abs_path VARCHAR NOT NULL
);
