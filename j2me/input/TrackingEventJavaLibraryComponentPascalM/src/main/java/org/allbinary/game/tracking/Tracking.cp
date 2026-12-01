(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.tracking*)

(*jclass Tracking extends Object*)
TYPE
  Tracking* = POINTER TO TrackingDesc;
  TrackingDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  Tracking__sinit: BOOLEAN;
PROCEDURE Tracking__clinit*();
BEGIN
    IF Tracking__sinit THEN RETURN END;
    Tracking__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Tracking__clinit;
PROCEDURE Tracking__initFields*(this: Tracking);
BEGIN
END Tracking__initFields;
PROCEDURE Tracking__init_0__p*(this: Tracking);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Tracking__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Tracking__init_0__p;
PROCEDURE Tracking__new_0__p*(): Object;
  VAR this: Tracking;
BEGIN
    Tracking__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Tracking__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Tracking__new_0__p;
PROCEDURE (VAR this: TrackingDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;

