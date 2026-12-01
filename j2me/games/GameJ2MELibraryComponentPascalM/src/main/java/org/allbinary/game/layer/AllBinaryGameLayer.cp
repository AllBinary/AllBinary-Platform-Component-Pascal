(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass AllBinaryGameLayer extends AllBinaryLayer implements ViewPositionEventListenerInterface OpenGLSurfaceChangedInterface*)
TYPE
  AllBinaryGameLayer* = POINTER TO AllBinaryGameLayerDesc;
  AllBinaryGameLayerDesc* = EXTENSIBLE RECORD (AllBinaryLayerDesc)
    f_commonStrings*: Object;
    f_basicSetColorUtil*: Object;
    f_RED*: Object;
    f_paintable*: Object;
    f_gameKeyEventList*: Object;
  END;
VAR
  AllBinaryGameLayer__sinit: BOOLEAN;
PROCEDURE AllBinaryGameLayer__clinit*();
BEGIN
    IF AllBinaryGameLayer__sinit THEN RETURN END;
    AllBinaryGameLayer__sinit := TRUE;
    AllBinaryLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryGameLayer__clinit;
PROCEDURE AllBinaryGameLayer__initFields*(this: AllBinaryGameLayer);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicSetColorUtil := BasicColorSetUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_RED := jgetf_RED__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_paintable := AllBinaryGameLayer__u_createPaintable_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameKeyEventList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryGameLayer__initFields;
PROCEDURE AllBinaryGameLayer__s_createPaintable_0__p*(): Object;
BEGIN
    AllBinaryGameLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF SWTUtil__sget_isSWT() THEN
            RETURN SWTBlackPaintable__new_0__h();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullPaintable__s_getInstance_0__h();
    RETURN NIL;
END AllBinaryGameLayer__s_createPaintable_0__p;
PROCEDURE AllBinaryGameLayer__init_3__pTOO*(this: AllBinaryGameLayer; l_name: Object; l_layerInfo: Object; l_viewPosition: Object);
BEGIN
        AllBinaryLayer__init_3__hTOO(this, l_name, l_layerInfo, l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryGameLayer__init_3__pTOO;
PROCEDURE AllBinaryGameLayer__new_3__pTOO*(l_name: Object; l_layerInfo: Object; l_viewPosition: Object): Object;
  VAR this: AllBinaryGameLayer;
BEGIN
    AllBinaryGameLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryGameLayer__init_3__pTOO(this, l_name, l_layerInfo, l_viewPosition);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryGameLayer__new_3__pTOO;
PROCEDURE (VAR this: AllBinaryGameLayerDesc) m_set_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameLayerDesc) m_move_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_move_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameLayerDesc) m_getGameKeyEventList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameKeyEventList;
    RETURN NIL;
END m_getGameKeyEventList_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameLayerDesc) m_processInput_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_processInput_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameLayerDesc) m_processTick_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_processTick_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameLayerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameLayerDesc) m_onViewPositionChangeEvent_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryGameLayer__u_onChangeEvent_1__hU(this.jself, this.f_viewPositionEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_onViewPositionChangeEvent_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameLayerDesc) m_onChangeEvent_1__pO_rV*(l_layerManagerEvent: Object), EXTENSIBLE;
BEGIN
        IF GameLayerUtil__s_isOnScreen_1__hO(this.jself) THEN
            AllBinaryGameLayer__u_setVisible_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            AllBinaryGameLayer__u_setVisible_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onChangeEvent_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameLayerDesc) m_paintFirst_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cPaintable(this.f_paintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paintFirst_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameLayerDesc) m_paintDebug_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_viewPosition: Object;
    l_viewX: INTEGER;
    l_viewY: INTEGER;
BEGIN
        l_viewPosition := AllBinaryGameLayer__u_getViewPosition_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_viewX := jm_getX_0__h__cViewPositionBase(l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        l_viewY := jm_getY_0__h__cViewPositionBase(l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_2__hOO__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, this.f_RED);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawRect_4__hIIII__cGraphics(l_graphics, l_viewX, l_viewY, AllBinaryGameLayer__u_getWidth_0__h(this.jself), AllBinaryGameLayer__u_getHeight_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_paintDebug_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameLayerDesc) m_setWidth_1__pI_rV*(l_width: INTEGER), EXTENSIBLE;
BEGIN
        AllBinaryGameLayer__super_setLayerWidth_1__hI(this.jself, l_width);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameLayer__u_setHalfWidth_1__hI(this.jself, jr_ishr(l_width, 1));
        IF jr_exc # NIL THEN RETURN END;
END m_setWidth_1__pI_rV;
PROCEDURE (VAR this: AllBinaryGameLayerDesc) m_setHeight_1__pI_rV*(l_height: INTEGER), EXTENSIBLE;
BEGIN
        AllBinaryGameLayer__super_setLayerHeight_1__hI(this.jself, l_height);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameLayer__u_setHalfHeight_1__hI(this.jself, jr_ishr(l_height, 1));
        IF jr_exc # NIL THEN RETURN END;
END m_setHeight_1__pI_rV;

