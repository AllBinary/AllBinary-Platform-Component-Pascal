(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.context.module.storefronts*)

(*jclass StoreFrontsEntityFactory extends Object*)
TYPE
  StoreFrontsEntityFactory* = POINTER TO StoreFrontsEntityFactoryDesc;
  StoreFrontsEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  StoreFrontsEntityFactory__sinit: BOOLEAN;
  StoreFrontsEntityFactory__sv_instance*: Object;
PROCEDURE StoreFrontsEntityFactory__sget_instance*(): Object; BEGIN StoreFrontsEntityFactory__clinit(); RETURN StoreFrontsEntityFactory__sv_instance END StoreFrontsEntityFactory__sget_instance;
PROCEDURE StoreFrontsEntityFactory__sset_instance*(v: Object): Object; BEGIN StoreFrontsEntityFactory__clinit(); StoreFrontsEntityFactory__sv_instance := v; RETURN v END StoreFrontsEntityFactory__sset_instance;
PROCEDURE StoreFrontsEntityFactory__clinit*();
BEGIN
    IF StoreFrontsEntityFactory__sinit THEN RETURN END;
    StoreFrontsEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsEntityFactory__sv_instance := StoreFrontsEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsEntityFactory__clinit;
PROCEDURE StoreFrontsEntityFactory__initFields*(this: StoreFrontsEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsEntityFactory__initFields;
PROCEDURE StoreFrontsEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    StoreFrontsEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StoreFrontsEntityFactory__sget_instance();
    RETURN NIL;
END StoreFrontsEntityFactory__s_getInstance_0__p;
PROCEDURE StoreFrontsEntityFactory__init_0__p*(this: StoreFrontsEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsEntityFactory__init_0__p;
PROCEDURE StoreFrontsEntityFactory__new_0__p*(): Object;
  VAR this: StoreFrontsEntityFactory;
BEGIN
    StoreFrontsEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontsEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontsEntityFactory__new_0__p;
PROCEDURE (VAR this: StoreFrontsEntityFactoryDesc) m_getStoreFrontsEntityInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N72589: Object;
    jexc_N72589: Object;
    jtbrk_N72589: BOOLEAN;
    jtcont_N72589: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72589();
  BEGIN
            jretv := StoreFrontsEntity__new_0__h(); jret := TRUE; RETURN;
  END jtry_N72589;
BEGIN
        jtbrk_N72589 := FALSE; jtcont_N72589 := FALSE; jres_N72589 := NIL;
        jtry_N72589(); jres_N72589 := jr_takeExc();
        IF jres_N72589 # NIL THEN
            jexc_N72589 := jr_excObj(jres_N72589);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72589) THEN
                l_e := jexc_N72589;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72589);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getStoreFrontsEntityInstance_0__p_rO;

