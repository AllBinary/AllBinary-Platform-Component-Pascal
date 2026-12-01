(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.paint*)

(*jclass InitUpdatePaintable extends Paintable implements InitUpdatePaintableInterface*)
TYPE
  InitUpdatePaintable* = POINTER TO InitUpdatePaintableDesc;
  InitUpdatePaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
  END;
VAR
  InitUpdatePaintable__sinit: BOOLEAN;
PROCEDURE InitUpdatePaintable__clinit*();
BEGIN
    IF InitUpdatePaintable__sinit THEN RETURN END;
    InitUpdatePaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InitUpdatePaintable__clinit;
PROCEDURE InitUpdatePaintable__initFields*(this: InitUpdatePaintable);
BEGIN
END InitUpdatePaintable__initFields;
PROCEDURE InitUpdatePaintable__init_0__p*(this: InitUpdatePaintable);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitUpdatePaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InitUpdatePaintable__init_0__p;
PROCEDURE InitUpdatePaintable__new_0__p*(): Object;
  VAR this: InitUpdatePaintable;
BEGIN
    InitUpdatePaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitUpdatePaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitUpdatePaintable__new_0__p;
PROCEDURE (VAR this: InitUpdatePaintableDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: InitUpdatePaintableDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_update_0__p_rV;

