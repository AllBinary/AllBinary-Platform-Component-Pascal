(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.shipping.modules*)

(*jclass UpsShippingModule extends Object implements ShippingInterface*)
TYPE
  UpsShippingModule* = POINTER TO UpsShippingModuleDesc;
  UpsShippingModuleDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_description*: Object;
  END;
VAR
  UpsShippingModule__sinit: BOOLEAN;
PROCEDURE UpsShippingModule__clinit*();
BEGIN
    IF UpsShippingModule__sinit THEN RETURN END;
    UpsShippingModule__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UpsShippingModule__clinit;
PROCEDURE UpsShippingModule__initFields*(this: UpsShippingModule);
BEGIN
    this.f_name := jr_str("UPS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_description := jr_str("Brown Mail");
    IF jr_exc # NIL THEN RETURN END;
END UpsShippingModule__initFields;
PROCEDURE UpsShippingModule__init_0__p*(this: UpsShippingModule);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UpsShippingModule__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UpsShippingModule__init_0__p;
PROCEDURE UpsShippingModule__new_0__p*(): Object;
  VAR this: UpsShippingModule;
BEGIN
    UpsShippingModule__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpsShippingModule__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpsShippingModule__new_0__p;
PROCEDURE (VAR this: UpsShippingModuleDesc) m_getCost_1__pO_rO*(l_order: Object): Object, EXTENSIBLE;
BEGIN
        RETURN Money__new_0__h();
    RETURN NIL;
END m_getCost_1__pO_rO;
PROCEDURE (VAR this: UpsShippingModuleDesc) m_getDescription_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_description;
    RETURN NIL;
END m_getDescription_0__p_rT;
PROCEDURE (VAR this: UpsShippingModuleDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;

