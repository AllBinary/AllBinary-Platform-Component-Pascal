(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision*)

(*jclass Collision2DProcessor extends CollisionProcessor*)
TYPE
  Collision2DProcessor* = POINTER TO Collision2DProcessorDesc;
  Collision2DProcessorDesc* = EXTENSIBLE RECORD (CollisionProcessorDesc)
  END;
VAR
  Collision2DProcessor__sinit: BOOLEAN;
PROCEDURE Collision2DProcessor__clinit*();
BEGIN
    IF Collision2DProcessor__sinit THEN RETURN END;
    Collision2DProcessor__sinit := TRUE;
    CollisionProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Collision2DProcessor__clinit;
PROCEDURE Collision2DProcessor__initFields*(this: Collision2DProcessor);
BEGIN
END Collision2DProcessor__initFields;
PROCEDURE Collision2DProcessor__init_0__p*(this: Collision2DProcessor);
BEGIN
    CollisionProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Collision2DProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Collision2DProcessor__init_0__p;
PROCEDURE Collision2DProcessor__new_0__p*(): Object;
  VAR this: Collision2DProcessor;
BEGIN
    Collision2DProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Collision2DProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Collision2DProcessor__new_0__p;
PROCEDURE (VAR this: Collision2DProcessorDesc) m_isCollision_2__pOO_rZ*(l_myLayer: Object; l_myLayer2: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((((jm_getXP_0__h__cAllBinaryLayer(l_myLayer2) >= jm_getX2_0__h__cAllBinaryLayer(l_myLayer)) OR (jm_getYP_0__h__cAllBinaryLayer(l_myLayer2) >= jm_getY2_0__h__cAllBinaryLayer(l_myLayer))) OR (jm_getX2_0__h__cAllBinaryLayer(l_myLayer2) <= jm_getXP_0__h__cAllBinaryLayer(l_myLayer))) OR (jm_getY2_0__h__cAllBinaryLayer(l_myLayer2) <= jm_getYP_0__h__cAllBinaryLayer(l_myLayer))) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isCollision_2__pOO_rZ;

