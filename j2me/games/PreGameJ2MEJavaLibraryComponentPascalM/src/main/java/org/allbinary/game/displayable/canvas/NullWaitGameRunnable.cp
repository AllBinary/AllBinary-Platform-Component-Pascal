(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass NullWaitGameRunnable extends GameRunnable*)
TYPE
  NullWaitGameRunnable* = POINTER TO NullWaitGameRunnableDesc;
  NullWaitGameRunnableDesc* = EXTENSIBLE RECORD (GameRunnableDesc)
  END;
VAR
  NullWaitGameRunnable__sinit: BOOLEAN;
  NullWaitGameRunnable__sv_instance*: Object;
PROCEDURE NullWaitGameRunnable__sget_instance*(): Object; BEGIN NullWaitGameRunnable__clinit(); RETURN NullWaitGameRunnable__sv_instance END NullWaitGameRunnable__sget_instance;
PROCEDURE NullWaitGameRunnable__sset_instance*(v: Object): Object; BEGIN NullWaitGameRunnable__clinit(); NullWaitGameRunnable__sv_instance := v; RETURN v END NullWaitGameRunnable__sset_instance;
PROCEDURE NullWaitGameRunnable__clinit*();
BEGIN
    IF NullWaitGameRunnable__sinit THEN RETURN END;
    NullWaitGameRunnable__sinit := TRUE;
    GameRunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullWaitGameRunnable__sv_instance := NullWaitGameRunnable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullWaitGameRunnable__clinit;
PROCEDURE NullWaitGameRunnable__initFields*(this: NullWaitGameRunnable);
BEGIN
END NullWaitGameRunnable__initFields;
PROCEDURE NullWaitGameRunnable__init_0__p*(this: NullWaitGameRunnable);
BEGIN
    GameRunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullWaitGameRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullWaitGameRunnable__init_0__p;
PROCEDURE NullWaitGameRunnable__new_0__p*(): Object;
  VAR this: NullWaitGameRunnable;
BEGIN
    NullWaitGameRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullWaitGameRunnable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullWaitGameRunnable__new_0__p;
PROCEDURE NullWaitGameRunnable__s_getInstance_0__p*(): Object;
BEGIN
    NullWaitGameRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullWaitGameRunnable__sget_instance();
    RETURN NIL;
END NullWaitGameRunnable__s_getInstance_0__p;

