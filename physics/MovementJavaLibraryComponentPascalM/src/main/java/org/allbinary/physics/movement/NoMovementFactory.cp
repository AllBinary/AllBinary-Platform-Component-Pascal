(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.physics.movement*)

(*jclass NoMovementFactory extends Object*)
TYPE
  NoMovementFactory* = POINTER TO NoMovementFactoryDesc;
  NoMovementFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_movement*: Object;
  END;
VAR
  NoMovementFactory__sinit: BOOLEAN;
  NoMovementFactory__sv_instance*: Object;
PROCEDURE NoMovementFactory__sget_instance*(): Object; BEGIN NoMovementFactory__clinit(); RETURN NoMovementFactory__sv_instance END NoMovementFactory__sget_instance;
PROCEDURE NoMovementFactory__sset_instance*(v: Object): Object; BEGIN NoMovementFactory__clinit(); NoMovementFactory__sv_instance := v; RETURN v END NoMovementFactory__sset_instance;
PROCEDURE NoMovementFactory__clinit*();
BEGIN
    IF NoMovementFactory__sinit THEN RETURN END;
    NoMovementFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoMovementFactory__sv_instance := NoMovementFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoMovementFactory__clinit;
PROCEDURE NoMovementFactory__initFields*(this: NoMovementFactory);
BEGIN
    this.f_movement := Movement__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoMovementFactory__initFields;
PROCEDURE NoMovementFactory__init_0__p*(this: NoMovementFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoMovementFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoMovementFactory__init_0__p;
PROCEDURE NoMovementFactory__new_0__p*(): Object;
  VAR this: NoMovementFactory;
BEGIN
    NoMovementFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoMovementFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoMovementFactory__new_0__p;
PROCEDURE NoMovementFactory__s_getInstance_0__p*(): Object;
BEGIN
    NoMovementFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NoMovementFactory__sget_instance();
    RETURN NIL;
END NoMovementFactory__s_getInstance_0__p;
PROCEDURE (VAR this: NoMovementFactoryDesc) m_getMovmentInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_movement;
    RETURN NIL;
END m_getMovmentInstance_0__p_rO;

