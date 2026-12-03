(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.inventory.item.special*)

(*jclass SpecialItemsEntity extends AbSqlBean implements SpecialItemsEntityInterface*)
TYPE
  SpecialItemsEntity* = POINTER TO SpecialItemsEntityDesc;
  SpecialItemsEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
    f_tableName*: Object;
  END;
VAR
  SpecialItemsEntity__sinit: BOOLEAN;
PROCEDURE SpecialItemsEntity__clinit*();
BEGIN
    IF SpecialItemsEntity__sinit THEN RETURN END;
    SpecialItemsEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialItemsEntity__clinit;
PROCEDURE SpecialItemsEntity__initFields*(this: SpecialItemsEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("specialitems");
    IF jr_exc # NIL THEN RETURN END;
END SpecialItemsEntity__initFields;
PROCEDURE SpecialItemsEntity__init_0__p*(this: SpecialItemsEntity);
BEGIN
        AbSqlBean__init_1__hO(this, InventoryDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        SpecialItemsEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        SpecialItemsEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END SpecialItemsEntity__init_0__p;
PROCEDURE SpecialItemsEntity__new_0__p*(): Object;
  VAR this: SpecialItemsEntity;
BEGIN
    SpecialItemsEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialItemsEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialItemsEntity__new_0__p;
PROCEDURE (VAR this: SpecialItemsEntityDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72654: Object;
    jexc_N72654: Object;
    jtbrk_N72654: BOOLEAN;
    jtcont_N72654: BOOLEAN;
  PROCEDURE jtry_N72654();
  BEGIN
            SpecialItemsEntity__super_insert_1__hO(this.jself, l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, SpecialItemsEntity__uget_INSERT(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72654;
BEGIN
        jtbrk_N72654 := FALSE; jtcont_N72654 := FALSE; jres_N72654 := NIL;
        jtry_N72654(); jres_N72654 := jr_takeExc();
        IF jres_N72654 # NIL THEN
            jexc_N72654 := jr_excObj(jres_N72654);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72654) THEN
                l_e := jexc_N72654;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, SpecialItemsEntity__uget_INSERT(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72654);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: SpecialItemsEntityDesc) m_delete_1__pT_rV*(l_value: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73011: Object;
    jexc_N73011: Object;
    jtbrk_N73011: BOOLEAN;
    jtcont_N73011: BOOLEAN;
  PROCEDURE jtry_N73011();
  BEGIN
            SpecialItemsEntity__super_deleteWhere_2__hTT(this.jself, jgetf_ID__cBasicItemData(SpecialItemsEntity__uget_basicItemData(this.jself)), l_value);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73011;
BEGIN
        jtbrk_N73011 := FALSE; jtcont_N73011 := FALSE; jres_N73011 := NIL;
        jtry_N73011(); jres_N73011 := jr_takeExc();
        IF jres_N73011 # NIL THEN
            jexc_N73011 := jr_excObj(jres_N73011);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73011) THEN
                l_e := jexc_N73011;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73011);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_delete_1__pT_rV;
PROCEDURE (VAR this: SpecialItemsEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings)), SpecialItemsEntity__uget_tableName(this.jself)), jgetf_START__cSqlStrings(this.f_sqlStrings)), jgetf_ID__cBasicItemData(SpecialItemsEntity__uget_basicItemData(this.jself))), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_NUMBER__cBasicItemData(SpecialItemsEntity__uget_basicItemData(this.jself))), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), SpecialItemData__sget_START_TIME()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), SpecialItemData__sget_END_TIME()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRICE__cBasicItemData(SpecialItemsEntity__uget_basicItemData(this.jself))), jr_str(" DECIMAL (11,2) NOT NULL,")), jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings)), jgetf_ID__cBasicItemData(SpecialItemsEntity__uget_basicItemData(this.jself))), jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: SpecialItemsEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN SpecialItemsEntity__super_createTable_1__hO(this.jself, SpecialItemsEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: SpecialItemsEntityDesc) m_update_1__pO_rV*(l_updatedValues: Object), EXTENSIBLE;
BEGIN
        SpecialItemsEntity__super_updateWhere_3__hTTO(this.jself, jgetf_ID__cBasicItemData(SpecialItemsEntity__uget_basicItemData(this.jself)), jcast_String(jm_get_1__hT__cHashMap(l_updatedValues, jgetf_ID__cBasicItemData(SpecialItemsEntity__uget_basicItemData(this.jself)))), l_updatedValues);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: SpecialItemsEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN SpecialItemsEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;

