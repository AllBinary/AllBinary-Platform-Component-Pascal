(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item.validation*)

(*jclass AllCommandsVisitor extends Visitor*)
TYPE
  AllCommandsVisitor* = POINTER TO AllCommandsVisitorDesc;
  AllCommandsVisitorDesc* = EXTENSIBLE RECORD (VisitorDesc)
  END;
VAR
  AllCommandsVisitor__sinit: BOOLEAN;
PROCEDURE AllCommandsVisitor__clinit*();
BEGIN
    IF AllCommandsVisitor__sinit THEN RETURN END;
    AllCommandsVisitor__sinit := TRUE;
    Visitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllCommandsVisitor__clinit;
PROCEDURE AllCommandsVisitor__initFields*(this: AllCommandsVisitor);
BEGIN
END AllCommandsVisitor__initFields;
PROCEDURE AllCommandsVisitor__init_0__p*(this: AllCommandsVisitor);
BEGIN
    Visitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllCommandsVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllCommandsVisitor__init_0__p;
PROCEDURE AllCommandsVisitor__new_0__p*(): Object;
  VAR this: AllCommandsVisitor;
BEGIN
    AllCommandsVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllCommandsVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllCommandsVisitor__new_0__p;
PROCEDURE (VAR this: AllCommandsVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_TRUE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
    RETURN NIL;
END m_visit_1__pO_rO;

