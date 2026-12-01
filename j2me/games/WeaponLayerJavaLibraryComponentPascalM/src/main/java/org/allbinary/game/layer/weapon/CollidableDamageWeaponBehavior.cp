(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.weapon*)

(*jclass CollidableDamageWeaponBehavior extends CollidableDestroyableDamageableBehavior*)
TYPE
  CollidableDamageWeaponBehavior* = POINTER TO CollidableDamageWeaponBehaviorDesc;
  CollidableDamageWeaponBehaviorDesc* = EXTENSIBLE RECORD (CollidableDestroyableDamageableBehaviorDesc)
    f_collided*: BOOLEAN;
    f_collisionHelper*: Object;
  END;
VAR
  CollidableDamageWeaponBehavior__sinit: BOOLEAN;
PROCEDURE CollidableDamageWeaponBehavior__clinit*();
BEGIN
    IF CollidableDamageWeaponBehavior__sinit THEN RETURN END;
    CollidableDamageWeaponBehavior__sinit := TRUE;
    CollidableDestroyableDamageableBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollidableDamageWeaponBehavior__clinit;
PROCEDURE CollidableDamageWeaponBehavior__initFields*(this: CollidableDamageWeaponBehavior);
BEGIN
END CollidableDamageWeaponBehavior__initFields;
PROCEDURE CollidableDamageWeaponBehavior__init_1__pZ*(this: CollidableDamageWeaponBehavior; l_collidable: BOOLEAN);
BEGIN
        CollidableDestroyableDamageableBehavior__init_1__hZ(this, l_collidable);
        IF jr_exc # NIL THEN RETURN END;
        CollidableDamageWeaponBehavior__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        CollidableDamageWeaponBehavior__u_setCollided_1__hZ(this, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        CollidableDamageWeaponBehavior__u_setCollidable_1__hZ(this, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_collisionHelper := CollidableHelperFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END CollidableDamageWeaponBehavior__init_1__pZ;
PROCEDURE CollidableDamageWeaponBehavior__new_1__pZ*(l_collidable: BOOLEAN): Object;
  VAR this: CollidableDamageWeaponBehavior;
BEGIN
    CollidableDamageWeaponBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableDamageWeaponBehavior__init_1__pZ(this, l_collidable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableDamageWeaponBehavior__new_1__pZ;
PROCEDURE (VAR this: CollidableDamageWeaponBehaviorDesc) m_init_1__pO_rV*(l_sourceLayerInterface: Object), EXTENSIBLE;
BEGIN
        CollidableDamageWeaponBehavior__u_setCollided_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setOwnerLayerInterface_1__hO__cCollisionHelper(this.f_collisionHelper, l_sourceLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: CollidableDamageWeaponBehaviorDesc) m_isCollision_2__pOO_rZ*(l_ownerLayer: Object; l_collisionLayer: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_isCollidable_1__hO__cCollisionHelper(this.f_collisionHelper, l_collisionLayer) THEN
            IF (jr_elemObjArray(jm_getGroupInterface_0__h__cCollidableCompositeLayer(l_ownerLayer), 0) # jr_elemObjArray(jm_getGroupInterface_0__h__cCollidableCompositeLayer(l_collisionLayer), 0)) THEN
                RETURN CollidableDamageWeaponBehavior__super_isCollision_2__hOO(this.jself, l_ownerLayer, l_collisionLayer);
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isCollision_2__pOO_rZ;
PROCEDURE (VAR this: CollidableDamageWeaponBehaviorDesc) m_collide_2__pOO_rV*(l_ownerLayer: Object; l_collisionLayer: Object), EXTENSIBLE;
BEGIN
        CollidableDamageWeaponBehavior__super_collide_2__hOO(this.jself, l_ownerLayer, l_collisionLayer);
        IF jr_exc # NIL THEN RETURN END;
        this.f_collided := TRUE;
END m_collide_2__pOO_rV;
PROCEDURE (VAR this: CollidableDamageWeaponBehaviorDesc) m_isCollisionInterface_2__pOO_rZ*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_layerInterface: Object;
BEGIN
        IF jm_isCollidable_1__hO__cCollisionHelper(this.f_collisionHelper, jcast_CollidableCompositeLayer(l_collidableInterfaceCompositeInterface)) THEN
            l_layerInterface := jcast_AllBinaryLayer(l_collidableInterfaceCompositeInterface);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (jr_elemObjArray(jm_getGroupInterface_0__h__cCollidableCompositeLayer(l_ownerLayer), 0) # jr_elemObjArray(jm_getGroupInterface_0__h__cAllBinaryLayer(l_layerInterface), 0)) THEN
                IF jm_isCollision_2__hOO__cLayerCollisionUtil(this.f_layerCollisionUtil, l_ownerLayer, l_layerInterface) THEN
                    RETURN TRUE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isCollisionInterface_2__pOO_rZ;
PROCEDURE (VAR this: CollidableDamageWeaponBehaviorDesc) m_collideInterface_2__pOO_rV*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object), EXTENSIBLE;
BEGIN
        jm_process_2__hOO__cDamageUtil(this.f_damageUtil, jcast_DamageableInterface(l_ownerLayer), jcast_DamageableInterface(l_collidableInterfaceCompositeInterface));
        IF jr_exc # NIL THEN RETURN END;
        this.f_collided := TRUE;
END m_collideInterface_2__pOO_rV;
PROCEDURE (VAR this: CollidableDamageWeaponBehaviorDesc) m_getCollisionTypeWith_1__pO_rO*(l_layerInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_COLLISION__cCollisionTypeFactory(CollisionTypeFactory__s_getInstance_0__h());
    RETURN NIL;
END m_getCollisionTypeWith_1__pO_rO;
PROCEDURE (VAR this: CollidableDamageWeaponBehaviorDesc) m_isCollided_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_collided;
    RETURN FALSE;
END m_isCollided_0__p_rZ;
PROCEDURE (VAR this: CollidableDamageWeaponBehaviorDesc) m_setCollided_1__pZ_rV*(l_collided: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_collided := l_collided;
END m_setCollided_1__pZ_rV;

