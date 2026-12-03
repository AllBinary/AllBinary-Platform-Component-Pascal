(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.advertisement.sales*)

(*jclass AffiliateSalesEntityFactory extends Object*)
TYPE
  AffiliateSalesEntityFactory* = POINTER TO AffiliateSalesEntityFactoryDesc;
  AffiliateSalesEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AffiliateSalesEntityFactory__sinit: BOOLEAN;
  AffiliateSalesEntityFactory__sv_CLASSNAME*: Object;
PROCEDURE AffiliateSalesEntityFactory__sget_CLASSNAME*(): Object; BEGIN AffiliateSalesEntityFactory__clinit(); RETURN AffiliateSalesEntityFactory__sv_CLASSNAME END AffiliateSalesEntityFactory__sget_CLASSNAME;
PROCEDURE AffiliateSalesEntityFactory__sset_CLASSNAME*(v: Object): Object; BEGIN AffiliateSalesEntityFactory__clinit(); AffiliateSalesEntityFactory__sv_CLASSNAME := v; RETURN v END AffiliateSalesEntityFactory__sset_CLASSNAME;
PROCEDURE AffiliateSalesEntityFactory__clinit*();
BEGIN
    IF AffiliateSalesEntityFactory__sinit THEN RETURN END;
    AffiliateSalesEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AffiliateSalesEntityFactory__sv_CLASSNAME := jr_str("org.allbinary.data.tables.AffiliatesSalesEntity");
    IF jr_exc # NIL THEN RETURN END;
END AffiliateSalesEntityFactory__clinit;
PROCEDURE AffiliateSalesEntityFactory__initFields*(this: AffiliateSalesEntityFactory);
BEGIN
END AffiliateSalesEntityFactory__initFields;
PROCEDURE AffiliateSalesEntityFactory__init_0__p*(this: AffiliateSalesEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AffiliateSalesEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AffiliateSalesEntityFactory__init_0__p;
PROCEDURE AffiliateSalesEntityFactory__new_0__p*(): Object;
  VAR this: AffiliateSalesEntityFactory;
BEGIN
    AffiliateSalesEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AffiliateSalesEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AffiliateSalesEntityFactory__new_0__p;
PROCEDURE AffiliateSalesEntityFactory__s_getInstance_0__p*(): Object;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N71385: Object;
    jexc_N71385: Object;
    jtbrk_N71385: BOOLEAN;
    jtcont_N71385: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71385();
  BEGIN
            jretv := jcast_AffiliateSalesEntityInterface(AffiliateSalesEntity__new_0__h()); jret := TRUE; RETURN;
  END jtry_N71385;
BEGIN
    AffiliateSalesEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N71385 := FALSE; jtcont_N71385 := FALSE; jres_N71385 := NIL;
        jtry_N71385(); jres_N71385 := jr_takeExc();
        IF jres_N71385 # NIL THEN
            jexc_N71385 := jr_excObj(jres_N71385);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71385) THEN
                l_e := jexc_N71385;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("AffiliateEntityFactory"), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71385);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END AffiliateSalesEntityFactory__s_getInstance_0__p;

