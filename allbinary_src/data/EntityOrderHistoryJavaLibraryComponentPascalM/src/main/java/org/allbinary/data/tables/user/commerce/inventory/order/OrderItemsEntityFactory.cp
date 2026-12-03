(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.inventory.order*)

(*jclass OrderItemsEntityFactory extends Object*)
TYPE
  OrderItemsEntityFactory* = POINTER TO OrderItemsEntityFactoryDesc;
  OrderItemsEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OrderItemsEntityFactory__sinit: BOOLEAN;
PROCEDURE OrderItemsEntityFactory__clinit*();
BEGIN
    IF OrderItemsEntityFactory__sinit THEN RETURN END;
    OrderItemsEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderItemsEntityFactory__clinit;
PROCEDURE OrderItemsEntityFactory__initFields*(this: OrderItemsEntityFactory);
BEGIN
END OrderItemsEntityFactory__initFields;
PROCEDURE OrderItemsEntityFactory__init_0__p*(this: OrderItemsEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderItemsEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderItemsEntityFactory__init_0__p;
PROCEDURE OrderItemsEntityFactory__new_0__p*(): Object;
  VAR this: OrderItemsEntityFactory;
BEGIN
    OrderItemsEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderItemsEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderItemsEntityFactory__new_0__p;
PROCEDURE OrderItemsEntityFactory__s_getInstance_0__p*(): Object;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N71617: Object;
    jexc_N71617: Object;
    jtbrk_N71617: BOOLEAN;
    jtcont_N71617: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71617();
  BEGIN
            jretv := OrderItemsEntity__new_0__h(); jret := TRUE; RETURN;
  END jtry_N71617;
BEGIN
    OrderItemsEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N71617 := FALSE; jtcont_N71617 := FALSE; jres_N71617 := NIL;
        jtry_N71617(); jres_N71617 := jr_takeExc();
        IF jres_N71617 # NIL THEN
            jexc_N71617 := jr_excObj(jres_N71617);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71617) THEN
                l_e := jexc_N71617;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("OrderItemsEntityFactory"), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71617);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END OrderItemsEntityFactory__s_getInstance_0__p;

