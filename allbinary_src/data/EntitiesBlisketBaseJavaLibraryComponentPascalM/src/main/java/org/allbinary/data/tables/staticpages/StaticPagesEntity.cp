(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.staticpages*)

(*jclass StaticPagesEntity extends AbSqlBean implements StaticPagesEntityInterface*)
TYPE
  StaticPagesEntity* = POINTER TO StaticPagesEntityDesc;
  StaticPagesEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
    f_TABLENAME*: Object;
  END;
VAR
  StaticPagesEntity__sinit: BOOLEAN;
PROCEDURE StaticPagesEntity__clinit*();
BEGIN
    IF StaticPagesEntity__sinit THEN RETURN END;
    StaticPagesEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesEntity__clinit;
PROCEDURE StaticPagesEntity__initFields*(this: StaticPagesEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_TABLENAME := jr_str("staticpages");
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesEntity__initFields;
PROCEDURE StaticPagesEntity__init_0__p*(this: StaticPagesEntity);
BEGIN
        AbSqlBean__init_1__hO(this, StaticPagesDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        StaticPagesEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        StaticPagesEntity__u_setTableName_1__hT(this, this.f_TABLENAME);
        IF jr_exc # NIL THEN RETURN END;
END StaticPagesEntity__init_0__p;
PROCEDURE StaticPagesEntity__new_0__p*(): Object;
  VAR this: StaticPagesEntity;
BEGIN
    StaticPagesEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StaticPagesEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StaticPagesEntity__new_0__p;
PROCEDURE (VAR this: StaticPagesEntityDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N75128: Object;
    jexc_N75128: Object;
    jtbrk_N75128: BOOLEAN;
    jtcont_N75128: BOOLEAN;
  PROCEDURE jtry_N75128();
  BEGIN
            StaticPagesEntity__super_insert_1__hO(this.jself, l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, StaticPagesEntity__uget_INSERT(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75128;
BEGIN
        jtbrk_N75128 := FALSE; jtcont_N75128 := FALSE; jres_N75128 := NIL;
        jtry_N75128(); jres_N75128 := jr_takeExc();
        IF jres_N75128 # NIL THEN
            jexc_N75128 := jr_excObj(jres_N75128);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75128) THEN
                l_e := jexc_N75128;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, StaticPagesEntity__uget_INSERT(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75128);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: StaticPagesEntityDesc) m_getFile_2__pTT_rT*(l_store: Object; l_keywords: Object): Object, EXTENSIBLE;
  VAR
    l_whereHashMap: Object;
    l_file: Object;
BEGIN
        l_whereHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_whereHashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), l_store);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_whereHashMap, jgetf_KEYWORDS__cBasicItemData(StaticPagesEntity__uget_basicItemData(this.jself)), l_keywords);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_file := StaticPagesEntity__super_getField_2__hOT(this.jself, l_whereHashMap, SearchData__sget_PAGE());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_file;
    RETURN NIL;
END m_getFile_2__pTT_rT;
PROCEDURE (VAR this: StaticPagesEntityDesc) m_delete_1__pT_rV*(l_keywords: Object), EXTENSIBLE;
BEGIN
        StaticPagesEntity__super_deleteWhere_2__hTT(this.jself, jgetf_KEYWORDS__cBasicItemData(StaticPagesEntity__uget_basicItemData(this.jself)), l_keywords);
        IF jr_exc # NIL THEN RETURN END;
END m_delete_1__pT_rV;
PROCEDURE (VAR this: StaticPagesEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_returnStr: Object;
BEGIN
        l_returnStr := StaticPagesEntity__super_dropTable_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_returnStr;
    RETURN NIL;
END m_dropTable_0__p_rT;
PROCEDURE (VAR this: StaticPagesEntityDesc) m_update_1__pO_rV*(l_updatedValues: Object), EXTENSIBLE;
BEGIN
        StaticPagesEntity__super_updateWhere_3__hTTO(this.jself, jgetf_KEYWORDS__cBasicItemData(StaticPagesEntity__uget_basicItemData(this.jself)), jcast_String(jm_get_1__hT__cHashMap(l_updatedValues, jgetf_KEYWORDS__cBasicItemData(StaticPagesEntity__uget_basicItemData(this.jself)))), l_updatedValues);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: StaticPagesEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings)), StaticPagesEntity__uget_TABLENAME(this.jself)), jgetf_START__cSqlStrings(this.f_sqlStrings)), jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())), jgetf_SIXTY_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_KEYWORDS__cBasicItemData(StaticPagesEntity__uget_basicItemData(this.jself))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), SearchData__sget_PAGE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings)), jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())), jgetf_COMMA_SEP__cCommonSeps(CommonSeps__s_getInstance_0__h())), jgetf_KEYWORDS__cBasicItemData(StaticPagesEntity__uget_basicItemData(this.jself))), jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: StaticPagesEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN StaticPagesEntity__super_createTable_1__hO(this.jself, StaticPagesEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;

