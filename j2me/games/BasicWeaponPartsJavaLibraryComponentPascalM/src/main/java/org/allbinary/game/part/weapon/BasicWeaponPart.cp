(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.part.weapon*)

(*jclass BasicWeaponPart extends Object implements PartInterface SalvoInterface*)
TYPE
  BasicWeaponPart* = POINTER TO BasicWeaponPartDesc;
  BasicWeaponPartDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_animationInterface*: Object;
    f_ownerLayerInterface*: Object;
    f_weaponProperties*: Object;
    f_scoreableInterface*: Object;
    f_relativeRelationship*: Object;
  END;
VAR
  BasicWeaponPart__sinit: BOOLEAN;
  BasicWeaponPart__sv_NULL_BASIC_WEAPON_PART*: Object;
PROCEDURE BasicWeaponPart__sget_NULL_BASIC_WEAPON_PART*(): Object; BEGIN BasicWeaponPart__clinit(); RETURN BasicWeaponPart__sv_NULL_BASIC_WEAPON_PART END BasicWeaponPart__sget_NULL_BASIC_WEAPON_PART;
PROCEDURE BasicWeaponPart__sset_NULL_BASIC_WEAPON_PART*(v: Object): Object; BEGIN BasicWeaponPart__clinit(); BasicWeaponPart__sv_NULL_BASIC_WEAPON_PART := v; RETURN v END BasicWeaponPart__sset_NULL_BASIC_WEAPON_PART;
PROCEDURE BasicWeaponPart__clinit*();
BEGIN
    IF BasicWeaponPart__sinit THEN RETURN END;
    BasicWeaponPart__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicWeaponPart__sv_NULL_BASIC_WEAPON_PART := BasicWeaponPart__s_createBasicWeaponPart_1__hU(jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0));
    IF jr_exc # NIL THEN RETURN END;
END BasicWeaponPart__clinit;
PROCEDURE BasicWeaponPart__initFields*(this: BasicWeaponPart);
BEGIN
    this.f_animationInterface := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_ownerLayerInterface := AllBinaryLayer__sget_NULL_ALLBINARY_LAYER();
    IF jr_exc # NIL THEN RETURN END;
    this.f_weaponProperties := WeaponProperties__sget_NULL_WEAPON_PROPERTIES();
    IF jr_exc # NIL THEN RETURN END;
    this.f_scoreableInterface := NoScoreable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_relativeRelationship := RelativeRelationship__sget_NULL_RELATIVE_RELATIONSHIP();
    IF jr_exc # NIL THEN RETURN END;
END BasicWeaponPart__initFields;
PROCEDURE BasicWeaponPart__s_createBasicWeaponPart_1__pO*(l_animationInterface: Object): Object;
BEGIN
    BasicWeaponPart__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicWeaponPart__new_5__hOOOOO(l_animationInterface, AllBinaryLayer__sget_NULL_ALLBINARY_LAYER(), WeaponProperties__sget_NULL_WEAPON_PROPERTIES(), NoScoreable__s_getInstance_0__h(), RelativeRelationship__sget_NULL_RELATIVE_RELATIONSHIP());
    RETURN NIL;
