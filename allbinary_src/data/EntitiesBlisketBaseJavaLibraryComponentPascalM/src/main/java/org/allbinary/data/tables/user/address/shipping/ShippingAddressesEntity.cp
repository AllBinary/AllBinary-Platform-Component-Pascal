(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.address.shipping*)

(*jclass ShippingAddressesEntity extends StreetAddressesEntity*)
TYPE
  ShippingAddressesEntity* = POINTER TO ShippingAddressesEntityDesc;
  ShippingAddressesEntityDesc* = EXTENSIBLE RECORD (StreetAddressesEntityDesc)
    f_TABLENAME*: Object;
  END;
VAR
  ShippingAddressesEntity__sinit: BOOLEAN;
PROCEDURE ShippingAddressesEntity__clinit*();
BEGIN
    IF ShippingAddressesEntity__sinit THEN RETURN END;
    ShippingAddressesEntity__sinit := TRUE;
    StreetAddressesEntity__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressesEntity__clinit;
PROCEDURE ShippingAddressesEntity__initFields*(this: ShippingAddressesEntity);
BEGIN
    this.f_TABLENAME := jr_str("shipping");
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressesEntity__initFields;
PROCEDURE ShippingAddressesEntity__init_1__pT*(this: ShippingAddressesEntity; l_userName: Object);
BEGIN
        StreetAddressesEntity__init_1__hT(this, l_userName);
        IF jr_exc # NIL THEN RETURN END;
        ShippingAddressesEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        ShippingAddressesEntity__u_setTableName_1__hT(this, this.f_TABLENAME);
        IF jr_exc # NIL THEN RETURN END;
END ShippingAddressesEntity__init_1__pT;
PROCEDURE ShippingAddressesEntity__new_1__pT*(l_userName: Object): Object;
  VAR this: ShippingAddressesEntity;
BEGIN
    ShippingAddressesEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingAddressesEntity__init_1__pT(this, l_userName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingAddressesEntity__new_1__pT;

