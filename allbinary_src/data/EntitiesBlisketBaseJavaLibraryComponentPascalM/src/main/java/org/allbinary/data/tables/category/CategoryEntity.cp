(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.category*)

(*jclass CategoryEntity extends AbSqlBean implements CategoryEntityInterface*)
TYPE
  CategoryEntity* = POINTER TO CategoryEntityDesc;
  CategoryEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_tableName*: Object;
  END;
VAR
  CategoryEntity__sinit: BOOLEAN;
PROCEDURE CategoryEntity__clinit*();
BEGIN
    IF CategoryEntity__sinit THEN RETURN END;
    CategoryEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CategoryEntity__clinit;
PROCEDURE CategoryEntity__initFields*(this: CategoryEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("categories");
    IF jr_exc # NIL THEN RETURN END;
END CategoryEntity__initFields;
PROCEDURE CategoryEntity__init_1__pO*(this: CategoryEntity; l_categoryFactoryInterface: Object);
BEGIN
        AbSqlBean__init_1__hO(this, InventoryDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        CategoryEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        CategoryEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END CategoryEntity__init_1__pO;
PROCEDURE CategoryEntity__new_1__pO*(l_categoryFactoryInterface: Object): Object;
  VAR this: CategoryEntity;
BEGIN
    CategoryEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryEntity__init_1__pO(this, l_categoryFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryEntity__new_1__pO;
PROCEDURE CategoryEntity__init_0__p*(this: CategoryEntity);
BEGIN
        AbSqlBean__init_1__hO(this, InventoryDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        CategoryEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        CategoryEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END CategoryEntity__init_0__p;
PROCEDURE CategoryEntity__new_0__p*(): Object;
  VAR this: CategoryEntity;
BEGIN
    CategoryEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryEntity__new_0__p;
PROCEDURE (VAR this: CategoryEntityDesc) m_insert_1__pO_rV*(l_category: Object), EXTENSIBLE;
  VAR
    l_categoryVector: Object;
    l_values: Object;
    l_e: Object;
    jres_N75973: Object;
    jexc_N75973: Object;
    jtbrk_N75973: BOOLEAN;
    jtcont_N75973: BOOLEAN;
  PROCEDURE jtry_N75973();
  BEGIN
            l_categoryVector := jm_toVector_0__h__cCategory(l_category);
            IF jr_exc # NIL THEN RETURN END;
            l_values := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_values, jm_get_1__hI__cBasicArrayList(l_categoryVector, 0));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_values, jm_get_1__hI__cBasicArrayList(l_categoryVector, 1));
            IF jr_exc # NIL THEN RETURN END;
            CategoryEntity__super_insert_1__hO(this.jself, l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, CategoryEntity__uget_INSERT(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75973;
BEGIN
        jtbrk_N75973 := FALSE; jtcont_N75973 := FALSE; jres_N75973 := NIL;
        jtry_N75973(); jres_N75973 := jr_takeExc();
        IF jres_N75973 # NIL THEN
            jexc_N75973 := jr_excObj(jres_N75973);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75973) THEN
                l_e := jexc_N75973;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, CategoryEntity__uget_INSERT(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75973);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: CategoryEntityDesc) m_delete_1__pT_rV*(l_value: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N76508: Object;
    jexc_N76508: Object;
    jtbrk_N76508: BOOLEAN;
    jtcont_N76508: BOOLEAN;
  PROCEDURE jtry_N76508();
  BEGIN
            CategoryEntity__super_deleteWhere_2__hTT(this.jself, jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h()), l_value);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76508;
BEGIN
        jtbrk_N76508 := FALSE; jtcont_N76508 := FALSE; jres_N76508 := NIL;
        jtry_N76508(); jres_N76508 := jr_takeExc();
        IF jres_N76508 # NIL THEN
            jexc_N76508 := jr_excObj(jres_N76508);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76508) THEN
                l_e := jexc_N76508;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76508);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_delete_1__pT_rV;
PROCEDURE (VAR this: CategoryEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_tableName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_START__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_LEVEL__cCategoryData(CategoryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: CategoryEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN CategoryEntity__super_createTable_1__hO(this.jself, CategoryEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: CategoryEntityDesc) m_update_1__pO_rV*(l_updatedValues: Object), EXTENSIBLE;
BEGIN
        CategoryEntity__super_updateWhere_3__hTTO(this.jself, jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h()), jcast_String(jm_get_1__hT__cHashMap(l_updatedValues, jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h()))), l_updatedValues);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: CategoryEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN CategoryEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;
PROCEDURE (VAR this: CategoryEntityDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
BEGIN
        CategoryEntity__super_insert_1__hO(this.jself, l_values);
        IF jr_exc # NIL THEN RETURN END;
END m_insert_1__pO_rV;

