(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.order*)

(*jclass OrderHistoryFactory extends Object*)
TYPE
  OrderHistoryFactory* = POINTER TO OrderHistoryFactoryDesc;
  OrderHistoryFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  OrderHistoryFactory__sinit: BOOLEAN;
PROCEDURE OrderHistoryFactory__clinit*();
BEGIN
    IF OrderHistoryFactory__sinit THEN RETURN END;
    OrderHistoryFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryFactory__clinit;
PROCEDURE OrderHistoryFactory__initFields*(this: OrderHistoryFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryFactory__initFields;
PROCEDURE OrderHistoryFactory__init_0__p*(this: OrderHistoryFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderHistoryFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryFactory__init_0__p;
PROCEDURE OrderHistoryFactory__new_0__p*(): Object;
  VAR this: OrderHistoryFactory;
BEGIN
    OrderHistoryFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderHistoryFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderHistoryFactory__new_0__p;
PROCEDURE OrderHistoryFactory__s_getInstance_1__pT*(l_id: Object): Object;
  VAR
    l_logUtil: Object;
    l_orderHistoryEntityInterface: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N73392: Object;
    jexc_N73392: Object;
    jtbrk_N73392: BOOLEAN;
    jtcont_N73392: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73392();
  BEGIN
            l_orderHistoryEntityInterface := OrderHistoryEntity__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_OrderHistory(jm_getOrder_1__hT__cOrderHistoryEntity(l_orderHistoryEntityInterface, l_id)); jret := TRUE; RETURN;
  END jtry_N73392;
BEGIN
    OrderHistoryFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N73392 := FALSE; jtcont_N73392 := FALSE; jres_N73392 := NIL;
        jtry_N73392(); jres_N73392 := jr_takeExc();
        IF jres_N73392 # NIL THEN
            jexc_N73392 := jr_excObj(jres_N73392);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73392) THEN
                l_e := jexc_N73392;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("OrderHistoryFactory"), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N73392);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END OrderHistoryFactory__s_getInstance_1__pT;

