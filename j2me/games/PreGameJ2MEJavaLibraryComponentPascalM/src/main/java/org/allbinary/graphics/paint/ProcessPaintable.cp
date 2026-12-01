(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.paint*)

(*jclass ProcessPaintable extends Paintable*)
TYPE
  ProcessPaintable* = POINTER TO ProcessPaintableDesc;
  ProcessPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
  END;
VAR
  ProcessPaintable__sinit: BOOLEAN;
PROCEDURE ProcessPaintable__clinit*();
BEGIN
    IF ProcessPaintable__sinit THEN RETURN END;
    ProcessPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ProcessPaintable__clinit;
PROCEDURE ProcessPaintable__initFields*(this: ProcessPaintable);
BEGIN
END ProcessPaintable__initFields;
PROCEDURE ProcessPaintable__init_0__p*(this: ProcessPaintable);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ProcessPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ProcessPaintable__init_0__p;
PROCEDURE ProcessPaintable__new_0__p*(): Object;
  VAR this: ProcessPaintable;
BEGIN
    ProcessPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProcessPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProcessPaintable__new_0__p;
PROCEDURE (VAR this: ProcessPaintableDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_process_0__p_rV;

