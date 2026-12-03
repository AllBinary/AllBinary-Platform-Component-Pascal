(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.path*)

(*jclass AbPath extends Object*)
TYPE
  AbPath* = POINTER TO AbPathDesc;
  AbPathDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonSeps*: Object;
    f_abPathData*: Object;
    f_abPathUtil*: Object;
    f_EMPTY_STRING*: Object;
    f_schema*: Object;
    f_path*: Object;
    f_nameP*: Object;
    f_hasSchemaP*: BOOLEAN;
    f_numberOfSeps*: INTEGER;
  END;
VAR
  AbPath__sinit: BOOLEAN;
  AbPath__sv_NETWORK_SEP*: Object;
PROCEDURE AbPath__sget_NETWORK_SEP*(): Object; BEGIN AbPath__clinit(); RETURN AbPath__sv_NETWORK_SEP END AbPath__sget_NETWORK_SEP;
PROCEDURE AbPath__sset_NETWORK_SEP*(v: Object): Object; BEGIN AbPath__clinit(); AbPath__sv_NETWORK_SEP := v; RETURN v END AbPath__sset_NETWORK_SEP;
PROCEDURE AbPath__clinit*();
BEGIN
    IF AbPath__sinit THEN RETURN END;
    AbPath__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbPath__sv_NETWORK_SEP := jr_str(":/");
    IF jr_exc # NIL THEN RETURN END;
END AbPath__clinit;
PROCEDURE AbPath__initFields*(this: AbPath);
BEGIN
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abPathData := AbPathData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abPathUtil := PathUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_EMPTY_STRING := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_schema := this.f_EMPTY_STRING;
    this.f_path := this.f_EMPTY_STRING;
    this.f_nameP := this.f_EMPTY_STRING;
    this.f_hasSchemaP := FALSE;
    this.f_numberOfSeps := 0;
END AbPath__initFields;
PROCEDURE AbPath__s_createAbPath_0__p*(): Object;
  VAR
    l_EMPTY_STRING: Object;
    l_ex: Object;
    jres_N67103: Object;
    jexc_N67103: Object;
    jtbrk_N67103: BOOLEAN;
    jtcont_N67103: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N67103();
  BEGIN
            l_EMPTY_STRING := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jretv := AbPath__new_2__hTT(l_EMPTY_STRING, l_EMPTY_STRING); jret := TRUE; RETURN;
  END jtry_N67103;
BEGIN
    AbPath__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N67103 := FALSE; jtcont_N67103 := FALSE; jres_N67103 := NIL;
        jtry_N67103(); jres_N67103 := jr_takeExc();
        IF jres_N67103 # NIL THEN
            jexc_N67103 := jr_excObj(jres_N67103);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N67103) THEN
                l_ex := jexc_N67103;
            jr_throw(RuntimeException__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N67103);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END AbPath__s_createAbPath_0__p;
PROCEDURE AbPath__init_2__pTT*(this: AbPath; l_aPath: Object; l_name: Object);
  VAR
    l_stringValidationUtil: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbPath__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_aPath)) THEN
            this.f_schema := AbPath__u_getSchema_1__hT(this, l_aPath);
            IF jr_exc # NIL THEN RETURN END;
            this.f_nameP := l_name;
            this.f_path := jm_adjustEnd_1__hT__cPathUtil(this.f_abPathUtil, jm_adjust_1__hO__cPathUtil(this.f_abPathUtil, AbPath__u_getPathFromPath_1__hT(this, l_aPath)));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            AbPath__u_init_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_name)) THEN
                this.f_nameP := l_name;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END AbPath__init_2__pTT;
PROCEDURE AbPath__new_2__pTT*(l_aPath: Object; l_name: Object): Object;
  VAR this: AbPath;
