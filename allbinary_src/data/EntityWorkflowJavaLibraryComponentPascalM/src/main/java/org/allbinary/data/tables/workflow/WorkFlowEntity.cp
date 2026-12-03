(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.workflow*)

(*jclass WorkFlowEntity extends AbSqlBean implements WorkFlowEntityInterface*)
TYPE
  WorkFlowEntity* = POINTER TO WorkFlowEntityDesc;
  WorkFlowEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_abeClientInformation*: Object;
    f_tableName*: Object;
    f_METHOD_GET*: Object;
    f_METHOD_UPDATE*: Object;
  END;
VAR
  WorkFlowEntity__sinit: BOOLEAN;
PROCEDURE WorkFlowEntity__clinit*();
BEGIN
    IF WorkFlowEntity__sinit THEN RETURN END;
    WorkFlowEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowEntity__clinit;
PROCEDURE WorkFlowEntity__initFields*(this: WorkFlowEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("workflows");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_GET := jr_str("get()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_UPDATE := jr_str("update");
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowEntity__initFields;
PROCEDURE WorkFlowEntity__init_0__p*(this: WorkFlowEntity);
BEGIN
        AbSqlBean__init_1__hO(this, UserDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        WorkFlowEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        WorkFlowEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END WorkFlowEntity__init_0__p;
PROCEDURE WorkFlowEntity__new_0__p*(): Object;
  VAR this: WorkFlowEntity;
BEGIN
    WorkFlowEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkFlowEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkFlowEntity__new_0__p;
PROCEDURE (VAR this: WorkFlowEntityDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N75924: Object;
    jexc_N75924: Object;
    jtbrk_N75924: BOOLEAN;
    jtcont_N75924: BOOLEAN;
  PROCEDURE jtry_N75924();
  BEGIN
            WorkFlowEntity__super_insert_1__hO(this.jself, l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, WorkFlowEntity__uget_INSERT(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75924;
BEGIN
        jtbrk_N75924 := FALSE; jtcont_N75924 := FALSE; jres_N75924 := NIL;
        jtry_N75924(); jres_N75924 := jr_takeExc();
        IF jres_N75924 # NIL THEN
            jexc_N75924 := jr_excObj(jres_N75924);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75924) THEN
                l_e := jexc_N75924;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, WorkFlowEntity__uget_INSERT(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75924);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: WorkFlowEntityDesc) m_delete_2__pTT_rV*(l_name: Object; l_storeName: Object), EXTENSIBLE;
  VAR
    l_keysAndValues: Object;
    l_e: Object;
    jres_N76288: Object;
    jexc_N76288: Object;
    jtbrk_N76288: BOOLEAN;
    jtcont_N76288: BOOLEAN;
  PROCEDURE jtry_N76288();
  BEGIN
            l_keysAndValues := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_keysAndValues, jgetf_NAME__cWorkFlowData(WorkFlowData__s_getInstance_0__h()), l_name);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_keysAndValues, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), l_storeName);
            IF jr_exc # NIL THEN RETURN END;
            WorkFlowEntity__super_deleteWhere_1__hO(this.jself, l_keysAndValues);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76288;
BEGIN
        jtbrk_N76288 := FALSE; jtcont_N76288 := FALSE; jres_N76288 := NIL;
        jtry_N76288(); jres_N76288 := jr_takeExc();
        IF jres_N76288 # NIL THEN
            jexc_N76288 := jr_excObj(jres_N76288);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76288) THEN
                l_e := jexc_N76288;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76288);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_delete_2__pTT_rV;
PROCEDURE (VAR this: WorkFlowEntityDesc) m_get_2__pTT_rO*(l_name: Object; l_storeName: Object): Object, EXTENSIBLE;
  VAR
    l_keysAndValues: Object;
    l_hashMap: Object;
    l_e: Object;
    jres_N76866: Object;
    jexc_N76866: Object;
    jtbrk_N76866: BOOLEAN;
    jtcont_N76866: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76866();
  BEGIN
            l_keysAndValues := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_keysAndValues, jgetf_NAME__cWorkFlowData(WorkFlowData__s_getInstance_0__h()), l_name);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_keysAndValues, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), l_storeName);
            IF jr_exc # NIL THEN RETURN END;
            l_hashMap := WorkFlowEntity__super_getRow_1__hO(this.jself, l_keysAndValues);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_WorkFlowInterface(jm_getInstance_2__hOO__cDbWorkFlowFactory(DbWorkFlowFactory__s_getInstance_0__h(), this.f_abeClientInformation, l_hashMap)); jret := TRUE; RETURN;
  END jtry_N76866;
