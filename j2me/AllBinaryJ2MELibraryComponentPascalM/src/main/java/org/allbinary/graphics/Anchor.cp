(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass Anchor extends Object*)
TYPE
  Anchor* = POINTER TO AnchorDesc;
  AnchorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  Anchor__sinit: BOOLEAN;
  Anchor__sv_TOP_LEFT*: INTEGER;
PROCEDURE Anchor__sget_TOP_LEFT*(): INTEGER; BEGIN Anchor__clinit(); RETURN Anchor__sv_TOP_LEFT END Anchor__sget_TOP_LEFT;
PROCEDURE Anchor__sset_TOP_LEFT*(v: INTEGER): INTEGER; BEGIN Anchor__clinit(); Anchor__sv_TOP_LEFT := v; RETURN v END Anchor__sset_TOP_LEFT;
PROCEDURE Anchor__clinit*();
BEGIN
    IF Anchor__sinit THEN RETURN END;
    Anchor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Anchor__sv_TOP_LEFT := jr_bandI(Graphics__sget_TOP(), Graphics__sget_LEFT());
    IF jr_exc # NIL THEN RETURN END;
END Anchor__clinit;
PROCEDURE Anchor__initFields*(this: Anchor);
BEGIN
END Anchor__initFields;
PROCEDURE Anchor__init_0__p*(this: Anchor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Anchor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Anchor__init_0__p;
PROCEDURE Anchor__new_0__p*(): Object;
  VAR this: Anchor;
BEGIN
    Anchor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Anchor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Anchor__new_0__p;

