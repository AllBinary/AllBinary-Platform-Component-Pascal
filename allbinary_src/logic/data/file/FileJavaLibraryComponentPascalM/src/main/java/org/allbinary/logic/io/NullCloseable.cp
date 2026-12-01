(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass NullCloseable extends Object implements Closeable*)
TYPE
  NullCloseable* = POINTER TO NullCloseableDesc;
  NullCloseableDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullCloseable__sinit: BOOLEAN;
  NullCloseable__sv_NULL_CLOSEABLE*: Object;
PROCEDURE NullCloseable__sget_NULL_CLOSEABLE*(): Object; BEGIN NullCloseable__clinit(); RETURN NullCloseable__sv_NULL_CLOSEABLE END NullCloseable__sget_NULL_CLOSEABLE;
PROCEDURE NullCloseable__sset_NULL_CLOSEABLE*(v: Object): Object; BEGIN NullCloseable__clinit(); NullCloseable__sv_NULL_CLOSEABLE := v; RETURN v END NullCloseable__sset_NULL_CLOSEABLE;
PROCEDURE NullCloseable__clinit*();
BEGIN
    IF NullCloseable__sinit THEN RETURN END;
    NullCloseable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullCloseable__sv_NULL_CLOSEABLE := NullCloseable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullCloseable__clinit;
PROCEDURE NullCloseable__initFields*(this: NullCloseable);
BEGIN
END NullCloseable__initFields;
PROCEDURE NullCloseable__init_0__p*(this: NullCloseable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullCloseable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullCloseable__init_0__p;
PROCEDURE NullCloseable__new_0__p*(): Object;
  VAR this: NullCloseable;
BEGIN
    NullCloseable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullCloseable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullCloseable__new_0__p;
PROCEDURE (VAR this: NullCloseableDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_close_0__p_rV;

