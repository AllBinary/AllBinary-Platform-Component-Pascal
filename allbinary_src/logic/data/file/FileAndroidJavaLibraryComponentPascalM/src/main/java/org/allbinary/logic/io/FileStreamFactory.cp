(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass FileStreamFactory extends Object*)
TYPE
  FileStreamFactory* = POINTER TO FileStreamFactoryDesc;
  FileStreamFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_context*: Object;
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
            jr_setget(FileStreamFactory__sget_SINGLETON(), FileStreamFactory__new_1__hO(jm_getContext_0__h__cResourceUtil(ResourceUtil__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_FileStreamFactory(FileStreamFactory__sget_SINGLETON());
    RETURN NIL;
END FileStreamFactory__s_getInstance_0__p;
PROCEDURE FileStreamFactory__init_1__pO*(this: FileStreamFactory; l_context: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileStreamFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_context := l_context;
END FileStreamFactory__init_1__pO;
PROCEDURE FileStreamFactory__new_1__pO*(l_context: Object): Object;
  VAR this: FileStreamFactory;
BEGIN
    FileStreamFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileStreamFactory__init_1__pO(this, l_context);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileStreamFactory__new_1__pO;
PROCEDURE (VAR this: FileStreamFactoryDesc) m_getFileInputStreamInstance_2__pTT_rO*(l_path: Object; l_fileName: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbFileInputStream__new_1__hU(jm_openFileInput_1__hT__cContext(FileStreamFactory__u_getContext_0__h(this.jself), l_fileName));
    RETURN NIL;
END m_getFileInputStreamInstance_2__pTT_rO;
PROCEDURE (VAR this: FileStreamFactoryDesc) m_getFileOutputStreamInstance_2__pTT_rO*(l_path: Object; l_fileName: Object): Object, EXTENSIBLE;
  VAR
    l_context: Object;
BEGIN
        l_context := FileStreamFactory__u_getContext_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_deleteFile_1__hT__cContext(l_context, l_fileName);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFileOutputStream__new_1__hU(jm_openFileOutput_2__hTI__cContext(l_context, l_fileName, 0));
    RETURN NIL;
END m_getFileOutputStreamInstance_2__pTT_rO;
PROCEDURE (VAR this: FileStreamFactoryDesc) m_delete_2__pTT_rV*(l_path: Object; l_fileName: Object), EXTENSIBLE;
BEGIN
        jm_deleteFile_1__hT__cContext(FileStreamFactory__u_getContext_0__h(this.jself), l_fileName);
        IF jr_exc # NIL THEN RETURN END;
END m_delete_2__pTT_rV;
PROCEDURE (VAR this: FileStreamFactoryDesc) m_getContext_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_Context(this.f_context);
    RETURN NIL;
END m_getContext_0__p_rO;

