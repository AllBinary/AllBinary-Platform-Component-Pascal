(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass CollidableVehicleBehavior extends CollidableDestroyableDamageableBehavior*)
TYPE
  CollidableVehicleBehavior* = POINTER TO CollidableVehicleBehaviorDesc;
  CollidableVehicleBehaviorDesc* = EXTENSIBLE RECORD (CollidableDestroyableDamageableBehaviorDesc)
    f_totalImpactVelocity*: LONGINT;
    f_halfImpactVelocityX*: LONGINT;
    f_halfImpactVelocityY*: LONGINT;
  END;
VAR
  CollidableVehicleBehavior__sinit: BOOLEAN;
PROCEDURE CollidableVehicleBehavior__clinit*();
BEGIN
    IF CollidableVehicleBehavior__sinit THEN RETURN END;
    CollidableVehicleBehavior__sinit := TRUE;
    CollidableDestroyableDamageableBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollidableVehicleBehavior__clinit;
PROCEDURE CollidableVehicleBehavior__initFields*(this: CollidableVehicleBehavior);
BEGIN
    this.f_totalImpactVelocity := 0;
END CollidableVehicleBehavior__initFields;
PROCEDURE CollidableVehicleBehavior__init_1__pZ*(this: CollidableVehicleBehavior; l_collidable: BOOLEAN);
BEGIN
        CollidableDestroyableDamageableBehavior__init_1__hZ(this, l_collidable);
        IF jr_exc # NIL THEN RETURN END;
        CollidableVehicleBehavior__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CollidableVehicleBehavior__init_1__pZ;
PROCEDURE CollidableVehicleBehavior__new_1__pZ*(l_collidable: BOOLEAN): Object;
  VAR this: CollidableVehicleBehavior;
