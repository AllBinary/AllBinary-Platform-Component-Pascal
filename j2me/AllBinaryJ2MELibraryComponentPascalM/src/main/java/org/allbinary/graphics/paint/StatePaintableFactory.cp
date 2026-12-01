(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.paint*)

(*jclass StatePaintableFactory extends Object*)
TYPE
  StatePaintableFactory* = POINTER TO StatePaintableFactoryDesc;
  StatePaintableFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  StatePaintableFactory__sinit: BOOLEAN;
  StatePaintableFactory__sv_instance*: Object;
PROCEDURE StatePaintableFactory__sget_instance*(): Object; BEGIN StatePaintableFactory__clinit(); RETURN StatePaintableFactory__sv_instance END StatePaintableFactory__sget_instance;
PROCEDURE StatePaintableFactory__sset_instance*(v: Object): Object; BEGIN StatePaintableFactory__clinit(); StatePaintableFactory__sv_instance := v; RETURN v END StatePaintableFactory__sset_instance;
PROCEDURE StatePaintableFactory__clinit*();
BEGIN
    IF StatePaintableFactory__sinit THEN RETURN END;
    StatePaintableFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StatePaintableFactory__sv_instance := StatePaintable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StatePaintableFactory__clinit;
PROCEDURE StatePaintableFactory__initFields*(this: StatePaintableFactory);
BEGIN
END StatePaintableFactory__initFields;
PROCEDURE StatePaintableFactory__init_0__p*(this: StatePaintableFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StatePaintableFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StatePaintableFactory__init_0__p;
PROCEDURE StatePaintableFactory__new_0__p*(): Object;
  VAR this: StatePaintableFactory;
BEGIN
    StatePaintableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StatePaintableFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StatePaintableFactory__new_0__p;
PROCEDURE StatePaintableFactory__s_getInstance_0__p*(): Object;
BEGIN
    StatePaintableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StatePaintableFactory__sget_instance();
    RETURN NIL;
END StatePaintableFactory__s_getInstance_0__p;

