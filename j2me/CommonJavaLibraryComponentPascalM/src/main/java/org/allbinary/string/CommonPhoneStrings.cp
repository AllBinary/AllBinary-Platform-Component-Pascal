(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.string*)

(*jclass CommonPhoneStrings extends Object*)
TYPE
  CommonPhoneStrings* = POINTER TO CommonPhoneStringsDesc;
  CommonPhoneStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_UP*: Object;
    f_DOWN*: Object;
    f_LEFT*: Object;
    f_RIGHT*: Object;
    f_ZERO*: Object;
    f_ONE*: Object;
    f_TWO*: Object;
    f_THREE*: Object;
    f_FOUR*: Object;
    f_FIVE*: Object;
    f_SIX*: Object;
    f_SEVEN*: Object;
    f_EIGHT*: Object;
    f_NINE*: Object;
    f_POUND*: Object;
    f_STAR*: Object;
    f_FIRE*: Object;
  END;
VAR
  CommonPhoneStrings__sinit: BOOLEAN;
  CommonPhoneStrings__sv_instance*: Object;
PROCEDURE CommonPhoneStrings__sget_instance*(): Object; BEGIN CommonPhoneStrings__clinit(); RETURN CommonPhoneStrings__sv_instance END CommonPhoneStrings__sget_instance;
PROCEDURE CommonPhoneStrings__sset_instance*(v: Object): Object; BEGIN CommonPhoneStrings__clinit(); CommonPhoneStrings__sv_instance := v; RETURN v END CommonPhoneStrings__sset_instance;
PROCEDURE CommonPhoneStrings__clinit*();
BEGIN
    IF CommonPhoneStrings__sinit THEN RETURN END;
    CommonPhoneStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CommonPhoneStrings__sv_instance := CommonPhoneStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CommonPhoneStrings__clinit;
PROCEDURE CommonPhoneStrings__initFields*(this: CommonPhoneStrings);
BEGIN
    this.f_UP := jr_str("UP");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DOWN := jr_str("DOWN");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LEFT := jr_str("LEFT");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RIGHT := jr_str("RIGHT");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ZERO := jr_str("0");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ONE := jr_str("1");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TWO := jr_str("2");
    IF jr_exc # NIL THEN RETURN END;
    this.f_THREE := jr_str("3");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FOUR := jr_str("4");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FIVE := jr_str("5");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SIX := jr_str("6");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SEVEN := jr_str("7");
    IF jr_exc # NIL THEN RETURN END;
    this.f_EIGHT := jr_str("8");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NINE := jr_str("9");
    IF jr_exc # NIL THEN RETURN END;
    this.f_POUND := jr_str("#");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STAR := jr_str("*");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FIRE := jr_str("FIRE");
    IF jr_exc # NIL THEN RETURN END;
END CommonPhoneStrings__initFields;
PROCEDURE CommonPhoneStrings__init_0__p*(this: CommonPhoneStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CommonPhoneStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CommonPhoneStrings__init_0__p;
PROCEDURE CommonPhoneStrings__new_0__p*(): Object;
  VAR this: CommonPhoneStrings;
BEGIN
    CommonPhoneStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CommonPhoneStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CommonPhoneStrings__new_0__p;
PROCEDURE CommonPhoneStrings__s_getInstance_0__p*(): Object;
BEGIN
    CommonPhoneStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CommonPhoneStrings__sget_instance();
    RETURN NIL;
END CommonPhoneStrings__s_getInstance_0__p;

