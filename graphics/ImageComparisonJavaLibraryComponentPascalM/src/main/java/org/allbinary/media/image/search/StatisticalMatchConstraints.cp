(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.search*)

(*jclass StatisticalMatchConstraints extends Object*)
TYPE
  StatisticalMatchConstraints* = POINTER TO StatisticalMatchConstraintsDesc;
  StatisticalMatchConstraintsDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  StatisticalMatchConstraints__sinit: BOOLEAN;
PROCEDURE StatisticalMatchConstraints__clinit*();
BEGIN
    IF StatisticalMatchConstraints__sinit THEN RETURN END;
    StatisticalMatchConstraints__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StatisticalMatchConstraints__clinit;
PROCEDURE StatisticalMatchConstraints__initFields*(this: StatisticalMatchConstraints);
BEGIN
END StatisticalMatchConstraints__initFields;
PROCEDURE StatisticalMatchConstraints__init_0__p*(this: StatisticalMatchConstraints);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StatisticalMatchConstraints__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StatisticalMatchConstraints__init_0__p;
PROCEDURE StatisticalMatchConstraints__new_0__p*(): Object;
  VAR this: StatisticalMatchConstraints;
BEGIN
    StatisticalMatchConstraints__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StatisticalMatchConstraints__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StatisticalMatchConstraints__new_0__p;

