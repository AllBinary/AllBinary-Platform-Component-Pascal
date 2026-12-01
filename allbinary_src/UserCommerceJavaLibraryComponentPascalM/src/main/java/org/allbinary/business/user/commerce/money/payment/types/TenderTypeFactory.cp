(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.types*)

(*jclass TenderTypeFactory extends Object*)
TYPE
  TenderTypeFactory* = POINTER TO TenderTypeFactoryDesc;
  TenderTypeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_CREDITCARD*: Object;
    f_CHECK*: Object;
    f_ACH*: Object;
  END;
VAR
  TenderTypeFactory__sinit: BOOLEAN;
  TenderTypeFactory__sv_instance*: Object;
PROCEDURE TenderTypeFactory__sget_instance*(): Object; BEGIN TenderTypeFactory__clinit(); RETURN TenderTypeFactory__sv_instance END TenderTypeFactory__sget_instance;
PROCEDURE TenderTypeFactory__sset_instance*(v: Object): Object; BEGIN TenderTypeFactory__clinit(); TenderTypeFactory__sv_instance := v; RETURN v END TenderTypeFactory__sset_instance;
PROCEDURE TenderTypeFactory__clinit*();
BEGIN
    IF TenderTypeFactory__sinit THEN RETURN END;
    TenderTypeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TenderTypeFactory__sv_instance := TenderTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TenderTypeFactory__clinit;
PROCEDURE TenderTypeFactory__initFields*(this: TenderTypeFactory);
BEGIN
    this.f_CREDITCARD := TenderType__new_1__hT(jr_str("Credit Card"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_CHECK := TenderType__new_1__hT(jr_str("Check"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_ACH := TenderType__new_1__hT(jr_str("Ach"));
    IF jr_exc # NIL THEN RETURN END;
END TenderTypeFactory__initFields;
PROCEDURE TenderTypeFactory__init_0__p*(this: TenderTypeFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TenderTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TenderTypeFactory__init_0__p;
PROCEDURE TenderTypeFactory__new_0__p*(): Object;
  VAR this: TenderTypeFactory;
BEGIN
    TenderTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TenderTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TenderTypeFactory__new_0__p;
PROCEDURE TenderTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    TenderTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TenderTypeFactory__sget_instance();
    RETURN NIL;
END TenderTypeFactory__s_getInstance_0__p;

