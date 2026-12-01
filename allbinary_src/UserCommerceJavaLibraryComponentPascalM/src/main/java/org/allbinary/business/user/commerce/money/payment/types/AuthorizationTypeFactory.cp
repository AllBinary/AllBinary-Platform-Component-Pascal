(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.types*)

(*jclass AuthorizationTypeFactory extends Object*)
TYPE
  AuthorizationTypeFactory* = POINTER TO AuthorizationTypeFactoryDesc;
  AuthorizationTypeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NONE*: Object;
    f_VOICE*: Object;
    f_RETINAL*: Object;
    f_IMAGE*: Object;
    f_DNA*: Object;
    f_PRINT*: Object;
    f_CHIP*: Object;
  END;
VAR
  AuthorizationTypeFactory__sinit: BOOLEAN;
  AuthorizationTypeFactory__sv_instance*: Object;
PROCEDURE AuthorizationTypeFactory__sget_instance*(): Object; BEGIN AuthorizationTypeFactory__clinit(); RETURN AuthorizationTypeFactory__sv_instance END AuthorizationTypeFactory__sget_instance;
PROCEDURE AuthorizationTypeFactory__sset_instance*(v: Object): Object; BEGIN AuthorizationTypeFactory__clinit(); AuthorizationTypeFactory__sv_instance := v; RETURN v END AuthorizationTypeFactory__sset_instance;
PROCEDURE AuthorizationTypeFactory__clinit*();
BEGIN
    IF AuthorizationTypeFactory__sinit THEN RETURN END;
    AuthorizationTypeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AuthorizationTypeFactory__sv_instance := AuthorizationTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AuthorizationTypeFactory__clinit;
PROCEDURE AuthorizationTypeFactory__initFields*(this: AuthorizationTypeFactory);
BEGIN
    this.f_NONE := AuthorizationType__new_1__hT(jr_str("None"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_VOICE := AuthorizationType__new_1__hT(jr_str("Voice"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_RETINAL := AuthorizationType__new_1__hT(jr_str("Retinal"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_IMAGE := AuthorizationType__new_1__hT(jr_str("Image"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_DNA := AuthorizationType__new_1__hT(jr_str("DNA"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PRINT := AuthorizationType__new_1__hT(jr_str("Print"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_CHIP := AuthorizationType__new_1__hT(jr_str("Chip"));
    IF jr_exc # NIL THEN RETURN END;
END AuthorizationTypeFactory__initFields;
PROCEDURE AuthorizationTypeFactory__init_0__p*(this: AuthorizationTypeFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AuthorizationTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AuthorizationTypeFactory__init_0__p;
PROCEDURE AuthorizationTypeFactory__new_0__p*(): Object;
  VAR this: AuthorizationTypeFactory;
BEGIN
    AuthorizationTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AuthorizationTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AuthorizationTypeFactory__new_0__p;
PROCEDURE AuthorizationTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    AuthorizationTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AuthorizationTypeFactory__sget_instance();
    RETURN NIL;
END AuthorizationTypeFactory__s_getInstance_0__p;

