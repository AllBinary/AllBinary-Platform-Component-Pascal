(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.health*)

(*jclass NullHealthListener extends Object implements HealthListenerInterface*)
TYPE
  NullHealthListener* = POINTER TO NullHealthListenerDesc;
  NullHealthListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullHealthListener__sinit: BOOLEAN;
  NullHealthListener__sv_NULL_HEALTH_LISTENER*: Object;
PROCEDURE NullHealthListener__sget_NULL_HEALTH_LISTENER*(): Object; BEGIN NullHealthListener__clinit(); RETURN NullHealthListener__sv_NULL_HEALTH_LISTENER END NullHealthListener__sget_NULL_HEALTH_LISTENER;
PROCEDURE NullHealthListener__sset_NULL_HEALTH_LISTENER*(v: Object): Object; BEGIN NullHealthListener__clinit(); NullHealthListener__sv_NULL_HEALTH_LISTENER := v; RETURN v END NullHealthListener__sset_NULL_HEALTH_LISTENER;
PROCEDURE NullHealthListener__clinit*();
BEGIN
    IF NullHealthListener__sinit THEN RETURN END;
    NullHealthListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullHealthListener__sv_NULL_HEALTH_LISTENER := NullHealthListener__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullHealthListener__clinit;
PROCEDURE NullHealthListener__initFields*(this: NullHealthListener);
BEGIN
END NullHealthListener__initFields;
PROCEDURE NullHealthListener__init_0__p*(this: NullHealthListener);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullHealthListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullHealthListener__init_0__p;
PROCEDURE NullHealthListener__new_0__p*(): Object;
  VAR this: NullHealthListener;
BEGIN
    NullHealthListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullHealthListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullHealthListener__new_0__p;
PROCEDURE (VAR this: NullHealthListenerDesc) m_onHealthChange_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onHealthChange_0__p_rV;

