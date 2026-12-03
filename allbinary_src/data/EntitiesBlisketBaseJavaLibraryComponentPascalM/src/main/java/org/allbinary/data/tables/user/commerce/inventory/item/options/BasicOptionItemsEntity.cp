(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.inventory.item.options*)

(*jclass BasicOptionItemsEntity extends AbSqlBean implements BasicOptionItemsEntityInterface*)
TYPE
  BasicOptionItemsEntity* = POINTER TO BasicOptionItemsEntityDesc;
  BasicOptionItemsEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
    f_tableName*: Object;
  END;
VAR
  BasicOptionItemsEntity__sinit: BOOLEAN;
PROCEDURE BasicOptionItemsEntity__clinit*();
BEGIN
    IF BasicOptionItemsEntity__sinit THEN RETURN END;
    BasicOptionItemsEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsEntity__clinit;
PROCEDURE BasicOptionItemsEntity__initFields*(this: BasicOptionItemsEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("basicoptionitems");
    IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsEntity__initFields;
PROCEDURE BasicOptionItemsEntity__init_0__p*(this: BasicOptionItemsEntity);
BEGIN
        AbSqlBean__init_1__hO(this, InventoryDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        BasicOptionItemsEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        BasicOptionItemsEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsEntity__init_0__p;
PROCEDURE BasicOptionItemsEntity__new_0__p*(): Object;
  VAR this: BasicOptionItemsEntity;
BEGIN
    BasicOptionItemsEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicOptionItemsEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicOptionItemsEntity__new_0__p;
PROCEDURE (VAR this: BasicOptionItemsEntityDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72749: Object;
    jexc_N72749: Object;
    jtbrk_N72749: BOOLEAN;
    jtcont_N72749: BOOLEAN;
  PROCEDURE jtry_N72749();
  BEGIN
            BasicOptionItemsEntity__super_insert_1__hO(this.jself, l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, BasicOptionItemsEntity__uget_INSERT(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72749;
BEGIN
        jtbrk_N72749 := FALSE; jtcont_N72749 := FALSE; jres_N72749 := NIL;
        jtry_N72749(); jres_N72749 := jr_takeExc();
        IF jres_N72749 # NIL THEN
            jexc_N72749 := jr_excObj(jres_N72749);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72749) THEN
                l_e := jexc_N72749;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, BasicOptionItemsEntity__uget_INSERT(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72749);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: BasicOptionItemsEntityDesc) m_delete_1__pT_rV*(l_value: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73106: Object;
    jexc_N73106: Object;
    jtbrk_N73106: BOOLEAN;
    jtcont_N73106: BOOLEAN;
  PROCEDURE jtry_N73106();
  BEGIN
            BasicOptionItemsEntity__super_deleteWhere_2__hTT(this.jself, jgetf_ID__cBasicItemData(BasicOptionItemsEntity__uget_basicItemData(this.jself)), l_value);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73106;
BEGIN
        jtbrk_N73106 := FALSE; jtcont_N73106 := FALSE; jres_N73106 := NIL;
        jtry_N73106(); jres_N73106 := jr_takeExc();
        IF jres_N73106 # NIL THEN
            jexc_N73106 := jr_excObj(jres_N73106);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73106) THEN
                l_e := jexc_N73106;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73106);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_delete_1__pT_rV;
PROCEDURE (VAR this: BasicOptionItemsEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings)), BasicOptionItemsEntity__uget_tableName(this.jself)), jgetf_START__cSqlStrings(this.f_sqlStrings)), jgetf_ID__cBasicItemData(BasicOptionItemsEntity__uget_basicItemData(this.jself))), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, BasicOptionItemData__sget_OPTION_ONE_TITLE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_DEFAULT_OPTION_ITEM()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_DEFAULT_OPTION_VALUE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, BasicOptionItemData__sget_OPTION_ONE_ONE_ITEM()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_ONE_VALUE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_TWO_ITEM()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_TWO_VALUE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_THREE_ITEM()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_THREE_VALUE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_FOUR_ITEM()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_FOUR_VALUE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_FIVE_ITEM()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_FIVE_VALUE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_SIX_ITEM()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_SIX_VALUE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_SEVEN_ITEM()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_SEVEN_VALUE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_EIGHT_ITEM()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_EIGHT_VALUE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_NINE_ITEM()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), BasicOptionItemData__sget_OPTION_ONE_NINE_VALUE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings)), jgetf_ID__cBasicItemData(BasicOptionItemsEntity__uget_basicItemData(this.jself))), jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: BasicOptionItemsEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN BasicOptionItemsEntity__super_createTable_1__hO(this.jself, BasicOptionItemsEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: BasicOptionItemsEntityDesc) m_update_1__pO_rV*(l_updatedValues: Object), EXTENSIBLE;
BEGIN
        BasicOptionItemsEntity__super_updateWhere_3__hTTO(this.jself, jgetf_ID__cBasicItemData(BasicOptionItemsEntity__uget_basicItemData(this.jself)), jcast_String(jm_get_1__hT__cHashMap(l_updatedValues, jgetf_ID__cBasicItemData(BasicOptionItemsEntity__uget_basicItemData(this.jself)))), l_updatedValues);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: BasicOptionItemsEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN BasicOptionItemsEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;

