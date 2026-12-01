(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.address*)

(*jclass ShippingAddressData extends Object*)
TYPE
  ShippingAddressData* = POINTER TO ShippingAddressDataDesc;
  ShippingAddressDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ShippingAddressData__sinit: BOOLEAN;
  ShippingAddressData__sv_SETTOBILLINGADDRESS*: Object;
  ShippingAddressData__sv_SELECT*: Object;
  ShippingAddressData__sv_SELECTNAME*: Object;
  ShippingAddressData__sv_MULTIPLE*: Object;
  ShippingAddressData__sv_SHIPPINGADDRESSES*: Object;
  ShippingAddressData__sv_SHIPPINGADDRESS*: Object;
  ShippingAddressData__sv_ID*: Object;
  ShippingAddressData__sv_ADDRESS*: Object;
  ShippingAddressData__sv_NAME*: Object;
  ShippingAddressData__sv_STREET*: Object;
  ShippingAddressData__sv_CITY*: Object;
  ShippingAddressData__sv_STATE*: Object;
  ShippingAddressData__sv_CODE*: Object;
  ShippingAddressData__sv_COUNTRY*: Object;
  ShippingAddressData__sv_TAX*: Object;
PROCEDURE ShippingAddressData__sget_SETTOBILLINGADDRESS*(): Object; BEGIN ShippingAddressData__clinit(); RETURN ShippingAddressData__sv_SETTOBILLINGADDRESS END ShippingAddressData__sget_SETTOBILLINGADDRESS;
PROCEDURE ShippingAddressData__sset_SETTOBILLINGADDRESS*(v: Object): Object; BEGIN ShippingAddressData__clinit(); ShippingAddressData__sv_SETTOBILLINGADDRESS := v; RETURN v END ShippingAddressData__sset_SETTOBILLINGADDRESS;
PROCEDURE ShippingAddressData__sget_SELECT*(): Object; BEGIN ShippingAddressData__clinit(); RETURN ShippingAddressData__sv_SELECT END ShippingAddressData__sget_SELECT;
PROCEDURE ShippingAddressData__sset_SELECT*(v: Object): Object; BEGIN ShippingAddressData__clinit(); ShippingAddressData__sv_SELECT := v; RETURN v END ShippingAddressData__sset_SELECT;
PROCEDURE ShippingAddressData__sget_SELECTNAME*(): Object; BEGIN ShippingAddressData__clinit(); RETURN ShippingAddressData__sv_SELECTNAME END ShippingAddressData__sget_SELECTNAME;
PROCEDURE ShippingAddressData__sset_SELECTNAME*(v: Object): Object; BEGIN ShippingAddressData__clinit(); ShippingAddressData__sv_SELECTNAME := v; RETURN v END ShippingAddressData__sset_SELECTNAME;
PROCEDURE ShippingAddressData__sget_MULTIPLE*(): Object; BEGIN ShippingAddressData__clinit(); RETURN ShippingAddressData__sv_MULTIPLE END ShippingAddressData__sget_MULTIPLE;
PROCEDURE ShippingAddressData__sset_MULTIPLE*(v: Object): Object; BEGIN ShippingAddressData__clinit(); ShippingAddressData__sv_MULTIPLE := v; RETURN v END ShippingAddressData__sset_MULTIPLE;
PROCEDURE ShippingAddressData__sget_SHIPPINGADDRESSES*(): Object; BEGIN ShippingAddressData__clinit(); RETURN ShippingAddressData__sv_SHIPPINGADDRESSES END ShippingAddressData__sget_SHIPPINGADDRESSES;
PROCEDURE ShippingAddressData__sset_SHIPPINGADDRESSES*(v: Object): Object; BEGIN ShippingAddressData__clinit(); ShippingAddressData__sv_SHIPPINGADDRESSES := v; RETURN v END ShippingAddressData__sset_SHIPPINGADDRESSES;
PROCEDURE ShippingAddressData__sget_SHIPPINGADDRESS*(): Object; BEGIN ShippingAddressData__clinit(); RETURN ShippingAddressData__sv_SHIPPINGADDRESS END ShippingAddressData__sget_SHIPPINGADDRESS;
PROCEDURE ShippingAddressData__sset_SHIPPINGADDRESS*(v: Object): Object; BEGIN ShippingAddressData__clinit(); ShippingAddressData__sv_SHIPPINGADDRESS := v; RETURN v END ShippingAddressData__sset_SHIPPINGADDRESS;
PROCEDURE ShippingAddressData__sget_ID*(): Object; BEGIN ShippingAddressData__clinit(); RETURN ShippingAddressData__sv_ID END ShippingAddressData__sget_ID;
PROCEDURE ShippingAddressData__sset_ID*(v: Object): Object; BEGIN ShippingAddressData__clinit(); ShippingAddressData__sv_ID := v; RETURN v END ShippingAddressData__sset_ID;
PROCEDURE ShippingAddressData__sget_ADDRESS*(): Object; BEGIN ShippingAddressData__clinit(); RETURN ShippingAddressData__sv_ADDRESS END ShippingAddressData__sget_ADDRESS;
PROCEDURE ShippingAddressData__sset_ADDRESS*(v: Object): Object; BEGIN ShippingAddressData__clinit(); ShippingAddressData__sv_ADDRESS := v; RETURN v END ShippingAddressData__sset_ADDRESS;
PROCEDURE ShippingAddressData__sget_NAME*(): Object; BEGIN ShippingAddressData__clinit(); RETURN ShippingAddressData__sv_NAME END ShippingAddressData__sget_NAME;
PROCEDURE ShippingAddressData__sset_NAME*(v: Object): Object; BEGIN ShippingAddressData__clinit(); ShippingAddressData__sv_NAME := v; RETURN v END ShippingAddressData__sset_NAME;
PROCEDURE ShippingAddressData__sget_STREET*(): Object; BEGIN ShippingAddressData__clinit(); RETURN ShippingAddressData__sv_STREET END ShippingAddressData__sget_STREET;
PROCEDURE ShippingAddressData__sset_STREET*(v: Object): Object; BEGIN ShippingAddressData__clinit(); ShippingAddressData__sv_STREET := v; RETURN v END ShippingAddressData__sset_STREET;
PROCEDURE ShippingAddressData__sget_CITY*(): Object; BEGIN ShippingAddressData__clinit(); RETURN ShippingAddressData__sv_CITY END ShippingAddressData__sget_CITY;
PROCEDURE ShippingAddressData__sset_CITY*(v: Object): Object; BEGIN ShippingAddressData__clinit(); ShippingAddressData__sv_CITY := v; RETURN v END ShippingAddressData__sset_CITY;
PROCEDURE ShippingAddressData__sget_STATE*(): Object; BEGIN ShippingAddressData__clinit(); RETURN ShippingAddressData__sv_STATE END ShippingAddressData__sget_STATE;
PROCEDURE ShippingAddressData__sset_STATE*(v: Object): Object; BEGIN ShippingAddressData__clinit(); ShippingAddressData__sv_STATE := v; RETURN v END ShippingAddressData__sset_STATE;
PROCEDURE ShippingAddressData__sget_CODE*(): Object; BEGIN ShippingAddressData__clinit(); RETURN ShippingAddressData__sv_CODE END ShippingAddressData__sget_CODE;
PROCEDURE ShippingAddressData__sset_CODE*(v: Object): Object; BEGIN ShippingAddressData__clinit(); ShippingAddressData__sv_CODE := v; RETURN v END ShippingAddressData__sset_CODE;
PROCEDURE ShippingAddressData__sget_COUNTRY*(): Object; BEGIN ShippingAddressData__clinit(); RETURN ShippingAddressData__sv_COUNTRY END ShippingAddressData__sget_COUNTRY;
PROCEDURE ShippingAddressData__sset_COUNTRY*(v: Object): Object; BEGIN ShippingAddressData__clinit(); ShippingAddressData__sv_COUNTRY := v; RETURN v END ShippingAddressData__sset_COUNTRY;
PROCEDURE ShippingAddressData__sget_TAX*(): Object; BEGIN ShippingAddressData__clinit(); RETURN ShippingAddressData__sv_TAX END ShippingAddressData__sget_TAX;
PROCEDURE ShippingAddressData__sset_TAX*(v: Object): Object; BEGIN ShippingAddressData__clinit(); ShippingAddressData__sv_TAX := v; RETURN v END ShippingAddressData__sset_TAX;
PROCEDURE ShippingAddressData__clinit*();
BEGIN
    IF ShippingAddressData__sinit THEN RETURN END;
    ShippingAddressData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__sv_SETTOBILLINGADDRESS := jr_str("Set To Billing Address");
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__sv_SELECT := jr_str("Select Shipping Address");
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__sv_SELECTNAME := jr_str("SELECTSHIPPINGADDRESS");
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__sv_MULTIPLE := jr_str("SHIPPINGADDRESSES");
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__sv_SHIPPINGADDRESSES := jr_str("SHIPPINGADDRESSES");
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__sv_SHIPPINGADDRESS := jr_str("SHIPPINGADDRESS");
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__sv_ID := jr_str("SHIPPINGADDRESS_ID");
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__sv_ADDRESS := jr_str("SHIPPINGADDRESS_ADDRESS");
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__sv_NAME := jr_str("SHIPPINGADDRESS_NAME");
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__sv_STREET := jr_str("SHIPPINGADDRESS_STREET");
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__sv_CITY := jr_str("SHIPPINGADDRESS_CITY");
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__sv_STATE := jr_str("SHIPPINGADDRESS_STATE");
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__sv_CODE := jr_str("SHIPPINGADDRESS_CODE");
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__sv_COUNTRY := jr_str("SHIPPINGADDRESS_COUNTRY");
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__sv_TAX := jr_str("SHIPPINGADDRESS_TAX");
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressData__clinit;
PROCEDURE ShippingAddressData__initFields*(this: ShippingAddressData);
BEGIN
END ShippingAddressData__initFields;
PROCEDURE ShippingAddressData__init_0__p*(this: ShippingAddressData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressData__init_0__p;
PROCEDURE ShippingAddressData__new_0__p*(): Object;
  VAR this: ShippingAddressData;
BEGIN
    ShippingAddressData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingAddressData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingAddressData__new_0__p;

