(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.inventory.item.customs*)

(*jclass CustomItemsEntity extends AbSqlBean implements CustomItemsEntityInterface*)
TYPE
  CustomItemsEntity* = POINTER TO CustomItemsEntityDesc;
  CustomItemsEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
    f_tableName*: Object;
  END;
VAR
  CustomItemsEntity__sinit: BOOLEAN;
PROCEDURE CustomItemsEntity__clinit*();
BEGIN
    IF CustomItemsEntity__sinit THEN RETURN END;
    CustomItemsEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomItemsEntity__clinit;
PROCEDURE CustomItemsEntity__initFields*(this: CustomItemsEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("customitems");
    IF jr_exc # NIL THEN RETURN END;
END CustomItemsEntity__initFields;
PROCEDURE CustomItemsEntity__init_0__p*(this: CustomItemsEntity);
BEGIN
        AbSqlBean__init_1__hO(this, InventoryDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        CustomItemsEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        CustomItemsEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END CustomItemsEntity__init_0__p;
PROCEDURE CustomItemsEntity__new_0__p*(): Object;
  VAR this: CustomItemsEntity;
BEGIN
    CustomItemsEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomItemsEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomItemsEntity__new_0__p;
PROCEDURE (VAR this: CustomItemsEntityDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72690: Object;
    jexc_N72690: Object;
    jtbrk_N72690: BOOLEAN;
    jtcont_N72690: BOOLEAN;
  PROCEDURE jtry_N72690();
  BEGIN
            CustomItemsEntity__super_insert_1__hO(this.jself, l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, CustomItemsEntity__uget_INSERT(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72690;
BEGIN
        jtbrk_N72690 := FALSE; jtcont_N72690 := FALSE; jres_N72690 := NIL;
        jtry_N72690(); jres_N72690 := jr_takeExc();
        IF jres_N72690 # NIL THEN
            jexc_N72690 := jr_excObj(jres_N72690);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72690) THEN
                l_e := jexc_N72690;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, CustomItemsEntity__uget_INSERT(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72690);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: CustomItemsEntityDesc) m_delete_1__pT_rV*(l_value: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73047: Object;
    jexc_N73047: Object;
    jtbrk_N73047: BOOLEAN;
    jtcont_N73047: BOOLEAN;
  PROCEDURE jtry_N73047();
  BEGIN
            CustomItemsEntity__super_deleteWhere_2__hTT(this.jself, jgetf_ID__cBasicItemData(CustomItemsEntity__uget_basicItemData(this.jself)), l_value);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73047;
BEGIN
        jtbrk_N73047 := FALSE; jtcont_N73047 := FALSE; jres_N73047 := NIL;
        jtry_N73047(); jres_N73047 := jr_takeExc();
        IF jres_N73047 # NIL THEN
            jexc_N73047 := jr_excObj(jres_N73047);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73047) THEN
                l_e := jexc_N73047;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73047);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_delete_1__pT_rV;
PROCEDURE (VAR this: CustomItemsEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings)), CustomItemsEntity__uget_tableName(this.jself)), jgetf_START__cSqlStrings(this.f_sqlStrings)), jgetf_ID__cBasicItemData(CustomItemsEntity__uget_basicItemData(this.jself))), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), DynamicObjectData__sget_NAME()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), CustomItemData__sget_PACKAGE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings)), jgetf_ID__cBasicItemData(CustomItemsEntity__uget_basicItemData(this.jself))), jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: CustomItemsEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN CustomItemsEntity__super_createTable_1__hO(this.jself, CustomItemsEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: CustomItemsEntityDesc) m_update_1__pO_rV*(l_updatedValues: Object), EXTENSIBLE;
BEGIN
        CustomItemsEntity__super_updateWhere_3__hTTO(this.jself, jgetf_ID__cBasicItemData(CustomItemsEntity__uget_basicItemData(this.jself)), jcast_String(jm_get_1__hT__cHashMap(l_updatedValues, jgetf_ID__cBasicItemData(CustomItemsEntity__uget_basicItemData(this.jself)))), l_updatedValues);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: CustomItemsEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN CustomItemsEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;