BEGIN
    CollidableVehicleBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableVehicleBehavior__init_1__pZ(this, l_collidable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableVehicleBehavior__new_1__pZ;
PROCEDURE (VAR this: CollidableVehicleBehaviorDesc) m_collide_2__pOO_rV*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface: Object), EXTENSIBLE;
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
            l_collidableDestroyableDamageableLayer := (jcast_CollidableDestroyableDamageableLayer(l_ownerLayer));
            IF jr_exc # NIL THEN RETURN END;
            jm_doPickupLayer_1__hO__cPickupBehavior(jm_getPickupBehavior_0__h__cCollidableDestroyableDamageableLayer(l_collidableDestroyableDamageableLayer), jcast_PickedUpLayerInterface(l_collidableInterfaceCompositeInterface));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_collisionType = jgetf_COLLISION__cCollisionTypeFactory(l_collisionTypeFactory)) THEN
            CollidableVehicleBehavior__super_collide_2__hOO(this.jself, l_ownerLayer, l_collidableInterfaceCompositeInterface);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            CollidableVehicleBehavior__u_collideVehicle_2__hOO(this.jself, l_ownerLayer, jcast_VehiclePropertiesCompositeInterface(l_collidableInterfaceCompositeInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_collide_2__pOO_rV;
PROCEDURE (VAR this: CollidableVehicleBehaviorDesc) m_collideInterface_2__pOO_rV*(l_ownerLayer: Object; l_collidableInterfaceCompositeInterface_j1: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jr_str("Don't Use Interface Version It Is Slower"), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_collideInterface_2__pOO_rV;
PROCEDURE (VAR this: CollidableVehicleBehaviorDesc) m_collideVehicle_2__pOO_rV*(l_ownerLayer: Object; l_vehiclePropertiesCompositeInterface: Object), EXTENSIBLE;
  VAR
    l_ownerVehicleLayerInterface: Object;
    l_ownerVehicleProperties: Object;
    l_vehicleProperties: Object;
    l_impactVelocityX: LONGINT;
    l_impactVelocityY: LONGINT;
BEGIN
        l_ownerVehicleLayerInterface := (jcast_VehiclePropertiesCompositeInterface(l_ownerLayer));
        IF jr_exc # NIL THEN RETURN END;
        l_ownerVehicleProperties := jm_getVehicleProperties_0__h__cVehiclePropertiesCompositeInterface(l_ownerVehicleLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_vehicleProperties := jm_getVehicleProperties_0__h__cVehiclePropertiesCompositeInterface(l_vehiclePropertiesCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_impactVelocityX := (jm_getUnscaled_0__h__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cVelocityProperties(jm_getVelocityProperties_0__h__cVehicleProperties(l_ownerVehicleProperties))) - jm_getUnscaled_0__h__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cVelocityProperties(jm_getVelocityProperties_0__h__cVehicleProperties(l_vehicleProperties))));
        IF jr_exc # NIL THEN RETURN END;
        l_impactVelocityY := (jm_getUnscaled_0__h__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cVelocityProperties(jm_getVelocityProperties_0__h__cVehicleProperties(l_ownerVehicleProperties))) - jm_getUnscaled_0__h__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cVelocityProperties(jm_getVelocityProperties_0__h__cVehicleProperties(l_vehicleProperties))));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_impactVelocityX # jr_long(0)) THEN
            this.f_halfImpactVelocityX := (jr_lshr(l_impactVelocityX, 1));
            IF jr_exc # NIL THEN RETURN END;
            jm_addlong_1__hJ__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cVelocityProperties(jm_getVelocityProperties_0__h__cVehicleProperties(l_ownerVehicleProperties)), this.f_halfImpactVelocityX);
            IF jr_exc # NIL THEN RETURN END;
            jm_addlong_1__hJ__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cVelocityProperties(jm_getVelocityProperties_0__h__cVehicleProperties(l_vehicleProperties)), this.f_halfImpactVelocityX);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_impactVelocityY # jr_long(0)) THEN
            this.f_halfImpactVelocityY := (jr_lshr(l_impactVelocityY, 1));
            IF jr_exc # NIL THEN RETURN END;
            jm_addlong_1__hJ__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cVelocityProperties(jm_getVelocityProperties_0__h__cVehicleProperties(l_ownerVehicleProperties)), this.f_halfImpactVelocityY);
            IF jr_exc # NIL THEN RETURN END;
            jm_addlong_1__hJ__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cVelocityProperties(jm_getVelocityProperties_0__h__cVehicleProperties(l_vehicleProperties)), this.f_halfImpactVelocityY);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN END;
        CollidableVehicleBehavior__u_collideFriction_1__hO(this.jself, l_ownerVehicleLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        CollidableVehicleBehavior__u_collideFriction_1__hO(this.jself, l_vehiclePropertiesCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalImpactVelocity := (l_impactVelocityX + l_impactVelocityY);
        IF jr_exc # NIL THEN RETURN END;
END m_collideVehicle_2__pOO_rV;
PROCEDURE (VAR this: CollidableVehicleBehaviorDesc) m_collideFriction_1__pO_rV*(l_vehiclePropertiesCompositeInterface: Object), EXTENSIBLE;
  VAR
    l_vehicleFrictionProperties: Object;
BEGIN
        l_vehicleFrictionProperties := jm_getVehicleFrictionProperties_0__h__cVehicleProperties(jm_getVehicleProperties_0__h__cVehiclePropertiesCompositeInterface(l_vehiclePropertiesCompositeInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_friction_2__hOI__cVehicleFrictionProperties(jm_getVehicleFrictionProperties_0__h__cVehicleProperties(jm_getVehicleProperties_0__h__cVehiclePropertiesCompositeInterface(l_vehiclePropertiesCompositeInterface)), jm_getVelocityProperties_0__h__cVehicleProperties(jm_getVehicleProperties_0__h__cVehiclePropertiesCompositeInterface(l_vehiclePropertiesCompositeInterface)), jm_getCrashFrictionNominator_0__h__cVehicleFrictionProperties(l_vehicleFrictionProperties));
        IF jr_exc # NIL THEN RETURN END;
END m_collideFriction_1__pO_rV;

