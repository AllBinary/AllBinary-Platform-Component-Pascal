(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonVisitor extends Object*)
TYPE
  TouchButtonVisitor* = POINTER TO TouchButtonVisitorDesc;
  TouchButtonVisitorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TouchButtonVisitor__sinit: BOOLEAN;
PROCEDURE TouchButtonVisitor__clinit*();
BEGIN
    IF TouchButtonVisitor__sinit THEN RETURN END;
    TouchButtonVisitor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonVisitor__clinit;
PROCEDURE TouchButtonVisitor__initFields*(this: TouchButtonVisitor);
BEGIN
END TouchButtonVisitor__initFields;
PROCEDURE TouchButtonVisitor__init_0__p*(this: TouchButtonVisitor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonVisitor__init_0__p;
PROCEDURE TouchButtonVisitor__new_0__p*(): Object;
  VAR this: TouchButtonVisitor;
BEGIN
    TouchButtonVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonVisitor__new_0__p;
PROCEDURE (VAR this: TouchButtonVisitorDesc) m_process_2__pOT_rV*(l_touchButtonInput: Object; l_string: Object), EXTENSIBLE;
BEGIN
END m_process_2__pOT_rV;

