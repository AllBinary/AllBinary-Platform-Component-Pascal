(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass CollidableRTSBehavior extends CollidableDestroyableDamageableBehavior*)
TYPE
  CollidableRTSBehavior* = POINTER TO CollidableRTSBehaviorDesc;
  CollidableRTSBehaviorDesc* = EXTENSIBLE RECORD (CollidableDestroyableDamageableBehaviorDesc)
  END;
VAR
  CollidableRTSBehavior__sinit: BOOLEAN;
PROCEDURE CollidableRTSBehavior__clinit*();
BEGIN
    IF CollidableRTSBehavior__sinit THEN RETURN END;
    CollidableRTSBehavior__sinit := TRUE;
    CollidableDestroyableDamageableBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollidableRTSBehavior__clinit;
PROCEDURE CollidableRTSBehavior__initFields*(this: CollidableRTSBehavior);
BEGIN
END CollidableRTSBehavior__initFields;
PROCEDURE CollidableRTSBehavior__init_1__pZ*(this: CollidableRTSBehavior; l_collidable: BOOLEAN);
BEGIN
        CollidableDestroyableDamageableBehavior__init_1__hZ(this, l_collidable);
        IF jr_exc # NIL THEN RETURN END;
        CollidableRTSBehavior__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CollidableRTSBehavior__init_1__pZ;
PROCEDURE CollidableRTSBehavior__new_1__pZ*(l_collidable: BOOLEAN): Object;
  VAR this: CollidableRTSBehavior;
BEGIN
    CollidableRTSBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableRTSBehavior__init_1__pZ(this, l_collidable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableRTSBehavior__new_1__pZ;
PROCEDURE (VAR this: CollidableRTSBehaviorDesc) m_isCollision_2__pOO_rZ*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_collisionTypeFactory: Object;
    l_collisionType: Object;
BEGIN
        l_collisionTypeFactory := CollisionTypeFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_collisionType := jm_getCollisionTypeWith_1__hO__cCollidableBaseBehavior(jm_getCollidableInferface_0__h__cCollidableCompositeLayer(l_collidableInterfaceCompositeInterface), l_ownerLayer);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_collisionType = jgetf_PICKUP__cCollisionTypeFactory(l_collisionTypeFactory)) THEN
        ELSIF (l_collisionType = jgetf_COLLISION__cCollisionTypeFactory(l_collisionTypeFactory)) THEN
            RETURN CollidableRTSBehavior__super_isCollision_2__hOO(this.jself, l_ownerLayer, l_collidableInterfaceCompositeInterface);
        ELSE
            IF ((((jm_getX2_0__h__cCollidableCompositeLayer(l_collidableInterfaceCompositeInterface) <= jm_getXP_0__h__cCollidableCompositeLayer(l_ownerLayer)) OR (jm_getY2_0__h__cCollidableCompositeLayer(l_collidableInterfaceCompositeInterface) <= jm_getYP_0__h__cCollidableCompositeLayer(l_ownerLayer))) OR (jm_getYP_0__h__cCollidableCompositeLayer(l_collidableInterfaceCompositeInterface) >= jm_getY2_0__h__cCollidableCompositeLayer(l_ownerLayer))) OR (jm_getXP_0__h__cCollidableCompositeLayer(l_collidableInterfaceCompositeInterface) >= jm_getX2_0__h__cCollidableCompositeLayer(l_ownerLayer))) THEN
                RETURN FALSE;
            ELSE
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isCollision_2__pOO_rZ;
PROCEDURE (VAR this: CollidableRTSBehaviorDesc) m_collide_2__pOO_rV*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object), EXTENSIBLE;
  VAR
    l_collisionTypeFactory: Object;
    l_collisionType: Object;
BEGIN
        l_collisionTypeFactory := CollisionTypeFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_collisionType := jm_getCollisionTypeWith_1__hO__cCollidableBaseBehavior(jm_getCollidableInferface_0__h__cCollidableCompositeLayer(l_collidableInterfaceCompositeInterface), l_ownerLayer);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_collisionType = jgetf_PICKUP__cCollisionTypeFactory(l_collisionTypeFactory)) THEN
        ELSIF (l_collisionType = jgetf_COLLISION__cCollisionTypeFactory(l_collisionTypeFactory)) THEN
            CollidableRTSBehavior__super_collide_2__hOO(this.jself, l_ownerLayer, l_collidableInterfaceCompositeInterface);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            CollidableRTSBehavior__u_collideNone_2__hOO(this.jself, l_ownerLayer, l_collidableInterfaceCompositeInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_collide_2__pOO_rV;
PROCEDURE (VAR this: CollidableRTSBehaviorDesc) m_collideNone_2__pOO_rV*(l_ownerLayer: Object; l_collidableInterface: Object), EXTENSIBLE;
BEGIN
END m_collideNone_2__pOO_rV;

