(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.device*)

(*jclass NullGL10 extends Object implements GL10*)
TYPE
  NullGL10* = POINTER TO NullGL10Desc;
  NullGL10Desc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullGL10__sinit: BOOLEAN;
  NullGL10__sv_NULL_GL10*: Object;
PROCEDURE NullGL10__sget_NULL_GL10*(): Object; BEGIN NullGL10__clinit(); RETURN NullGL10__sv_NULL_GL10 END NullGL10__sget_NULL_GL10;
PROCEDURE NullGL10__sset_NULL_GL10*(v: Object): Object; BEGIN NullGL10__clinit(); NullGL10__sv_NULL_GL10 := v; RETURN v END NullGL10__sset_NULL_GL10;
PROCEDURE NullGL10__clinit*();
BEGIN
    IF NullGL10__sinit THEN RETURN END;
    NullGL10__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullGL10__sv_NULL_GL10 := NullGL10__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullGL10__clinit;
PROCEDURE NullGL10__initFields*(this: NullGL10);
BEGIN
END NullGL10__initFields;
PROCEDURE NullGL10__init_0__p*(this: NullGL10);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullGL10__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullGL10__init_0__p;
PROCEDURE NullGL10__new_0__p*(): Object;
  VAR this: NullGL10;
BEGIN
    NullGL10__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullGL10__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullGL10__new_0__p;

