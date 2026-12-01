(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass SelectionHudPaintable extends InitUpdatePaintable implements UpdateMyFontInterface*)
TYPE
  SelectionHudPaintable* = POINTER TO SelectionHudPaintableDesc;
  SelectionHudPaintableDesc* = EXTENSIBLE RECORD (InitUpdatePaintableDesc)
    f_y*: INTEGER;
    f_primitiveLongUtil*: Object;
    f_updateMyFontProcessor*: Object;
    f_myFontProcessor*: Object;
    f_x*: INTEGER;
    f_textX*: INTEGER;
    f_imageX*: INTEGER;
    f_basicColor*: Object;
    f_color*: INTEGER;
    f_width*: INTEGER;
    f_height*: INTEGER;
    f_name*: Object;
    f_animationInterface*: Object;
    f_backgroundColor*: INTEGER;
  END;
VAR
  SelectionHudPaintable__sinit: BOOLEAN;
PROCEDURE SelectionHudPaintable__clinit*();
BEGIN
    IF SelectionHudPaintable__sinit THEN RETURN END;
    SelectionHudPaintable__sinit := TRUE;
    InitUpdatePaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SelectionHudPaintable__clinit;
PROCEDURE SelectionHudPaintable__initFields*(this: SelectionHudPaintable);
BEGIN
    this.f_y := (jgetf_STANDARD_BUTTON_SIZE__cCommonButtons(CommonButtons__s_getInstance_0__h()) + 17);
    IF jr_exc # NIL THEN RETURN END;
    this.f_updateMyFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := this.f_updateMyFontProcessor;
    this.f_basicColor := jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_name := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_animationInterface := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_backgroundColor := jm_intValue_0__h__cBasicColor(jgetf_GREY__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END SelectionHudPaintable__initFields;
PROCEDURE SelectionHudPaintable__init_0__p*(this: SelectionHudPaintable);
BEGIN
    InitUpdatePaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SelectionHudPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        SelectionHudPaintable__u_update_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_primitiveLongUtil := PrimitiveLongUtil__s_createPowerOfTen_1__hI(10000);
        IF jr_exc # NIL THEN RETURN END;
END SelectionHudPaintable__init_0__p;
PROCEDURE SelectionHudPaintable__new_0__p*(): Object;
  VAR this: SelectionHudPaintable;
BEGIN
    SelectionHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectionHudPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectionHudPaintable__new_0__p;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_commonButtons: Object;
    l_font: Object;
BEGIN
        l_commonButtons := CommonButtons__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        SelectionHudPaintable__u_setHeight_1__hU(this.jself, (jgetf_STANDARD_BUTTON_SIZE__cCommonButtons(l_commonButtons) + jm_getHeight_0__h__cFont(l_font)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonButtons: Object;
    l_touchButtonLocationHelper: Object;
    l_displayInfoSingleton: Object;
BEGIN
        l_commonButtons := CommonButtons__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_touchButtonLocationHelper := TouchButtonLocationHelper__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_x := (jgetf_STANDARD_BUTTON_SIZE__cCommonButtons(l_commonButtons) + jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
        IF jr_exc # NIL THEN RETURN END;
        this.f_textX := (SelectionHudPaintable__u_getX_0__h(this.jself) + 4);
        IF jr_exc # NIL THEN RETURN END;
        this.f_width := (jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfoSingleton) - (SelectionHudPaintable__u_getX_0__h(this.jself) * 2));
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageX := ((SelectionHudPaintable__u_getWidth_0__h(this.jself) + jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper)) - 10);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
END m_update_0__p_rV;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_updateSelectionInfo_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_updateSelectionInfo_0__p_rV;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_updateInfo_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_updateInfo_0__p_rV;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_getPrimitiveLongUtil_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_primitiveLongUtil;
    RETURN NIL;
END m_getPrimitiveLongUtil_0__p_rO;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_setAnimationInterface_1__pO_rV*(l_animationInterface: Object), EXTENSIBLE;
BEGIN
        this.f_animationInterface := l_animationInterface;
END m_setAnimationInterface_1__pO_rV;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_getAnimationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_animationInterface;
    RETURN NIL;
END m_getAnimationInterface_0__p_rO;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        this.f_basicColor := l_basicColor;
        SelectionHudPaintable__u_setColor_1__hI(this.jself, jm_intValue_0__h__cBasicColor(l_basicColor));
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicColor;
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_setColor_1__pI_rV*(l_color: INTEGER), EXTENSIBLE;
BEGIN
        this.f_color := l_color;
END m_setColor_1__pI_rV;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_getColor_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_color;
    RETURN 0;
END m_getColor_0__p_rI;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_width;
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_setHeight_1__pI_rV*(l_height: INTEGER), EXTENSIBLE;
BEGIN
        this.f_height := l_height;
END m_setHeight_1__pI_rV;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_height;
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_getX_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_x;
    RETURN 0;
END m_getX_0__p_rI;
PROCEDURE (VAR this: SelectionHudPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hI__cGraphics(l_graphics, this.f_backgroundColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawRect_4__hIIII__cGraphics(l_graphics, SelectionHudPaintable__u_getX_0__h(this.jself), this.f_y, SelectionHudPaintable__u_getWidth_0__h(this.jself), SelectionHudPaintable__u_getHeight_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hI__cGraphics(l_graphics, SelectionHudPaintable__u_getColor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTIII__cGraphics(l_graphics, SelectionHudPaintable__u_getName_0__h(this.jself), this.f_textX, this.f_y, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

