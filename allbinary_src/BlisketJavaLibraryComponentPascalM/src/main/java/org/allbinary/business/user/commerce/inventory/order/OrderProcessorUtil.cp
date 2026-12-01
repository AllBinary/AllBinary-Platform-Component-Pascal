(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.order*)

(*jclass OrderProcessorUtil extends Object*)
TYPE
  OrderProcessorUtil* = POINTER TO OrderProcessorUtilDesc;
  OrderProcessorUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ORDER_PROCESSED*: Object;
  END;
VAR
  OrderProcessorUtil__sinit: BOOLEAN;
  OrderProcessorUtil__sv_instance*: Object;
PROCEDURE OrderProcessorUtil__sget_instance*(): Object; BEGIN OrderProcessorUtil__clinit(); RETURN OrderProcessorUtil__sv_instance END OrderProcessorUtil__sget_instance;
PROCEDURE OrderProcessorUtil__sset_instance*(v: Object): Object; BEGIN OrderProcessorUtil__clinit(); OrderProcessorUtil__sv_instance := v; RETURN v END OrderProcessorUtil__sset_instance;
PROCEDURE OrderProcessorUtil__clinit*();
BEGIN
    IF OrderProcessorUtil__sinit THEN RETURN END;
    OrderProcessorUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OrderProcessorUtil__sv_instance := OrderProcessorUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OrderProcessorUtil__clinit;
PROCEDURE OrderProcessorUtil__initFields*(this: OrderProcessorUtil);
BEGIN
    this.f_ORDER_PROCESSED := jr_str("Order Processed");
    IF jr_exc # NIL THEN RETURN END;
END OrderProcessorUtil__initFields;
PROCEDURE OrderProcessorUtil__init_0__p*(this: OrderProcessorUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderProcessorUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderProcessorUtil__init_0__p;
PROCEDURE OrderProcessorUtil__new_0__p*(): Object;
  VAR this: OrderProcessorUtil;
BEGIN
    OrderProcessorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderProcessorUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderProcessorUtil__new_0__p;
PROCEDURE OrderProcessorUtil__s_getInstance_0__p*(): Object;
BEGIN
    OrderProcessorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OrderProcessorUtil__sget_instance();
    RETURN NIL;
END OrderProcessorUtil__s_getInstance_0__p;
PROCEDURE (VAR this: OrderProcessorUtilDesc) m_process_2__pTO_rT*(l_userName: Object; l_order: Object): Object, EXTENSIBLE;
  VAR
    l_orderItems: Object;
    l_orderHistory: Object;
BEGIN
        l_orderItems := OrderItemsEntity__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_orderHistory := OrderHistoryEntity__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setId_1__hT__cOrder(l_order, jm_getNext_0__h__cOrderIdGenerator(OrderIdGenerator__new_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_insert_2__hTO__cOrderItemsEntity(l_orderItems, l_userName, l_order);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_insert_2__hTO__cOrderHistoryEntity(l_orderHistory, l_userName, l_order);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_ORDER_PROCESSED;
    RETURN NIL;
END m_process_2__pTO_rT;

