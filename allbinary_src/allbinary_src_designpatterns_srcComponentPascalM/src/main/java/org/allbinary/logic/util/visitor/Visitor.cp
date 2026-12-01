(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.visitor*)

(*jclass Visitor extends Object implements VisitorInterface*)
TYPE
  Visitor* = POINTER TO VisitorDesc;
  VisitorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_nullUtil*: Object;
  END;
VAR
  Visitor__sinit: BOOLEAN;
  Visitor__sv_instance*: Object;
PROCEDURE Visitor__sget_instance*(): Object; BEGIN Visitor__clinit(); RETURN Visitor__sv_instance END Visitor__sget_instance;
PROCEDURE Visitor__sset_instance*(v: Object): Object; BEGIN Visitor__clinit(); Visitor__sv_instance := v; RETURN v END Visitor__sset_instance;
PROCEDURE Visitor__clinit*();
BEGIN
    IF Visitor__sinit THEN RETURN END;
    Visitor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Visitor__sv_instance := Visitor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Visitor__clinit;
PROCEDURE Visitor__initFields*(this: Visitor);
BEGIN
    this.f_nullUtil := NullUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Visitor__initFields;
PROCEDURE Visitor__init_0__p*(this: Visitor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Visitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Visitor__init_0__p;
PROCEDURE Visitor__new_0__p*(): Object;
  VAR this: Visitor;
BEGIN
    Visitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Visitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Visitor__new_0__p;
PROCEDURE (VAR this: VisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_OBJECT__cNullUtil(this.f_nullUtil);
    RETURN NIL;
END m_visit_1__pO_rO;
PROCEDURE Visitor__s_getInstance_0__p*(): Object;
BEGIN
    Visitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Visitor__sget_instance();
    RETURN NIL;
END Visitor__s_getInstance_0__p;

