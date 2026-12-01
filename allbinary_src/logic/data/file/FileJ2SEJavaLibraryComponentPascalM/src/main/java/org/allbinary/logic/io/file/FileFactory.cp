(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file*)

(*jclass FileFactory extends Object*)
TYPE
  FileFactory* = POINTER TO FileFactoryDesc;
  FileFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  FileFactory__sinit: BOOLEAN;
  FileFactory__sv_instance*: Object;
PROCEDURE FileFactory__sget_instance*(): Object; BEGIN FileFactory__clinit(); RETURN FileFactory__sv_instance END FileFactory__sget_instance;
PROCEDURE FileFactory__sset_instance*(v: Object): Object; BEGIN FileFactory__clinit(); FileFactory__sv_instance := v; RETURN v END FileFactory__sset_instance;
PROCEDURE FileFactory__clinit*();
BEGIN
    IF FileFactory__sinit THEN RETURN END;
    FileFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FileFactory__sv_instance := FileFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FileFactory__clinit;
PROCEDURE FileFactory__initFields*(this: FileFactory);
BEGIN
END FileFactory__initFields;
PROCEDURE FileFactory__init_0__p*(this: FileFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FileFactory__init_0__p;
PROCEDURE FileFactory__new_0__p*(): Object;
  VAR this: FileFactory;
BEGIN
    FileFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileFactory__new_0__p;
PROCEDURE FileFactory__s_getInstance_0__p*(): Object;
BEGIN
    FileFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FileFactory__sget_instance();
    RETURN NIL;
END FileFactory__s_getInstance_0__p;
PROCEDURE (VAR this: FileFactoryDesc) m_getInstance_1__pT_rO*(l_filePath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbFile__s_createAbFileFromRawPath_1__hT(l_filePath);
    RETURN NIL;
END m_getInstance_1__pT_rO;
PROCEDURE (VAR this: FileFactoryDesc) m_getInstance_2__pOT_rO*(l_file: Object; l_childFilePath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbFile__s_createAbFileWithChild_2__hOT(l_file, l_childFilePath);
    RETURN NIL;
END m_getInstance_2__pOT_rO;
PROCEDURE (VAR this: FileFactoryDesc) m_isFile_1__pT_rZ*(l_path: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_file: Object;
BEGIN
        l_file := AbFile__s_createAbFile_1__hT(l_path);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF jm_exists_0__h__cAbFile(l_file) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isFile_1__pT_rZ;

