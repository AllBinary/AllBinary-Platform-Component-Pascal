(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init*)

(*jclass InitInfoEntity extends InitSql*)
TYPE
  InitInfoEntity* = POINTER TO InitInfoEntityDesc;
  InitInfoEntityDesc* = EXTENSIBLE RECORD (InitSqlDesc)
    f_NAME*: Object;
    f_NOTHING*: Object;
    f_tableName*: Object;
    f_tableData*: Object;
    f_NOT_IN_DB*: Object;
    f_METHOD_GET*: Object;
    f_METHOD_IS*: Object;
    f_METHOD_ADD*: Object;
    f_CREATED_SUCCESS*: Object;
    f_FAILED_TO_CREATE*: Object;
  END;
VAR
  InitInfoEntity__sinit: BOOLEAN;
PROCEDURE InitInfoEntity__clinit*();
BEGIN
    IF InitInfoEntity__sinit THEN RETURN END;
    InitInfoEntity__sinit := TRUE;
    InitSql__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InitInfoEntity__clinit;
PROCEDURE InitInfoEntity__initFields*(this: InitInfoEntity);
BEGIN
    this.f_NAME := jr_str("InitInfoEntity");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NOTHING := jr_str("NOTHING");
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("initdata");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NOT_IN_DB := jr_str("Not In DB");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_GET := jr_str("get()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_IS := jr_str("is()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_ADD := jr_str("add()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CREATED_SUCCESS := jr_str(" Created Successfully");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FAILED_TO_CREATE := jr_str("Failed to create ");
    IF jr_exc # NIL THEN RETURN END;
END InitInfoEntity__initFields;
PROCEDURE InitInfoEntity__init_0__p*(this: InitInfoEntity);
  VAR
    l_stringBuffer: Object;
BEGIN
        InitSql__init_1__hO(this, UserDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        InitInfoEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_START__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_NOTHING);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_TESTING__cInitInfo(InitInfo__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_TESTHTMLPATH__cInitInfo(InitInfo__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAINPATH__cInitInfo(InitInfo__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_NOTHING);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_tableData := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        InitInfoEntity__u_setTable_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END InitInfoEntity__init_0__p;
PROCEDURE InitInfoEntity__new_0__p*(): Object;
  VAR this: InitInfoEntity;
BEGIN
    InitInfoEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitInfoEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitInfoEntity__new_0__p;
PROCEDURE (VAR this: InitInfoEntityDesc) m_get_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_keyAndValue: Object;
    l_hashMap: Object;
    l_e: Object;
    jres_N74786: Object;
    jexc_N74786: Object;
    jtbrk_N74786: BOOLEAN;
    jtcont_N74786: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N74786();
  BEGIN
            l_keyAndValue := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_keyAndValue, this.f_NOTHING, this.f_NOTHING);
            IF jr_exc # NIL THEN RETURN END;
            l_hashMap := InitInfoEntity__u_getRow_1__hO(this.jself, l_keyAndValue);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_hashMap # NIL) THEN
                jm_set_1__hO__cInitInfo(InitInfo__s_getInstance_0__h(), l_hashMap);
                IF jr_exc # NIL THEN RETURN END;
                jretv := TRUE; jret := TRUE; RETURN;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    PreLogUtil__s_put_3__hTTT(this.f_NOT_IN_DB, InitInfoEntity__uget_NAME(this.jself), this.f_METHOD_GET);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74786;
BEGIN
        jtbrk_N74786 := FALSE; jtcont_N74786 := FALSE; jres_N74786 := NIL;
        jtry_N74786(); jres_N74786 := jr_takeExc();
        IF jres_N74786 # NIL THEN
            jexc_N74786 := jr_excObj(jres_N74786);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N74786) THEN
                l_e := jexc_N74786;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.f_NAME, this.f_METHOD_GET, l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N74786);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_get_0__p_rZ;
PROCEDURE (VAR this: InitInfoEntityDesc) m_is_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_keyAndValue: Object;
    l_hashMap: Object;
    l_e: Object;
    jres_N75342: Object;
    jexc_N75342: Object;
    jtbrk_N75342: BOOLEAN;
    jtcont_N75342: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N75342();
  BEGIN
            l_keyAndValue := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_keyAndValue, this.f_NOTHING, this.f_NOTHING);
            IF jr_exc # NIL THEN RETURN END;
            l_hashMap := InitInfoEntity__u_getRow_1__hO(this.jself, l_keyAndValue);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_hashMap # NIL) THEN
                jretv := TRUE; jret := TRUE; RETURN;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    PreLogUtil__s_put_3__hTTT(this.f_NOT_IN_DB, this.f_NAME, this.f_METHOD_IS);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75342;
BEGIN
        jtbrk_N75342 := FALSE; jtcont_N75342 := FALSE; jres_N75342 := NIL;
        jtry_N75342(); jres_N75342 := jr_takeExc();
        IF jres_N75342 # NIL THEN
            jexc_N75342 := jr_excObj(jres_N75342);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N75342) THEN
                l_e := jexc_N75342;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.f_NAME, this.f_METHOD_IS, l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N75342);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_is_0__p_rZ;
PROCEDURE (VAR this: InitInfoEntityDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        InitInfoEntity__u_updateWhere_3__hTTO(this.jself, InitInfoEntity__uget_NOTHING(this.jself), InitInfoEntity__uget_NOTHING(this.jself), jm_toHashMap_0__h__cInitInfo(InitInfo__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: InitInfoEntityDesc) m_add_0__p_rV*(), EXTENSIBLE;
  VAR
    l_values: Object;
    l_e: Object;
    jres_N75942: Object;
    jexc_N75942: Object;
    jtbrk_N75942: BOOLEAN;
    jtcont_N75942: BOOLEAN;
  PROCEDURE jtry_N75942();
  BEGIN
            l_values := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_NOTHING);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, jm_getTesting_0__h__cInitInfo(InitInfo__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, jm_getTestHtmlPath_0__h__cInitInfo(InitInfo__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, jm_getMainPath_0__h__cInitInfo(InitInfo__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            InitInfoEntity__u_insert_1__hO(this.jself, l_values);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75942;
BEGIN
        jtbrk_N75942 := FALSE; jtcont_N75942 := FALSE; jres_N75942 := NIL;
        jtry_N75942(); jres_N75942 := jr_takeExc();
        IF jres_N75942 # NIL THEN
            jexc_N75942 := jr_excObj(jres_N75942);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75942) THEN
                l_e := jexc_N75942;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.f_NAME, this.f_METHOD_ADD, l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75942);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_add_0__p_rV;
PROCEDURE (VAR this: InitInfoEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        IF InitInfoEntity__super_createTable_1__hT(this.jself, this.f_tableData) THEN
            RETURN jr_concat(this.f_tableName, this.f_CREATED_SUCCESS);
        ELSE
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_FAILED_TO_CREATE);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_tableData);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EXTENSION_SEP__cAbPathData(AbPathData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createTable_0__p_rT;

