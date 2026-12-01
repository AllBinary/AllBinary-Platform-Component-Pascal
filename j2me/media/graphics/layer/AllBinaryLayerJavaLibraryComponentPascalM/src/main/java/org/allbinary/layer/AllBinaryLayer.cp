(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer*)

(*jclass AllBinaryLayer extends Layer implements LayerInterface*)
TYPE
  AllBinaryLayer* = POINTER TO AllBinaryLayerDesc;
  AllBinaryLayerDesc* = EXTENSIBLE RECORD (LayerDesc)
    f_viewPositionEvent*: Object;
    f_halfWidth*: INTEGER;
    f_halfHeight*: INTEGER;
    f_name*: Object;
    f_viewPosition*: Object;
  END;
VAR
  AllBinaryLayer__sinit: BOOLEAN;
  AllBinaryLayer__sv_NULL_ALLBINARY_LAYER*: Object;
  AllBinaryLayer__sv_TYPE*: Object;
PROCEDURE AllBinaryLayer__sget_NULL_ALLBINARY_LAYER*(): Object; BEGIN AllBinaryLayer__clinit(); RETURN AllBinaryLayer__sv_NULL_ALLBINARY_LAYER END AllBinaryLayer__sget_NULL_ALLBINARY_LAYER;
PROCEDURE AllBinaryLayer__sset_NULL_ALLBINARY_LAYER*(v: Object): Object; BEGIN AllBinaryLayer__clinit(); AllBinaryLayer__sv_NULL_ALLBINARY_LAYER := v; RETURN v END AllBinaryLayer__sset_NULL_ALLBINARY_LAYER;
PROCEDURE AllBinaryLayer__sget_TYPE*(): Object; BEGIN AllBinaryLayer__clinit(); RETURN AllBinaryLayer__sv_TYPE END AllBinaryLayer__sget_TYPE;
PROCEDURE AllBinaryLayer__sset_TYPE*(v: Object): Object; BEGIN AllBinaryLayer__clinit(); AllBinaryLayer__sv_TYPE := v; RETURN v END AllBinaryLayer__sset_TYPE;
PROCEDURE AllBinaryLayer__clinit*();
BEGIN
    IF AllBinaryLayer__sinit THEN RETURN END;
    AllBinaryLayer__sinit := TRUE;
    Layer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryLayer__sv_NULL_ALLBINARY_LAYER := AllBinaryLayer__new_3__hTOO(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), RectangleFactory__sget_SINGLETON(), ViewPositionBase__sget_NULL_VIEW_POSITION());
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryLayer__sv_TYPE := jr_str("Type: ");
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryLayer__clinit;
PROCEDURE AllBinaryLayer__initFields*(this: AllBinaryLayer);
BEGIN
    this.f_viewPositionEvent := ViewPositionEvent__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_viewPosition := ViewPositionBase__sget_NULL_VIEW_POSITION();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryLayer__initFields;
PROCEDURE AllBinaryLayer__init_3__pTOO*(this: AllBinaryLayer; l_name: Object; l_rectangle: Object; l_viewPosition: Object);
  VAR
    l_localName: Object;
    l_point: Object;
