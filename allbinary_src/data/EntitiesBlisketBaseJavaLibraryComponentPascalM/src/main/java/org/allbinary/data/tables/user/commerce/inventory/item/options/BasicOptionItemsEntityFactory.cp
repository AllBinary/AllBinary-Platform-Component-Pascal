(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.inventory.item.options*)

(*jclass BasicOptionItemsEntityFactory extends Object*)
TYPE
  BasicOptionItemsEntityFactory* = POINTER TO BasicOptionItemsEntityFactoryDesc;
  BasicOptionItemsEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  BasicOptionItemsEntityFactory__sinit: BOOLEAN;
  BasicOptionItemsEntityFactory__sv_instance*: Object;
PROCEDURE BasicOptionItemsEntityFactory__sget_instance*(): Object; BEGIN BasicOptionItemsEntityFactory__clinit(); RETURN BasicOptionItemsEntityFactory__sv_instance END BasicOptionItemsEntityFactory__sget_instance;
PROCEDURE BasicOptionItemsEntityFactory__sset_instance*(v: Object): Object; BEGIN BasicOptionItemsEntityFactory__clinit(); BasicOptionItemsEntityFactory__sv_instance := v; RETURN v END BasicOptionItemsEntityFactory__sset_instance;
PROCEDURE BasicOptionItemsEntityFactory__clinit*();
BEGIN
    IF BasicOptionItemsEntityFactory__sinit THEN RETURN END;
    BasicOptionItemsEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicOptionItemsEntityFactory__sv_instance := BasicOptionItemsEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsEntityFactory__clinit;
PROCEDURE BasicOptionItemsEntityFactory__initFields*(this: BasicOptionItemsEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsEntityFactory__initFields;
PROCEDURE BasicOptionItemsEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    BasicOptionItemsEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicOptionItemsEntityFactory__sget_instance();
    RETURN NIL;
END BasicOptionItemsEntityFactory__s_getInstance_0__p;
PROCEDURE BasicOptionItemsEntityFactory__init_0__p*(this: BasicOptionItemsEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicOptionItemsEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicOptionItemsEntityFactory__init_0__p;
PROCEDURE BasicOptionItemsEntityFactory__new_0__p*(): Object;
  VAR this: BasicOptionItemsEntityFactory;
BEGIN
    BasicOptionItemsEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicOptionItemsEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicOptionItemsEntityFactory__new_0__p;
PROCEDURE (VAR this: BasicOptionItemsEntityFactoryDesc) m_getBasicOptionItemsEntityInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N71646: Object;
    jexc_N71646: Object;
    jtbrk_N71646: BOOLEAN;
    jtcont_N71646: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71646();
  BEGIN
            jretv := BasicOptionItemsEntity__new_0__h(); jret := TRUE; RETURN;
  END jtry_N71646;
BEGIN
        jtbrk_N71646 := FALSE; jtcont_N71646 := FALSE; jres_N71646 := NIL;
        jtry_N71646(); jres_N71646 := jr_takeExc();
        IF jres_N71646 # NIL THEN
            jexc_N71646 := jr_excObj(jres_N71646);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71646) THEN
                l_e := jexc_N71646;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71646);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getBasicOptionItemsEntityInstance_0__p_rO;

