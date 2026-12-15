(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass CollidableDestroyableDamageableLayer extends CollidableCompositeLayer implements DestroyableInterface DamageableInterface PickupCompositeInterface SpecialGameInputInterface*)
TYPE
  CollidableDestroyableDamageableLayer* = POINTER TO CollidableDestroyableDamageableLayerDesc;
  CollidableDestroyableDamageableLayerDesc* = EXTENSIBLE RECORD (CollidableCompositeLayerDesc)
    f_groupInterface*: JObjArray;
    f_readyForExplosion*: BOOLEAN;
    f_initWidth*: INTEGER;
    f_initHeight*: INTEGER;
    f_initX*: INTEGER;
    f_initY*: INTEGER;
    f_initZ*: INTEGER;
    f_partInterfaceArrayP*: JObjArray;
    f_pickupBehavior*: Object;
    f_allBinaryGameLayerManagerP*: Object;
    f_isDraggable*: BOOLEAN;
    f_isDragged*: BOOLEAN;
    f_isDropped*: BOOLEAN;
  END;
VAR
  CollidableDestroyableDamageableLayer__sinit: BOOLEAN;
  CollidableDestroyableDamageableLayer__sv_NULL_COLLIDABLE_DESTROYABLE_DAMAGE_LAYER*: Object;
  CollidableDestroyableDamageableLayer__sv_READYFOREXPLOSION*: Object;
PROCEDURE CollidableDestroyableDamageableLayer__sget_NULL_COLLIDABLE_DESTROYABLE_DAMAGE_LAYER*(): Object; BEGIN CollidableDestroyableDamageableLayer__clinit(); RETURN CollidableDestroyableDamageableLayer__sv_NULL_COLLIDABLE_DESTROYABLE_DAMAGE_LAYER END CollidableDestroyableDamageableLayer__sget_NULL_COLLIDABLE_DESTROYABLE_DAMAGE_LAYER;
PROCEDURE CollidableDestroyableDamageableLayer__sset_NULL_COLLIDABLE_DESTROYABLE_DAMAGE_LAYER*(v: Object): Object; BEGIN CollidableDestroyableDamageableLayer__clinit(); CollidableDestroyableDamageableLayer__sv_NULL_COLLIDABLE_DESTROYABLE_DAMAGE_LAYER := v; RETURN v END CollidableDestroyableDamageableLayer__sset_NULL_COLLIDABLE_DESTROYABLE_DAMAGE_LAYER;
PROCEDURE CollidableDestroyableDamageableLayer__sget_READYFOREXPLOSION*(): Object; BEGIN CollidableDestroyableDamageableLayer__clinit(); RETURN CollidableDestroyableDamageableLayer__sv_READYFOREXPLOSION END CollidableDestroyableDamageableLayer__sget_READYFOREXPLOSION;
PROCEDURE CollidableDestroyableDamageableLayer__sset_READYFOREXPLOSION*(v: Object): Object; BEGIN CollidableDestroyableDamageableLayer__clinit(); CollidableDestroyableDamageableLayer__sv_READYFOREXPLOSION := v; RETURN v END CollidableDestroyableDamageableLayer__sset_READYFOREXPLOSION;
PROCEDURE CollidableDestroyableDamageableLayer__clinit*();
BEGIN
    IF CollidableDestroyableDamageableLayer__sinit THEN RETURN END;
    CollidableDestroyableDamageableLayer__sinit := TRUE;
    CollidableCompositeLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CollidableDestroyableDamageableLayer__sv_NULL_COLLIDABLE_DESTROYABLE_DAMAGE_LAYER := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    CollidableDestroyableDamageableLayer__sv_READYFOREXPLOSION := jr_str("ReadyForExplosion: ");
    IF jr_exc # NIL THEN RETURN END;
END CollidableDestroyableDamageableLayer__clinit;
PROCEDURE CollidableDestroyableDamageableLayer__initFields*(this: CollidableDestroyableDamageableLayer);
BEGIN
    this.f_partInterfaceArrayP := PartInterfaceUtil__s_getZeroArray_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_allBinaryGameLayerManagerP := AllBinaryGameLayerManager__s_getNullInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_isDraggable := FALSE;
    this.f_isDragged := FALSE;
    this.f_isDropped := FALSE;
