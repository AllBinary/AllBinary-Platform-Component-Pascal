(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision*)

(*jclass CollisionProcessor extends Object*)
TYPE
  CollisionProcessor* = POINTER TO CollisionProcessorDesc;
  CollisionProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CollisionProcessor__sinit: BOOLEAN;
PROCEDURE CollisionProcessor__clinit*();
BEGIN
    IF CollisionProcessor__sinit THEN RETURN END;
    CollisionProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollisionProcessor__clinit;
PROCEDURE CollisionProcessor__initFields*(this: CollisionProcessor);
BEGIN
END CollisionProcessor__initFields;
PROCEDURE CollisionProcessor__init_0__p*(this: CollisionProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CollisionProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CollisionProcessor__init_0__p;
PROCEDURE CollisionProcessor__new_0__p*(): Object;
  VAR this: CollisionProcessor;
BEGIN
    CollisionProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollisionProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollisionProcessor__new_0__p;
PROCEDURE (VAR this: CollisionProcessorDesc) m_isCollision_2__pOO_rZ*(l_myLayer: Object; l_myLayer2: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isCollision_2__pOO_rZ;

