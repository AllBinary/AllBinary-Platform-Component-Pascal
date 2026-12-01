(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.shipping.modules*)

(*jclass NoShippingModule extends Object implements ShippingInterface*)
TYPE
  NoShippingModule* = POINTER TO NoShippingModuleDesc;
  NoShippingModuleDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_name*: Object;
    f_description*: Object;
  END;
VAR
  NoShippingModule__sinit: BOOLEAN;
PROCEDURE NoShippingModule__clinit*();
BEGIN
    IF NoShippingModule__sinit THEN RETURN END;
    NoShippingModule__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoShippingModule__clinit;
PROCEDURE NoShippingModule__initFields*(this: NoShippingModule);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_name := jr_str("No Shipping");
    IF jr_exc # NIL THEN RETURN END;
    this.f_description := jr_str("This shipping method is for items that are not shipped.");
    IF jr_exc # NIL THEN RETURN END;
END NoShippingModule__initFields;
PROCEDURE NoShippingModule__init_0__p*(this: NoShippingModule);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoShippingModule__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoShippingModule__init_0__p;
PROCEDURE NoShippingModule__new_0__p*(): Object;
  VAR this: NoShippingModule;
BEGIN
    NoShippingModule__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoShippingModule__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoShippingModule__new_0__p;
PROCEDURE (VAR this: NoShippingModuleDesc) m_getCost_1__pO_rO*(l_order: Object): Object, EXTENSIBLE;
BEGIN
        RETURN Money__new_0__h();
    RETURN NIL;
END m_getCost_1__pO_rO;
PROCEDURE (VAR this: NoShippingModuleDesc) m_getDescription_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_description;
    RETURN NIL;
END m_getDescription_0__p_rT;
PROCEDURE (VAR this: NoShippingModuleDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;

