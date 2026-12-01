(* Generated Code Do Not Modify *)
(*jpackage org.eclipse.swt.widgets*)

(*jclass EclipseDisplay extends Object*)
TYPE
  EclipseDisplay* = POINTER TO EclipseDisplayDesc;
  EclipseDisplayDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  EclipseDisplay__sinit: BOOLEAN;
PROCEDURE EclipseDisplay__clinit*();
BEGIN
    IF EclipseDisplay__sinit THEN RETURN END;
    EclipseDisplay__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EclipseDisplay__clinit;
PROCEDURE EclipseDisplay__initFields*(this: EclipseDisplay);
BEGIN
END EclipseDisplay__initFields;
PROCEDURE EclipseDisplay__init_0__p*(this: EclipseDisplay);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EclipseDisplay__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EclipseDisplay__init_0__p;
PROCEDURE EclipseDisplay__new_0__p*(): Object;
  VAR this: EclipseDisplay;
BEGIN
    EclipseDisplay__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EclipseDisplay__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EclipseDisplay__new_0__p;
PROCEDURE (VAR this: EclipseDisplayDesc) m_sleep_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_sleep_0__p_rV;

