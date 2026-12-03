(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.properties.root.store.theme*)

(*jclass RootStoreThemeCategoryPropertiesFactory extends Object implements CategoryPropertiesFactoryInterface*)
TYPE
  RootStoreThemeCategoryPropertiesFactory* = POINTER TO RootStoreThemeCategoryPropertiesFactoryDesc;
  RootStoreThemeCategoryPropertiesFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_categoryPropertiesInterface*: Object;
  END;
VAR
  RootStoreThemeCategoryPropertiesFactory__sinit: BOOLEAN;
PROCEDURE RootStoreThemeCategoryPropertiesFactory__clinit*();
BEGIN
    IF RootStoreThemeCategoryPropertiesFactory__sinit THEN RETURN END;
    RootStoreThemeCategoryPropertiesFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RootStoreThemeCategoryPropertiesFactory__clinit;
PROCEDURE RootStoreThemeCategoryPropertiesFactory__initFields*(this: RootStoreThemeCategoryPropertiesFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RootStoreThemeCategoryPropertiesFactory__initFields;
PROCEDURE RootStoreThemeCategoryPropertiesFactory__init_1__pO*(this: RootStoreThemeCategoryPropertiesFactory; l_transformInfoInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RootStoreThemeCategoryPropertiesFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(RootStoreThemeCategoryProperties__new_1__hO(l_transformInfoInterface));
        IF jr_exc # NIL THEN RETURN END;
END RootStoreThemeCategoryPropertiesFactory__init_1__pO;
PROCEDURE RootStoreThemeCategoryPropertiesFactory__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: RootStoreThemeCategoryPropertiesFactory;
BEGIN
    RootStoreThemeCategoryPropertiesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RootStoreThemeCategoryPropertiesFactory__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RootStoreThemeCategoryPropertiesFactory__new_1__pO;
PROCEDURE RootStoreThemeCategoryPropertiesFactory__init_2__pOO*(this: RootStoreThemeCategoryPropertiesFactory; l_transformInfoInterface: Object; l_abPath: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RootStoreThemeCategoryPropertiesFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(RootStoreThemeCategoryProperties__new_2__hOO(l_transformInfoInterface, l_abPath));
        IF jr_exc # NIL THEN RETURN END;
END RootStoreThemeCategoryPropertiesFactory__init_2__pOO;
PROCEDURE RootStoreThemeCategoryPropertiesFactory__new_2__pOO*(l_transformInfoInterface: Object; l_abPath: Object): Object;
  VAR this: RootStoreThemeCategoryPropertiesFactory;
BEGIN
    RootStoreThemeCategoryPropertiesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RootStoreThemeCategoryPropertiesFactory__init_2__pOO(this, l_transformInfoInterface, l_abPath);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RootStoreThemeCategoryPropertiesFactory__new_2__pOO;
PROCEDURE RootStoreThemeCategoryPropertiesFactory__init_b_2__pOO*(this: RootStoreThemeCategoryPropertiesFactory; l_transformInfoInterface: Object; l_node: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RootStoreThemeCategoryPropertiesFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(RootStoreThemeCategoryProperties__new_2__hOO(l_transformInfoInterface, l_node));
        IF jr_exc # NIL THEN RETURN END;
END RootStoreThemeCategoryPropertiesFactory__init_b_2__pOO;
PROCEDURE RootStoreThemeCategoryPropertiesFactory__new_b_2__pOO*(l_transformInfoInterface: Object; l_node: Object): Object;
  VAR this: RootStoreThemeCategoryPropertiesFactory;
BEGIN
    RootStoreThemeCategoryPropertiesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RootStoreThemeCategoryPropertiesFactory__init_b_2__pOO(this, l_transformInfoInterface, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RootStoreThemeCategoryPropertiesFactory__new_b_2__pOO;
PROCEDURE RootStoreThemeCategoryPropertiesFactory__init_c_2__pOO*(this: RootStoreThemeCategoryPropertiesFactory; l_transformInfoInterface: Object; l_categoryPropertiesHashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RootStoreThemeCategoryPropertiesFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(RootStoreThemeCategoryProperties__new_2__hOO(l_transformInfoInterface, l_categoryPropertiesHashMap));
        IF jr_exc # NIL THEN RETURN END;
END RootStoreThemeCategoryPropertiesFactory__init_c_2__pOO;
PROCEDURE RootStoreThemeCategoryPropertiesFactory__new_c_2__pOO*(l_transformInfoInterface: Object; l_categoryPropertiesHashMap: Object): Object;
  VAR this: RootStoreThemeCategoryPropertiesFactory;
BEGIN
    RootStoreThemeCategoryPropertiesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RootStoreThemeCategoryPropertiesFactory__init_c_2__pOO(this, l_transformInfoInterface, l_categoryPropertiesHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RootStoreThemeCategoryPropertiesFactory__new_c_2__pOO;
PROCEDURE (VAR this: RootStoreThemeCategoryPropertiesFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N72346: Object;
    jexc_N72346: Object;
    jtbrk_N72346: BOOLEAN;
    jtcont_N72346: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72346();
  BEGIN
            jretv := jcast_CategoryPropertiesInterface(this.f_categoryPropertiesInterface); jret := TRUE; RETURN;
  END jtry_N72346;
BEGIN
        jtbrk_N72346 := FALSE; jtcont_N72346 := FALSE; jres_N72346 := NIL;
        jtry_N72346(); jres_N72346 := jr_takeExc();
        IF jres_N72346 # NIL THEN
            jexc_N72346 := jr_excObj(jres_N72346);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72346) THEN
                l_e := jexc_N72346;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72346);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_0__p_rO;

