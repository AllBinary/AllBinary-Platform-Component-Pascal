(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.time*)

(*jclass GameTickTimeDelayHelperFactory extends Object*)
TYPE
  GameTickTimeDelayHelperFactory* = POINTER TO GameTickTimeDelayHelperFactoryDesc;
  GameTickTimeDelayHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GameTickTimeDelayHelperFactory__sinit: BOOLEAN;
  GameTickTimeDelayHelperFactory__sv_instance*: Object;
PROCEDURE GameTickTimeDelayHelperFactory__sget_instance*(): Object; BEGIN GameTickTimeDelayHelperFactory__clinit(); RETURN GameTickTimeDelayHelperFactory__sv_instance END GameTickTimeDelayHelperFactory__sget_instance;
PROCEDURE GameTickTimeDelayHelperFactory__sset_instance*(v: Object): Object; BEGIN GameTickTimeDelayHelperFactory__clinit(); GameTickTimeDelayHelperFactory__sv_instance := v; RETURN v END GameTickTimeDelayHelperFactory__sset_instance;
PROCEDURE GameTickTimeDelayHelperFactory__clinit*();
BEGIN
    IF GameTickTimeDelayHelperFactory__sinit THEN RETURN END;
    GameTickTimeDelayHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameTickTimeDelayHelperFactory__sv_instance := GameTickTimeDelayHelper__new_1__hI((-1));
    IF jr_exc # NIL THEN RETURN END;
END GameTickTimeDelayHelperFactory__clinit;
PROCEDURE GameTickTimeDelayHelperFactory__initFields*(this: GameTickTimeDelayHelperFactory);
BEGIN
END GameTickTimeDelayHelperFactory__initFields;
PROCEDURE GameTickTimeDelayHelperFactory__s_getInstance_0__p*(): Object;
BEGIN
    GameTickTimeDelayHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameTickTimeDelayHelperFactory__sget_instance();
    RETURN NIL;
END GameTickTimeDelayHelperFactory__s_getInstance_0__p;
PROCEDURE GameTickTimeDelayHelperFactory__init_0__p*(this: GameTickTimeDelayHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameTickTimeDelayHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameTickTimeDelayHelperFactory__init_0__p;
PROCEDURE GameTickTimeDelayHelperFactory__new_0__p*(): Object;
  VAR this: GameTickTimeDelayHelperFactory;
BEGIN
    GameTickTimeDelayHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameTickTimeDelayHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameTickTimeDelayHelperFactory__new_0__p;

