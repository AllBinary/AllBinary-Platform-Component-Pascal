(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.midlet*)

(*jclass MidletIcon extends Object*)
TYPE
  MidletIcon* = POINTER TO MidletIconDesc;
  MidletIconDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MidletIcon__sinit: BOOLEAN;
  MidletIcon__sv_RESOURCE*: Object;
PROCEDURE MidletIcon__sget_RESOURCE*(): Object; BEGIN MidletIcon__clinit(); RETURN MidletIcon__sv_RESOURCE END MidletIcon__sget_RESOURCE;
PROCEDURE MidletIcon__sset_RESOURCE*(v: Object): Object; BEGIN MidletIcon__clinit(); MidletIcon__sv_RESOURCE := v; RETURN v END MidletIcon__sset_RESOURCE;
PROCEDURE MidletIcon__clinit*();
BEGIN
    IF MidletIcon__sinit THEN RETURN END;
    MidletIcon__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MidletIcon__sv_RESOURCE := jr_str("icon");
    IF jr_exc # NIL THEN RETURN END;
END MidletIcon__clinit;
PROCEDURE MidletIcon__initFields*(this: MidletIcon);
BEGIN
END MidletIcon__initFields;
PROCEDURE MidletIcon__init_0__p*(this: MidletIcon);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MidletIcon__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MidletIcon__init_0__p;
PROCEDURE MidletIcon__new_0__p*(): Object;
  VAR this: MidletIcon;
BEGIN
    MidletIcon__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MidletIcon__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MidletIcon__new_0__p;

