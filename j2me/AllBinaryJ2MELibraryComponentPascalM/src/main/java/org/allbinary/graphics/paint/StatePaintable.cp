(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.paint*)

(*jclass StatePaintable extends Paintable implements StateControlledInterface*)
TYPE
  StatePaintable* = POINTER TO StatePaintableDesc;
  StatePaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
  END;
VAR
  StatePaintable__sinit: BOOLEAN;
PROCEDURE StatePaintable__clinit*();
BEGIN
    IF StatePaintable__sinit THEN RETURN END;
    StatePaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StatePaintable__clinit;
PROCEDURE StatePaintable__initFields*(this: StatePaintable);
BEGIN
END StatePaintable__initFields;
PROCEDURE StatePaintable__init_0__p*(this: StatePaintable);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StatePaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StatePaintable__init_0__p;
PROCEDURE StatePaintable__new_0__p*(): Object;
  VAR this: StatePaintable;
BEGIN
    StatePaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StatePaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StatePaintable__new_0__p;
PROCEDURE (VAR this: StatePaintableDesc) m_setState_1__pI_rV*(l_state: INTEGER), EXTENSIBLE;
BEGIN
END m_setState_1__pI_rV;

