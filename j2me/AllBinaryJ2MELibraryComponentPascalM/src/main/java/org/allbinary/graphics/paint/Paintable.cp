(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.paint*)

(*jclass Paintable extends Object implements PaintableInterface*)
TYPE
  Paintable* = POINTER TO PaintableDesc;
  PaintableDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  Paintable__sinit: BOOLEAN;
PROCEDURE Paintable__clinit*();
BEGIN
    IF Paintable__sinit THEN RETURN END;
    Paintable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Paintable__clinit;
PROCEDURE Paintable__initFields*(this: Paintable);
BEGIN
END Paintable__initFields;
PROCEDURE Paintable__init_0__p*(this: Paintable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Paintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Paintable__init_0__p;
PROCEDURE Paintable__new_0__p*(): Object;
  VAR this: Paintable;
BEGIN
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Paintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Paintable__new_0__p;
PROCEDURE (VAR this: PaintableDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: PaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;
PROCEDURE (VAR this: PaintableDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintThreed_1__pO_rV;

