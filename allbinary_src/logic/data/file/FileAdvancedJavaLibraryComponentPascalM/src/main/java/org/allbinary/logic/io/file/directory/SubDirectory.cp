(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file.directory*)

(*jclass SubDirectory extends Object*)
TYPE
  SubDirectory* = POINTER TO SubDirectoryDesc;
  SubDirectoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_directory*: Object;
  END;
VAR
  SubDirectory__sinit: BOOLEAN;
  SubDirectory__sv_instance*: Object;
PROCEDURE SubDirectory__sget_instance*(): Object; BEGIN SubDirectory__clinit(); RETURN SubDirectory__sv_instance END SubDirectory__sget_instance;
PROCEDURE SubDirectory__sset_instance*(v: Object): Object; BEGIN SubDirectory__clinit(); SubDirectory__sv_instance := v; RETURN v END SubDirectory__sset_instance;
PROCEDURE SubDirectory__clinit*();
BEGIN
    IF SubDirectory__sinit THEN RETURN END;
    SubDirectory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SubDirectory__sv_instance := SubDirectory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SubDirectory__clinit;
PROCEDURE SubDirectory__initFields*(this: SubDirectory);
BEGIN
    this.f_directory := Directory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SubDirectory__initFields;
PROCEDURE SubDirectory__s_getInstance_0__p*(): Object;
BEGIN
    SubDirectory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SubDirectory__sget_instance();
    RETURN NIL;
END SubDirectory__s_getInstance_0__p;
PROCEDURE SubDirectory__init_0__p*(this: SubDirectory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SubDirectory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SubDirectory__init_0__p;
PROCEDURE SubDirectory__new_0__p*(): Object;
  VAR this: SubDirectory;
BEGIN
    SubDirectory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SubDirectory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SubDirectory__new_0__p;
PROCEDURE (VAR this: SubDirectoryDesc) m_search_2__pOO_rO*(l_fileFilter: Object; l_file: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_search_3__hOOZ__cDirectory(this.f_directory, l_fileFilter, l_file, TRUE);
    RETURN NIL;
END m_search_2__pOO_rO;
PROCEDURE (VAR this: SubDirectoryDesc) m_search_1__pO_rO*(l_file: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_search_2__hOZ__cDirectory(this.f_directory, l_file, TRUE);
    RETURN NIL;
END m_search_1__pO_rO;
PROCEDURE (VAR this: SubDirectoryDesc) m_search_2__pTO_rO*(l_searchValue: Object; l_file: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_search_3__hTOZ__cDirectory(this.f_directory, l_searchValue, l_file, TRUE);
    RETURN NIL;
END m_search_2__pTO_rO;
PROCEDURE (VAR this: SubDirectoryDesc) m_search_2__pIO_rO*(l_level: INTEGER; l_file: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_search_3__hIOZ__cDirectory(this.f_directory, l_level, l_file, TRUE);
    RETURN NIL;
END m_search_2__pIO_rO;
PROCEDURE SubDirectory__s_toString_1__pO*(l_files: Object): Object;
  VAR
    l_stringBuffer: Object;
    l_NEW_LINE: Object;
    l_size: INTEGER;
    l_file: Object;
    l_index: INTEGER;
BEGIN
    SubDirectory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_NEW_LINE := jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_files);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_file := jcast_AbFile(jm_get_1__hI__cBasicArrayList(l_files, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_file));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_NEW_LINE);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END SubDirectory__s_toString_1__pO;

