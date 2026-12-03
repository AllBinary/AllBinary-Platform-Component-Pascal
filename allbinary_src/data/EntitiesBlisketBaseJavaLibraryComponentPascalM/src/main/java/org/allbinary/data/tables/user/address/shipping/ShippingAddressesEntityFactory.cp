(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.address.shipping*)

(*jclass ShippingAddressesEntityFactory extends Object*)
TYPE
  ShippingAddressesEntityFactory* = POINTER TO ShippingAddressesEntityFactoryDesc;
  ShippingAddressesEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  ShippingAddressesEntityFactory__sinit: BOOLEAN;
  ShippingAddressesEntityFactory__sv_instance*: Object;
PROCEDURE ShippingAddressesEntityFactory__sget_instance*(): Object; BEGIN ShippingAddressesEntityFactory__clinit(); RETURN ShippingAddressesEntityFactory__sv_instance END ShippingAddressesEntityFactory__sget_instance;
PROCEDURE ShippingAddressesEntityFactory__sset_instance*(v: Object): Object; BEGIN ShippingAddressesEntityFactory__clinit(); ShippingAddressesEntityFactory__sv_instance := v; RETURN v END ShippingAddressesEntityFactory__sset_instance;
PROCEDURE ShippingAddressesEntityFactory__clinit*();
BEGIN
    IF ShippingAddressesEntityFactory__sinit THEN RETURN END;
    ShippingAddressesEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressesEntityFactory__sv_instance := ShippingAddressesEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressesEntityFactory__clinit;
PROCEDURE ShippingAddressesEntityFactory__initFields*(this: ShippingAddressesEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressesEntityFactory__initFields;
PROCEDURE ShippingAddressesEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    ShippingAddressesEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ShippingAddressesEntityFactory__sget_instance();
    RETURN NIL;
END ShippingAddressesEntityFactory__s_getInstance_0__p;
PROCEDURE ShippingAddressesEntityFactory__init_0__p*(this: ShippingAddressesEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressesEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressesEntityFactory__init_0__p;
PROCEDURE ShippingAddressesEntityFactory__new_0__p*(): Object;
  VAR this: ShippingAddressesEntityFactory;
BEGIN
    ShippingAddressesEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingAddressesEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingAddressesEntityFactory__new_0__p;
PROCEDURE (VAR this: ShippingAddressesEntityFactoryDesc) m_getInstance_1__pT_rO*(l_userName: Object): Object, EXTENSIBLE;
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
            jretv := ShippingAddressesEntity__new_1__hT(l_userName); jret := TRUE; RETURN;
  END jtry_N71801;
BEGIN
        jtbrk_N71801 := FALSE; jtcont_N71801 := FALSE; jres_N71801 := NIL;
        jtry_N71801(); jres_N71801 := jr_takeExc();
        IF jres_N71801 # NIL THEN
            jexc_N71801 := jr_excObj(jres_N71801);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71801) THEN
                l_e := jexc_N71801;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("getShippingAddressesEntityInstance()"), l_e);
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

