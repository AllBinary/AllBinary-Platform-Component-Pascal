(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file*)

(*jclass AbFileSystem extends Object*)
TYPE
  AbFileSystem* = POINTER TO AbFileSystemDesc;
  AbFileSystemDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  AbFileSystem__sinit: BOOLEAN;
  AbFileSystem__sv_instance*: Object;
PROCEDURE AbFileSystem__sget_instance*(): Object; BEGIN AbFileSystem__clinit(); RETURN AbFileSystem__sv_instance END AbFileSystem__sget_instance;
PROCEDURE AbFileSystem__sset_instance*(v: Object): Object; BEGIN AbFileSystem__clinit(); AbFileSystem__sv_instance := v; RETURN v END AbFileSystem__sset_instance;
PROCEDURE AbFileSystem__clinit*();
BEGIN
    IF AbFileSystem__sinit THEN RETURN END;
    AbFileSystem__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbFileSystem__sv_instance := AbFileSystem__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbFileSystem__clinit;
PROCEDURE AbFileSystem__initFields*(this: AbFileSystem);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbFileSystem__initFields;
PROCEDURE AbFileSystem__init_0__p*(this: AbFileSystem);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbFileSystem__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbFileSystem__init_0__p;
PROCEDURE AbFileSystem__new_0__p*(): Object;
  VAR this: AbFileSystem;
BEGIN
    AbFileSystem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbFileSystem__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbFileSystem__new_0__p;
PROCEDURE AbFileSystem__s_getInstance_0__p*(): Object;
BEGIN
    AbFileSystem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFileSystem__sget_instance();
    RETURN NIL;
END AbFileSystem__s_getInstance_0__p;
PROCEDURE (VAR this: AbFileSystemDesc) m_isDirectoryOrFile_1__pT_rZ*(l_path: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isDirectoryOrFile_1__pT_rZ;
PROCEDURE (VAR this: AbFileSystemDesc) m_isDirectory_1__pT_rZ*(l_path: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isDirectory_1__pT_rZ;
PROCEDURE (VAR this: AbFileSystemDesc) m_getFilesAsStringArrayForPath_1__pT_rAT*(l_currentDirPath: Object): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jm_getArrayInstance_0__h__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getFilesAsStringArrayForPath_1__pT_rAT;
PROCEDURE (VAR this: AbFileSystemDesc) m_readAsString_1__pT_rT*(l_fileName: Object): Object, EXTENSIBLE;
  VAR
    l_bytes: JIntArray;
BEGIN
        l_bytes := jr_newIntArray(1000000);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFileSystem__u_readAsString_2__hTAB(this.jself, l_fileName, l_bytes);
    RETURN NIL;
END m_readAsString_1__pT_rT;
PROCEDURE (VAR this: AbFileSystemDesc) m_readAsString_2__pTAB_rT*(l_fileName: Object; l_bytes: JIntArray): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_readAsString_2__pTAB_rT;
PROCEDURE (VAR this: AbFileSystemDesc) m_close_1__pO_rZ*(l_closeable: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_inputStream: Object;
    l_e: Object;
    jres_N69670: Object;
    jexc_N69670: Object;
    jtbrk_N69670: BOOLEAN;
    jtcont_N69670: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N69670();
  BEGIN
            IF (l_closeable # NIL) THEN
                l_inputStream := (jcast_InputStream(l_closeable));
                IF jr_exc # NIL THEN RETURN END;
                jm_close_0__h__cInputStream(l_inputStream);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N69670;
BEGIN
        jtbrk_N69670 := FALSE; jtcont_N69670 := FALSE; jres_N69670 := NIL;
        jtry_N69670(); jres_N69670 := jr_takeExc();
        IF jres_N69670 # NIL THEN
            jexc_N69670 := jr_excObj(jres_N69670);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N69670) THEN
                l_e := jexc_N69670;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CLOSE__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N69670);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_close_1__pO_rZ;

