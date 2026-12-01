(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass NullThread extends Object*)
TYPE
  NullThread* = POINTER TO NullThreadDesc;
  NullThreadDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullThread__sinit: BOOLEAN;
  NullThread__sv_NULL_THREAD*: Object;
PROCEDURE NullThread__sget_NULL_THREAD*(): Object; BEGIN NullThread__clinit(); RETURN NullThread__sv_NULL_THREAD END NullThread__sget_NULL_THREAD;
PROCEDURE NullThread__sset_NULL_THREAD*(v: Object): Object; BEGIN NullThread__clinit(); NullThread__sv_NULL_THREAD := v; RETURN v END NullThread__sset_NULL_THREAD;
PROCEDURE NullThread__clinit*();
BEGIN
    IF NullThread__sinit THEN RETURN END;
    NullThread__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullThread__sv_NULL_THREAD := Thread__new_2__hOT(NullRunnable__s_getInstance_0__h(), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END NullThread__clinit;
PROCEDURE NullThread__initFields*(this: NullThread);
BEGIN
END NullThread__initFields;
PROCEDURE NullThread__init_0__p*(this: NullThread);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullThread__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullThread__init_0__p;
PROCEDURE NullThread__new_0__p*(): Object;
  VAR this: NullThread;
BEGIN
    NullThread__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullThread__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullThread__new_0__p;