BEGIN
    AbPath__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbPath__init_2__pTT(this, l_aPath, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbPath__new_2__pTT;
PROCEDURE (VAR this: AbPathDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_schema := this.f_EMPTY_STRING;
        AbPath__u_setPath_1__hT(this.jself, jgetf_SEPARATOR__cAbPathData(this.f_abPathData));
        IF jr_exc # NIL THEN RETURN END;
        this.f_nameP := this.f_EMPTY_STRING;
END m_init_0__p_rV;
PROCEDURE (VAR this: AbPathDesc) m_getSchema_1__pT_rT*(l_aPath: Object): Object, EXTENSIBLE;
  VAR
    l_beginIndex: INTEGER;
BEGIN
        l_beginIndex := jm_indexOf_1__hT__cString(l_aPath, jgetf_COLON__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_beginIndex >= 0) THEN
            this.f_hasSchemaP := TRUE;
            RETURN jm_substring_2__hII__cString(l_aPath, 0, l_beginIndex);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_hasSchemaP := FALSE;
        RETURN this.f_EMPTY_STRING;
    RETURN NIL;
END m_getSchema_1__pT_rT;
PROCEDURE (VAR this: AbPathDesc) m_hasSchema_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_hasSchemaP;
    RETURN FALSE;
END m_hasSchema_0__p_rZ;
PROCEDURE (VAR this: AbPathDesc) m_getPathFromPath_1__pT_rT*(l_aPath: Object): Object, EXTENSIBLE;
  VAR
    l_filePathData: Object;
    l_tempPath: Object;
    l_beginIndex: INTEGER;
BEGIN
        l_filePathData := FilePathData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_tempPath := l_aPath;
        IF (~AbPath__u_hasSchema_0__h(this.jself)) THEN
            l_tempPath := jm_adjustStart_1__hT__cPathUtil(this.f_abPathUtil, l_tempPath);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_beginIndex := jm_indexOf_1__hT__cString(l_tempPath, jgetf_COLON__cCommonSeps(this.f_commonSeps));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_beginIndex >= 0) THEN
                l_beginIndex := l_beginIndex + 1;
                WHILE ((jm_charAt_1__hI__cString(l_tempPath, l_beginIndex) = jgetf_SEPARATORCHAR__cAbPathData(this.f_abPathData)) OR (jm_charAt_1__hI__cString(l_tempPath, l_beginIndex) = jgetf_SEPARATORCHAR__cFilePathData(l_filePathData))) DO
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_beginIndex := l_beginIndex + 1;
                    this.f_numberOfSeps := this.f_numberOfSeps + 1;
                    IF (this.f_numberOfSeps > 2) THEN
                        jr_throw(Exception__new_1__hT(jr_str("Should Not Have More Than Two Seps")));
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_tempPath := jm_substring_2__hII__cString(l_tempPath, l_beginIndex, jm_length_0__h__cString(l_tempPath));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_tempPath;
    RETURN NIL;
END m_getPathFromPath_1__pT_rT;
PROCEDURE (VAR this: AbPathDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_nameP := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: AbPathDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_nameP;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: AbPathDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF AbPath__u_hasSchema_0__h(this.jself) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_schema);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, AbPath__sget_NETWORK_SEP());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, AbPath__u_getPath_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_nameP);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: AbPathDesc) m_toFileSystemString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_filePathData: Object;
    l_stringBuffer: Object;
BEGIN
        IF AbPath__u_hasSchema_0__h(this.jself) THEN
            l_filePathData := FilePathData__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_schema);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COLON__cCommonSeps(this.f_commonSeps));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_PATH_START__cFilePathData(l_filePathData));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, FilePathUtil__s_adjust_1__hO(AbPath__u_getPath_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_nameP);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
        ELSE
            RETURN jr_concat(FilePathUtil__s_adjust_1__hO(AbPath__u_getPath_0__h(this.jself)), this.f_nameP);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_toFileSystemString_0__p_rT;
PROCEDURE (VAR this: AbPathDesc) m_getPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_path;
    RETURN NIL;
END m_getPath_0__p_rT;
PROCEDURE (VAR this: AbPathDesc) m_setPath_1__pT_rV*(l_path: Object), EXTENSIBLE;
BEGIN
        this.f_path := l_path;
END m_setPath_1__pT_rV;

