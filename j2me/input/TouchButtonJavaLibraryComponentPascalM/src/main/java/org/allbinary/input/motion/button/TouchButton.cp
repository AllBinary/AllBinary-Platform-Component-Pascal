(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButton extends Paintable*)
TYPE
  TouchButton* = POINTER TO TouchButtonDesc;
  TouchButtonDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_touchButtonInput*: Object;
    f_animationInterface*: Object;
    f_hintAnimationInterface*: Object;
    f_rawRectangle*: Object;
    f_xBorder*: INTEGER;
    f_yBorder*: INTEGER;
    f_rectangleP*: Object;
    f_cellPositionP*: Object;
    f_animationX*: INTEGER;
    f_animationY*: INTEGER;
    f_hintAnimationY*: INTEGER;
  END;
VAR
  TouchButton__sinit: BOOLEAN;
PROCEDURE TouchButton__clinit*();
BEGIN
    IF TouchButton__sinit THEN RETURN END;
    TouchButton__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchButton__clinit;
PROCEDURE TouchButton__initFields*(this: TouchButton);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_rectangleP := RectangleFactory__sget_SINGLETON();
    IF jr_exc # NIL THEN RETURN END;
END TouchButton__initFields;
PROCEDURE TouchButton__s_createButton_6__pOOOOII*(l_touchButtonInput: Object; l_touchButtonResource: Object; l_rawRectangle: Object; l_cellPosition: Object; l_xBorder: INTEGER; l_yBorder: INTEGER): Object;
BEGIN
    TouchButton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TouchButton__new_7__hOUUOOII(l_touchButtonInput, jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(jm_get_1__hT__cFeaturedAnimationInterfaceFactoryInterfaceFactory(FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h(), jgetf_RESOURCE__cTouchButtonResource(l_touchButtonResource)), 0), jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(jm_get_1__hT__cFeaturedAnimationInterfaceFactoryInterfaceFactory(FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h(), jgetf_HINT__cTouchButtonResource(l_touchButtonResource)), 0), l_rawRectangle, l_cellPosition, l_xBorder, l_yBorder);
    RETURN NIL;
END TouchButton__s_createButton_6__pOOOOII;
PROCEDURE TouchButton__init_7__pOOOOOII*(this: TouchButton; l_touchButtonInput: Object; l_animationInterface: Object; l_hintAnimationInterface: Object; l_rawRectangle: Object; l_cellPosition: Object; l_xBorder: INTEGER; l_yBorder: INTEGER);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchButton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_touchButtonInput := l_touchButtonInput;
        this.f_animationInterface := l_animationInterface;
        this.f_hintAnimationInterface := l_hintAnimationInterface;
        this.f_rawRectangle := l_rawRectangle;
        this.f_cellPositionP := l_cellPosition;
        this.f_xBorder := l_xBorder;
        this.f_yBorder := l_yBorder;
        TouchButton__u_updateRectangle_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Created: ")), TouchButton__u_toString_0__h(this))), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END TouchButton__init_7__pOOOOOII;
PROCEDURE TouchButton__new_7__pOOOOOII*(l_touchButtonInput: Object; l_animationInterface: Object; l_hintAnimationInterface: Object; l_rawRectangle: Object; l_cellPosition: Object; l_xBorder: INTEGER; l_yBorder: INTEGER): Object;
  VAR this: TouchButton;
BEGIN
    TouchButton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButton__init_7__pOOOOOII(this, l_touchButtonInput, l_animationInterface, l_hintAnimationInterface, l_rawRectangle, l_cellPosition, l_xBorder, l_yBorder);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButton__new_7__pOOOOOII;
PROCEDURE (VAR this: TouchButtonDesc) m_paintHint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paintXY_3__hOII__cAnimation(this.f_hintAnimationInterface, l_graphics, this.f_animationX, this.f_hintAnimationY);
        IF jr_exc # NIL THEN RETURN END;
END m_paintHint_1__pO_rV;
PROCEDURE (VAR this: TouchButtonDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paintXY_3__hOII__cAnimation(this.f_animationInterface, l_graphics, this.f_animationX, this.f_animationY);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: TouchButtonDesc) m_updateRectangle_0__p_rV*(), EXTENSIBLE;
  VAR
    l_pointFactory: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_point: Object;
    l_e: Object;
    jres_N71621: Object;
    jexc_N71621: Object;
    jtbrk_N71621: BOOLEAN;
    jtcont_N71621: BOOLEAN;
  PROCEDURE jtry_N71621();
  BEGIN
            l_pointFactory := PointFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_x := (jm_getWidth_0__h__cRectangle(this.f_rawRectangle) * jm_getColumn_0__h__cCellPosition(this.f_cellPositionP));
            IF jr_exc # NIL THEN RETURN END;
            l_y := (jm_getHeight_0__h__cRectangle(this.f_rawRectangle) * jm_getRow_0__h__cCellPosition(this.f_cellPositionP));
            IF jr_exc # NIL THEN RETURN END;
            this.f_rectangleP := Rectangle__new_3__hOII(jm_createXY_2__hII__cPointFactory(l_pointFactory, (l_x + this.f_xBorder), (l_y + this.f_yBorder)), jm_getWidth_0__h__cRectangle(this.f_rawRectangle), jm_getHeight_0__h__cRectangle(this.f_rawRectangle));
            IF jr_exc # NIL THEN RETURN END;
            l_point := jm_getPoint_0__h__cRectangle(this.f_rectangleP);
            IF jr_exc # NIL THEN RETURN END;
            this.f_animationX := jm_getX_0__h__cGPoint(l_point);
            IF jr_exc # NIL THEN RETURN END;
            this.f_animationY := jm_getY_0__h__cGPoint(l_point);
            IF jr_exc # NIL THEN RETURN END;
            this.f_hintAnimationY := (this.f_animationY - 32);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71621;
BEGIN
        jtbrk_N71621 := FALSE; jtcont_N71621 := FALSE; jres_N71621 := NIL;
        jtry_N71621(); jres_N71621 := jr_takeExc();
        IF jres_N71621 # NIL THEN
            jexc_N71621 := jr_excObj(jres_N71621);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71621) THEN
                l_e := jexc_N71621;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("updateRectangle"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71621);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_updateRectangle_0__p_rV;
PROCEDURE (VAR this: TouchButtonDesc) m_getCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_cellPositionP;
    RETURN NIL;
END m_getCellPosition_0__p_rO;
PROCEDURE (VAR this: TouchButtonDesc) m_getRectangle_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rectangleP;
    RETURN NIL;
END m_getRectangle_0__p_rO;
PROCEDURE (VAR this: TouchButtonDesc) m_getTouchButtonInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_touchButtonInput;
    RETURN NIL;
END m_getTouchButtonInput_0__p_rO;
PROCEDURE (VAR this: TouchButtonDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_stringUtil: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("TouchButton: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, TouchButton__u_getRectangle_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" CellPosition: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(l_stringUtil, this.f_cellPositionP));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" xBorder: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_xBorder);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" yBorder: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_yBorder);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

