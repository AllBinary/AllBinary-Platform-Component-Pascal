(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.address.billing*)

(*jclass BillingAddressesEntity extends StreetAddressesEntity*)
TYPE
  BillingAddressesEntity* = POINTER TO BillingAddressesEntityDesc;
  BillingAddressesEntityDesc* = EXTENSIBLE RECORD (StreetAddressesEntityDesc)
    f_TABLENAME*: Object;
  END;
VAR
  BillingAddressesEntity__sinit: BOOLEAN;
PROCEDURE BillingAddressesEntity__clinit*();
BEGIN
    IF BillingAddressesEntity__sinit THEN RETURN END;
    BillingAddressesEntity__sinit := TRUE;
    StreetAddressesEntity__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressesEntity__clinit;
PROCEDURE BillingAddressesEntity__initFields*(this: BillingAddressesEntity);
BEGIN
    this.f_TABLENAME := jr_str("billing");
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressesEntity__initFields;
PROCEDURE BillingAddressesEntity__init_1__pT*(this: BillingAddressesEntity; l_userName: Object);
BEGIN
        StreetAddressesEntity__init_1__hT(this, l_userName);
        IF jr_exc # NIL THEN RETURN END;
        BillingAddressesEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        BillingAddressesEntity__u_setTableName_1__hT(this, this.f_TABLENAME);
        IF jr_exc # NIL THEN RETURN END;
END BillingAddressesEntity__init_1__pT;
PROCEDURE BillingAddressesEntity__new_1__pT*(l_userName: Object): Object;
  VAR this: BillingAddressesEntity;
BEGIN
    BillingAddressesEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BillingAddressesEntity__init_1__pT(this, l_userName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BillingAddressesEntity__new_1__pT;

