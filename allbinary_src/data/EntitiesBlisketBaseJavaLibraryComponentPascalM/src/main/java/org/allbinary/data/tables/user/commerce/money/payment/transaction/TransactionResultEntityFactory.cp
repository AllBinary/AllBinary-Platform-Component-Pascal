(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.money.payment.transaction*)

(*jclass TransactionResultEntityFactory extends Object*)
TYPE
  TransactionResultEntityFactory* = POINTER TO TransactionResultEntityFactoryDesc;
  TransactionResultEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  TransactionResultEntityFactory__sinit: BOOLEAN;
  TransactionResultEntityFactory__sv_instance*: Object;
PROCEDURE TransactionResultEntityFactory__sget_instance*(): Object; BEGIN TransactionResultEntityFactory__clinit(); RETURN TransactionResultEntityFactory__sv_instance END TransactionResultEntityFactory__sget_instance;
PROCEDURE TransactionResultEntityFactory__sset_instance*(v: Object): Object; BEGIN TransactionResultEntityFactory__clinit(); TransactionResultEntityFactory__sv_instance := v; RETURN v END TransactionResultEntityFactory__sset_instance;
PROCEDURE TransactionResultEntityFactory__clinit*();
BEGIN
    IF TransactionResultEntityFactory__sinit THEN RETURN END;
    TransactionResultEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TransactionResultEntityFactory__sv_instance := TransactionResultEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransactionResultEntityFactory__clinit;
PROCEDURE TransactionResultEntityFactory__initFields*(this: TransactionResultEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransactionResultEntityFactory__initFields;
PROCEDURE TransactionResultEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    TransactionResultEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TransactionResultEntityFactory__sget_instance();
    RETURN NIL;
END TransactionResultEntityFactory__s_getInstance_0__p;
PROCEDURE TransactionResultEntityFactory__init_0__p*(this: TransactionResultEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransactionResultEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransactionResultEntityFactory__init_0__p;
PROCEDURE TransactionResultEntityFactory__new_0__p*(): Object;
  VAR this: TransactionResultEntityFactory;
BEGIN
    TransactionResultEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransactionResultEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransactionResultEntityFactory__new_0__p;
PROCEDURE (VAR this: TransactionResultEntityFactoryDesc) m_getTransactionResultEntityInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N71623: Object;
    jexc_N71623: Object;
    jtbrk_N71623: BOOLEAN;
    jtcont_N71623: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71623();
  BEGIN
            jretv := TransactionResultEntity__new_0__h(); jret := TRUE; RETURN;
  END jtry_N71623;
BEGIN
        jtbrk_N71623 := FALSE; jtcont_N71623 := FALSE; jres_N71623 := NIL;
        jtry_N71623(); jres_N71623 := jr_takeExc();
        IF jres_N71623 # NIL THEN
            jexc_N71623 := jr_excObj(jres_N71623);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71623) THEN
                l_e := jexc_N71623;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71623);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getTransactionResultEntityInstance_0__p_rO;

