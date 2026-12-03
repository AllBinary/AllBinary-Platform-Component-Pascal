(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file*)

(*jclass FileFactory extends Object*)
TYPE
  FileFactory* = POINTER TO FileFactoryDesc;
  FileFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_context*: Object;
  END;
VAR
  FileFactory__sinit: BOOLEAN;
  FileFactory__sv_SINGLETON*: Object;
PROCEDURE FileFactory__sget_SINGLETON*(): Object; BEGIN FileFactory__clinit(); RETURN FileFactory__sv_SINGLETON END FileFactory__sget_SINGLETON;
PROCEDURE FileFactory__sset_SINGLETON*(v: Object): Object; BEGIN FileFactory__clinit(); FileFactory__sv_SINGLETON := v; RETURN v END FileFactory__sset_SINGLETON;
PROCEDURE FileFactory__clinit*();
BEGIN
    IF FileFactory__sinit THEN RETURN END;
    FileFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FileFactory__sv_SINGLETON := FileFactory__new_1__hO(jm_getContext_0__h__cResourceUtil(ResourceUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END FileFactory__clinit;
PROCEDURE FileFactory__initFields*(this: FileFactory);
BEGIN
END FileFactory__initFields;
PROCEDURE FileFactory__init_1__pO*(this: FileFactory; l_context: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_context := l_context;
END FileFactory__init_1__pO;
PROCEDURE FileFactory__new_1__pO*(l_context: Object): Object;
  VAR this: FileFactory;
BEGIN
    FileFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileFactory__init_1__pO(this, l_context);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileFactory__new_1__pO;
PROCEDURE FileFactory__s_getInstance_0__p*(): Object;
BEGIN
    FileFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FileFactory__sget_SINGLETON();
    RETURN NIL;
END FileFactory__s_getInstance_0__p;
PROCEDURE (VAR this: FileFactoryDesc) m_isFile_1__pT_rZ*(l_path: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N70246: Object;
    jexc_N70246: Object;
    jtbrk_N70246: BOOLEAN;
    jtcont_N70246: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N70246();
  BEGIN
            jm_openFileInput_1__hT__cContext(this.f_context, l_path);
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N70246;
BEGIN
        jtbrk_N70246 := FALSE; jtcont_N70246 := FALSE; jres_N70246 := NIL;
        jtry_N70246(); jres_N70246 := jr_takeExc();
        IF jres_N70246 # NIL THEN
            jexc_N70246 := jr_excObj(jres_N70246);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_FileNotFoundException(jexc_N70246) THEN
                l_e := jexc_N70246;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N70246);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_isFile_1__pT_rZ;
PROCEDURE (VAR this: FileFactoryDesc) m_getContext_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_context;
    RETURN NIL;
END m_getContext_0__p_rO;
PROCEDURE (VAR this: FileFactoryDesc) m_getFile_1__pT_rO*(l_filePath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbFile__s_createAbFileFromRawPath_1__hT(l_filePath);
    RETURN NIL;
END m_getFile_1__pT_rO;
PROCEDURE (VAR this: FileFactoryDesc) m_getInstance_2__pOT_rO*(l_file: Object; l_childFilePath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbFile__s_createAbFileWithChild_2__hOT(l_file, l_childFilePath);
    RETURN NIL;
END m_getInstance_2__pOT_rO;

