(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass CollidableCharacterBehavior extends CollidableDestroyableDamageableBehavior*)
TYPE
  CollidableCharacterBehavior* = POINTER TO CollidableCharacterBehaviorDesc;
  CollidableCharacterBehaviorDesc* = EXTENSIBLE RECORD (CollidableDestroyableDamageableBehaviorDesc)
  END;
VAR
  CollidableCharacterBehavior__sinit: BOOLEAN;
PROCEDURE CollidableCharacterBehavior__clinit*();
BEGIN
    IF CollidableCharacterBehavior__sinit THEN RETURN END;
    CollidableCharacterBehavior__sinit := TRUE;
    CollidableDestroyableDamageableBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollidableCharacterBehavior__clinit;
PROCEDURE CollidableCharacterBehavior__initFields*(this: CollidableCharacterBehavior);
BEGIN
END CollidableCharacterBehavior__initFields;
PROCEDURE CollidableCharacterBehavior__init_1__pZ*(this: CollidableCharacterBehavior; l_collidable: BOOLEAN);
BEGIN
        CollidableDestroyableDamageableBehavior__init_1__hZ(this, l_collidable);
        IF jr_exc # NIL THEN RETURN END;
        CollidableCharacterBehavior__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CollidableCharacterBehavior__init_1__pZ;
PROCEDURE CollidableCharacterBehavior__new_1__pZ*(l_collidable: BOOLEAN): Object;
  VAR this: CollidableCharacterBehavior;
BEGIN
    CollidableCharacterBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableCharacterBehavior__init_1__pZ(this, l_collidable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableCharacterBehavior__new_1__pZ;
PROCEDURE (VAR this: CollidableCharacterBehaviorDesc) m_collide_2__pOO_rV*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object), EXTENSIBLE;
  VAR
    l_collisionTypeFactory: Object;
    l_collisionType: Object;
    l_collidableDestroyableDamageableLayer: Object;
BEGIN
        l_collisionTypeFactory := CollisionTypeFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_collisionType := jm_getCollisionTypeWith_1__hO__cCollidableBaseBehavior(jm_getCollidableInferface_0__h__cCollidableCompositeLayer(l_collidableInterfaceCompositeInterface), l_ownerLayer);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_collisionType = jgetf_PICKUP__cCollisionTypeFactory(l_collisionTypeFactory)) THEN
            l_collidableDestroyableDamageableLayer := jcast_CollidableDestroyableDamageableLayer(l_ownerLayer);
            IF jr_exc # NIL THEN RETURN END;
            jm_doPickupLayer_1__hO__cPickupBehavior(jm_getPickupBehavior_0__h__cCollidableDestroyableDamageableLayer(l_collidableDestroyableDamageableLayer), jcast_PickedUpLayerInterface(l_collidableInterfaceCompositeInterface));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            CollidableCharacterBehavior__super_collide_2__hOO(this.jself, l_ownerLayer, l_collidableInterfaceCompositeInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_collide_2__pOO_rV;
PROCEDURE (VAR this: CollidableCharacterBehaviorDesc) m_collideInterface_2__pOO_rV*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface_j1: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_collideInterface_2__pOO_rV;

