(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass CollidableDestroyableDamageableBehavior extends CollidableBaseBehavior*)
TYPE
  CollidableDestroyableDamageableBehavior* = POINTER TO CollidableDestroyableDamageableBehaviorDesc;
  CollidableDestroyableDamageableBehaviorDesc* = EXTENSIBLE RECORD (CollidableBaseBehaviorDesc)
    f_damageUtil*: Object;
  END;
VAR
  CollidableDestroyableDamageableBehavior__sinit: BOOLEAN;
PROCEDURE CollidableDestroyableDamageableBehavior__clinit*();
BEGIN
    IF CollidableDestroyableDamageableBehavior__sinit THEN RETURN END;
    CollidableDestroyableDamageableBehavior__sinit := TRUE;
    CollidableBaseBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollidableDestroyableDamageableBehavior__clinit;
PROCEDURE CollidableDestroyableDamageableBehavior__initFields*(this: CollidableDestroyableDamageableBehavior);
BEGIN
    this.f_damageUtil := DamageUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CollidableDestroyableDamageableBehavior__initFields;
PROCEDURE CollidableDestroyableDamageableBehavior__init_1__pZ*(this: CollidableDestroyableDamageableBehavior; l_collidable: BOOLEAN);
BEGIN
        CollidableBaseBehavior__init_1__hZ(this, l_collidable);
        IF jr_exc # NIL THEN RETURN END;
        CollidableDestroyableDamageableBehavior__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CollidableDestroyableDamageableBehavior__init_1__pZ;
PROCEDURE CollidableDestroyableDamageableBehavior__new_1__pZ*(l_collidable: BOOLEAN): Object;
  VAR this: CollidableDestroyableDamageableBehavior;
BEGIN
    CollidableDestroyableDamageableBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableDestroyableDamageableBehavior__init_1__pZ(this, l_collidable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableDestroyableDamageableBehavior__new_1__pZ;
PROCEDURE (VAR this: CollidableDestroyableDamageableBehaviorDesc) m_isCollision_2__pOO_rZ*(l_ownerLayer: Object; l_collisionLayer: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jr_elemObjArray(jm_getGroupInterface_0__h__cCollidableCompositeLayer(l_ownerLayer), 0) # jr_elemObjArray(jm_getGroupInterface_0__h__cCollidableCompositeLayer(l_collisionLayer), 0)) THEN
            RETURN CollidableDestroyableDamageableBehavior__super_isCollision_2__hOO(this.jself, l_ownerLayer, l_collisionLayer);
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isCollision_2__pOO_rZ;
PROCEDURE (VAR this: CollidableDestroyableDamageableBehaviorDesc) m_collide_2__pOO_rV*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object), EXTENSIBLE;
  VAR
    l_ownerCollidableDestroyableDamageableLayer: Object;
    l_collidableDestroyableDamageableLayer: Object;
BEGIN
        l_ownerCollidableDestroyableDamageableLayer := jcast_CollidableDestroyableDamageableLayer(l_ownerLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_collidableDestroyableDamageableLayer := jcast_CollidableDestroyableDamageableLayer(l_collidableInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_damage_2__hII__cCollidableDestroyableDamageableLayer(l_ownerCollidableDestroyableDamageableLayer, jm_getDamage_1__hI__cCollidableDestroyableDamageableLayer(l_collidableDestroyableDamageableLayer, 0), 0);
        IF jr_exc # NIL THEN RETURN END;
END m_collide_2__pOO_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableBehaviorDesc) m_isCollisionInterface_2__pOO_rZ*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface_j1: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jr_str("No Longer Used"), this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isCollisionInterface_2__pOO_rZ;
PROCEDURE (VAR this: CollidableDestroyableDamageableBehaviorDesc) m_collideInterface_2__pOO_rV*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface_j1: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jr_str("No Longer Used"), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_collideInterface_2__pOO_rV;

