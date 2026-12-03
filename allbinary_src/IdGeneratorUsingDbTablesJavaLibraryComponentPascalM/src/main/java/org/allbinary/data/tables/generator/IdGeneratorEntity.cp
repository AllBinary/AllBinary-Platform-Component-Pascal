(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.generator*)

(*jclass IdGeneratorEntity extends AbSqlBean implements IdGeneratorEntityInterface*)
TYPE
  IdGeneratorEntity* = POINTER TO IdGeneratorEntityDesc;
  IdGeneratorEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_tableName*: Object;
    f_tableData*: Object;
    f_NAME*: Object;
    f_VALUE*: Object;
  END;
VAR
  IdGeneratorEntity__sinit: BOOLEAN;
PROCEDURE IdGeneratorEntity__clinit*();
BEGIN
    IF IdGeneratorEntity__sinit THEN RETURN END;
    IdGeneratorEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END IdGeneratorEntity__clinit;
PROCEDURE IdGeneratorEntity__initFields*(this: IdGeneratorEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("idgenerator");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NAME := jr_str("NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VALUE := jr_str("VALUE");
    IF jr_exc # NIL THEN RETURN END;
END IdGeneratorEntity__initFields;
PROCEDURE IdGeneratorEntity__init_0__p*(this: IdGeneratorEntity);
BEGIN
        AbSqlBean__init_1__hO(this, UserDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IdGeneratorEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_tableData := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings)), IdGeneratorEntity__uget_tableName(this)), jgetf_START__cSqlStrings(this.f_sqlStrings)), IdGeneratorEntity__uget_NAME(this)), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), IdGeneratorEntity__uget_VALUE(this)), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings)), IdGeneratorEntity__uget_NAME(this)), jgetf_END__cSqlStrings(this.f_sqlStrings)));
        IF jr_exc # NIL THEN RETURN END;
        IdGeneratorEntity__super_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END IdGeneratorEntity__init_0__p;
PROCEDURE IdGeneratorEntity__new_0__p*(): Object;
  VAR this: IdGeneratorEntity;
BEGIN
    IdGeneratorEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    IdGeneratorEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END IdGeneratorEntity__new_0__p;
PROCEDURE (VAR this: IdGeneratorEntityDesc) m_get_1__pT_rO*(l_name: Object): Object, EXTENSIBLE;
  VAR
    l_keysAndValues: Object;
    l_hashMap: Object;
    l_value: Object;
BEGIN
        l_keysAndValues := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_keysAndValues, this.f_NAME, l_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := IdGeneratorEntity__super_getRow_1__hO(this.jself, l_keysAndValues);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_compareTo_1__hT__cString((jcast_String(jm_get_1__hT__cHashMap(l_hashMap, this.f_NAME))), l_name) # 0) THEN
            jr_throw(Exception__new_1__hT(jr_str("results do not match")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_value := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, this.f_VALUE));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Long__s_parseLong_1__hT(l_value);
    RETURN NIL;
END m_get_1__pT_rO;
PROCEDURE (VAR this: IdGeneratorEntityDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N74795: Object;
    jexc_N74795: Object;
    jtbrk_N74795: BOOLEAN;
    jtcont_N74795: BOOLEAN;
  PROCEDURE jtry_N74795();
  BEGIN
            IdGeneratorEntity__super_insert_1__hO(this.jself, l_values);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, IdGeneratorEntity__uget_INSERT(this.jself));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74795;
BEGIN
        jtbrk_N74795 := FALSE; jtcont_N74795 := FALSE; jres_N74795 := NIL;
        jtry_N74795(); jres_N74795 := jr_takeExc();
        IF jres_N74795 # NIL THEN
            jexc_N74795 := jr_excObj(jres_N74795);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74795) THEN
                l_e := jexc_N74795;
            jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, IdGeneratorEntity__uget_INSERT(this.jself), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N74795);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: IdGeneratorEntityDesc) m_delete_1__pT_rV*(l_value: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N75032: Object;
    jexc_N75032: Object;
    jtbrk_N75032: BOOLEAN;
    jtcont_N75032: BOOLEAN;
  PROCEDURE jtry_N75032();
  BEGIN
            IdGeneratorEntity__super_deleteWhere_2__hTT(this.jself, this.f_NAME, l_value);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75032;
BEGIN
        jtbrk_N75032 := FALSE; jtcont_N75032 := FALSE; jres_N75032 := NIL;
        jtry_N75032(); jres_N75032 := jr_takeExc();
        IF jres_N75032 # NIL THEN
            jexc_N75032 := jr_excObj(jres_N75032);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75032) THEN
                l_e := jexc_N75032;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75032);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_delete_1__pT_rV;
PROCEDURE (VAR this: IdGeneratorEntityDesc) m_update_2__pTO_rV*(l_name: Object; l_value: Object), EXTENSIBLE;
  VAR
    l_map: Object;
BEGIN
        l_map := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTT__cHashMap(l_map, this.f_NAME, l_name);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTT__cHashMap(l_map, this.f_VALUE, jm_toString_0__h__cLong(l_value));
        IF jr_exc # NIL THEN RETURN END;
        IdGeneratorEntity__u_update_1__hO(this.jself, l_map);
        IF jr_exc # NIL THEN RETURN END;
END m_update_2__pTO_rV;
PROCEDURE (VAR this: IdGeneratorEntityDesc) m_update_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
BEGIN
        IdGeneratorEntity__super_updateWhere_3__hTTO(this.jself, this.f_NAME, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, this.f_NAME)), l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: IdGeneratorEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_returnStr: Object;
BEGIN
        l_returnStr := IdGeneratorEntity__super_createTable_1__hT(this.jself, IdGeneratorEntity__uget_tableData(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_returnStr;
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: IdGeneratorEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN IdGeneratorEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;
PROCEDURE (VAR this: IdGeneratorEntityDesc) m_deleteWhere_2__pTT_rV*(l_key: Object; l_value: Object), EXTENSIBLE;
BEGIN
        IdGeneratorEntity__super_deleteWhere_2__hTT(this.jself, l_key, l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_deleteWhere_2__pTT_rV;

