(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.weapon*)

(*jclass CollidableWeaponBehavior extends CollidableDestroyableDamageableBehavior*)
TYPE
  CollidableWeaponBehavior* = POINTER TO CollidableWeaponBehaviorDesc;
  CollidableWeaponBehaviorDesc* = EXTENSIBLE RECORD (CollidableDestroyableDamageableBehaviorDesc)
    f_collided*: BOOLEAN;
    f_collisionHelper*: Object;
  END;
VAR
  CollidableWeaponBehavior__sinit: BOOLEAN;
  CollidableWeaponBehavior__sv_NULL_COLLIDABLE_WEAPON_BEHAVIOR*: Object;
PROCEDURE CollidableWeaponBehavior__sget_NULL_COLLIDABLE_WEAPON_BEHAVIOR*(): Object; BEGIN CollidableWeaponBehavior__clinit(); RETURN CollidableWeaponBehavior__sv_NULL_COLLIDABLE_WEAPON_BEHAVIOR END CollidableWeaponBehavior__sget_NULL_COLLIDABLE_WEAPON_BEHAVIOR;
PROCEDURE CollidableWeaponBehavior__sset_NULL_COLLIDABLE_WEAPON_BEHAVIOR*(v: Object): Object; BEGIN CollidableWeaponBehavior__clinit(); CollidableWeaponBehavior__sv_NULL_COLLIDABLE_WEAPON_BEHAVIOR := v; RETURN v END CollidableWeaponBehavior__sset_NULL_COLLIDABLE_WEAPON_BEHAVIOR;
PROCEDURE CollidableWeaponBehavior__clinit*();
BEGIN
    IF CollidableWeaponBehavior__sinit THEN RETURN END;
    CollidableWeaponBehavior__sinit := TRUE;
    CollidableDestroyableDamageableBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CollidableWeaponBehavior__sv_NULL_COLLIDABLE_WEAPON_BEHAVIOR := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END CollidableWeaponBehavior__clinit;
PROCEDURE CollidableWeaponBehavior__initFields*(this: CollidableWeaponBehavior);
BEGIN
END CollidableWeaponBehavior__initFields;
PROCEDURE CollidableWeaponBehavior__s_getNullInstance_0__p*(): Object;
BEGIN
    CollidableWeaponBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (CollidableWeaponBehavior__sget_NULL_COLLIDABLE_WEAPON_BEHAVIOR() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(CollidableWeaponBehavior__sget_NULL_COLLIDABLE_WEAPON_BEHAVIOR(), CollidableWeaponBehavior__new_1__hZ(FALSE));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_CollidableWeaponBehavior(CollidableWeaponBehavior__sget_NULL_COLLIDABLE_WEAPON_BEHAVIOR());
    RETURN NIL;
END CollidableWeaponBehavior__s_getNullInstance_0__p;
PROCEDURE CollidableWeaponBehavior__init_1__pZ*(this: CollidableWeaponBehavior; l_collidable: BOOLEAN);
BEGIN
        CollidableDestroyableDamageableBehavior__init_1__hZ(this, l_collidable);
        IF jr_exc # NIL THEN RETURN END;
        CollidableWeaponBehavior__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        CollidableWeaponBehavior__u_setCollided_1__hZ(this, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        CollidableWeaponBehavior__u_setCollidable_1__hZ(this, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        this.f_collisionHelper := CollidableHelperFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END CollidableWeaponBehavior__init_1__pZ;
PROCEDURE CollidableWeaponBehavior__new_1__pZ*(l_collidable: BOOLEAN): Object;
  VAR this: CollidableWeaponBehavior;
BEGIN
    CollidableWeaponBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableWeaponBehavior__init_1__pZ(this, l_collidable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableWeaponBehavior__new_1__pZ;
PROCEDURE (VAR this: CollidableWeaponBehaviorDesc) m_init_1__pO_rV*(l_sourceLayerInterface: Object), EXTENSIBLE;
BEGIN
        CollidableWeaponBehavior__u_setCollided_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setOwnerLayerInterface_1__hO__cCollisionHelper(this.f_collisionHelper, l_sourceLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: CollidableWeaponBehaviorDesc) m_isCollision_2__pOO_rZ*(l_ownerLayer: Object; l_collisionLayer: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_isCollidable_1__hO__cCollisionHelper(this.f_collisionHelper, l_collisionLayer) THEN
            IF (jr_elemObjArray(jm_getGroupInterface_0__h__cCollidableCompositeLayer(l_ownerLayer), 0) # jr_elemObjArray(jm_getGroupInterface_0__h__cCollidableCompositeLayer(l_collisionLayer), 0)) THEN
                RETURN CollidableWeaponBehavior__super_isCollision_2__hOO(this.jself, l_ownerLayer, l_collisionLayer);
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isCollision_2__pOO_rZ;
PROCEDURE (VAR this: CollidableWeaponBehaviorDesc) m_collide_2__pOO_rV*(l_ownerLayer: Object; l_collisionLayer: Object), EXTENSIBLE;
BEGIN
        CollidableWeaponBehavior__super_collide_2__hOO(this.jself, l_ownerLayer, l_collisionLayer);
        IF jr_exc # NIL THEN RETURN END;
        this.f_collided := TRUE;
END m_collide_2__pOO_rV;
PROCEDURE (VAR this: CollidableWeaponBehaviorDesc) m_isCollisionInterface_2__pOO_rZ*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object): BOOLEAN, EXTENSIBLE;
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
PROCEDURE (VAR this: CollidableWeaponBehaviorDesc) m_collideInterface_2__pOO_rV*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object), EXTENSIBLE;
  VAR
    l_ownerDamageableInterface: Object;
    l_damageableInterface: Object;
BEGIN
        l_ownerDamageableInterface := jcast_DamageableInterface(l_ownerLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_damageableInterface := jcast_DamageableInterface(l_collidableInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_process_2__hOO__cDamageUtil(this.f_damageUtil, l_ownerDamageableInterface, l_damageableInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_collided := TRUE;
END m_collideInterface_2__pOO_rV;
PROCEDURE (VAR this: CollidableWeaponBehaviorDesc) m_getCollisionTypeWith_1__pO_rO*(l_layerInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_COLLISION__cCollisionTypeFactory(CollisionTypeFactory__s_getInstance_0__h());
    RETURN NIL;
END m_getCollisionTypeWith_1__pO_rO;
PROCEDURE (VAR this: CollidableWeaponBehaviorDesc) m_isCollided_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_collided;
    RETURN FALSE;
END m_isCollided_0__p_rZ;
PROCEDURE (VAR this: CollidableWeaponBehaviorDesc) m_setCollided_1__pZ_rV*(l_collided: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_collided := l_collided;
END m_setCollided_1__pZ_rV;

