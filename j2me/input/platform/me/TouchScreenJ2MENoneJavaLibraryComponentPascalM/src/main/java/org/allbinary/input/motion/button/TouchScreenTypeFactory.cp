(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchScreenTypeFactory extends Object*)
TYPE
  TouchScreenTypeFactory* = POINTER TO TouchScreenTypeFactoryDesc;
  TouchScreenTypeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TouchScreenTypeFactory__sinit: BOOLEAN;
  TouchScreenTypeFactory__sv_instance*: Object;
PROCEDURE TouchScreenTypeFactory__sget_instance*(): Object; BEGIN TouchScreenTypeFactory__clinit(); RETURN TouchScreenTypeFactory__sv_instance END TouchScreenTypeFactory__sget_instance;
PROCEDURE TouchScreenTypeFactory__sset_instance*(v: Object): Object; BEGIN TouchScreenTypeFactory__clinit(); TouchScreenTypeFactory__sv_instance := v; RETURN v END TouchScreenTypeFactory__sset_instance;
PROCEDURE TouchScreenTypeFactory__clinit*();
BEGIN
    IF TouchScreenTypeFactory__sinit THEN RETURN END;
    TouchScreenTypeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TouchScreenTypeFactory__sv_instance := TouchScreenTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchScreenTypeFactory__clinit;
PROCEDURE TouchScreenTypeFactory__initFields*(this: TouchScreenTypeFactory);
BEGIN
END TouchScreenTypeFactory__initFields;
PROCEDURE TouchScreenTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    TouchScreenTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TouchScreenTypeFactory__sget_instance();
    RETURN NIL;
END TouchScreenTypeFactory__s_getInstance_0__p;
PROCEDURE TouchScreenTypeFactory__init_0__p*(this: TouchScreenTypeFactory);
  VAR
    l_touchScreenFactory: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchScreenTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_touchScreenFactory := TouchScreenFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setTouch_1__hZ__cTouchScreenFactory(l_touchScreenFactory, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END TouchScreenTypeFactory__init_0__p;
PROCEDURE TouchScreenTypeFactory__new_0__p*(): Object;
  VAR this: TouchScreenTypeFactory;
BEGIN
    TouchScreenTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchScreenTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchScreenTypeFactory__new_0__p;

