(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.address.billing*)

(*jclass BillingAddressesEntityFactory extends Object*)
TYPE
  BillingAddressesEntityFactory* = POINTER TO BillingAddressesEntityFactoryDesc;
  BillingAddressesEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  BillingAddressesEntityFactory__sinit: BOOLEAN;
  BillingAddressesEntityFactory__sv_instance*: Object;
PROCEDURE BillingAddressesEntityFactory__sget_instance*(): Object; BEGIN BillingAddressesEntityFactory__clinit(); RETURN BillingAddressesEntityFactory__sv_instance END BillingAddressesEntityFactory__sget_instance;
PROCEDURE BillingAddressesEntityFactory__sset_instance*(v: Object): Object; BEGIN BillingAddressesEntityFactory__clinit(); BillingAddressesEntityFactory__sv_instance := v; RETURN v END BillingAddressesEntityFactory__sset_instance;
PROCEDURE BillingAddressesEntityFactory__clinit*();
BEGIN
    IF BillingAddressesEntityFactory__sinit THEN RETURN END;
    BillingAddressesEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BillingAddressesEntityFactory__sv_instance := BillingAddressesEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressesEntityFactory__clinit;
PROCEDURE BillingAddressesEntityFactory__initFields*(this: BillingAddressesEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressesEntityFactory__initFields;
PROCEDURE BillingAddressesEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    BillingAddressesEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BillingAddressesEntityFactory__sget_instance();
    RETURN NIL;
END BillingAddressesEntityFactory__s_getInstance_0__p;
PROCEDURE BillingAddressesEntityFactory__init_0__p*(this: BillingAddressesEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BillingAddressesEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressesEntityFactory__init_0__p;
PROCEDURE BillingAddressesEntityFactory__new_0__p*(): Object;
  VAR this: BillingAddressesEntityFactory;
BEGIN
    BillingAddressesEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BillingAddressesEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BillingAddressesEntityFactory__new_0__p;
PROCEDURE (VAR this: BillingAddressesEntityFactoryDesc) m_getInstance_1__pT_rO*(l_userName: Object): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N71801: Object;
    jexc_N71801: Object;
    jtbrk_N71801: BOOLEAN;
    jtcont_N71801: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71801();
  BEGIN
            jretv := BillingAddressesEntity__new_1__hT(l_userName); jret := TRUE; RETURN;
  END jtry_N71801;
BEGIN
        jtbrk_N71801 := FALSE; jtcont_N71801 := FALSE; jres_N71801 := NIL;
        jtry_N71801(); jres_N71801 := jr_takeExc();
        IF jres_N71801 # NIL THEN
            jexc_N71801 := jr_excObj(jres_N71801);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71801) THEN
                l_e := jexc_N71801;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71801);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_1__pT_rO;

