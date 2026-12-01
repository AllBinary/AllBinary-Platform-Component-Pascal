(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass NullRunnable extends ARunnable*)
TYPE
  NullRunnable* = POINTER TO NullRunnableDesc;
  NullRunnableDesc* = EXTENSIBLE RECORD (ARunnableDesc)
  END;
VAR
  NullRunnable__sinit: BOOLEAN;
  NullRunnable__sv_instance*: Object;
PROCEDURE NullRunnable__sget_instance*(): Object; BEGIN NullRunnable__clinit(); RETURN NullRunnable__sv_instance END NullRunnable__sget_instance;
PROCEDURE NullRunnable__sset_instance*(v: Object): Object; BEGIN NullRunnable__clinit(); NullRunnable__sv_instance := v; RETURN v END NullRunnable__sset_instance;
PROCEDURE NullRunnable__clinit*();
BEGIN
    IF NullRunnable__sinit THEN RETURN END;
    NullRunnable__sinit := TRUE;
    ARunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullRunnable__sv_instance := NullRunnable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullRunnable__clinit;
PROCEDURE NullRunnable__initFields*(this: NullRunnable);
BEGIN
END NullRunnable__initFields;
PROCEDURE NullRunnable__s_getInstance_0__p*(): Object;
BEGIN
    NullRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullRunnable__sget_instance();
    RETURN NIL;
END NullRunnable__s_getInstance_0__p;
PROCEDURE NullRunnable__init_0__p*(this: NullRunnable);
BEGIN
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullRunnable__init_0__p;
PROCEDURE NullRunnable__new_0__p*(): Object;
  VAR this: NullRunnable;
BEGIN
    NullRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullRunnable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullRunnable__new_0__p;

