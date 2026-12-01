(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea.tools*)

(*jclass SelectionTool extends Object implements GraphicItemInterface*)
TYPE
  SelectionTool* = POINTER TO SelectionToolDesc;
  SelectionToolDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_canvasJPanel*: Object;
    f_active*: BOOLEAN;
    f_controlIdDown*: BOOLEAN;
    f_rectColor*: Object;
    f_startPoint*: Object;
    f_endPoint*: Object;
  END;
VAR
  SelectionTool__sinit: BOOLEAN;
  SelectionTool__sv_NAME*: Object;
PROCEDURE SelectionTool__sget_NAME*(): Object; BEGIN SelectionTool__clinit(); RETURN SelectionTool__sv_NAME END SelectionTool__sget_NAME;
PROCEDURE SelectionTool__sset_NAME*(v: Object): Object; BEGIN SelectionTool__clinit(); SelectionTool__sv_NAME := v; RETURN v END SelectionTool__sset_NAME;
PROCEDURE SelectionTool__clinit*();
BEGIN
    IF SelectionTool__sinit THEN RETURN END;
    SelectionTool__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SelectionTool__sv_NAME := jr_str("Selection Tool");
    IF jr_exc # NIL THEN RETURN END;
END SelectionTool__clinit;
PROCEDURE SelectionTool__initFields*(this: SelectionTool);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_active := TRUE;
    this.f_rectColor := Color__new_1__hI(jm_intValue_0__h__cBasicColor(jgetf_RED__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())));
    IF jr_exc # NIL THEN RETURN END;
    this.f_startPoint := jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_endPoint := this.f_startPoint;
