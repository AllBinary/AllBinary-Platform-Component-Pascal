(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.shipping.modules*)

(*jclass UspsShippingModule extends Object implements ShippingInterface*)
TYPE
  UspsShippingModule* = POINTER TO UspsShippingModuleDesc;
  UspsShippingModuleDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_description*: Object;
  END;
VAR
  UspsShippingModule__sinit: BOOLEAN;
PROCEDURE UspsShippingModule__clinit*();
BEGIN
    IF UspsShippingModule__sinit THEN RETURN END;
    UspsShippingModule__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UspsShippingModule__clinit;
PROCEDURE UspsShippingModule__initFields*(this: UspsShippingModule);
BEGIN
    this.f_name := jr_str("USPS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_description := jr_str("Snail Mail");
    IF jr_exc # NIL THEN RETURN END;
END UspsShippingModule__initFields;
PROCEDURE UspsShippingModule__init_0__p*(this: UspsShippingModule);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UspsShippingModule__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UspsShippingModule__init_0__p;
PROCEDURE UspsShippingModule__new_0__p*(): Object;
  VAR this: UspsShippingModule;
BEGIN
    UspsShippingModule__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UspsShippingModule__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UspsShippingModule__new_0__p;
PROCEDURE (VAR this: UspsShippingModuleDesc) m_getCost_1__pO_rO*(l_order: Object): Object, EXTENSIBLE;
BEGIN
        RETURN Money__new_0__h();
    RETURN NIL;
END m_getCost_1__pO_rO;
PROCEDURE (VAR this: UspsShippingModuleDesc) m_getDescription_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_description;
    RETURN NIL;
END m_getDescription_0__p_rT;
PROCEDURE (VAR this: UspsShippingModuleDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;

