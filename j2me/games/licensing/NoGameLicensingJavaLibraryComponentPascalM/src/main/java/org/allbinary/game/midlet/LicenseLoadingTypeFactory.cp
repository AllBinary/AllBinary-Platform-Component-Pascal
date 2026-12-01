(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass LicenseLoadingTypeFactory extends Object*)
TYPE
  LicenseLoadingTypeFactory* = POINTER TO LicenseLoadingTypeFactoryDesc;
  LicenseLoadingTypeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_INITIAL_LOADING*: Object;
    f_GAME_START*: Object;
    f_LOGIN*: Object;
    f_OTHER*: Object;
  END;
VAR
  LicenseLoadingTypeFactory__sinit: BOOLEAN;
  LicenseLoadingTypeFactory__sv_instance*: Object;
PROCEDURE LicenseLoadingTypeFactory__sget_instance*(): Object; BEGIN LicenseLoadingTypeFactory__clinit(); RETURN LicenseLoadingTypeFactory__sv_instance END LicenseLoadingTypeFactory__sget_instance;
PROCEDURE LicenseLoadingTypeFactory__sset_instance*(v: Object): Object; BEGIN LicenseLoadingTypeFactory__clinit(); LicenseLoadingTypeFactory__sv_instance := v; RETURN v END LicenseLoadingTypeFactory__sset_instance;
PROCEDURE LicenseLoadingTypeFactory__clinit*();
BEGIN
    IF LicenseLoadingTypeFactory__sinit THEN RETURN END;
    LicenseLoadingTypeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LicenseLoadingTypeFactory__sv_instance := LicenseLoadingTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LicenseLoadingTypeFactory__clinit;
PROCEDURE LicenseLoadingTypeFactory__initFields*(this: LicenseLoadingTypeFactory);
BEGIN
    this.f_INITIAL_LOADING := LicenseLoadingType__new_1__hT(jr_str("Initial Loading"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_GAME_START := LicenseLoadingType__new_1__hT(jr_str("Game Start"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_LOGIN := LicenseLoadingType__new_1__hT(jr_str("Login"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_OTHER := LicenseLoadingType__new_1__hT(jr_str("Other/Usually The First Non Demo Level"));
    IF jr_exc # NIL THEN RETURN END;
END LicenseLoadingTypeFactory__initFields;
PROCEDURE LicenseLoadingTypeFactory__init_0__p*(this: LicenseLoadingTypeFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseLoadingTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicenseLoadingTypeFactory__init_0__p;
PROCEDURE LicenseLoadingTypeFactory__new_0__p*(): Object;
  VAR this: LicenseLoadingTypeFactory;
BEGIN
    LicenseLoadingTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseLoadingTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseLoadingTypeFactory__new_0__p;
PROCEDURE LicenseLoadingTypeFactory__s_getIntance_0__p*(): Object;
BEGIN
    LicenseLoadingTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LicenseLoadingTypeFactory__sget_instance();
    RETURN NIL;
END LicenseLoadingTypeFactory__s_getIntance_0__p;

