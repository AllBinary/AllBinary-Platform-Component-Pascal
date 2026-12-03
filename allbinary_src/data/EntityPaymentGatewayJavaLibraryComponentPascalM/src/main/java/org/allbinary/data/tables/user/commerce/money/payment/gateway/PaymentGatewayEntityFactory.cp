(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.money.payment.gateway*)

(*jclass PaymentGatewayEntityFactory extends Object*)
TYPE
  PaymentGatewayEntityFactory* = POINTER TO PaymentGatewayEntityFactoryDesc;
  PaymentGatewayEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PaymentGatewayEntityFactory__sinit: BOOLEAN;
PROCEDURE PaymentGatewayEntityFactory__clinit*();
BEGIN
    IF PaymentGatewayEntityFactory__sinit THEN RETURN END;
    PaymentGatewayEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayEntityFactory__clinit;
PROCEDURE PaymentGatewayEntityFactory__initFields*(this: PaymentGatewayEntityFactory);
BEGIN
END PaymentGatewayEntityFactory__initFields;
PROCEDURE PaymentGatewayEntityFactory__init_0__p*(this: PaymentGatewayEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentGatewayEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayEntityFactory__init_0__p;
PROCEDURE PaymentGatewayEntityFactory__new_0__p*(): Object;
  VAR this: PaymentGatewayEntityFactory;
BEGIN
    PaymentGatewayEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentGatewayEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentGatewayEntityFactory__new_0__p;
PROCEDURE PaymentGatewayEntityFactory__s_getInstance_0__p*(): Object;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N71831: Object;
    jexc_N71831: Object;
    jtbrk_N71831: BOOLEAN;
    jtcont_N71831: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71831();
  BEGIN
            jretv := PaymentGatewayEntity__new_0__h(); jret := TRUE; RETURN;
  END jtry_N71831;
BEGIN
    PaymentGatewayEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N71831 := FALSE; jtcont_N71831 := FALSE; jres_N71831 := NIL;
        jtry_N71831(); jres_N71831 := jr_takeExc();
        IF jres_N71831 # NIL THEN
            jexc_N71831 := jr_excObj(jres_N71831);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71831) THEN
                l_e := jexc_N71831;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("PaymentGatewayEntityFactory"), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71831);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END PaymentGatewayEntityFactory__s_getInstance_0__p;

