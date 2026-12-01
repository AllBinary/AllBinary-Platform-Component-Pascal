(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.shipping.modules*)

(*jclass BasicWeightShippingModule extends Object implements ShippingInterface*)
TYPE
  BasicWeightShippingModule* = POINTER TO BasicWeightShippingModuleDesc;
  BasicWeightShippingModuleDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_name*: Object;
    f_description*: Object;
  END;
VAR
  BasicWeightShippingModule__sinit: BOOLEAN;
PROCEDURE BasicWeightShippingModule__clinit*();
BEGIN
    IF BasicWeightShippingModule__sinit THEN RETURN END;
    BasicWeightShippingModule__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicWeightShippingModule__clinit;
PROCEDURE BasicWeightShippingModule__initFields*(this: BasicWeightShippingModule);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_name := jr_str("Basic Shipping (5 to 7 working days)");
    IF jr_exc # NIL THEN RETURN END;
    this.f_description := jr_str("We will soon provide a variety of shipping methods.");
    IF jr_exc # NIL THEN RETURN END;
END BasicWeightShippingModule__initFields;
PROCEDURE BasicWeightShippingModule__init_0__p*(this: BasicWeightShippingModule);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicWeightShippingModule__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicWeightShippingModule__init_0__p;
PROCEDURE BasicWeightShippingModule__new_0__p*(): Object;
  VAR this: BasicWeightShippingModule;
BEGIN
    BasicWeightShippingModule__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicWeightShippingModule__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicWeightShippingModule__new_0__p;
PROCEDURE (VAR this: BasicWeightShippingModuleDesc) m_getCost_1__pO_rO*(l_order: Object): Object, EXTENSIBLE;
  VAR
    l_basket: Object;
    l_money: Object;
BEGIN
        l_basket := jm_getBasket_0__h__cOrderInterface(l_order);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_money := Money__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cMoney(l_money, jm_getTotalWeight_0__h__cBasketInterface(l_basket));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_multiply_1__hI__cMoney(l_money, 1);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cMoney(l_money, jr_str("3.50"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_money;
    RETURN NIL;
END m_getCost_1__pO_rO;
PROCEDURE (VAR this: BasicWeightShippingModuleDesc) m_getDescription_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_description;
    RETURN NIL;
END m_getDescription_0__p_rT;
PROCEDURE (VAR this: BasicWeightShippingModuleDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;

