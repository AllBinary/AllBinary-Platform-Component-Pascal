(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass NoButtonsTouchInputFactory extends Object*)
TYPE
  NoButtonsTouchInputFactory* = POINTER TO NoButtonsTouchInputFactoryDesc;
  NoButtonsTouchInputFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NoButtonsTouchInputFactory__sinit: BOOLEAN;
  NoButtonsTouchInputFactory__sv_instance*: Object;
PROCEDURE NoButtonsTouchInputFactory__sget_instance*(): Object; BEGIN NoButtonsTouchInputFactory__clinit(); RETURN NoButtonsTouchInputFactory__sv_instance END NoButtonsTouchInputFactory__sget_instance;
PROCEDURE NoButtonsTouchInputFactory__sset_instance*(v: Object): Object; BEGIN NoButtonsTouchInputFactory__clinit(); NoButtonsTouchInputFactory__sv_instance := v; RETURN v END NoButtonsTouchInputFactory__sset_instance;
PROCEDURE NoButtonsTouchInputFactory__clinit*();
BEGIN
    IF NoButtonsTouchInputFactory__sinit THEN RETURN END;
    NoButtonsTouchInputFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoButtonsTouchInputFactory__sv_instance := BaseTouchInput__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoButtonsTouchInputFactory__clinit;
PROCEDURE NoButtonsTouchInputFactory__initFields*(this: NoButtonsTouchInputFactory);
BEGIN
END NoButtonsTouchInputFactory__initFields;
PROCEDURE NoButtonsTouchInputFactory__init_0__p*(this: NoButtonsTouchInputFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoButtonsTouchInputFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoButtonsTouchInputFactory__init_0__p;
PROCEDURE NoButtonsTouchInputFactory__new_0__p*(): Object;
  VAR this: NoButtonsTouchInputFactory;
BEGIN
    NoButtonsTouchInputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoButtonsTouchInputFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoButtonsTouchInputFactory__new_0__p;
PROCEDURE NoButtonsTouchInputFactory__s_getInstance_0__p*(): Object;
BEGIN
    NoButtonsTouchInputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NoButtonsTouchInputFactory__sget_instance();
    RETURN NIL;
END NoButtonsTouchInputFactory__s_getInstance_0__p;