BEGIN
        Layer__init_2__hII(this, jm_getWidth_0__h__cRectangle(l_rectangle), jm_getHeight_0__h__cRectangle(l_rectangle));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        
        l_localName := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_name), jgetf_COLON__cCommonSeps(CommonSeps__s_getInstance_0__h())), Integer__s_toHexString_1__hI(jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_localName;
        l_point := jm_getPoint_0__h__cRectangle(l_rectangle);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryLayer__u_setPosition_3__hIII(this, jm_getX_0__h__cGPoint(l_point), jm_getY_0__h__cGPoint(l_point), jm_getZ_0__h__cGPoint(l_point));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryLayer__u_setHalfWidth_1__hI(this, (jr_ishr(AllBinaryLayer__u_getWidth_0__h(this), 1)));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryLayer__u_setHalfHeight_1__hI(this, (jr_ishr(AllBinaryLayer__u_getHeight_0__h(this), 1)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_viewPosition := l_viewPosition;
        jm_setAllbinaryLayer_1__hO__cViewPositionBase(this.f_viewPosition, this);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryLayer__init_3__pTOO;
PROCEDURE AllBinaryLayer__new_3__pTOO*(l_name: Object; l_rectangle: Object; l_viewPosition: Object): Object;
  VAR this: AllBinaryLayer;
BEGIN
    AllBinaryLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryLayer__init_3__pTOO(this, l_name, l_rectangle, l_viewPosition);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryLayer__new_3__pTOO;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_setPosition_3__pIII_rV*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        AllBinaryLayer__super_setPosition_3__hIII(this.jself, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN END;
END m_setPosition_3__pIII_rV;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_moveDXYZ_3__pIII_rV*(l_dx: INTEGER; l_dy: INTEGER; l_dz: INTEGER), EXTENSIBLE;
BEGIN
        AllBinaryLayer__super_moveDXYZ_3__hIII(this.jself, l_dx, l_dy, l_dz);
        IF jr_exc # NIL THEN RETURN END;
END m_moveDXYZ_3__pIII_rV;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getXP_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN AllBinaryLayer__super_getXP_0__h(this.jself);
    RETURN 0;
END m_getXP_0__p_rI;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getYP_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN AllBinaryLayer__super_getYP_0__h(this.jself);
    RETURN 0;
END m_getYP_0__p_rI;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getZP_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN AllBinaryLayer__super_getZP_0__h(this.jself);
    RETURN 0;
END m_getZP_0__p_rI;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN AllBinaryLayer__super_getWidth_0__h(this.jself);
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN AllBinaryLayer__super_getHeight_0__h(this.jself);
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_setVisible_1__pZ_rV*(l_visible: BOOLEAN), EXTENSIBLE;
BEGIN
        AllBinaryLayer__super_setVisible_1__hZ(this.jself, l_visible);
        IF jr_exc # NIL THEN RETURN END;
END m_setVisible_1__pZ_rV;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_isVisible_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN AllBinaryLayer__super_isVisible_0__h(this.jself);
    RETURN FALSE;
END m_isVisible_0__p_rZ;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        AllBinaryLayer__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_onChangeEvent_1__pO_rV*(l_layerManagerEvent: Object), EXTENSIBLE;
BEGIN
END m_onChangeEvent_1__pO_rV;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintThreed_1__pO_rV;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getX2_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (AllBinaryLayer__u_getXP_0__h(this.jself) + AllBinaryLayer__u_getWidth_0__h(this.jself));
    RETURN 0;
END m_getX2_0__p_rI;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getY2_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (AllBinaryLayer__u_getYP_0__h(this.jself) + AllBinaryLayer__u_getHeight_0__h(this.jself));
    RETURN 0;
END m_getY2_0__p_rI;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getZ2_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_l2i(((AllBinaryLayer__u_getZP_0__h(this.jself) + AllBinaryLayer__u_getDepth_0__h(this.jself))));
    RETURN 0;
END m_getZ2_0__p_rI;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_setHalfWidth_1__pI_rV*(l_halfWidth: INTEGER), EXTENSIBLE;
BEGIN
        this.f_halfWidth := l_halfWidth;
END m_setHalfWidth_1__pI_rV;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getHalfWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_halfWidth;
    RETURN 0;
END m_getHalfWidth_0__p_rI;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_setHalfHeight_1__pI_rV*(l_halfHeight: INTEGER), EXTENSIBLE;
BEGIN
        this.f_halfHeight := l_halfHeight;
END m_setHalfHeight_1__pI_rV;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getHalfHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_halfHeight;
    RETURN 0;
END m_getHalfHeight_0__p_rI;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getHalfDepth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_idiv(jr_l2i(AllBinaryLayer__u_getDepth_0__h(this.jself)), 2);
    RETURN 0;
END m_getHalfDepth_0__p_rI;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getViewPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_viewPosition;
    RETURN NIL;
END m_getViewPosition_0__p_rO;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_setViewPosition_1__pO_rV*(l_viewPosition: Object), EXTENSIBLE;
BEGIN
        this.f_viewPosition := l_viewPosition;
END m_setViewPosition_1__pO_rV;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getGroupInterface_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jgetf_NONE_ARRAY__cBasicGroupFactory(BasicGroupFactory__s_getInstance_0__h());
    RETURN NIL;
END m_getGroupInterface_0__p_rAO;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_implmentsTickableInterface_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_implmentsTickableInterface_0__p_rZ;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_implmentsGameInputInterface_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_implmentsGameInputInterface_0__p_rZ;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_implmentsArtificialIntelligenceCompositeInterface_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_implmentsArtificialIntelligenceCompositeInterface_0__p_rZ;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_implmentsCollidableInterface_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_implmentsCollidableInterface_0__p_rZ;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_implementsThreedInterface_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_isAnyThreed_0__h__cOpenGLFeatureUtil(OpenGLFeatureUtil__s_getInstance_0__h());
    RETURN FALSE;
END m_implementsThreedInterface_0__p_rZ;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_getType_0__p_rI;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_getMultiPlayerType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_getMultiPlayerType_0__p_rI;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_toStringAppend_1__pO_rV*(l_stringBuffer: Object), EXTENSIBLE;
  VAR
    l_commonSeps: Object;
    l_positionStrings: Object;
    l_commonLabels: Object;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_positionStrings := PositionStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonLabels := CommonLabels__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AllBinaryLayer__u_getName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COLON__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, AllBinaryLayer__sget_TYPE());
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, AllBinaryLayer__u_getType_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_X_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, AllBinaryLayer__u_getXP_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_Y_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, AllBinaryLayer__u_getYP_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_Z_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, AllBinaryLayer__u_getZP_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WIDTH_LABEL__cCommonLabels(l_commonLabels));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, AllBinaryLayer__u_getWidth_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_HEIGHT_LABEL__cCommonLabels(l_commonLabels));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, AllBinaryLayer__u_getHeight_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_toStringAppend_1__pO_rV;
PROCEDURE (VAR this: AllBinaryLayerDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        AllBinaryLayer__u_toStringAppend_1__hO(this.jself, l_stringBuffer);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