BEGIN
        jtbrk_N76866 := FALSE; jtcont_N76866 := FALSE; jres_N76866 := NIL;
        jtry_N76866(); jres_N76866 := jr_takeExc();
        IF jres_N76866 # NIL THEN
            jexc_N76866 := jr_excObj(jres_N76866);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N76866) THEN
                l_e := jexc_N76866;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, WorkFlowEntity__uget_METHOD_GET(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N76866) THEN
                l_e := jexc_N76866;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, WorkFlowEntity__uget_METHOD_GET(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N76866);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_2__pTT_rO;
PROCEDURE (VAR this: WorkFlowEntityDesc) m_get_1__pT_rO*(l_storeName: Object): Object, EXTENSIBLE;
  VAR
    l_workFlowsVector: Object;
    l_keysAndValues: Object;
    l_hashMapVector: Object;
    l_size: INTEGER;
    l_workFlowHashMap: Object;
    l_i: INTEGER;
    l_e: Object;
    jres_N77598: Object;
    jexc_N77598: Object;
    jtbrk_N77598: BOOLEAN;
    jtcont_N77598: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77598();
  BEGIN
            l_workFlowsVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_keysAndValues := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_keysAndValues, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), l_storeName);
            IF jr_exc # NIL THEN RETURN END;
            l_hashMapVector := WorkFlowEntity__super_getRows_1__hO(this.jself, l_keysAndValues);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_hashMapVector);
            IF jr_exc # NIL THEN RETURN END;
            l_i := 0;
            WHILE (l_i < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_workFlowHashMap := jcast_HashMap(jm_get_1__hI__cBasicArrayList(l_hashMapVector, l_i));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_workFlowHashMap # NIL) THEN
                    jm_add_1__hO__cBasicArrayList(l_workFlowsVector, jm_getInstance_2__hOO__cDbWorkFlowFactory(DbWorkFlowFactory__s_getInstance_0__h(), WorkFlowEntity__uget_abeClientInformation(this.jself), l_workFlowHashMap));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_workFlowsVector; jret := TRUE; RETURN;
  END jtry_N77598;
BEGIN
        jtbrk_N77598 := FALSE; jtcont_N77598 := FALSE; jres_N77598 := NIL;
        jtry_N77598(); jres_N77598 := jr_takeExc();
        IF jres_N77598 # NIL THEN
            jexc_N77598 := jr_excObj(jres_N77598);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77598) THEN
                l_e := jexc_N77598;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, this.f_METHOD_GET, l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N77598);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_1__pT_rO;
PROCEDURE (VAR this: WorkFlowEntityDesc) m_update_1__pO_rV*(l_updatedValues: Object), EXTENSIBLE;
  VAR
    l_wherekeysAndValues: Object;
    l_e: Object;
    jres_N78304: Object;
    jexc_N78304: Object;
    jtbrk_N78304: BOOLEAN;
    jtcont_N78304: BOOLEAN;
  PROCEDURE jtry_N78304();
  BEGIN
            l_wherekeysAndValues := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_wherekeysAndValues, jgetf_NAME__cWorkFlowData(WorkFlowData__s_getInstance_0__h()), jcast_String(jm_get_1__hT__cHashMap(l_updatedValues, jgetf_NAME__cWorkFlowData(WorkFlowData__s_getInstance_0__h()))));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_wherekeysAndValues, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), jcast_String(jm_get_1__hT__cHashMap(l_updatedValues, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()))));
            IF jr_exc # NIL THEN RETURN END;
            WorkFlowEntity__super_updateWhere_2__hOO(this.jself, l_wherekeysAndValues, l_updatedValues);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78304;
BEGIN
        jtbrk_N78304 := FALSE; jtcont_N78304 := FALSE; jres_N78304 := NIL;
        jtry_N78304(); jres_N78304 := jr_takeExc();
        IF jres_N78304 # NIL THEN
            jexc_N78304 := jr_excObj(jres_N78304);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78304) THEN
                l_e := jexc_N78304;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, WorkFlowEntity__uget_METHOD_UPDATE(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78304);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: WorkFlowEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_workFlowData: Object;
    l_stringBuffer: Object;
BEGIN
        l_workFlowData := WorkFlowData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings)), WorkFlowEntity__uget_tableName(this.jself)), jgetf_START__cSqlStrings(this.f_sqlStrings)), jgetf_NAME__cWorkFlowData(l_workFlowData)), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), DynamicObjectData__sget_NAME()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_DATA__cWorkFlowData(l_workFlowData)), jgetf_BLOB_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings)), jgetf_NAME__cWorkFlowData(l_workFlowData)), jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: WorkFlowEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN WorkFlowEntity__super_createTable_1__hO(this.jself, WorkFlowEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: WorkFlowEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN WorkFlowEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;

