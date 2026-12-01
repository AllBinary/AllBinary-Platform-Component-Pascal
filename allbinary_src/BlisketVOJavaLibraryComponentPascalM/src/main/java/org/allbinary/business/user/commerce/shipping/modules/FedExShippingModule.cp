(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.shipping.modules*)

(*jclass FedExShippingModule extends Object implements ShippingInterface*)
TYPE
  FedExShippingModule* = POINTER TO FedExShippingModuleDesc;
  FedExShippingModuleDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_description*: Object;
  END;
VAR
  FedExShippingModule__sinit: BOOLEAN;
PROCEDURE FedExShippingModule__clinit*();
BEGIN
    IF FedExShippingModule__sinit THEN RETURN END;
    FedExShippingModule__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FedExShippingModule__clinit;
PROCEDURE FedExShippingModule__initFields*(this: FedExShippingModule);
BEGIN
    this.f_name := jr_str("FedEx");
    IF jr_exc # NIL THEN RETURN END;
    this.f_description := jr_str("Fast Mail");
    IF jr_exc # NIL THEN RETURN END;
END FedExShippingModule__initFields;
PROCEDURE FedExShippingModule__init_0__p*(this: FedExShippingModule);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FedExShippingModule__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FedExShippingModule__init_0__p;
PROCEDURE FedExShippingModule__new_0__p*(): Object;
  VAR this: FedExShippingModule;
BEGIN
    FedExShippingModule__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FedExShippingModule__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FedExShippingModule__new_0__p;
PROCEDURE (VAR this: FedExShippingModuleDesc) m_getCost_1__pO_rO*(l_order: Object): Object, EXTENSIBLE;
BEGIN
        RETURN Money__new_0__h();
    RETURN NIL;
END m_getCost_1__pO_rO;
PROCEDURE (VAR this: FedExShippingModuleDesc) m_getDescription_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_description;
    RETURN NIL;
END m_getDescription_0__p_rT;
PROCEDURE (VAR this: FedExShippingModuleDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;

