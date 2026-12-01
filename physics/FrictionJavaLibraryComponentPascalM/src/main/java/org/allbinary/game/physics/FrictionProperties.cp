(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.physics*)

(*jclass FrictionProperties extends Object*)
TYPE
  FrictionProperties* = POINTER TO FrictionPropertiesDesc;
  FrictionPropertiesDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  FrictionProperties__sinit: BOOLEAN;
PROCEDURE FrictionProperties__clinit*();
BEGIN
    IF FrictionProperties__sinit THEN RETURN END;
    FrictionProperties__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FrictionProperties__clinit;
PROCEDURE FrictionProperties__initFields*(this: FrictionProperties);
BEGIN
END FrictionProperties__initFields;
PROCEDURE FrictionProperties__init_0__p*(this: FrictionProperties);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FrictionProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FrictionProperties__init_0__p;
PROCEDURE FrictionProperties__new_0__p*(): Object;
  VAR this: FrictionProperties;
BEGIN
    FrictionProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FrictionProperties__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FrictionProperties__new_0__p;
PROCEDURE (VAR this: FrictionPropertiesDesc) m_friction_2__pOI_rV*(l_velocityProperties: Object; l_nominator: INTEGER), EXTENSIBLE;
BEGIN
        jm_reduce_3__hOII__cDragVelocityBehavior(DragVelocityBehavior__sget_instance(), l_velocityProperties, l_nominator, FrictionData__s_getFrictionDenominator_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_friction_2__pOI_rV;

