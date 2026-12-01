(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.paint*)

(*jclass NullLocationPaintable extends LocationPaintable*)
TYPE
  NullLocationPaintable* = POINTER TO NullLocationPaintableDesc;
  NullLocationPaintableDesc* = EXTENSIBLE RECORD (LocationPaintableDesc)
  END;
VAR
  NullLocationPaintable__sinit: BOOLEAN;
  NullLocationPaintable__sv_instanceC*: Object;
PROCEDURE NullLocationPaintable__sget_instanceC*(): Object; BEGIN NullLocationPaintable__clinit(); RETURN NullLocationPaintable__sv_instanceC END NullLocationPaintable__sget_instanceC;
PROCEDURE NullLocationPaintable__sset_instanceC*(v: Object): Object; BEGIN NullLocationPaintable__clinit(); NullLocationPaintable__sv_instanceC := v; RETURN v END NullLocationPaintable__sset_instanceC;
PROCEDURE NullLocationPaintable__clinit*();
BEGIN
    IF NullLocationPaintable__sinit THEN RETURN END;
    NullLocationPaintable__sinit := TRUE;
    LocationPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullLocationPaintable__sv_instanceC := NullLocationPaintable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullLocationPaintable__clinit;
PROCEDURE NullLocationPaintable__initFields*(this: NullLocationPaintable);
BEGIN
END NullLocationPaintable__initFields;
PROCEDURE NullLocationPaintable__init_0__p*(this: NullLocationPaintable);
BEGIN
    LocationPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullLocationPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullLocationPaintable__init_0__p;
PROCEDURE NullLocationPaintable__new_0__p*(): Object;
  VAR this: NullLocationPaintable;
BEGIN
    NullLocationPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullLocationPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullLocationPaintable__new_0__p;
PROCEDURE NullLocationPaintable__s_getInstance_0__p*(): Object;
BEGIN
    NullLocationPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullLocationPaintable__sget_instanceC();
    RETURN NIL;
END NullLocationPaintable__s_getInstance_0__p;

