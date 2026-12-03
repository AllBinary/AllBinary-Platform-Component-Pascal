(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.properties.root.store*)

(*jclass RootStoreCategoryPropertiesFactory extends Object implements CategoryPropertiesFactoryInterface*)
TYPE
  RootStoreCategoryPropertiesFactory* = POINTER TO RootStoreCategoryPropertiesFactoryDesc;
  RootStoreCategoryPropertiesFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_categoryPropertiesInterface*: Object;
  END;
VAR
  RootStoreCategoryPropertiesFactory__sinit: BOOLEAN;
PROCEDURE RootStoreCategoryPropertiesFactory__clinit*();
BEGIN
    IF RootStoreCategoryPropertiesFactory__sinit THEN RETURN END;
    RootStoreCategoryPropertiesFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RootStoreCategoryPropertiesFactory__clinit;
PROCEDURE RootStoreCategoryPropertiesFactory__initFields*(this: RootStoreCategoryPropertiesFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RootStoreCategoryPropertiesFactory__initFields;
PROCEDURE RootStoreCategoryPropertiesFactory__init_1__pO*(this: RootStoreCategoryPropertiesFactory; l_transformInfoInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RootStoreCategoryPropertiesFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(RootStoreCategoryProperties__new_1__hO(l_transformInfoInterface));
        IF jr_exc # NIL THEN RETURN END;
END RootStoreCategoryPropertiesFactory__init_1__pO;
PROCEDURE RootStoreCategoryPropertiesFactory__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: RootStoreCategoryPropertiesFactory;
BEGIN
    RootStoreCategoryPropertiesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RootStoreCategoryPropertiesFactory__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RootStoreCategoryPropertiesFactory__new_1__pO;
PROCEDURE RootStoreCategoryPropertiesFactory__init_2__pOO*(this: RootStoreCategoryPropertiesFactory; l_transformInfoInterface: Object; l_abPath: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RootStoreCategoryPropertiesFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(RootStoreCategoryProperties__new_2__hOO(l_transformInfoInterface, l_abPath));
        IF jr_exc # NIL THEN RETURN END;
END RootStoreCategoryPropertiesFactory__init_2__pOO;
PROCEDURE RootStoreCategoryPropertiesFactory__new_2__pOO*(l_transformInfoInterface: Object; l_abPath: Object): Object;
  VAR this: RootStoreCategoryPropertiesFactory;
BEGIN
    RootStoreCategoryPropertiesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RootStoreCategoryPropertiesFactory__init_2__pOO(this, l_transformInfoInterface, l_abPath);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RootStoreCategoryPropertiesFactory__new_2__pOO;
PROCEDURE RootStoreCategoryPropertiesFactory__init_b_2__pOO*(this: RootStoreCategoryPropertiesFactory; l_transformInfoInterface: Object; l_node: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RootStoreCategoryPropertiesFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(RootStoreCategoryProperties__new_2__hOO(l_transformInfoInterface, l_node));
        IF jr_exc # NIL THEN RETURN END;
END RootStoreCategoryPropertiesFactory__init_b_2__pOO;
PROCEDURE RootStoreCategoryPropertiesFactory__new_b_2__pOO*(l_transformInfoInterface: Object; l_node: Object): Object;
  VAR this: RootStoreCategoryPropertiesFactory;
BEGIN
    RootStoreCategoryPropertiesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RootStoreCategoryPropertiesFactory__init_b_2__pOO(this, l_transformInfoInterface, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RootStoreCategoryPropertiesFactory__new_b_2__pOO;
PROCEDURE RootStoreCategoryPropertiesFactory__init_c_2__pOO*(this: RootStoreCategoryPropertiesFactory; l_transformInfoInterface: Object; l_categoryPropertiesHashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RootStoreCategoryPropertiesFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(RootStoreCategoryProperties__new_2__hOO(l_transformInfoInterface, l_categoryPropertiesHashMap));
        IF jr_exc # NIL THEN RETURN END;
END RootStoreCategoryPropertiesFactory__init_c_2__pOO;
PROCEDURE RootStoreCategoryPropertiesFactory__new_c_2__pOO*(l_transformInfoInterface: Object; l_categoryPropertiesHashMap: Object): Object;
  VAR this: RootStoreCategoryPropertiesFactory;
BEGIN
    RootStoreCategoryPropertiesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RootStoreCategoryPropertiesFactory__init_c_2__pOO(this, l_transformInfoInterface, l_categoryPropertiesHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RootStoreCategoryPropertiesFactory__new_c_2__pOO;
PROCEDURE (VAR this: RootStoreCategoryPropertiesFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N72315: Object;
    jexc_N72315: Object;
    jtbrk_N72315: BOOLEAN;
    jtcont_N72315: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72315();
  BEGIN
            jretv := jcast_CategoryPropertiesInterface(this.f_categoryPropertiesInterface); jret := TRUE; RETURN;
  END jtry_N72315;
BEGIN
        jtbrk_N72315 := FALSE; jtcont_N72315 := FALSE; jres_N72315 := NIL;
        jtry_N72315(); jres_N72315 := jr_takeExc();
        IF jres_N72315 # NIL THEN
            jexc_N72315 := jr_excObj(jres_N72315);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72315) THEN
                l_e := jexc_N72315;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72315);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_0__p_rO;

