(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.part.weapon*)

(*jclass BasicProjectileWeaponPart extends BasicWeaponPart*)
TYPE
  BasicProjectileWeaponPart* = POINTER TO BasicProjectileWeaponPartDesc;
  BasicProjectileWeaponPartDesc* = EXTENSIBLE RECORD (BasicWeaponPartDesc)
    f_weaponLayerCircularStaticPool*: Object;
  END;
VAR
  BasicProjectileWeaponPart__sinit: BOOLEAN;
PROCEDURE BasicProjectileWeaponPart__clinit*();
BEGIN
    IF BasicProjectileWeaponPart__sinit THEN RETURN END;
    BasicProjectileWeaponPart__sinit := TRUE;
    BasicWeaponPart__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicProjectileWeaponPart__clinit;
PROCEDURE BasicProjectileWeaponPart__initFields*(this: BasicProjectileWeaponPart);
BEGIN
END BasicProjectileWeaponPart__initFields;
PROCEDURE BasicProjectileWeaponPart__s_createBasicProjectileWeaponPart_2__pOO*(l_animationInterface: Object; l_weaponLayerCircularStaticPool: Object): Object;
BEGIN
    BasicProjectileWeaponPart__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicProjectileWeaponPart__new_6__hOOOOOO(l_animationInterface, AllBinaryLayer__sget_NULL_ALLBINARY_LAYER(), l_weaponLayerCircularStaticPool, WeaponProperties__sget_NULL_WEAPON_PROPERTIES(), NoScoreable__s_getInstance_0__h(), RelativeRelationship__sget_NULL_RELATIVE_RELATIONSHIP());
    RETURN NIL;
END BasicProjectileWeaponPart__s_createBasicProjectileWeaponPart_2__pOO;
PROCEDURE BasicProjectileWeaponPart__init_6__pOOOOOO*(this: BasicProjectileWeaponPart; l_animationInterface: Object; l_sourceLayerInterface: Object; l_weaponLayerCircularStaticPool: Object; l_weaponProperties: Object; l_scoreableInterface: Object; l_relativeRelationship: Object);
BEGIN
        BasicWeaponPart__init_5__hOOOOO(this, l_animationInterface, l_sourceLayerInterface, l_weaponProperties, l_scoreableInterface, l_relativeRelationship);
        IF jr_exc # NIL THEN RETURN END;
        BasicProjectileWeaponPart__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_weaponLayerCircularStaticPool := l_weaponLayerCircularStaticPool;
END BasicProjectileWeaponPart__init_6__pOOOOOO;
PROCEDURE BasicProjectileWeaponPart__new_6__pOOOOOO*(l_animationInterface: Object; l_sourceLayerInterface: Object; l_weaponLayerCircularStaticPool: Object; l_weaponProperties: Object; l_scoreableInterface: Object; l_relativeRelationship: Object): Object;
  VAR this: BasicProjectileWeaponPart;
BEGIN
    BasicProjectileWeaponPart__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProjectileWeaponPart__init_6__pOOOOOO(this, l_animationInterface, l_sourceLayerInterface, l_weaponLayerCircularStaticPool, l_weaponProperties, l_scoreableInterface, l_relativeRelationship);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProjectileWeaponPart__new_6__pOOOOOO;
PROCEDURE (VAR this: BasicProjectileWeaponPartDesc) m_processScore_5__pOIIOO_rV*(l_allbinaryLayerManager: Object; l_angle: INTEGER; l_otherAngle: INTEGER; l_weaponProperties: Object; l_scoreableInterface: Object), EXTENSIBLE;
  VAR
    l_weaponLayer: Object;
BEGIN
        l_weaponLayer := jm_getInstanceWeaponLayer_8__hOIIIIIOO__cWeaponLayerCircularPool(this.f_weaponLayerCircularStaticPool, BasicProjectileWeaponPart__u_getOwnerLayerInterface_0__h(this.jself), jm_getX_0__h__cRelativeRelationship(this.f_relativeRelationship), jm_getY_0__h__cRelativeRelationship(this.f_relativeRelationship), jm_getZ_0__h__cRelativeRelationship(this.f_relativeRelationship), l_angle, l_otherAngle, l_weaponProperties, l_scoreableInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hO__cAllBinaryLayerManager(l_allbinaryLayerManager, l_weaponLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_processScore_5__pOIIOO_rV;

