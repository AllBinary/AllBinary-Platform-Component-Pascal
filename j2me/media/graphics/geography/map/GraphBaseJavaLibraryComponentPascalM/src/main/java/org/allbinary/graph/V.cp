(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graph*)

(*jclass V extends Object*)
TYPE
  V* = POINTER TO VDesc;
  VDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  V__sinit: BOOLEAN;
PROCEDURE V__clinit*();
BEGIN
    IF V__sinit THEN RETURN END;
    V__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END V__clinit;
PROCEDURE V__initFields*(this: V);
BEGIN
END V__initFields;
PROCEDURE V__init_0__p*(this: V);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    V__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END V__init_0__p;
PROCEDURE V__new_0__p*(): Object;
  VAR this: V;
BEGIN
    V__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    V__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END V__new_0__p;
PROCEDURE (VAR this: VDesc) m_getId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getId_0__p_rI;

