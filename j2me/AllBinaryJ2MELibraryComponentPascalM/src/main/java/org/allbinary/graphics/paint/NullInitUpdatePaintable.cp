(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.paint*)

(*jclass NullInitUpdatePaintable extends InitUpdatePaintable*)
TYPE
  NullInitUpdatePaintable* = POINTER TO NullInitUpdatePaintableDesc;
  NullInitUpdatePaintableDesc* = EXTENSIBLE RECORD (InitUpdatePaintableDesc)
  END;
VAR
  NullInitUpdatePaintable__sinit: BOOLEAN;
  NullInitUpdatePaintable__sv_SINGLETON*: Object;
PROCEDURE NullInitUpdatePaintable__sget_SINGLETON*(): Object; BEGIN NullInitUpdatePaintable__clinit(); RETURN NullInitUpdatePaintable__sv_SINGLETON END NullInitUpdatePaintable__sget_SINGLETON;
PROCEDURE NullInitUpdatePaintable__sset_SINGLETON*(v: Object): Object; BEGIN NullInitUpdatePaintable__clinit(); NullInitUpdatePaintable__sv_SINGLETON := v; RETURN v END NullInitUpdatePaintable__sset_SINGLETON;
PROCEDURE NullInitUpdatePaintable__clinit*();
BEGIN
    IF NullInitUpdatePaintable__sinit THEN RETURN END;
    NullInitUpdatePaintable__sinit := TRUE;
    InitUpdatePaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullInitUpdatePaintable__sv_SINGLETON := NullInitUpdatePaintable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullInitUpdatePaintable__clinit;
PROCEDURE NullInitUpdatePaintable__initFields*(this: NullInitUpdatePaintable);
BEGIN
END NullInitUpdatePaintable__initFields;
PROCEDURE NullInitUpdatePaintable__init_0__p*(this: NullInitUpdatePaintable);
BEGIN
    InitUpdatePaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullInitUpdatePaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullInitUpdatePaintable__init_0__p;
PROCEDURE NullInitUpdatePaintable__new_0__p*(): Object;
  VAR this: NullInitUpdatePaintable;
BEGIN
    NullInitUpdatePaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullInitUpdatePaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullInitUpdatePaintable__new_0__p;
PROCEDURE NullInitUpdatePaintable__s_getInstance_0__p*(): Object;
BEGIN
    NullInitUpdatePaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullInitUpdatePaintable__sget_SINGLETON();
    RETURN NIL;
END NullInitUpdatePaintable__s_getInstance_0__p;

