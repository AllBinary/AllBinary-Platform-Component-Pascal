(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.inventory.item.customs*)

(*jclass CustomItemsEntityFactory extends Object*)
TYPE
  CustomItemsEntityFactory* = POINTER TO CustomItemsEntityFactoryDesc;
  CustomItemsEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  CustomItemsEntityFactory__sinit: BOOLEAN;
  CustomItemsEntityFactory__sv_instance*: Object;
PROCEDURE CustomItemsEntityFactory__sget_instance*(): Object; BEGIN CustomItemsEntityFactory__clinit(); RETURN CustomItemsEntityFactory__sv_instance END CustomItemsEntityFactory__sget_instance;
PROCEDURE CustomItemsEntityFactory__sset_instance*(v: Object): Object; BEGIN CustomItemsEntityFactory__clinit(); CustomItemsEntityFactory__sv_instance := v; RETURN v END CustomItemsEntityFactory__sset_instance;
PROCEDURE CustomItemsEntityFactory__clinit*();
BEGIN
    IF CustomItemsEntityFactory__sinit THEN RETURN END;
    CustomItemsEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CustomItemsEntityFactory__sv_instance := CustomItemsEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomItemsEntityFactory__clinit;
PROCEDURE CustomItemsEntityFactory__initFields*(this: CustomItemsEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomItemsEntityFactory__initFields;
PROCEDURE CustomItemsEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    CustomItemsEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CustomItemsEntityFactory__sget_instance();
    RETURN NIL;
END CustomItemsEntityFactory__s_getInstance_0__p;
PROCEDURE CustomItemsEntityFactory__init_0__p*(this: CustomItemsEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomItemsEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomItemsEntityFactory__init_0__p;
PROCEDURE CustomItemsEntityFactory__new_0__p*(): Object;
  VAR this: CustomItemsEntityFactory;
BEGIN
    CustomItemsEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomItemsEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomItemsEntityFactory__new_0__p;
PROCEDURE (VAR this: CustomItemsEntityFactoryDesc) m_getCustomItemsEntityInstance_0__p_rO*(): Object, EXTENSIBLE;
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
            jretv := CustomItemsEntity__new_0__h(); jret := TRUE; RETURN;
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
END m_getCustomItemsEntityInstance_0__p_rO;

