(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment*)

(*jclass PaymentFactory extends Object*)
TYPE
  PaymentFactory* = POINTER TO PaymentFactoryDesc;
  PaymentFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PaymentFactory__sinit: BOOLEAN;
PROCEDURE PaymentFactory__clinit*();
BEGIN
    IF PaymentFactory__sinit THEN RETURN END;
    PaymentFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentFactory__clinit;
PROCEDURE PaymentFactory__initFields*(this: PaymentFactory);
BEGIN
END PaymentFactory__initFields;
PROCEDURE PaymentFactory__init_0__p*(this: PaymentFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentFactory__init_0__p;
PROCEDURE PaymentFactory__new_0__p*(): Object;
  VAR this: PaymentFactory;
BEGIN
    PaymentFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentFactory__new_0__p;
PROCEDURE PaymentFactory__s_getInstance_1__pO*(l_request: Object): Object;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69255: Object;
    jexc_N69255: Object;
    jtbrk_N69255: BOOLEAN;
    jtcont_N69255: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69255();
  BEGIN
            jretv := jcast_PaymentInterface(Payment__new_1__hO(l_request)); jret := TRUE; RETURN;
  END jtry_N69255;
BEGIN
    PaymentFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N69255 := FALSE; jtcont_N69255 := FALSE; jres_N69255 := NIL;
        jtry_N69255(); jres_N69255 := jr_takeExc();
        IF jres_N69255 # NIL THEN
            jexc_N69255 := jr_excObj(jres_N69255);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69255) THEN
                l_e := jexc_N69255;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("PaymentFactory"), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69255);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END PaymentFactory__s_getInstance_1__pO;

