(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.basket*)

(*jclass BasketData extends Object*)
TYPE
  BasketData* = POINTER TO BasketDataDesc;
  BasketDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasketData__sinit: BOOLEAN;
  BasketData__sv_BASKET*: Object;
  BasketData__sv_NAME*: Object;
  BasketData__sv_BASKETREVIEW*: Object;
  BasketData__sv_TOTALWEIGHT*: Object;
  BasketData__sv_ITEMTOTAL*: Object;
  BasketData__sv_ITEMTOTALINBASKET*: Object;
  BasketData__sv_SUBTOTAL*: Object;
  BasketData__sv_ISEMPTY*: Object;
  BasketData__sv_INSERT*: Object;
  BasketData__sv_DELETE*: Object;
  BasketData__sv_ADJUST*: Object;
PROCEDURE BasketData__sget_BASKET*(): Object; BEGIN BasketData__clinit(); RETURN BasketData__sv_BASKET END BasketData__sget_BASKET;
PROCEDURE BasketData__sset_BASKET*(v: Object): Object; BEGIN BasketData__clinit(); BasketData__sv_BASKET := v; RETURN v END BasketData__sset_BASKET;
PROCEDURE BasketData__sget_NAME*(): Object; BEGIN BasketData__clinit(); RETURN BasketData__sv_NAME END BasketData__sget_NAME;
PROCEDURE BasketData__sset_NAME*(v: Object): Object; BEGIN BasketData__clinit(); BasketData__sv_NAME := v; RETURN v END BasketData__sset_NAME;
PROCEDURE BasketData__sget_BASKETREVIEW*(): Object; BEGIN BasketData__clinit(); RETURN BasketData__sv_BASKETREVIEW END BasketData__sget_BASKETREVIEW;
PROCEDURE BasketData__sset_BASKETREVIEW*(v: Object): Object; BEGIN BasketData__clinit(); BasketData__sv_BASKETREVIEW := v; RETURN v END BasketData__sset_BASKETREVIEW;
PROCEDURE BasketData__sget_TOTALWEIGHT*(): Object; BEGIN BasketData__clinit(); RETURN BasketData__sv_TOTALWEIGHT END BasketData__sget_TOTALWEIGHT;
PROCEDURE BasketData__sset_TOTALWEIGHT*(v: Object): Object; BEGIN BasketData__clinit(); BasketData__sv_TOTALWEIGHT := v; RETURN v END BasketData__sset_TOTALWEIGHT;
PROCEDURE BasketData__sget_ITEMTOTAL*(): Object; BEGIN BasketData__clinit(); RETURN BasketData__sv_ITEMTOTAL END BasketData__sget_ITEMTOTAL;
PROCEDURE BasketData__sset_ITEMTOTAL*(v: Object): Object; BEGIN BasketData__clinit(); BasketData__sv_ITEMTOTAL := v; RETURN v END BasketData__sset_ITEMTOTAL;
PROCEDURE BasketData__sget_ITEMTOTALINBASKET*(): Object; BEGIN BasketData__clinit(); RETURN BasketData__sv_ITEMTOTALINBASKET END BasketData__sget_ITEMTOTALINBASKET;
PROCEDURE BasketData__sset_ITEMTOTALINBASKET*(v: Object): Object; BEGIN BasketData__clinit(); BasketData__sv_ITEMTOTALINBASKET := v; RETURN v END BasketData__sset_ITEMTOTALINBASKET;
PROCEDURE BasketData__sget_SUBTOTAL*(): Object; BEGIN BasketData__clinit(); RETURN BasketData__sv_SUBTOTAL END BasketData__sget_SUBTOTAL;
PROCEDURE BasketData__sset_SUBTOTAL*(v: Object): Object; BEGIN BasketData__clinit(); BasketData__sv_SUBTOTAL := v; RETURN v END BasketData__sset_SUBTOTAL;
PROCEDURE BasketData__sget_ISEMPTY*(): Object; BEGIN BasketData__clinit(); RETURN BasketData__sv_ISEMPTY END BasketData__sget_ISEMPTY;
PROCEDURE BasketData__sset_ISEMPTY*(v: Object): Object; BEGIN BasketData__clinit(); BasketData__sv_ISEMPTY := v; RETURN v END BasketData__sset_ISEMPTY;
PROCEDURE BasketData__sget_INSERT*(): Object; BEGIN BasketData__clinit(); RETURN BasketData__sv_INSERT END BasketData__sget_INSERT;
PROCEDURE BasketData__sset_INSERT*(v: Object): Object; BEGIN BasketData__clinit(); BasketData__sv_INSERT := v; RETURN v END BasketData__sset_INSERT;
PROCEDURE BasketData__sget_DELETE*(): Object; BEGIN BasketData__clinit(); RETURN BasketData__sv_DELETE END BasketData__sget_DELETE;
PROCEDURE BasketData__sset_DELETE*(v: Object): Object; BEGIN BasketData__clinit(); BasketData__sv_DELETE := v; RETURN v END BasketData__sset_DELETE;
PROCEDURE BasketData__sget_ADJUST*(): Object; BEGIN BasketData__clinit(); RETURN BasketData__sv_ADJUST END BasketData__sget_ADJUST;
PROCEDURE BasketData__sset_ADJUST*(v: Object): Object; BEGIN BasketData__clinit(); BasketData__sv_ADJUST := v; RETURN v END BasketData__sset_ADJUST;
PROCEDURE BasketData__clinit*();
BEGIN
    IF BasketData__sinit THEN RETURN END;
    BasketData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasketData__sv_BASKET := jr_str("BASKET");
    IF jr_exc # NIL THEN RETURN END;
    BasketData__sv_NAME := jr_str("NAME");
    IF jr_exc # NIL THEN RETURN END;
    BasketData__sv_BASKETREVIEW := jr_str("BASKET_REVIEW");
    IF jr_exc # NIL THEN RETURN END;
    BasketData__sv_TOTALWEIGHT := jr_str("BASKET_TOTALWEIGTH");
    IF jr_exc # NIL THEN RETURN END;
    BasketData__sv_ITEMTOTAL := jr_str("BASKET_ITEMTOTAL");
    IF jr_exc # NIL THEN RETURN END;
    BasketData__sv_ITEMTOTALINBASKET := jr_str("BASKET_ITEMTOTALINBASKET");
    IF jr_exc # NIL THEN RETURN END;
    BasketData__sv_SUBTOTAL := jr_str("BASKET_SUBTOTAL");
    IF jr_exc # NIL THEN RETURN END;
    BasketData__sv_ISEMPTY := jr_str("BASKET_ISEMPTY");
    IF jr_exc # NIL THEN RETURN END;
    BasketData__sv_INSERT := jr_str("BASKET_INSERT");
    IF jr_exc # NIL THEN RETURN END;
    BasketData__sv_DELETE := jr_str("BASKET_DELETE");
    IF jr_exc # NIL THEN RETURN END;
    BasketData__sv_ADJUST := jr_str("BASKET_ADJUST");
    IF jr_exc # NIL THEN RETURN END;
END BasketData__clinit;
PROCEDURE BasketData__initFields*(this: BasketData);
BEGIN
END BasketData__initFields;
PROCEDURE BasketData__init_0__p*(this: BasketData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasketData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasketData__init_0__p;
PROCEDURE BasketData__new_0__p*(): Object;
  VAR this: BasketData;
BEGIN
    BasketData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasketData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasketData__new_0__p;

