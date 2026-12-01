(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass NullABRunnable extends ABRunnable*)
TYPE
  NullABRunnable* = POINTER TO NullABRunnableDesc;
  NullABRunnableDesc* = EXTENSIBLE RECORD (ABRunnableDesc)
  END;
VAR
  NullABRunnable__sinit: BOOLEAN;
  NullABRunnable__sv_instance*: Object;
PROCEDURE NullABRunnable__sget_instance*(): Object; BEGIN NullABRunnable__clinit(); RETURN NullABRunnable__sv_instance END NullABRunnable__sget_instance;
PROCEDURE NullABRunnable__sset_instance*(v: Object): Object; BEGIN NullABRunnable__clinit(); NullABRunnable__sv_instance := v; RETURN v END NullABRunnable__sset_instance;
PROCEDURE NullABRunnable__clinit*();
BEGIN
    IF NullABRunnable__sinit THEN RETURN END;
    NullABRunnable__sinit := TRUE;
    ABRunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullABRunnable__sv_instance := NullABRunnable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullABRunnable__clinit;
PROCEDURE NullABRunnable__initFields*(this: NullABRunnable);
BEGIN
END NullABRunnable__initFields;
PROCEDURE NullABRunnable__init_0__p*(this: NullABRunnable);
BEGIN
    ABRunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullABRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullABRunnable__init_0__p;
PROCEDURE NullABRunnable__new_0__p*(): Object;
  VAR this: NullABRunnable;
BEGIN
    NullABRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullABRunnable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullABRunnable__new_0__p;
PROCEDURE NullABRunnable__s_getInstance_0__p*(): Object;
BEGIN
    NullABRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullABRunnable__sget_instance();
    RETURN NIL;
END NullABRunnable__s_getInstance_0__p;
PROCEDURE (VAR this: NullABRunnableDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isRunning_0__p_rZ;

