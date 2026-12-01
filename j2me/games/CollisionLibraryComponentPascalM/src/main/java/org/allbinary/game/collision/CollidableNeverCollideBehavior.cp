(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision*)

(*jclass CollidableNeverCollideBehavior extends CollidableBaseBehavior*)
TYPE
  CollidableNeverCollideBehavior* = POINTER TO CollidableNeverCollideBehaviorDesc;
  CollidableNeverCollideBehaviorDesc* = EXTENSIBLE RECORD (CollidableBaseBehaviorDesc)
  END;
VAR
  CollidableNeverCollideBehavior__sinit: BOOLEAN;
PROCEDURE CollidableNeverCollideBehavior__clinit*();
BEGIN
    IF CollidableNeverCollideBehavior__sinit THEN RETURN END;
    CollidableNeverCollideBehavior__sinit := TRUE;
    CollidableBaseBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollidableNeverCollideBehavior__clinit;
PROCEDURE CollidableNeverCollideBehavior__initFields*(this: CollidableNeverCollideBehavior);
BEGIN
END CollidableNeverCollideBehavior__initFields;
PROCEDURE CollidableNeverCollideBehavior__init_1__pZ*(this: CollidableNeverCollideBehavior; l_isCollidable: BOOLEAN);
BEGIN
        CollidableBaseBehavior__init_1__hZ(this, l_isCollidable);
        IF jr_exc # NIL THEN RETURN END;
        CollidableNeverCollideBehavior__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CollidableNeverCollideBehavior__init_1__pZ;
PROCEDURE CollidableNeverCollideBehavior__new_1__pZ*(l_isCollidable: BOOLEAN): Object;
  VAR this: CollidableNeverCollideBehavior;
BEGIN
    CollidableNeverCollideBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableNeverCollideBehavior__init_1__pZ(this, l_isCollidable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableNeverCollideBehavior__new_1__pZ;
PROCEDURE (VAR this: CollidableNeverCollideBehaviorDesc) m_isCollision_2__pOO_rZ*(l_ownerLayer: Object; l_allbinaryCollidableLayer: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isCollision_2__pOO_rZ;
PROCEDURE (VAR this: CollidableNeverCollideBehaviorDesc) m_collide_2__pOO_rV*(l_ownerLayer: Object; l_allbinaryCollidableLayer: Object), EXTENSIBLE;
BEGIN
END m_collide_2__pOO_rV;
PROCEDURE (VAR this: CollidableNeverCollideBehaviorDesc) m_collideInterface_2__pOO_rV*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object), EXTENSIBLE;
BEGIN
END m_collideInterface_2__pOO_rV;
PROCEDURE (VAR this: CollidableNeverCollideBehaviorDesc) m_isCollisionInterface_2__pOO_rZ*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isCollisionInterface_2__pOO_rZ;

