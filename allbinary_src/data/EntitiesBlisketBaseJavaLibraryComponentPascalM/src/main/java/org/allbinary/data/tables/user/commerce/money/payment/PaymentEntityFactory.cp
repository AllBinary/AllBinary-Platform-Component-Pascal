(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.money.payment*)

(*jclass PaymentEntityFactory extends Object*)
TYPE
  PaymentEntityFactory* = POINTER TO PaymentEntityFactoryDesc;
  PaymentEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  PaymentEntityFactory__sinit: BOOLEAN;
  PaymentEntityFactory__sv_instance*: Object;
PROCEDURE PaymentEntityFactory__sget_instance*(): Object; BEGIN PaymentEntityFactory__clinit(); RETURN PaymentEntityFactory__sv_instance END PaymentEntityFactory__sget_instance;
PROCEDURE PaymentEntityFactory__sset_instance*(v: Object): Object; BEGIN PaymentEntityFactory__clinit(); PaymentEntityFactory__sv_instance := v; RETURN v END PaymentEntityFactory__sset_instance;
PROCEDURE PaymentEntityFactory__clinit*();
BEGIN
    IF PaymentEntityFactory__sinit THEN RETURN END;
    PaymentEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PaymentEntityFactory__sv_instance := PaymentEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentEntityFactory__clinit;
PROCEDURE PaymentEntityFactory__initFields*(this: PaymentEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentEntityFactory__initFields;
PROCEDURE PaymentEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    PaymentEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PaymentEntityFactory__sget_instance();
    RETURN NIL;
END PaymentEntityFactory__s_getInstance_0__p;
PROCEDURE PaymentEntityFactory__init_0__p*(this: PaymentEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaymentEntityFactory__init_0__p;
PROCEDURE PaymentEntityFactory__new_0__p*(): Object;
  VAR this: PaymentEntityFactory;
BEGIN
    PaymentEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentEntityFactory__new_0__p;
PROCEDURE (VAR this: PaymentEntityFactoryDesc) m_getPaymentEntityInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N71606: Object;
    jexc_N71606: Object;
    jtbrk_N71606: BOOLEAN;
    jtcont_N71606: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71606();
  BEGIN
            jretv := PaymentEntity__new_0__h(); jret := TRUE; RETURN;
  END jtry_N71606;
BEGIN
        jtbrk_N71606 := FALSE; jtcont_N71606 := FALSE; jres_N71606 := NIL;
        jtry_N71606(); jres_N71606 := jr_takeExc();
        IF jres_N71606 # NIL THEN
            jexc_N71606 := jr_excObj(jres_N71606);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71606) THEN
                l_e := jexc_N71606;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71606);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getPaymentEntityInstance_0__p_rO;

