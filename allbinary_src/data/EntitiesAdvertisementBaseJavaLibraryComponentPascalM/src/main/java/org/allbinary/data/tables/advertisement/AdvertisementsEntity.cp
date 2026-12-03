(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.advertisement*)

(*jclass AdvertisementsEntity extends AbSqlBean implements AdvertisementsEntityInterface*)
TYPE
  AdvertisementsEntity* = POINTER TO AdvertisementsEntityDesc;
  AdvertisementsEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_tableName*: Object;
    f__INDEX*: Object;
  END;
VAR
  AdvertisementsEntity__sinit: BOOLEAN;
PROCEDURE AdvertisementsEntity__clinit*();
BEGIN
    IF AdvertisementsEntity__sinit THEN RETURN END;
    AdvertisementsEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementsEntity__clinit;
PROCEDURE AdvertisementsEntity__initFields*(this: AdvertisementsEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("advertisements");
    IF jr_exc # NIL THEN RETURN END;
    this.f__INDEX := jr_str("_index");
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementsEntity__initFields;
PROCEDURE AdvertisementsEntity__init_0__p*(this: AdvertisementsEntity);
BEGIN
        AbSqlBean__init_1__hO(this, UserDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        AdvertisementsEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        AdvertisementsEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END AdvertisementsEntity__init_0__p;
PROCEDURE AdvertisementsEntity__new_0__p*(): Object;
  VAR this: AdvertisementsEntity;
BEGIN
    AdvertisementsEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvertisementsEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvertisementsEntity__new_0__p;
PROCEDURE (VAR this: AdvertisementsEntityDesc) m_delete_1__pT_rV*(l_value: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N75315: Object;
    jexc_N75315: Object;
    jtbrk_N75315: BOOLEAN;
    jtcont_N75315: BOOLEAN;
  PROCEDURE jtry_N75315();
  BEGIN
            AdvertisementsEntity__super_deleteWhere_2__hTT(this.jself, jgetf_ID__cEntryData(EntryData__s_getInstance_0__h()), l_value);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75315;
BEGIN
        jtbrk_N75315 := FALSE; jtcont_N75315 := FALSE; jres_N75315 := NIL;
        jtry_N75315(); jres_N75315 := jr_takeExc();
        IF jres_N75315 # NIL THEN
            jexc_N75315 := jr_excObj(jres_N75315);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75315) THEN
                l_e := jexc_N75315;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75315);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_delete_1__pT_rV;
PROCEDURE (VAR this: AdvertisementsEntityDesc) m_get_1__pT_rO*(l_storeName: Object): Object, EXTENSIBLE;
  VAR
    l_keysAndValues: Object;
    l_hashMapVector: Object;
    l_vector: Object;
    l_size: INTEGER;
    l_hashMap: Object;
    l_index: INTEGER;
BEGIN
        l_keysAndValues := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_keysAndValues, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), l_storeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMapVector := AdvertisementsEntity__super_getRows_1__hO(this.jself, l_keysAndValues);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_hashMapVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_hashMap := jcast_HashMap(jm_get_1__hI__cBasicArrayList(l_hashMapVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_vector;
    RETURN NIL;
END m_get_1__pT_rO;
PROCEDURE (VAR this: AdvertisementsEntityDesc) m_get_2__pTT_rO*(l_storeName: Object; l_advertismentName: Object): Object, EXTENSIBLE;
  VAR
    l_keysAndValues: Object;
    l_hashMap: Object;
BEGIN
        l_keysAndValues := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_keysAndValues, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), l_storeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_keysAndValues, jgetf_NAME__cAdvertisementData(AdvertisementData__s_getInstance_0__h()), l_advertismentName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := AdvertisementsEntity__super_getRow_1__hO(this.jself, l_keysAndValues);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NIL;
    RETURN NIL;
END m_get_2__pTT_rO;
PROCEDURE (VAR this: AdvertisementsEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_advertisementData: Object;
    l_stringBuffer: Object;
BEGIN
        l_advertisementData := AdvertisementData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, AdvertisementsEntity__u_getTableName_0__h(this.jself)), jgetf_START__cSqlStrings(this.f_sqlStrings)), jgetf_NAME__cAdvertisementData(l_advertisementData)), AdvertisementsEntity__uget__INDEX(this.jself)), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_NAME__cAdvertisementData(l_advertisementData)), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_DESCRIPTION__cAdvertisementData(l_advertisementData)), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, DynamicObjectData__sget_NAME()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings)), jgetf_NAME__cAdvertisementData(l_advertisementData)), jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: AdvertisementsEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_returnStr: Object;
BEGIN
        l_returnStr := AdvertisementsEntity__super_createTable_1__hO(this.jself, AdvertisementsEntity__u_createTableStatement_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_returnStr;
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: AdvertisementsEntityDesc) m_update_1__pO_rV*(l_updatedValues: Object), EXTENSIBLE;
BEGIN
        AdvertisementsEntity__super_updateWhere_3__hTTO(this.jself, jgetf_ID__cEntryData(EntryData__s_getInstance_0__h()), jcast_String(jm_get_1__hT__cHashMap(l_updatedValues, jgetf_ID__cEntryData(EntryData__s_getInstance_0__h()))), l_updatedValues);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: AdvertisementsEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN AdvertisementsEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;
PROCEDURE (VAR this: AdvertisementsEntityDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
BEGIN
        AdvertisementsEntity__super_insert_1__hO(this.jself, l_values);
        IF jr_exc # NIL THEN RETURN END;
END m_insert_1__pO_rV;

