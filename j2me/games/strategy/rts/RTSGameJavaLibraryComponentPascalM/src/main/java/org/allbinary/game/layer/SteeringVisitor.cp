(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass SteeringVisitor extends Visitor*)
TYPE
  SteeringVisitor* = POINTER TO SteeringVisitorDesc;
  SteeringVisitorDesc* = EXTENSIBLE RECORD (VisitorDesc)
    f_list*: Object;
  END;
VAR
  SteeringVisitor__sinit: BOOLEAN;
PROCEDURE SteeringVisitor__clinit*();
BEGIN
    IF SteeringVisitor__sinit THEN RETURN END;
    SteeringVisitor__sinit := TRUE;
    Visitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SteeringVisitor__clinit;
PROCEDURE SteeringVisitor__initFields*(this: SteeringVisitor);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SteeringVisitor__initFields;
PROCEDURE SteeringVisitor__init_0__p*(this: SteeringVisitor);
BEGIN
    Visitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SteeringVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SteeringVisitor__init_0__p;
PROCEDURE SteeringVisitor__new_0__p*(): Object;
  VAR this: SteeringVisitor;
BEGIN
    SteeringVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SteeringVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SteeringVisitor__new_0__p;
PROCEDURE (VAR this: SteeringVisitorDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_list;
    RETURN NIL;
END m_getList_0__p_rO;

