(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.inventory.item.groups*)

(*jclass BasicGroupItemsEntityFactory extends Object*)
TYPE
  BasicGroupItemsEntityFactory* = POINTER TO BasicGroupItemsEntityFactoryDesc;
  BasicGroupItemsEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  BasicGroupItemsEntityFactory__sinit: BOOLEAN;
  BasicGroupItemsEntityFactory__sv_instance*: Object;
PROCEDURE BasicGroupItemsEntityFactory__sget_instance*(): Object; BEGIN BasicGroupItemsEntityFactory__clinit(); RETURN BasicGroupItemsEntityFactory__sv_instance END BasicGroupItemsEntityFactory__sget_instance;
PROCEDURE BasicGroupItemsEntityFactory__sset_instance*(v: Object): Object; BEGIN BasicGroupItemsEntityFactory__clinit(); BasicGroupItemsEntityFactory__sv_instance := v; RETURN v END BasicGroupItemsEntityFactory__sset_instance;
PROCEDURE BasicGroupItemsEntityFactory__clinit*();
BEGIN
    IF BasicGroupItemsEntityFactory__sinit THEN RETURN END;
    BasicGroupItemsEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicGroupItemsEntityFactory__sv_instance := BasicGroupItemsEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsEntityFactory__clinit;
PROCEDURE BasicGroupItemsEntityFactory__initFields*(this: BasicGroupItemsEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsEntityFactory__initFields;
PROCEDURE BasicGroupItemsEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    BasicGroupItemsEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicGroupItemsEntityFactory__sget_instance();
    RETURN NIL;
END BasicGroupItemsEntityFactory__s_getInstance_0__p;
PROCEDURE BasicGroupItemsEntityFactory__init_0__p*(this: BasicGroupItemsEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGroupItemsEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicGroupItemsEntityFactory__init_0__p;
PROCEDURE BasicGroupItemsEntityFactory__new_0__p*(): Object;
  VAR this: BasicGroupItemsEntityFactory;
BEGIN
    BasicGroupItemsEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGroupItemsEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGroupItemsEntityFactory__new_0__p;
PROCEDURE (VAR this: BasicGroupItemsEntityFactoryDesc) m_getBasicGroupItemsEntityInstance_0__p_rO*(): Object, EXTENSIBLE;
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
            jretv := BasicGroupItemsEntity__new_0__h(); jret := TRUE; RETURN;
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
END m_getBasicGroupItemsEntityInstance_0__p_rO;

