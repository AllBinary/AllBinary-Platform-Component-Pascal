(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.part.weapon*)

(*jclass StraightMultiProjectileWeaponPart extends BasicWeaponPart*)
TYPE
  StraightMultiProjectileWeaponPart* = POINTER TO StraightMultiProjectileWeaponPartDesc;
  StraightMultiProjectileWeaponPartDesc* = EXTENSIBLE RECORD (BasicWeaponPartDesc)
    f_weaponLayerCircularStaticPool*: Object;
    f_total*: INTEGER;
    f_noDecimalTrigTable*: Object;
  END;
VAR
  StraightMultiProjectileWeaponPart__sinit: BOOLEAN;
PROCEDURE StraightMultiProjectileWeaponPart__clinit*();
BEGIN
    IF StraightMultiProjectileWeaponPart__sinit THEN RETURN END;
    StraightMultiProjectileWeaponPart__sinit := TRUE;
    BasicWeaponPart__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StraightMultiProjectileWeaponPart__clinit;
PROCEDURE StraightMultiProjectileWeaponPart__initFields*(this: StraightMultiProjectileWeaponPart);
BEGIN
    this.f_noDecimalTrigTable := NoDecimalTrigTable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StraightMultiProjectileWeaponPart__initFields;
PROCEDURE StraightMultiProjectileWeaponPart__s_createStraightMultiProjectileWeaponPart_2__pOO*(l_animationInterface: Object; l_weaponLayerCircularStaticPool: Object): Object;
BEGIN
    StraightMultiProjectileWeaponPart__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StraightMultiProjectileWeaponPart__new_7__hOOOIOOO(l_animationInterface, AllBinaryLayer__sget_NULL_ALLBINARY_LAYER(), l_weaponLayerCircularStaticPool, 2, WeaponProperties__sget_NULL_WEAPON_PROPERTIES(), NoScoreable__s_getInstance_0__h(), RelativeRelationship__sget_NULL_RELATIVE_RELATIONSHIP());
    RETURN NIL;
END StraightMultiProjectileWeaponPart__s_createStraightMultiProjectileWeaponPart_2__pOO;
PROCEDURE StraightMultiProjectileWeaponPart__init_7__pOOOIOOO*(this: StraightMultiProjectileWeaponPart; l_animationInterface: Object; l_sourceLayerInterface: Object; l_weaponLayerCircularStaticPool: Object; l_total: INTEGER; l_weaponProperties: Object; l_scoreableInterface: Object; l_relativeRelationship: Object);
BEGIN
        BasicWeaponPart__init_5__hOOOOO(this, l_animationInterface, l_sourceLayerInterface, l_weaponProperties, l_scoreableInterface, l_relativeRelationship);
        IF jr_exc # NIL THEN RETURN END;
        StraightMultiProjectileWeaponPart__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_total := l_total;
        this.f_weaponLayerCircularStaticPool := l_weaponLayerCircularStaticPool;
END StraightMultiProjectileWeaponPart__init_7__pOOOIOOO;
PROCEDURE StraightMultiProjectileWeaponPart__new_7__pOOOIOOO*(l_animationInterface: Object; l_sourceLayerInterface: Object; l_weaponLayerCircularStaticPool: Object; l_total: INTEGER; l_weaponProperties: Object; l_scoreableInterface: Object; l_relativeRelationship: Object): Object;
  VAR this: StraightMultiProjectileWeaponPart;
BEGIN
    StraightMultiProjectileWeaponPart__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StraightMultiProjectileWeaponPart__init_7__pOOOIOOO(this, l_animationInterface, l_sourceLayerInterface, l_weaponLayerCircularStaticPool, l_total, l_weaponProperties, l_scoreableInterface, l_relativeRelationship);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StraightMultiProjectileWeaponPart__new_7__pOOOIOOO;
PROCEDURE (VAR this: StraightMultiProjectileWeaponPartDesc) m_processScore_5__pOIIOO_rV*(l_allbinaryLayerManager: Object; l_angle: INTEGER; l_otherAngle: INTEGER; l_weaponProperties: Object; l_scoreableInterface: Object), EXTENSIBLE;
  VAR
    l_sourceLayerInterface: Object;
    l_reducedWidth: INTEGER;
    l_halfWidth: INTEGER;
    l_x: INTEGER;
    l_y: INTEGER;
    l_sine: LONGINT;
    l_beamX: INTEGER;
    l_cosine: LONGINT;
    l_beamY: INTEGER;
    l_weaponLayer: Object;
    l_increment: INTEGER;
    l_next: INTEGER;
    l_index: INTEGER;
BEGIN
        l_sourceLayerInterface := StraightMultiProjectileWeaponPart__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_reducedWidth := (jr_idiv((jm_getWidth_0__h__cAllBinaryLayer(l_sourceLayerInterface) * 8), 10));
        IF jr_exc # NIL THEN RETURN END;
        l_halfWidth := (jr_ishr(l_reducedWidth, 1));
        IF jr_exc # NIL THEN RETURN END;
        l_x := jm_getX_0__h__cRelativeRelationship(this.f_relativeRelationship);
        IF jr_exc # NIL THEN RETURN END;
        l_y := jm_getY_0__h__cRelativeRelationship(this.f_relativeRelationship);
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        
        
        l_increment := jr_idiv(l_reducedWidth, ((this.f_total - 1)));
        IF jr_exc # NIL THEN RETURN END;
        l_next := (-l_halfWidth);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < this.f_total) DO
            IF jr_exc # NIL THEN RETURN END;
            l_sine := ((l_next * jm_sin_1__hI__cNoDecimalTrigTable(this.f_noDecimalTrigTable, l_angle)));
            IF jr_exc # NIL THEN RETURN END;
            l_beamX := jr_l2i((jr_ldiv(l_sine, jgetf_SCALE__cNoDecimalTrigTable(this.f_noDecimalTrigTable))));
            IF jr_exc # NIL THEN RETURN END;
            l_cosine := ((l_next * jm_cos_1__hI__cNoDecimalTrigTable(this.f_noDecimalTrigTable, l_angle)));
            IF jr_exc # NIL THEN RETURN END;
            l_beamY := (-jr_l2i((jr_ldiv(l_cosine, jgetf_SCALE__cNoDecimalTrigTable(this.f_noDecimalTrigTable)))));
            IF jr_exc # NIL THEN RETURN END;
            l_weaponLayer := jm_getInstanceWeaponLayer_8__hOIIIIIOO__cWeaponLayerCircularPool(this.f_weaponLayerCircularStaticPool, l_sourceLayerInterface, (l_x + l_beamX), (l_y + l_beamY), 0, l_angle, l_otherAngle, l_weaponProperties, l_scoreableInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hO__cAllBinaryLayerManager(l_allbinaryLayerManager, l_weaponLayer);
            IF jr_exc # NIL THEN RETURN END;
            l_next := (l_next + l_increment);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processScore_5__pOIIOO_rV;

