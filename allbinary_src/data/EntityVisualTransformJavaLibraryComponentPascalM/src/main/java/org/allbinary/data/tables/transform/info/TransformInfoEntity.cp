(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.transform.info*)

(*jclass TransformInfoEntity extends AbSqlBean implements TransformInfoEntityInterface*)
TYPE
  TransformInfoEntity* = POINTER TO TransformInfoEntityDesc;
  TransformInfoEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_tableName*: Object;
    f_abeClientInformation*: Object;
    f_transformInfoFactoryInterface*: Object;
    f_transformInfoObjectConfigAndManipulatorFactoryInterface*: Object;
    f_transformInfoObjectConfigGeneratorFactoryInterface*: Object;
  END;
VAR
  TransformInfoEntity__sinit: BOOLEAN;
PROCEDURE TransformInfoEntity__clinit*();
BEGIN
    IF TransformInfoEntity__sinit THEN RETURN END;
    TransformInfoEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoEntity__clinit;
PROCEDURE TransformInfoEntity__initFields*(this: TransformInfoEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("transforminfo");
    IF jr_exc # NIL THEN RETURN END;
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoEntity__initFields;
PROCEDURE TransformInfoEntity__init_3__pOOO*(this: TransformInfoEntity; l_transformInfoObjectConfigGeneratorFactoryInterface: Object; l_transformInfoObjectConfigAndManipulatorFactoryInterface: Object; l_transformInfoFactoryInterface: Object);
BEGIN
        AbSqlBean__init_1__hO(this, UserDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoObjectConfigGeneratorFactoryInterface := l_transformInfoObjectConfigGeneratorFactoryInterface;
        this.f_transformInfoObjectConfigAndManipulatorFactoryInterface := l_transformInfoObjectConfigAndManipulatorFactoryInterface;
        this.f_transformInfoFactoryInterface := l_transformInfoFactoryInterface;
END TransformInfoEntity__init_3__pOOO;
PROCEDURE TransformInfoEntity__new_3__pOOO*(l_transformInfoObjectConfigGeneratorFactoryInterface: Object; l_transformInfoObjectConfigAndManipulatorFactoryInterface: Object; l_transformInfoFactoryInterface: Object): Object;
  VAR this: TransformInfoEntity;
BEGIN
    TransformInfoEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoEntity__init_3__pOOO(this, l_transformInfoObjectConfigGeneratorFactoryInterface, l_transformInfoObjectConfigAndManipulatorFactoryInterface, l_transformInfoFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoEntity__new_3__pOOO;
PROCEDURE (VAR this: TransformInfoEntityDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N76897: Object;
    jexc_N76897: Object;
    jtbrk_N76897: BOOLEAN;
    jtcont_N76897: BOOLEAN;
  PROCEDURE jtry_N76897();
  BEGIN
            TransformInfoEntity__super_insert_1__hO(this.jself, l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, TransformInfoEntity__uget_INSERT(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76897;
BEGIN
        jtbrk_N76897 := FALSE; jtcont_N76897 := FALSE; jres_N76897 := NIL;
        jtry_N76897(); jres_N76897 := jr_takeExc();
        IF jres_N76897 # NIL THEN
            jexc_N76897 := jr_excObj(jres_N76897);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76897) THEN
                l_e := jexc_N76897;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, TransformInfoEntity__uget_INSERT(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76897);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: TransformInfoEntityDesc) m_delete_1__pT_rV*(l_value: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N77254: Object;
    jexc_N77254: Object;
    jtbrk_N77254: BOOLEAN;
    jtcont_N77254: BOOLEAN;
  PROCEDURE jtry_N77254();
  BEGIN
            TransformInfoEntity__super_deleteWhere_2__hTT(this.jself, jgetf_NAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), l_value);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77254;
BEGIN
        jtbrk_N77254 := FALSE; jtcont_N77254 := FALSE; jres_N77254 := NIL;
        jtry_N77254(); jres_N77254 := jr_takeExc();
        IF jres_N77254 # NIL THEN
            jexc_N77254 := jr_excObj(jres_N77254);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77254) THEN
                l_e := jexc_N77254;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N77254);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_delete_1__pT_rV;
PROCEDURE (VAR this: TransformInfoEntityDesc) m_get_3__pTOO_rO*(l_name: Object; l_propertiesHashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_transformInfoData: Object;
    l_keysAndValues: Object;
    l_hashMap: Object;
    l_anyType: Object;
    l_string: Object;
    l_objectData: Object;
BEGIN
        l_transformInfoData := TransformInfoData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keysAndValues := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_keysAndValues, jgetf_NAME__cTransformInfoData(l_transformInfoData), l_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := TransformInfoEntity__super_getRow_1__hO(this.jself, l_keysAndValues);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_hashMap # NIL) THEN
            l_anyType := jm_get_1__hT__cHashMap(l_hashMap, jgetf_OBJECTCONFIG__cTransformInfoData(l_transformInfoData));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_anyType # NIL) THEN
                l_string := jcast_String(l_anyType);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_2__hTO__cHashMap(l_hashMap, jgetf_OBJECTCONFIG__cTransformInfoData(l_transformInfoData), String__new_1__hAB(Encoder__s_decode_1__hT(l_string)));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_objectData := jm_get_1__hT__cHashMap(l_hashMap, jgetf_DATA__cTransformInfoData(l_transformInfoData));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_objectData # NIL) THEN
                l_string := jcast_String(l_objectData);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_2__hTO__cHashMap(l_hashMap, jgetf_DATA__cTransformInfoData(l_transformInfoData), String__new_1__hAB(Encoder__s_decode_1__hT(l_string)));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getInstance_3__hOOO__cTransformInfoFactoryInterface(this.f_transformInfoFactoryInterface, l_hashMap, l_propertiesHashMap, l_pageContext);
        ELSE
            RETURN NIL;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_get_3__pTOO_rO;
PROCEDURE (VAR this: TransformInfoEntityDesc) m_getObjectConfigs_1__pT_rO*(l_storeName: Object): Object, EXTENSIBLE;
  VAR
    l_objectConfigVector: Object;
    l_objectConfigColumnVector: Object;
    l_size: INTEGER;
    l_objectConfigString: Object;
    l_i: INTEGER;
BEGIN
        l_objectConfigVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_objectConfigColumnVector := TransformInfoEntity__u_getColumnWhere_3__hTTT(this.jself, jgetf_OBJECTCONFIG__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), l_storeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_objectConfigColumnVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_objectConfigString := jcast_String(jm_get_1__hI__cBasicArrayList(l_objectConfigColumnVector, l_i));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_objectConfigString := String__new_1__hAB(Encoder__s_decode_1__hT(l_objectConfigString));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_objectConfigVector, jm_getInstance_3__hOOO__cTransformInfoObjectConfigAndManipulatorFactoryBase(this.f_transformInfoObjectConfigAndManipulatorFactoryInterface, this.f_abeClientInformation, jcast_TransformInfoInterface(this.jself), DomDocumentHelper__s_create_1__hT(l_objectConfigString)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_objectConfigVector;
    RETURN NIL;
END m_getObjectConfigs_1__pT_rO;
PROCEDURE (VAR this: TransformInfoEntityDesc) m_getNames_1__pT_rO*(l_storeName: Object): Object, EXTENSIBLE;
  VAR
    l_viewNameVector: Object;
    l_columnVector: Object;
    l_size: INTEGER;
    l_viewNameString: Object;
    l_i: INTEGER;
BEGIN
        l_viewNameVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_columnVector := TransformInfoEntity__u_getColumnWhere_3__hTTT(this.jself, jgetf_NAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), l_storeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_columnVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_viewNameString := jcast_String(jm_get_1__hI__cBasicArrayList(l_columnVector, l_i));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cBasicArrayList(l_viewNameVector, l_viewNameString);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_viewNameVector;
    RETURN NIL;
END m_getNames_1__pT_rO;
PROCEDURE (VAR this: TransformInfoEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_transformInfoData: Object;
    l_stringBuffer: Object;
BEGIN
        l_transformInfoData := TransformInfoData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_tableName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_START__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NAME__cTransformInfoData(l_transformInfoData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_OBJECTFILENAME__cTransformInfoData(l_transformInfoData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_OBJECT__cTransformInfoData(l_transformInfoData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BLOB_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_OBJECTCONFIGFILENAME__cTransformInfoData(l_transformInfoData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_OBJECTCONFIG__cTransformInfoData(l_transformInfoData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BLOB_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_TEMPLATEFILENAME__cTransformInfoData(l_transformInfoData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_TEMPLATE__cTransformInfoData(l_transformInfoData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BLOB_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_DATAFILENAME__cTransformInfoData(l_transformInfoData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_DATA__cTransformInfoData(l_transformInfoData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BLOB_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NAME__cTransformInfoData(l_transformInfoData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: TransformInfoEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN TransformInfoEntity__super_createTable_1__hO(this.jself, TransformInfoEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: TransformInfoEntityDesc) m_update_1__pO_rV*(l_updatedValues: Object), EXTENSIBLE;
BEGIN
        TransformInfoEntity__super_updateWhere_3__hTTO(this.jself, jgetf_NAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()), jcast_String(jm_get_1__hT__cHashMap(l_updatedValues, jgetf_NAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h()))), l_updatedValues);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: TransformInfoEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN TransformInfoEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;

