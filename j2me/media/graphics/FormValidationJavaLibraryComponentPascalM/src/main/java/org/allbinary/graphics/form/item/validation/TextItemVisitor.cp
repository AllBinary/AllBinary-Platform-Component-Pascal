(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item.validation*)

(*jclass TextItemVisitor extends Visitor*)
TYPE
  TextItemVisitor* = POINTER TO TextItemVisitorDesc;
  TextItemVisitorDesc* = EXTENSIBLE RECORD (VisitorDesc)
  END;
VAR
  TextItemVisitor__sinit: BOOLEAN;
PROCEDURE TextItemVisitor__clinit*();
BEGIN
    IF TextItemVisitor__sinit THEN RETURN END;
    TextItemVisitor__sinit := TRUE;
    Visitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TextItemVisitor__clinit;
PROCEDURE TextItemVisitor__initFields*(this: TextItemVisitor);
BEGIN
END TextItemVisitor__initFields;
PROCEDURE TextItemVisitor__init_0__p*(this: TextItemVisitor);
BEGIN
    Visitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TextItemVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TextItemVisitor__init_0__p;
PROCEDURE TextItemVisitor__new_0__p*(): Object;
  VAR this: TextItemVisitor;
BEGIN
    TextItemVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TextItemVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TextItemVisitor__new_0__p;
PROCEDURE (VAR this: TextItemVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
  VAR
    l_value: Object;
BEGIN
        l_value := jcast_String(l_anyType);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_length_0__h__cString(l_value) < 2) THEN
            RETURN jgetf_TRUE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
        ELSE
            RETURN jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_visit_1__pO_rO;

