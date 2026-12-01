(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchScreenTypesFactory extends Object*)
TYPE
  TouchScreenTypesFactory* = POINTER TO TouchScreenTypesFactoryDesc;
  TouchScreenTypesFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_FINGER*: Object;
    f_NOTOUCH*: Object;
    f_STYLUS*: Object;
    f_UNDEFINED*: Object;
  END;
VAR
  TouchScreenTypesFactory__sinit: BOOLEAN;
  TouchScreenTypesFactory__sv_instance*: Object;
PROCEDURE TouchScreenTypesFactory__sget_instance*(): Object; BEGIN TouchScreenTypesFactory__clinit(); RETURN TouchScreenTypesFactory__sv_instance END TouchScreenTypesFactory__sget_instance;
PROCEDURE TouchScreenTypesFactory__sset_instance*(v: Object): Object; BEGIN TouchScreenTypesFactory__clinit(); TouchScreenTypesFactory__sv_instance := v; RETURN v END TouchScreenTypesFactory__sset_instance;
PROCEDURE TouchScreenTypesFactory__clinit*();
BEGIN
    IF TouchScreenTypesFactory__sinit THEN RETURN END;
    TouchScreenTypesFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TouchScreenTypesFactory__sv_instance := TouchScreenTypesFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchScreenTypesFactory__clinit;
PROCEDURE TouchScreenTypesFactory__initFields*(this: TouchScreenTypesFactory);
BEGIN
    this.f_FINGER := TouchScreenType__new_1__hT(jr_str("Finger"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_NOTOUCH := TouchScreenType__new_1__hT(jr_str("No Touch"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_STYLUS := TouchScreenType__new_1__hT(jr_str("Stylus"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_UNDEFINED := TouchScreenType__new_1__hT(jr_str("Undefined"));
    IF jr_exc # NIL THEN RETURN END;
END TouchScreenTypesFactory__initFields;
PROCEDURE TouchScreenTypesFactory__init_0__p*(this: TouchScreenTypesFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchScreenTypesFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TouchScreenTypesFactory__init_0__p;
PROCEDURE TouchScreenTypesFactory__new_0__p*(): Object;
  VAR this: TouchScreenTypesFactory;
BEGIN
    TouchScreenTypesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchScreenTypesFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchScreenTypesFactory__new_0__p;
PROCEDURE TouchScreenTypesFactory__s_getInstance_0__p*(): Object;
BEGIN
    TouchScreenTypesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TouchScreenTypesFactory__sget_instance();
    RETURN NIL;
END TouchScreenTypesFactory__s_getInstance_0__p;

