(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.shipping.modules*)

(*jclass PickUpShippingModule extends Object implements ShippingInterface*)
TYPE
  PickUpShippingModule* = POINTER TO PickUpShippingModuleDesc;
  PickUpShippingModuleDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_name*: Object;
    f_description*: Object;
  END;
VAR
  PickUpShippingModule__sinit: BOOLEAN;
PROCEDURE PickUpShippingModule__clinit*();
BEGIN
    IF PickUpShippingModule__sinit THEN RETURN END;
    PickUpShippingModule__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PickUpShippingModule__clinit;
PROCEDURE PickUpShippingModule__initFields*(this: PickUpShippingModule);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_name := jr_str("No Shipping (For Pickup Orders Only)");
    IF jr_exc # NIL THEN RETURN END;
    this.f_description := jr_str("This shipping method is for pickup orders only.");
    IF jr_exc # NIL THEN RETURN END;
END PickUpShippingModule__initFields;
PROCEDURE PickUpShippingModule__init_0__p*(this: PickUpShippingModule);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PickUpShippingModule__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PickUpShippingModule__init_0__p;
PROCEDURE PickUpShippingModule__new_0__p*(): Object;
  VAR this: PickUpShippingModule;
BEGIN
    PickUpShippingModule__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PickUpShippingModule__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PickUpShippingModule__new_0__p;
PROCEDURE (VAR this: PickUpShippingModuleDesc) m_getCost_1__pO_rO*(l_order: Object): Object, EXTENSIBLE;
BEGIN
        RETURN Money__new_0__h();
    RETURN NIL;
END m_getCost_1__pO_rO;
PROCEDURE (VAR this: PickUpShippingModuleDesc) m_getDescription_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_description;
    RETURN NIL;
END m_getDescription_0__p_rT;
PROCEDURE (VAR this: PickUpShippingModuleDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;

