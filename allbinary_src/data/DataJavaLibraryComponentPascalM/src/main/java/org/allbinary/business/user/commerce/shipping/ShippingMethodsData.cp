(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.shipping*)

(*jclass ShippingMethodsData extends Object*)
TYPE
  ShippingMethodsData* = POINTER TO ShippingMethodsDataDesc;
  ShippingMethodsDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ShippingMethodsData__sinit: BOOLEAN;
  ShippingMethodsData__sv_SHIPPINGMETHODSORDERSUMMARIES*: Object;
  ShippingMethodsData__sv_SHIPPINGMETHODORDERSUMMARY*: Object;
  ShippingMethodsData__sv_SHIPPINGMETHODS*: Object;
  ShippingMethodsData__sv_NAME*: Object;
  ShippingMethodsData__sv_SHIPPINGCOST*: Object;
  ShippingMethodsData__sv_TAXRATE*: Object;
  ShippingMethodsData__sv_SUBTOTAL*: Object;
  ShippingMethodsData__sv_TAX*: Object;
  ShippingMethodsData__sv_TOTAL*: Object;
PROCEDURE ShippingMethodsData__sget_SHIPPINGMETHODSORDERSUMMARIES*(): Object; BEGIN ShippingMethodsData__clinit(); RETURN ShippingMethodsData__sv_SHIPPINGMETHODSORDERSUMMARIES END ShippingMethodsData__sget_SHIPPINGMETHODSORDERSUMMARIES;
PROCEDURE ShippingMethodsData__sset_SHIPPINGMETHODSORDERSUMMARIES*(v: Object): Object; BEGIN ShippingMethodsData__clinit(); ShippingMethodsData__sv_SHIPPINGMETHODSORDERSUMMARIES := v; RETURN v END ShippingMethodsData__sset_SHIPPINGMETHODSORDERSUMMARIES;
PROCEDURE ShippingMethodsData__sget_SHIPPINGMETHODORDERSUMMARY*(): Object; BEGIN ShippingMethodsData__clinit(); RETURN ShippingMethodsData__sv_SHIPPINGMETHODORDERSUMMARY END ShippingMethodsData__sget_SHIPPINGMETHODORDERSUMMARY;
PROCEDURE ShippingMethodsData__sset_SHIPPINGMETHODORDERSUMMARY*(v: Object): Object; BEGIN ShippingMethodsData__clinit(); ShippingMethodsData__sv_SHIPPINGMETHODORDERSUMMARY := v; RETURN v END ShippingMethodsData__sset_SHIPPINGMETHODORDERSUMMARY;
PROCEDURE ShippingMethodsData__sget_SHIPPINGMETHODS*(): Object; BEGIN ShippingMethodsData__clinit(); RETURN ShippingMethodsData__sv_SHIPPINGMETHODS END ShippingMethodsData__sget_SHIPPINGMETHODS;
PROCEDURE ShippingMethodsData__sset_SHIPPINGMETHODS*(v: Object): Object; BEGIN ShippingMethodsData__clinit(); ShippingMethodsData__sv_SHIPPINGMETHODS := v; RETURN v END ShippingMethodsData__sset_SHIPPINGMETHODS;
PROCEDURE ShippingMethodsData__sget_NAME*(): Object; BEGIN ShippingMethodsData__clinit(); RETURN ShippingMethodsData__sv_NAME END ShippingMethodsData__sget_NAME;
PROCEDURE ShippingMethodsData__sset_NAME*(v: Object): Object; BEGIN ShippingMethodsData__clinit(); ShippingMethodsData__sv_NAME := v; RETURN v END ShippingMethodsData__sset_NAME;
PROCEDURE ShippingMethodsData__sget_SHIPPINGCOST*(): Object; BEGIN ShippingMethodsData__clinit(); RETURN ShippingMethodsData__sv_SHIPPINGCOST END ShippingMethodsData__sget_SHIPPINGCOST;
PROCEDURE ShippingMethodsData__sset_SHIPPINGCOST*(v: Object): Object; BEGIN ShippingMethodsData__clinit(); ShippingMethodsData__sv_SHIPPINGCOST := v; RETURN v END ShippingMethodsData__sset_SHIPPINGCOST;
PROCEDURE ShippingMethodsData__sget_TAXRATE*(): Object; BEGIN ShippingMethodsData__clinit(); RETURN ShippingMethodsData__sv_TAXRATE END ShippingMethodsData__sget_TAXRATE;
PROCEDURE ShippingMethodsData__sset_TAXRATE*(v: Object): Object; BEGIN ShippingMethodsData__clinit(); ShippingMethodsData__sv_TAXRATE := v; RETURN v END ShippingMethodsData__sset_TAXRATE;
PROCEDURE ShippingMethodsData__sget_SUBTOTAL*(): Object; BEGIN ShippingMethodsData__clinit(); RETURN ShippingMethodsData__sv_SUBTOTAL END ShippingMethodsData__sget_SUBTOTAL;
PROCEDURE ShippingMethodsData__sset_SUBTOTAL*(v: Object): Object; BEGIN ShippingMethodsData__clinit(); ShippingMethodsData__sv_SUBTOTAL := v; RETURN v END ShippingMethodsData__sset_SUBTOTAL;
PROCEDURE ShippingMethodsData__sget_TAX*(): Object; BEGIN ShippingMethodsData__clinit(); RETURN ShippingMethodsData__sv_TAX END ShippingMethodsData__sget_TAX;
PROCEDURE ShippingMethodsData__sset_TAX*(v: Object): Object; BEGIN ShippingMethodsData__clinit(); ShippingMethodsData__sv_TAX := v; RETURN v END ShippingMethodsData__sset_TAX;
PROCEDURE ShippingMethodsData__sget_TOTAL*(): Object; BEGIN ShippingMethodsData__clinit(); RETURN ShippingMethodsData__sv_TOTAL END ShippingMethodsData__sget_TOTAL;
PROCEDURE ShippingMethodsData__sset_TOTAL*(v: Object): Object; BEGIN ShippingMethodsData__clinit(); ShippingMethodsData__sv_TOTAL := v; RETURN v END ShippingMethodsData__sset_TOTAL;
PROCEDURE ShippingMethodsData__clinit*();
BEGIN
    IF ShippingMethodsData__sinit THEN RETURN END;
    ShippingMethodsData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ShippingMethodsData__sv_SHIPPINGMETHODSORDERSUMMARIES := jr_str("SHIPPINGMETHODS_ORDERSUMMARIES");
    IF jr_exc # NIL THEN RETURN END;
    ShippingMethodsData__sv_SHIPPINGMETHODORDERSUMMARY := jr_str("SHIPPINGMETHOD_ORDERSUMMARY");
    IF jr_exc # NIL THEN RETURN END;
    ShippingMethodsData__sv_SHIPPINGMETHODS := jr_str("SHIPPINGMETHODS");
    IF jr_exc # NIL THEN RETURN END;
    ShippingMethodsData__sv_NAME := jr_str("SHIPPINGMETHODS_NAME");
    IF jr_exc # NIL THEN RETURN END;
    ShippingMethodsData__sv_SHIPPINGCOST := jr_str("SHIPPINGMETHOD_SHIPPINGCOST");
    IF jr_exc # NIL THEN RETURN END;
    ShippingMethodsData__sv_TAXRATE := jr_str("SHIPPINGMETHOD_TAXRATE");
    IF jr_exc # NIL THEN RETURN END;
    ShippingMethodsData__sv_SUBTOTAL := jr_str("SHIPPINGMETHOD_SUBTOTAL");
    IF jr_exc # NIL THEN RETURN END;
    ShippingMethodsData__sv_TAX := jr_str("SHIPPINGMETHOD_TAX");
    IF jr_exc # NIL THEN RETURN END;
    ShippingMethodsData__sv_TOTAL := jr_str("SHIPPINGMETHOD_TOTAL");
    IF jr_exc # NIL THEN RETURN END;
END ShippingMethodsData__clinit;
PROCEDURE ShippingMethodsData__initFields*(this: ShippingMethodsData);
BEGIN
END ShippingMethodsData__initFields;
PROCEDURE ShippingMethodsData__init_0__p*(this: ShippingMethodsData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShippingMethodsData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShippingMethodsData__init_0__p;
PROCEDURE ShippingMethodsData__new_0__p*(): Object;
  VAR this: ShippingMethodsData;
BEGIN
    ShippingMethodsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingMethodsData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingMethodsData__new_0__p;

