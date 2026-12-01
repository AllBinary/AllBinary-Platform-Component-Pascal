(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.physics.movement*)

(*jclass Movement extends Object implements MovementInterface*)
TYPE
  Movement* = POINTER TO MovementDesc;
  MovementDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  Movement__sinit: BOOLEAN;
PROCEDURE Movement__clinit*();
BEGIN
    IF Movement__sinit THEN RETURN END;
    Movement__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Movement__clinit;
PROCEDURE Movement__initFields*(this: Movement);
BEGIN
END Movement__initFields;
PROCEDURE Movement__init_0__p*(this: Movement);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Movement__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Movement__init_0__p;
PROCEDURE Movement__new_0__p*(): Object;
  VAR this: Movement;
BEGIN
    Movement__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Movement__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Movement__new_0__p;
PROCEDURE (VAR this: MovementDesc) m_init_3__pOII_rV*(l_speedBasicDecimal: Object; l_angle: INTEGER; l_otherAngle: INTEGER), EXTENSIBLE;
BEGIN
END m_init_3__pOII_rV;
PROCEDURE (VAR this: MovementDesc) m_process_1__pO_rV*(l_layer: Object), EXTENSIBLE;
BEGIN
END m_process_1__pO_rV;
PROCEDURE (VAR this: MovementDesc) m_stop_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_stop_0__p_rV;