END BasicWeaponPart__s_createBasicWeaponPart_1__pO;
PROCEDURE BasicWeaponPart__init_5__pOOOOO*(this: BasicWeaponPart; l_animationInterface: Object; l_sourceLayerInterface: Object; l_weaponProperties: Object; l_scoreableInterface: Object; l_relativeRelationship: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicWeaponPart__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        BasicWeaponPart__u_init_4__hOOOO(this, l_sourceLayerInterface, l_weaponProperties, l_scoreableInterface, l_relativeRelationship);
        IF jr_exc # NIL THEN RETURN END;
        BasicWeaponPart__u_setAnimationInterface_1__hO(this, l_animationInterface);
        IF jr_exc # NIL THEN RETURN END;
END BasicWeaponPart__init_5__pOOOOO;
PROCEDURE BasicWeaponPart__new_5__pOOOOO*(l_animationInterface: Object; l_sourceLayerInterface: Object; l_weaponProperties: Object; l_scoreableInterface: Object; l_relativeRelationship: Object): Object;
  VAR this: BasicWeaponPart;
BEGIN
    BasicWeaponPart__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicWeaponPart__init_5__pOOOOO(this, l_animationInterface, l_sourceLayerInterface, l_weaponProperties, l_scoreableInterface, l_relativeRelationship);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicWeaponPart__new_5__pOOOOO;
PROCEDURE (VAR this: BasicWeaponPartDesc) m_init_4__pOOOO_rV*(l_sourceLayerInterface: Object; l_weaponProperties: Object; l_scoreableInterface: Object; l_relativeRelationship: Object), EXTENSIBLE;
BEGIN
        BasicWeaponPart__u_setOwnerLayerInterface_1__hO(this.jself, l_sourceLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        BasicWeaponPart__u_setWeaponProperties_1__hO(this.jself, l_weaponProperties);
        IF jr_exc # NIL THEN RETURN END;
        this.f_scoreableInterface := l_scoreableInterface;
        this.f_relativeRelationship := l_relativeRelationship;
END m_init_4__pOOOO_rV;
PROCEDURE (VAR this: BasicWeaponPartDesc) m_process_3__pOII_rV*(l_allbinaryLayerManager: Object; l_angle: INTEGER; l_otherAngle: INTEGER), EXTENSIBLE;
BEGIN
        BasicWeaponPart__u_processScore_5__hOIIOO(this.jself, l_allbinaryLayerManager, l_angle, l_otherAngle, BasicWeaponPart__u_getWeaponProperties_0__h(this.jself), this.f_scoreableInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_process_3__pOII_rV;
PROCEDURE (VAR this: BasicWeaponPartDesc) m_processScore_5__pOIIOO_rV*(l_allbinaryLayerManager: Object; l_angle: INTEGER; l_otherAngle: INTEGER; l_weaponProperties: Object; l_scoreableInterface: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(CommonStrings__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
END m_processScore_5__pOIIOO_rV;
PROCEDURE (VAR this: BasicWeaponPartDesc) m_getOwnerLayerInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ownerLayerInterface;
    RETURN NIL;
END m_getOwnerLayerInterface_0__p_rO;
PROCEDURE (VAR this: BasicWeaponPartDesc) m_setOwnerLayerInterface_1__pO_rV*(l_ownerLayerInterface: Object), EXTENSIBLE;
BEGIN
        this.f_ownerLayerInterface := l_ownerLayerInterface;
END m_setOwnerLayerInterface_1__pO_rV;
PROCEDURE (VAR this: BasicWeaponPartDesc) m_getAnimationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_animationInterface;
    RETURN NIL;
END m_getAnimationInterface_0__p_rO;
PROCEDURE (VAR this: BasicWeaponPartDesc) m_setAnimationInterface_1__pO_rV*(l_animationInterface: Object), EXTENSIBLE;
BEGIN
        this.f_animationInterface := l_animationInterface;
END m_setAnimationInterface_1__pO_rV;
PROCEDURE (VAR this: BasicWeaponPartDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_viewPosition: Object;
    l_viewX: INTEGER;
    l_viewY: INTEGER;
BEGIN
        l_viewPosition := jm_getViewPosition_0__h__cAllBinaryLayer(BasicWeaponPart__u_getOwnerLayerInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_viewX := jm_getX_0__h__cViewPositionBase(l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        l_viewY := jm_getY_0__h__cViewPositionBase(l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintXY_3__hOII__cAnimation(this.f_animationInterface, l_graphics, l_viewX, l_viewY);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: BasicWeaponPartDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintThreed_1__pO_rV;
PROCEDURE (VAR this: BasicWeaponPartDesc) m_getWeaponProperties_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_weaponProperties;
    RETURN NIL;
END m_getWeaponProperties_0__p_rO;
PROCEDURE (VAR this: BasicWeaponPartDesc) m_setWeaponProperties_1__pO_rV*(l_weaponProperties: Object), EXTENSIBLE;
BEGIN
        this.f_weaponProperties := l_weaponProperties;
END m_setWeaponProperties_1__pO_rV;

