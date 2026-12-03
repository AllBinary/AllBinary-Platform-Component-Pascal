(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.category*)

(*jclass CategoryEntityFactory extends Object*)
TYPE
  CategoryEntityFactory* = POINTER TO CategoryEntityFactoryDesc;
  CategoryEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  CategoryEntityFactory__sinit: BOOLEAN;
  CategoryEntityFactory__sv_instance*: Object;
PROCEDURE CategoryEntityFactory__sget_instance*(): Object; BEGIN CategoryEntityFactory__clinit(); RETURN CategoryEntityFactory__sv_instance END CategoryEntityFactory__sget_instance;
PROCEDURE CategoryEntityFactory__sset_instance*(v: Object): Object; BEGIN CategoryEntityFactory__clinit(); CategoryEntityFactory__sv_instance := v; RETURN v END CategoryEntityFactory__sset_instance;
PROCEDURE CategoryEntityFactory__clinit*();
BEGIN
    IF CategoryEntityFactory__sinit THEN RETURN END;
    CategoryEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CategoryEntityFactory__sv_instance := CategoryEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CategoryEntityFactory__clinit;
PROCEDURE CategoryEntityFactory__initFields*(this: CategoryEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CategoryEntityFactory__initFields;
PROCEDURE CategoryEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    CategoryEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CategoryEntityFactory__sget_instance();
    RETURN NIL;
END CategoryEntityFactory__s_getInstance_0__p;
PROCEDURE CategoryEntityFactory__init_0__p*(this: CategoryEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CategoryEntityFactory__init_0__p;
PROCEDURE CategoryEntityFactory__new_0__p*(): Object;
  VAR this: CategoryEntityFactory;
BEGIN
    CategoryEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryEntityFactory__new_0__p;
PROCEDURE (VAR this: CategoryEntityFactoryDesc) m_getCategoryEntityInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N71466: Object;
    jexc_N71466: Object;
    jtbrk_N71466: BOOLEAN;
    jtcont_N71466: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71466();
  BEGIN
            jretv := CategoryEntity__new_0__h(); jret := TRUE; RETURN;
  END jtry_N71466;
BEGIN
        jtbrk_N71466 := FALSE; jtcont_N71466 := FALSE; jres_N71466 := NIL;
        jtry_N71466(); jres_N71466 := jr_takeExc();
        IF jres_N71466 # NIL THEN
            jexc_N71466 := jr_excObj(jres_N71466);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71466) THEN
                l_e := jexc_N71466;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("getCategoryEntityInstance()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71466);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getCategoryEntityInstance_0__p_rO;

