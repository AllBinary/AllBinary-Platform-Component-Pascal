(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass CollidableCompositeLayer extends AllBinaryGameLayer implements CollidableInterfaceCompositeInterface*)
TYPE
  CollidableCompositeLayer* = POINTER TO CollidableCompositeLayerDesc;
  CollidableCompositeLayerDesc* = EXTENSIBLE RECORD (AllBinaryGameLayerDesc)
    f_collidableInferface*: Object;
  END;
VAR
  CollidableCompositeLayer__sinit: BOOLEAN;
  CollidableCompositeLayer__sv_NULL_COLLIDABLE_COMPOSITE_LAYER*: Object;
PROCEDURE CollidableCompositeLayer__sget_NULL_COLLIDABLE_COMPOSITE_LAYER*(): Object; BEGIN CollidableCompositeLayer__clinit(); RETURN CollidableCompositeLayer__sv_NULL_COLLIDABLE_COMPOSITE_LAYER END CollidableCompositeLayer__sget_NULL_COLLIDABLE_COMPOSITE_LAYER;
PROCEDURE CollidableCompositeLayer__sset_NULL_COLLIDABLE_COMPOSITE_LAYER*(v: Object): Object; BEGIN CollidableCompositeLayer__clinit(); CollidableCompositeLayer__sv_NULL_COLLIDABLE_COMPOSITE_LAYER := v; RETURN v END CollidableCompositeLayer__sset_NULL_COLLIDABLE_COMPOSITE_LAYER;
PROCEDURE CollidableCompositeLayer__clinit*();
BEGIN
    IF CollidableCompositeLayer__sinit THEN RETURN END;
    CollidableCompositeLayer__sinit := TRUE;
    AllBinaryGameLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CollidableCompositeLayer__sv_NULL_COLLIDABLE_COMPOSITE_LAYER := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END CollidableCompositeLayer__clinit;
PROCEDURE CollidableCompositeLayer__initFields*(this: CollidableCompositeLayer);
BEGIN
    this.f_collidableInferface := jm_createBehavior_0__h__cCollidableNeverCollideBehaviorFactory(CollidableNeverCollideBehaviorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END CollidableCompositeLayer__initFields;
PROCEDURE CollidableCompositeLayer__s_getNullInstance_0__p*(): Object;
BEGIN
    CollidableCompositeLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (CollidableCompositeLayer__sget_NULL_COLLIDABLE_COMPOSITE_LAYER() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(CollidableCompositeLayer__sget_NULL_COLLIDABLE_COMPOSITE_LAYER(), CollidableCompositeLayer__new_4__hTOOO(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), RectangleFactory__sget_SINGLETON(), ViewPositionBase__sget_NULL_VIEW_POSITION(), CollidableNeverCollideBehaviorFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_CollidableCompositeLayer(CollidableCompositeLayer__sget_NULL_COLLIDABLE_COMPOSITE_LAYER());
    RETURN NIL;
END CollidableCompositeLayer__s_getNullInstance_0__p;
PROCEDURE CollidableCompositeLayer__init_4__pTOOO*(this: CollidableCompositeLayer; l_name: Object; l_layerInfo: Object; l_viewPosition: Object; l_collidableBaseBehaviorFactory: Object);
BEGIN
        AllBinaryGameLayer__init_3__hTOO(this, l_name, l_layerInfo, l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        CollidableCompositeLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_collidableBaseBehaviorFactory # CollidableNeverCollideBehaviorFactory__s_getInstance_0__h()) THEN
            CollidableCompositeLayer__u_setCollidableInferface_1__hO(this, jm_createBehavior_0__h__cCollidableBaseBehaviorFactory(l_collidableBaseBehaviorFactory));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END CollidableCompositeLayer__init_4__pTOOO;
PROCEDURE CollidableCompositeLayer__new_4__pTOOO*(l_name: Object; l_layerInfo: Object; l_viewPosition: Object; l_collidableBaseBehaviorFactory: Object): Object;
  VAR this: CollidableCompositeLayer;
BEGIN
    CollidableCompositeLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableCompositeLayer__init_4__pTOOO(this, l_name, l_layerInfo, l_viewPosition, l_collidableBaseBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableCompositeLayer__new_4__pTOOO;
PROCEDURE (VAR this: CollidableCompositeLayerDesc) m_getArtificialIntelligenceInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings), this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ArtificialIntelligence__s_getInstance_0__h();
    RETURN NIL;
END m_getArtificialIntelligenceInterface_0__p_rO;
PROCEDURE (VAR this: CollidableCompositeLayerDesc) m_getCollidableInferface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_collidableInferface;
    RETURN NIL;
END m_getCollidableInferface_0__p_rO;
PROCEDURE (VAR this: CollidableCompositeLayerDesc) m_setCollidableInferface_1__pO_rV*(l_collidableInferface: Object), EXTENSIBLE;
BEGIN
        this.f_collidableInferface := l_collidableInferface;
END m_setCollidableInferface_1__pO_rV;
PROCEDURE (VAR this: CollidableCompositeLayerDesc) m_implmentsCollidableInterface_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_implmentsCollidableInterface_0__p_rZ;
PROCEDURE (VAR this: CollidableCompositeLayerDesc) m_toStringAppend_1__pO_rV*(l_stringBuffer: Object), EXTENSIBLE;
  VAR
    l_commonSeps: Object;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        CollidableCompositeLayer__super_toStringAppend_1__hO(this.jself, l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cCollidableBaseBehavior(CollidableCompositeLayer__u_getCollidableInferface_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
END m_toStringAppend_1__pO_rV;
PROCEDURE (VAR this: CollidableCompositeLayerDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        CollidableCompositeLayer__u_toStringAppend_1__hO(this.jself, l_stringBuffer);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

