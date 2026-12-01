(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.paint*)

(*jclass NullPaintable extends Paintable*)
TYPE
  NullPaintable* = POINTER TO NullPaintableDesc;
  NullPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
  END;
VAR
  NullPaintable__sinit: BOOLEAN;
  NullPaintable__sv_SINGLETON*: Object;
PROCEDURE NullPaintable__sget_SINGLETON*(): Object; BEGIN NullPaintable__clinit(); RETURN NullPaintable__sv_SINGLETON END NullPaintable__sget_SINGLETON;
PROCEDURE NullPaintable__sset_SINGLETON*(v: Object): Object; BEGIN NullPaintable__clinit(); NullPaintable__sv_SINGLETON := v; RETURN v END NullPaintable__sset_SINGLETON;
PROCEDURE NullPaintable__clinit*();
BEGIN
    IF NullPaintable__sinit THEN RETURN END;
    NullPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullPaintable__sv_SINGLETON := NullPaintable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullPaintable__clinit;
PROCEDURE NullPaintable__initFields*(this: NullPaintable);
BEGIN
END NullPaintable__initFields;
PROCEDURE NullPaintable__init_0__p*(this: NullPaintable);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullPaintable__init_0__p;
PROCEDURE NullPaintable__new_0__p*(): Object;
  VAR this: NullPaintable;
BEGIN
    NullPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullPaintable__new_0__p;
PROCEDURE NullPaintable__s_getInstance_0__p*(): Object;
BEGIN
    NullPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullPaintable__sget_SINGLETON();
    RETURN NIL;
END NullPaintable__s_getInstance_0__p;

