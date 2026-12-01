(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.part.weapon*)

(*jclass ArcedMultiBeamWeaponPart extends BasicWeaponPart*)
TYPE
  ArcedMultiBeamWeaponPart* = POINTER TO ArcedMultiBeamWeaponPartDesc;
  ArcedMultiBeamWeaponPartDesc* = EXTENSIBLE RECORD (BasicWeaponPartDesc)
    f_weaponLayerCircularStaticPool*: Object;
    f_total*: INTEGER;
    f_TOTAL_ANGLE*: INTEGER;
  END;
VAR
  ArcedMultiBeamWeaponPart__sinit: BOOLEAN;
PROCEDURE ArcedMultiBeamWeaponPart__clinit*();
BEGIN
    IF ArcedMultiBeamWeaponPart__sinit THEN RETURN END;
    ArcedMultiBeamWeaponPart__sinit := TRUE;
    BasicWeaponPart__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ArcedMultiBeamWeaponPart__clinit;
PROCEDURE ArcedMultiBeamWeaponPart__initFields*(this: ArcedMultiBeamWeaponPart);
BEGIN
    this.f_TOTAL_ANGLE := jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ArcedMultiBeamWeaponPart__initFields;
PROCEDURE ArcedMultiBeamWeaponPart__init_7__pOOOIOOO*(this: ArcedMultiBeamWeaponPart; l_animationInterface: Object; l_sourceLayerInterface: Object; l_weaponLayerCircularStaticPool: Object; l_total: INTEGER; l_weaponProperties: Object; l_scoreableInterface: Object; l_relativeRelationship: Object);
BEGIN
        BasicWeaponPart__init_5__hOOOOO(this, l_animationInterface, l_sourceLayerInterface, l_weaponProperties, l_scoreableInterface, l_relativeRelationship);
        IF jr_exc # NIL THEN RETURN END;
        ArcedMultiBeamWeaponPart__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_total := l_total;
        this.f_weaponLayerCircularStaticPool := l_weaponLayerCircularStaticPool;
END ArcedMultiBeamWeaponPart__init_7__pOOOIOOO;
PROCEDURE ArcedMultiBeamWeaponPart__new_7__pOOOIOOO*(l_animationInterface: Object; l_sourceLayerInterface: Object; l_weaponLayerCircularStaticPool: Object; l_total: INTEGER; l_weaponProperties: Object; l_scoreableInterface: Object; l_relativeRelationship: Object): Object;
  VAR this: ArcedMultiBeamWeaponPart;
BEGIN
    ArcedMultiBeamWeaponPart__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ArcedMultiBeamWeaponPart__init_7__pOOOIOOO(this, l_animationInterface, l_sourceLayerInterface, l_weaponLayerCircularStaticPool, l_total, l_weaponProperties, l_scoreableInterface, l_relativeRelationship);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ArcedMultiBeamWeaponPart__new_7__pOOOIOOO;
PROCEDURE (VAR this: ArcedMultiBeamWeaponPartDesc) m_processScore_5__pOIIOO_rV*(l_allbinaryLayerManager: Object; l_angle: INTEGER; l_otherAngle: INTEGER; l_weaponProperties: Object; l_scoreableInterface: Object), EXTENSIBLE;
  VAR
    l_increment: INTEGER;
    l_minAngle: INTEGER;
    l_next: INTEGER;
    l_weaponLayer: Object;
    l_index: INTEGER;
BEGIN
        l_increment := jr_i16((jr_idiv(((this.f_total - 1)), this.f_TOTAL_ANGLE)));
        IF jr_exc # NIL THEN RETURN END;
        l_minAngle := jr_i16(((l_angle - (jr_ishr(((l_increment * this.f_total)), 1)))));
        IF jr_exc # NIL THEN RETURN END;
        l_next := 0;
        
        l_index := 0;
        WHILE (l_index < this.f_total) DO
            IF jr_exc # NIL THEN RETURN END;
            l_weaponLayer := jm_getInstanceWeaponLayer_8__hOIIIIIOO__cWeaponLayerCircularPool(this.f_weaponLayerCircularStaticPool, ArcedMultiBeamWeaponPart__u_getOwnerLayerInterface_0__h(this.jself), jm_getX_0__h__cRelativeRelationship(this.f_relativeRelationship), jm_getY_0__h__cRelativeRelationship(this.f_relativeRelationship), 0, ((l_minAngle + l_increment)), l_otherAngle, l_weaponProperties, l_scoreableInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hO__cAllBinaryLayerManager(l_allbinaryLayerManager, l_weaponLayer);
            IF jr_exc # NIL THEN RETURN END;
            l_next := (l_next + l_increment);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processScore_5__pOIIOO_rV;

