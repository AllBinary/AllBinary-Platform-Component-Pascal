(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.inventory.item.downloads*)

(*jclass DownloadItemsEntity extends AbSqlBean implements DownloadItemsEntityInterface*)
TYPE
  DownloadItemsEntity* = POINTER TO DownloadItemsEntityDesc;
  DownloadItemsEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
    f_tableName*: Object;
  END;
VAR
  DownloadItemsEntity__sinit: BOOLEAN;
PROCEDURE DownloadItemsEntity__clinit*();
BEGIN
    IF DownloadItemsEntity__sinit THEN RETURN END;
    DownloadItemsEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsEntity__clinit;
PROCEDURE DownloadItemsEntity__initFields*(this: DownloadItemsEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("downloaditems");
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsEntity__initFields;
PROCEDURE DownloadItemsEntity__init_0__p*(this: DownloadItemsEntity);
BEGIN
        AbSqlBean__init_1__hO(this, InventoryDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        DownloadItemsEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        DownloadItemsEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END DownloadItemsEntity__init_0__p;
PROCEDURE DownloadItemsEntity__new_0__p*(): Object;
  VAR this: DownloadItemsEntity;
BEGIN
    DownloadItemsEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadItemsEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadItemsEntity__new_0__p;
PROCEDURE (VAR this: DownloadItemsEntityDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N75465: Object;
    jexc_N75465: Object;
    jtbrk_N75465: BOOLEAN;
    jtcont_N75465: BOOLEAN;
  PROCEDURE jtry_N75465();
  BEGIN
            DownloadItemsEntity__super_insert_1__hO(this.jself, l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, DownloadItemsEntity__uget_INSERT(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75465;
BEGIN
        jtbrk_N75465 := FALSE; jtcont_N75465 := FALSE; jres_N75465 := NIL;
        jtry_N75465(); jres_N75465 := jr_takeExc();
        IF jres_N75465 # NIL THEN
            jexc_N75465 := jr_excObj(jres_N75465);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75465) THEN
                l_e := jexc_N75465;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, DownloadItemsEntity__uget_INSERT(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75465);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: DownloadItemsEntityDesc) m_delete_1__pT_rV*(l_value: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N75822: Object;
    jexc_N75822: Object;
    jtbrk_N75822: BOOLEAN;
    jtcont_N75822: BOOLEAN;
  PROCEDURE jtry_N75822();
  BEGIN
            DownloadItemsEntity__super_deleteWhere_2__hTT(this.jself, DownloadItemData__sget_ID(), l_value);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75822;
BEGIN
        jtbrk_N75822 := FALSE; jtcont_N75822 := FALSE; jres_N75822 := NIL;
        jtry_N75822(); jres_N75822 := jr_takeExc();
        IF jres_N75822 # NIL THEN
            jexc_N75822 := jr_excObj(jres_N75822);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75822) THEN
                l_e := jexc_N75822;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75822);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_delete_1__pT_rV;
PROCEDURE (VAR this: DownloadItemsEntityDesc) m_update_1__pO_rV*(l_updatedValues: Object), EXTENSIBLE;
BEGIN
        DownloadItemsEntity__super_updateWhere_3__hTTO(this.jself, DownloadItemData__sget_ID(), jcast_String(jm_get_1__hT__cHashMap(l_updatedValues, DownloadItemData__sget_ID())), l_updatedValues);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: DownloadItemsEntityDesc) m_getForItem_1__pT_rO*(l_id: Object): Object, EXTENSIBLE;
  VAR
    l_returnVector: Object;
    l_keysAndValues: Object;
    l_vector: Object;
    l_size: INTEGER;
    l_hashMap: Object;
    l_index: INTEGER;
BEGIN
        l_returnVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keysAndValues := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_keysAndValues, jgetf_ID__cBasicItemData(DownloadItemsEntity__uget_basicItemData(this.jself)), l_id);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_vector := DownloadItemsEntity__super_getRows_1__hO(this.jself, l_keysAndValues);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_hashMap := jcast_HashMap(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_returnVector, DownloadableItem__new_1__hO(l_hashMap));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Found: "), jr_strI(l_size)), this.jself, jr_str("getForItem"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_returnVector;
    RETURN NIL;
END m_getForItem_1__pT_rO;
PROCEDURE (VAR this: DownloadItemsEntityDesc) m_getForItem_2__pTT_rO*(l_id: Object; l_downloadItemId: Object): Object, EXTENSIBLE;
  VAR
    l_returnVector: Object;
    l_keysAndValues: Object;
    l_vector: Object;
    l_size: INTEGER;
    l_hashMap: Object;
    l_index: INTEGER;
BEGIN
        l_returnVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keysAndValues := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_keysAndValues, jgetf_ID__cBasicItemData(DownloadItemsEntity__uget_basicItemData(this.jself)), l_id);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_keysAndValues, DownloadItemData__sget_ID(), l_downloadItemId);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_vector := DownloadItemsEntity__super_getRows_1__hO(this.jself, l_keysAndValues);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_hashMap := jcast_HashMap(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_returnVector, DownloadableItem__new_1__hO(l_hashMap));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Found: "), jr_strI(l_size)), this.jself, jr_str("getForItem"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_returnVector;
    RETURN NIL;
END m_getForItem_2__pTT_rO;
PROCEDURE (VAR this: DownloadItemsEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings)), DownloadItemsEntity__uget_tableName(this.jself)), jgetf_START__cSqlStrings(this.f_sqlStrings)), DownloadItemData__sget_ID()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_ID__cBasicItemData(DownloadItemsEntity__uget_basicItemData(this.jself))), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), DownloadItemData__sget_SPECIAL_NAME()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), DownloadItemData__sget_VERSION()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), DownloadItemData__sget_CHANGES()), jgetf_BLOB_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), DownloadItemData__sget_SYSTEM()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), DownloadItemData__sget_PLATFORM()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), DownloadItemData__sget_LICENSE_FILE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, DownloadItemData__sget_FILE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), DownloadItemData__sget_SIZE()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), DownloadItemData__sget_VALID_TIME()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), DownloadItemData__sget_RETRIES()), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings)), DownloadItemData__sget_ID()), jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: DownloadItemsEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN DownloadItemsEntity__super_createTable_1__hO(this.jself, DownloadItemsEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: DownloadItemsEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN DownloadItemsEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;

