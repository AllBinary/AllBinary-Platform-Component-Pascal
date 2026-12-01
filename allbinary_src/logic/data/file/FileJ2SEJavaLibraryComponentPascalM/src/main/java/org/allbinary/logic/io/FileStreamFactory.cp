(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass FileStreamFactory extends Object*)
TYPE
  FileStreamFactory* = POINTER TO FileStreamFactoryDesc;
  FileStreamFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  FileStreamFactory__sinit: BOOLEAN;
  FileStreamFactory__sv_SINGLETON*: Object;
PROCEDURE FileStreamFactory__sget_SINGLETON*(): Object; BEGIN FileStreamFactory__clinit(); RETURN FileStreamFactory__sv_SINGLETON END FileStreamFactory__sget_SINGLETON;
PROCEDURE FileStreamFactory__sset_SINGLETON*(v: Object): Object; BEGIN FileStreamFactory__clinit(); FileStreamFactory__sv_SINGLETON := v; RETURN v END FileStreamFactory__sset_SINGLETON;
PROCEDURE FileStreamFactory__clinit*();
BEGIN
    IF FileStreamFactory__sinit THEN RETURN END;
    FileStreamFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FileStreamFactory__sv_SINGLETON := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END FileStreamFactory__clinit;
PROCEDURE FileStreamFactory__initFields*(this: FileStreamFactory);
BEGIN
END FileStreamFactory__initFields;
PROCEDURE FileStreamFactory__s_getInstance_0__p*(): Object;
BEGIN
    FileStreamFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (FileStreamFactory__sget_SINGLETON() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(FileStreamFactory__sget_SINGLETON(), FileStreamFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_FileStreamFactory(FileStreamFactory__sget_SINGLETON());
    RETURN NIL;
END FileStreamFactory__s_getInstance_0__p;
PROCEDURE FileStreamFactory__init_0__p*(this: FileStreamFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileStreamFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FileStreamFactory__init_0__p;
PROCEDURE FileStreamFactory__new_0__p*(): Object;
  VAR this: FileStreamFactory;
BEGIN
    FileStreamFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileStreamFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileStreamFactory__new_0__p;
PROCEDURE (VAR this: FileStreamFactoryDesc) m_getFileInputStreamInstance_2__pTT_rO*(l_path: Object; l_fileName: Object): Object, EXTENSIBLE;
  VAR
    l_FILEABPATH: Object;
    l_file: Object;
BEGIN
        l_FILEABPATH := AbPath__new_2__hTT(l_path, l_fileName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_file := AbFile__s_createAbFileFromAbPath_1__hO(l_FILEABPATH);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFileInputStream__s_createFromAbFile_1__hO(l_file);
    RETURN NIL;
END m_getFileInputStreamInstance_2__pTT_rO;
PROCEDURE (VAR this: FileStreamFactoryDesc) m_getFileOutputStreamInstance_2__pTT_rO*(l_path: Object; l_fileName: Object): Object, EXTENSIBLE;
  VAR
    l_FILEABPATH: Object;
    l_file: Object;
BEGIN
        l_FILEABPATH := AbPath__new_2__hTT(l_path, l_fileName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_file := AbFile__s_createAbFileFromAbPath_1__hO(l_FILEABPATH);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_exists_0__h__cAbFile(l_file) THEN
            jm_delete_0__h__cAbFile(l_file);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_createNewFile_0__h__cAbFile(l_file);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFileOutputStream__s_createFromAbFile_1__hO(l_file);
    RETURN NIL;
END m_getFileOutputStreamInstance_2__pTT_rO;
PROCEDURE (VAR this: FileStreamFactoryDesc) m_delete_2__pTT_rV*(l_path: Object; l_fileName: Object), EXTENSIBLE;
  VAR
    l_FILEABPATH: Object;
    l_file: Object;
BEGIN
        l_FILEABPATH := AbPath__new_2__hTT(l_path, l_fileName);
        IF jr_exc # NIL THEN RETURN END;
        l_file := AbFile__s_createAbFileFromAbPath_1__hO(l_FILEABPATH);
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_0__h__cAbFile(l_file);
        IF jr_exc # NIL THEN RETURN END;
END m_delete_2__pTT_rV;

