(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.properties*)

(*jclass CategoryPropertiesFactory extends Object implements CategoryPropertiesFactoryInterface*)
TYPE
  CategoryPropertiesFactory* = POINTER TO CategoryPropertiesFactoryDesc;
  CategoryPropertiesFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_categoryPropertiesInterface*: Object;
  END;
VAR
  CategoryPropertiesFactory__sinit: BOOLEAN;
PROCEDURE CategoryPropertiesFactory__clinit*();
BEGIN
    IF CategoryPropertiesFactory__sinit THEN RETURN END;
    CategoryPropertiesFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CategoryPropertiesFactory__clinit;
PROCEDURE CategoryPropertiesFactory__initFields*(this: CategoryPropertiesFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CategoryPropertiesFactory__initFields;
PROCEDURE CategoryPropertiesFactory__init_1__pT*(this: CategoryPropertiesFactory; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryPropertiesFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(CategoryProperties__new_1__hT(l_name));
        IF jr_exc # NIL THEN RETURN END;
END CategoryPropertiesFactory__init_1__pT;
PROCEDURE CategoryPropertiesFactory__new_1__pT*(l_name: Object): Object;
  VAR this: CategoryPropertiesFactory;
BEGIN
    CategoryPropertiesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryPropertiesFactory__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryPropertiesFactory__new_1__pT;
PROCEDURE CategoryPropertiesFactory__init_1__pO*(this: CategoryPropertiesFactory; l_node: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryPropertiesFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(CategoryProperties__new_1__hO(l_node));
        IF jr_exc # NIL THEN RETURN END;
END CategoryPropertiesFactory__init_1__pO;
PROCEDURE CategoryPropertiesFactory__new_1__pO*(l_node: Object): Object;
  VAR this: CategoryPropertiesFactory;
BEGIN
    CategoryPropertiesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryPropertiesFactory__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryPropertiesFactory__new_1__pO;
PROCEDURE CategoryPropertiesFactory__init_b_1__pO*(this: CategoryPropertiesFactory; l_categoryPropertiesHashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryPropertiesFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(CategoryProperties__new_1__hO(l_categoryPropertiesHashMap));
        IF jr_exc # NIL THEN RETURN END;
END CategoryPropertiesFactory__init_b_1__pO;
PROCEDURE CategoryPropertiesFactory__new_b_1__pO*(l_categoryPropertiesHashMap: Object): Object;
  VAR this: CategoryPropertiesFactory;
BEGIN
    CategoryPropertiesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryPropertiesFactory__init_b_1__pO(this, l_categoryPropertiesHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryPropertiesFactory__new_b_1__pO;
PROCEDURE (VAR this: CategoryPropertiesFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N71446: Object;
    jexc_N71446: Object;
    jtbrk_N71446: BOOLEAN;
    jtcont_N71446: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71446();
  BEGIN
            jretv := jcast_CategoryPropertiesInterface(this.f_categoryPropertiesInterface); jret := TRUE; RETURN;
  END jtry_N71446;
BEGIN
        jtbrk_N71446 := FALSE; jtcont_N71446 := FALSE; jres_N71446 := NIL;
        jtry_N71446(); jres_N71446 := jr_takeExc();
        IF jres_N71446 # NIL THEN
            jexc_N71446 := jr_excObj(jres_N71446);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71446) THEN
                l_e := jexc_N71446;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71446);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_0__p_rO;