END SelectionTool__initFields;
PROCEDURE SelectionTool__init_1__pO*(this: SelectionTool; l_canvasJPanel: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SelectionTool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_canvasJPanel := l_canvasJPanel;
END SelectionTool__init_1__pO;
PROCEDURE SelectionTool__new_1__pO*(l_canvasJPanel: Object): Object;
  VAR this: SelectionTool;
BEGIN
    SelectionTool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectionTool__init_1__pO(this, l_canvasJPanel);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectionTool__new_1__pO;
PROCEDURE (VAR this: SelectionToolDesc) m_setColor_1__pO_rV*(l_color: Object), EXTENSIBLE;
BEGIN
END m_setColor_1__pO_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_getTreeNode_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getTreeNode_0__p_rO;
PROCEDURE (VAR this: SelectionToolDesc) m_getPointsInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getPointsInterface_0__p_rO;
PROCEDURE (VAR this: SelectionToolDesc) m_setPointsInterface_1__pO_rV*(l_points: Object), EXTENSIBLE;
BEGIN
END m_setPointsInterface_1__pO_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_isValid_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isValid_0__p_rZ;
PROCEDURE (VAR this: SelectionToolDesc) m_isActive_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_active;
    RETURN FALSE;
END m_isActive_0__p_rZ;
PROCEDURE (VAR this: SelectionToolDesc) m_deactivate_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_deactivate_0__p_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_activate_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_activate_0__p_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_setFulcrumPoint_1__pO_rV*(l_point: Object), EXTENSIBLE;
BEGIN
END m_setFulcrumPoint_1__pO_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_translate_2__pII_rV*(l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_translate_2__pII_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_setRotate_1__pD_rV*(l_theta: REAL), EXTENSIBLE;
BEGIN
END m_setRotate_1__pD_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_addRotate_1__pD_rV*(l_theta: REAL), EXTENSIBLE;
BEGIN
END m_addRotate_1__pD_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_setAngle_1__pD_rV*(l_angle: REAL), EXTENSIBLE;
BEGIN
END m_setAngle_1__pD_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_addAngle_1__pD_rV*(l_angle: REAL), EXTENSIBLE;
BEGIN
END m_addAngle_1__pD_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_getAngle_0__p_rD*(): REAL, EXTENSIBLE;
BEGIN
        RETURN 0.0E0;
    RETURN 0.0E0;
END m_getAngle_0__p_rD;
PROCEDURE (VAR this: SelectionToolDesc) m_makeSelection_0__p_rV*(), EXTENSIBLE;
  VAR
    l_xRect: INTEGER;
    l_xRect2: INTEGER;
    l_yRect: INTEGER;
    l_yRect2: INTEGER;
    l_hashMap: Object;
    l_graphicItemArray: JObjArray;
    l_size: INTEGER;
    l_item: Object;
    l_index: INTEGER;
BEGIN
        l_xRect := SelectionTool__u_getXRect_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_xRect2 := (Math__s_abs_1__hI((jm_getX_0__h__cGPoint(this.f_endPoint) - jm_getX_0__h__cGPoint(this.f_startPoint))) + l_xRect);
        IF jr_exc # NIL THEN RETURN END;
        l_yRect := SelectionTool__u_getYRect_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_yRect2 := (Math__s_abs_1__hI((jm_getY_0__h__cGPoint(this.f_endPoint) - jm_getY_0__h__cGPoint(this.f_startPoint))) + l_yRect);
        IF jr_exc # NIL THEN RETURN END;
        l_hashMap := jm_getGraphicItemHashMap_0__h__cCanvasJPanel(this.f_canvasJPanel);
        IF jr_exc # NIL THEN RETURN END;
        l_graphicItemArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(l_hashMap));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_graphicItemArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_item := jcast_GraphicItemInterface(jm_get_1__hO__cHashMap(l_hashMap, l_graphicItemArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getName_0__h__cGraphicItemInterface(l_item) = LinesGraphicItem__s_getStaticName_0__h()) THEN
                IF RectangleCollisionPointUtil__s_allPointsInsideCell_7__hIIIIUII(l_xRect, l_yRect, l_xRect2, l_yRect2, jm_getPoints_0__h__cPoints(jm_getPointsInterface_0__h__cGraphicItemInterface(l_item)), jm_getXPixelsPerWorkAreaPixel_0__h__cCanvasJPanel(this.f_canvasJPanel), jm_getYPixelsPerWorkAreaPixel_0__h__cCanvasJPanel(this.f_canvasJPanel)) THEN
                    jm_setColor_1__hU__cGraphicItemInterface(l_item, Color__sget_YELLOW());
                    IF jr_exc # NIL THEN RETURN END;
                    jm_activate_0__h__cGraphicItemInterface(l_item);
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (~this.f_controlIdDown) THEN
                    jm_setColor_1__hU__cGraphicItemInterface(l_item, Color__sget_WHITE());
                    IF jr_exc # NIL THEN RETURN END;
                    jm_deactivate_0__h__cGraphicItemInterface(l_item);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_makeSelection_0__p_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_getXRect_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_xDiff: INTEGER;
    l_xRect: INTEGER;
BEGIN
        l_xDiff := (jm_getX_0__h__cGPoint(this.f_endPoint) - jm_getX_0__h__cGPoint(this.f_startPoint));
        IF jr_exc # NIL THEN RETURN 0 END;
        l_xRect := jm_getX_0__h__cGPoint(this.f_startPoint);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_xDiff < 0) THEN
            l_xRect := jm_getX_0__h__cGPoint(this.f_endPoint);
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_xRect;
    RETURN 0;
END m_getXRect_0__p_rI;
PROCEDURE (VAR this: SelectionToolDesc) m_getYRect_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_yDiff: INTEGER;
    l_yRect: INTEGER;
BEGIN
        l_yDiff := (jm_getY_0__h__cGPoint(this.f_endPoint) - jm_getY_0__h__cGPoint(this.f_startPoint));
        IF jr_exc # NIL THEN RETURN 0 END;
        l_yRect := jm_getY_0__h__cGPoint(this.f_startPoint);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_yDiff < 0) THEN
            l_yRect := jm_getY_0__h__cGPoint(this.f_endPoint);
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_yRect;
    RETURN 0;
