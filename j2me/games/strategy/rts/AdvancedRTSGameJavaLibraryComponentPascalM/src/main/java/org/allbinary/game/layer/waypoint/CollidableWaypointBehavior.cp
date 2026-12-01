(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass CollidableWaypointBehavior extends CollidableRTSBehavior*)
TYPE
  CollidableWaypointBehavior* = POINTER TO CollidableWaypointBehaviorDesc;
  CollidableWaypointBehaviorDesc* = EXTENSIBLE RECORD (CollidableRTSBehaviorDesc)
  END;
VAR
  CollidableWaypointBehavior__sinit: BOOLEAN;
PROCEDURE CollidableWaypointBehavior__clinit*();
BEGIN
    IF CollidableWaypointBehavior__sinit THEN RETURN END;
    CollidableWaypointBehavior__sinit := TRUE;
    CollidableRTSBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollidableWaypointBehavior__clinit;
PROCEDURE CollidableWaypointBehavior__initFields*(this: CollidableWaypointBehavior);
BEGIN
END CollidableWaypointBehavior__initFields;
PROCEDURE CollidableWaypointBehavior__init_1__pZ*(this: CollidableWaypointBehavior; l_collidable: BOOLEAN);
BEGIN
        CollidableRTSBehavior__init_1__hZ(this, l_collidable);
        IF jr_exc # NIL THEN RETURN END;
        CollidableWaypointBehavior__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CollidableWaypointBehavior__init_1__pZ;
PROCEDURE CollidableWaypointBehavior__new_1__pZ*(l_collidable: BOOLEAN): Object;
  VAR this: CollidableWaypointBehavior;
BEGIN
    CollidableWaypointBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableWaypointBehavior__init_1__pZ(this, l_collidable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableWaypointBehavior__new_1__pZ;
PROCEDURE (VAR this: CollidableWaypointBehaviorDesc) m_isCollision_2__pOO_rZ*(l_ownerLayer: Object; l_collisionLayer: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isCollision_2__pOO_rZ;
PROCEDURE (VAR this: CollidableWaypointBehaviorDesc) m_collide_2__pOO_rV*(l_ownerLayer: Object; l_collisionLayer: Object), EXTENSIBLE;
BEGIN
END m_collide_2__pOO_rV;
PROCEDURE (VAR this: CollidableWaypointBehaviorDesc) m_isCollisionInterface_2__pOO_rZ*(l_ownerLayer: Object; l_collidableInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isCollisionInterface_2__pOO_rZ;
PROCEDURE (VAR this: CollidableWaypointBehaviorDesc) m_collideInterface_2__pOO_rV*(l_ownerLayer: Object; l_collidableInterface: Object), EXTENSIBLE;
BEGIN
END m_collideInterface_2__pOO_rV;

