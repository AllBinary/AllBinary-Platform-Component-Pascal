(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.physics.velocity*)

(*jclass VelocityBehaviorBase extends Object*)
TYPE
  VelocityBehaviorBase* = POINTER TO VelocityBehaviorBaseDesc;
  VelocityBehaviorBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  VelocityBehaviorBase__sinit: BOOLEAN;
PROCEDURE VelocityBehaviorBase__clinit*();
BEGIN
    IF VelocityBehaviorBase__sinit THEN RETURN END;
    VelocityBehaviorBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VelocityBehaviorBase__clinit;
PROCEDURE VelocityBehaviorBase__initFields*(this: VelocityBehaviorBase);
BEGIN
END VelocityBehaviorBase__initFields;
PROCEDURE VelocityBehaviorBase__init_0__p*(this: VelocityBehaviorBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VelocityBehaviorBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END VelocityBehaviorBase__init_0__p;
PROCEDURE VelocityBehaviorBase__new_0__p*(): Object;
  VAR this: VelocityBehaviorBase;
BEGIN
    VelocityBehaviorBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VelocityBehaviorBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VelocityBehaviorBase__new_0__p;
PROCEDURE (VAR this: VelocityBehaviorBaseDesc) m_reduce_3__pOII_rV*(l_velocityProperties: Object; l_nominator: INTEGER; l_denominator: INTEGER), EXTENSIBLE;
BEGIN
END m_reduce_3__pOII_rV;
PROCEDURE (VAR this: VelocityBehaviorBaseDesc) m_reduceX_3__pOII_rV*(l_velocityProperties: Object; l_nominator: INTEGER; l_denominator: INTEGER), EXTENSIBLE;
BEGIN
END m_reduceX_3__pOII_rV;
PROCEDURE (VAR this: VelocityBehaviorBaseDesc) m_reduceY_3__pOII_rV*(l_velocityProperties: Object; l_nominator: INTEGER; l_denominator: INTEGER), EXTENSIBLE;
BEGIN
END m_reduceY_3__pOII_rV;