END m_getYRect_0__p_rI;
PROCEDURE (VAR this: SelectionToolDesc) m_paint_5__pOOOII_rV*(l_g: Object; l_canvasAngle: Object; l_dimension: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_xRect: INTEGER;
    l_width: INTEGER;
    l_yRect: INTEGER;
    l_height: INTEGER;
BEGIN
        jm_setColor_1__hO__cGraphics(l_g, this.f_rectColor);
        IF jr_exc # NIL THEN RETURN END;
        l_xRect := SelectionTool__u_getXRect_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_width := Math__s_abs_1__hI((jm_getX_0__h__cGPoint(this.f_endPoint) - jm_getX_0__h__cGPoint(this.f_startPoint)));
        IF jr_exc # NIL THEN RETURN END;
        l_yRect := SelectionTool__u_getYRect_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_height := Math__s_abs_1__hI((jm_getY_0__h__cGPoint(this.f_endPoint) - jm_getY_0__h__cGPoint(this.f_startPoint)));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawRect_4__hIIII__cGraphics(l_g, l_xRect, l_yRect, l_width, l_height);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_5__pOOOII_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_toDom_1__pO_rO*(l_canvasDom: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toDom_1__pO_rO;
PROCEDURE (VAR this: SelectionToolDesc) m_removePoint_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_removePoint_0__p_rO;
PROCEDURE (VAR this: SelectionToolDesc) m_addPoint_1__pO_rV*(l_point: Object), EXTENSIBLE;
BEGIN
END m_addPoint_1__pO_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN SelectionTool__sget_NAME();
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE SelectionTool__s_getStaticName_0__p*(): Object;
BEGIN
    SelectionTool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SelectionTool__sget_NAME();
    RETURN NIL;
END SelectionTool__s_getStaticName_0__p;
PROCEDURE (VAR this: SelectionToolDesc) m_mouseClicked_3__pOII_rV*(l_mouseEvent: Object; l_xPixelsPerCell: INTEGER; l_yPixelsPerCell: INTEGER), EXTENSIBLE;
BEGIN
END m_mouseClicked_3__pOII_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_mouseMoved_3__pOII_rV*(l_mouseEvent: Object; l_xPixelsPerCell: INTEGER; l_yPixelsPerCell: INTEGER), EXTENSIBLE;
BEGIN
END m_mouseMoved_3__pOII_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_mouseEntered_1__pO_rV*(l_mouseEvent: Object), EXTENSIBLE;
BEGIN
END m_mouseEntered_1__pO_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_mouseExited_1__pO_rV*(l_mouseEvent: Object), EXTENSIBLE;
BEGIN
END m_mouseExited_1__pO_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_mousePressed_3__pOII_rV*(l_mouseEvent: Object; l_xPixelsPerCell: INTEGER; l_yPixelsPerCell: INTEGER), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_MOUSE_PRESSED__cMouseStrings(MouseStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_startPoint := jm_createXY_2__hII__cPointFactory(PointFactory__s_getInstance_0__h(), jm_getX_0__h__cMouseEvent(l_mouseEvent), jm_getY_0__h__cMouseEvent(l_mouseEvent));
        IF jr_exc # NIL THEN RETURN END;
        this.f_endPoint := this.f_startPoint;
END m_mousePressed_3__pOII_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_mouseReleased_3__pOII_rV*(l_mouseEvent: Object; l_xPixelsPerCell: INTEGER; l_yPixelsPerCell: INTEGER), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_MOUSE_RELEASED__cMouseStrings(MouseStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_endPoint := jm_createXY_2__hII__cPointFactory(PointFactory__s_getInstance_0__h(), jm_getX_0__h__cMouseEvent(l_mouseEvent), jm_getY_0__h__cMouseEvent(l_mouseEvent));
        IF jr_exc # NIL THEN RETURN END;
        this.f_active := FALSE;
        SelectionTool__u_makeSelection_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_mouseReleased_3__pOII_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_mouseDragged_3__pOII_rV*(l_mouseEvent: Object; l_xPixelsPerCell: INTEGER; l_yPixelsPerCell: INTEGER), EXTENSIBLE;
BEGIN
        this.f_endPoint := jm_createXY_2__hII__cPointFactory(PointFactory__s_getInstance_0__h(), jm_getX_0__h__cMouseEvent(l_mouseEvent), jm_getY_0__h__cMouseEvent(l_mouseEvent));
        IF jr_exc # NIL THEN RETURN END;
END m_mouseDragged_3__pOII_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_keyPressed_1__pO_rV*(l_keyEvent: Object), EXTENSIBLE;
BEGIN
        IF (jm_getKeyCode_0__h__cAwtKeyEvent(l_keyEvent) = jgetf_VK_CONTROL__cAwtKeyEvent(l_keyEvent)) THEN
            this.f_controlIdDown := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_keyPressed_1__pO_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_keyReleased_1__pO_rV*(l_keyEvent: Object), EXTENSIBLE;
BEGIN
        IF (jm_getKeyCode_0__h__cAwtKeyEvent(l_keyEvent) = jgetf_VK_CONTROL__cAwtKeyEvent(l_keyEvent)) THEN
            this.f_controlIdDown := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_keyReleased_1__pO_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_keyTyped_1__pO_rV*(l_keyEvent: Object), EXTENSIBLE;
BEGIN
END m_keyTyped_1__pO_rV;
PROCEDURE (VAR this: SelectionToolDesc) m_duplicate_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_duplicate_0__p_rO;

