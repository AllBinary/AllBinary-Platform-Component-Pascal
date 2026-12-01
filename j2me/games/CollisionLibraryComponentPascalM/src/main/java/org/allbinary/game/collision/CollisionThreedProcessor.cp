(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision*)

(*jclass CollisionThreedProcessor extends CollisionProcessor*)
TYPE
  CollisionThreedProcessor* = POINTER TO CollisionThreedProcessorDesc;
  CollisionThreedProcessorDesc* = EXTENSIBLE RECORD (CollisionProcessorDesc)
  END;
VAR
  CollisionThreedProcessor__sinit: BOOLEAN;
PROCEDURE CollisionThreedProcessor__clinit*();
BEGIN
    IF CollisionThreedProcessor__sinit THEN RETURN END;
    CollisionThreedProcessor__sinit := TRUE;
    CollisionProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollisionThreedProcessor__clinit;
PROCEDURE CollisionThreedProcessor__initFields*(this: CollisionThreedProcessor);
BEGIN
END CollisionThreedProcessor__initFields;
PROCEDURE CollisionThreedProcessor__init_0__p*(this: CollisionThreedProcessor);
BEGIN
    CollisionProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CollisionThreedProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CollisionThreedProcessor__init_0__p;
PROCEDURE CollisionThreedProcessor__new_0__p*(): Object;
  VAR this: CollisionThreedProcessor;
BEGIN
    CollisionThreedProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollisionThreedProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollisionThreedProcessor__new_0__p;
PROCEDURE (VAR this: CollisionThreedProcessorDesc) m_isCollision_2__pOO_rZ*(l_myLayer: Object; l_myLayer2: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((((((jm_getXP_0__h__cAllBinaryLayer(l_myLayer2) >= jm_getX2_0__h__cAllBinaryLayer(l_myLayer)) OR (jm_getYP_0__h__cAllBinaryLayer(l_myLayer2) >= jm_getY2_0__h__cAllBinaryLayer(l_myLayer))) OR (jm_getX2_0__h__cAllBinaryLayer(l_myLayer2) <= jm_getXP_0__h__cAllBinaryLayer(l_myLayer))) OR (jm_getY2_0__h__cAllBinaryLayer(l_myLayer2) <= jm_getYP_0__h__cAllBinaryLayer(l_myLayer))) OR (jm_getZP_0__h__cAllBinaryLayer(l_myLayer2) < jm_getZ2_0__h__cAllBinaryLayer(l_myLayer))) OR (jm_getZ2_0__h__cAllBinaryLayer(l_myLayer2) > jm_getZP_0__h__cAllBinaryLayer(l_myLayer))) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isCollision_2__pOO_rZ;