END CollidableDestroyableDamageableLayer__initFields;
PROCEDURE CollidableDestroyableDamageableLayer__s_getNullInstance_0__p*(): Object;
BEGIN
    CollidableDestroyableDamageableLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (CollidableDestroyableDamageableLayer__sget_NULL_COLLIDABLE_DESTROYABLE_DAMAGE_LAYER() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(CollidableDestroyableDamageableLayer__sget_NULL_COLLIDABLE_DESTROYABLE_DAMAGE_LAYER(), CollidableDestroyableDamageableLayer__new_4__hAOTOO(jgetf_NONE_ARRAY__cBasicGroupFactory(BasicGroupFactory__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), RectangleFactory__sget_SINGLETON(), ViewPositionBase__sget_NULL_VIEW_POSITION()));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_CollidableDestroyableDamageableLayer(CollidableDestroyableDamageableLayer__sget_NULL_COLLIDABLE_DESTROYABLE_DAMAGE_LAYER());
    RETURN NIL;
END CollidableDestroyableDamageableLayer__s_getNullInstance_0__p;
PROCEDURE CollidableDestroyableDamageableLayer__init_4__pAOTOO*(this: CollidableDestroyableDamageableLayer; l_groupInterface: JObjArray; l_name: Object; l_layerInfo: Object; l_viewPosition: Object);
BEGIN
        CollidableCompositeLayer__init_4__hTOOO(this, l_name, l_layerInfo, l_viewPosition, CollidableNeverCollideBehaviorFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        CollidableDestroyableDamageableLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_initWidth := jm_getWidth_0__h__cRectangle(l_layerInfo);
        IF jr_exc # NIL THEN RETURN END;
        this.f_initHeight := jm_getHeight_0__h__cRectangle(l_layerInfo);
        IF jr_exc # NIL THEN RETURN END;
        this.f_groupInterface := l_groupInterface;
        this.f_pickupBehavior := PickupBehavior__s_getNullInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END CollidableDestroyableDamageableLayer__init_4__pAOTOO;
PROCEDURE CollidableDestroyableDamageableLayer__new_4__pAOTOO*(l_groupInterface: JObjArray; l_name: Object; l_layerInfo: Object; l_viewPosition: Object): Object;
  VAR this: CollidableDestroyableDamageableLayer;
BEGIN
    CollidableDestroyableDamageableLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableDestroyableDamageableLayer__init_4__pAOTOO(this, l_groupInterface, l_name, l_layerInfo, l_viewPosition);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableDestroyableDamageableLayer__new_4__pAOTOO;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_initPosition_0__p_rV*(), EXTENSIBLE;
BEGIN
        CollidableDestroyableDamageableLayer__u_setPosition_3__hIII(this.jself, this.f_initX, this.f_initY, this.f_initZ);
        IF jr_exc # NIL THEN RETURN END;
END m_initPosition_0__p_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_initPositionXYZ_3__pIII_rV*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        this.f_initX := l_x;
        this.f_initY := l_y;
        this.f_initZ := l_z;
END m_initPositionXYZ_3__pIII_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        CollidableDestroyableDamageableLayer__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_damage_2__pII_rV*(l_damage: INTEGER; l_damageType: INTEGER), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_damage_2__pII_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_getDamage_1__pI_rI*(l_damageType: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getDamage_1__pI_rI;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_isDestroyed_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isDestroyed_0__p_rZ;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_getGroupInterface_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_groupInterface;
    RETURN NIL;
END m_getGroupInterface_0__p_rAO;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_setGroupInterface_1__pAO_rV*(l_teamInterface: JObjArray), EXTENSIBLE;
BEGIN
        this.f_groupInterface := l_teamInterface;
END m_setGroupInterface_1__pAO_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
BEGIN
        this.f_allBinaryGameLayerManagerP := l_allBinaryGameLayerManager;
        IF (this.f_allBinaryGameLayerManagerP = NIL) THEN
            jr_throw(RuntimeException__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_isReadyForExplosion_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_readyForExplosion;
    RETURN FALSE;
END m_isReadyForExplosion_0__p_rZ;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_setReadyForExplosion_1__pZ_rV*(l_isReadyForExplosion: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_readyForExplosion := l_isReadyForExplosion;
END m_setReadyForExplosion_1__pZ_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_getInitWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_initWidth;
    RETURN 0;
END m_getInitWidth_0__p_rI;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_getInitHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_initHeight;
    RETURN 0;
END m_getInitHeight_0__p_rI;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_getInitX_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_initX;
    RETURN 0;
END m_getInitX_0__p_rI;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_getInitY_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_initY;
    RETURN 0;
END m_getInitY_0__p_rI;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_up_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_up_0__p_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_down_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_down_0__p_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_right_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_right_0__p_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_left_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_left_0__p_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_strafeLeft_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_strafeLeft_0__p_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_strafeRight_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_strafeRight_0__p_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_fire_2__pOO_rV*(l_layerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_fire_2__pOO_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_special1_2__pOO_rV*(l_layerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_special1_2__pOO_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_special2_2__pOO_rV*(l_layerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_special2_2__pOO_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_special3_2__pOO_rV*(l_layerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_special3_2__pOO_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_special4_2__pOO_rV*(l_layerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_special4_2__pOO_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_special5_2__pOO_rV*(l_layerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_special5_2__pOO_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_upAnalog_1__pI_rV*(l_yAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
END m_upAnalog_1__pI_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_downAnalog_1__pI_rV*(l_yAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
END m_downAnalog_1__pI_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_rightAnalog_1__pI_rV*(l_xAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
END m_rightAnalog_1__pI_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_leftAnalog_1__pI_rV*(l_xAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
END m_leftAnalog_1__pI_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_rightTrigger_3__pOOI_rV*(l_layerManager: Object; l_gameKeyEvent: Object; l_xAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
END m_rightTrigger_3__pOOI_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_leftTrigger_3__pOOI_rV*(l_layerManager: Object; l_gameKeyEvent: Object; l_xAnalogValue: INTEGER), EXTENSIBLE;
BEGIN
END m_leftTrigger_3__pOOI_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_onDestroyed_1__pO_rV*(l_destroyedEvent: Object), EXTENSIBLE;
BEGIN
END m_onDestroyed_1__pO_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_getPickupBehavior_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_pickupBehavior;
    RETURN NIL;
END m_getPickupBehavior_0__p_rO;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_setPickupBehavior_1__pO_rV*(l_pickupBehavior: Object), EXTENSIBLE;
BEGIN
        this.f_pickupBehavior := l_pickupBehavior;
END m_setPickupBehavior_1__pO_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_addPart_1__pO_rV*(l_pickedUpLayerInterfaceFactoryInterface: Object), EXTENSIBLE;
BEGIN
END m_addPart_1__pO_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_setPartInterfaceArray_1__pAO_rV*(l_partInterfaceArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_partInterfaceArrayP := l_partInterfaceArray;
END m_setPartInterfaceArray_1__pAO_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_getPartInterfaceArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_partInterfaceArrayP;
    RETURN NIL;
END m_getPartInterfaceArray_0__p_rAO;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_toStringAppend_1__pO_rV*(l_stringBuffer: Object), EXTENSIBLE;
  VAR
    l_commonSeps: Object;
    l_positionStrings: Object;
    l_groupInterfaceArray: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
    l_pickupBehavior: Object;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_positionStrings := PositionStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        CollidableDestroyableDamageableLayer__super_toStringAppend_1__hO(this.jself, l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        l_groupInterfaceArray := CollidableDestroyableDamageableLayer__u_getGroupInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_groupInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cGroup(l_groupInterfaceArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COMMA__cCommonSeps(l_commonSeps));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_pickupBehavior := CollidableDestroyableDamageableLayer__u_getPickupBehavior_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_pickupBehavior # NIL) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPickupBehavior(l_pickupBehavior));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, CollidableDestroyableDamageableLayer__sget_READYFOREXPLOSION());
        IF jr_exc # NIL THEN RETURN END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, this.f_readyForExplosion);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_INIT__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_X_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_initX);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_Y_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_initX);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_Z_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_initZ);
        IF jr_exc # NIL THEN RETURN END;
END m_toStringAppend_1__pO_rV;
PROCEDURE (VAR this: CollidableDestroyableDamageableLayerDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        CollidableDestroyableDamageableLayer__u_toStringAppend_1__hO(this.jself, l_stringBuffer);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

