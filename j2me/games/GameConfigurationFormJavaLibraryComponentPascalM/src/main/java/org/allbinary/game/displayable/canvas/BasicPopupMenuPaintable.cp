(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass BasicPopupMenuPaintable extends Paintable implements UpdateMyFontInterface*)
TYPE
  BasicPopupMenuPaintable* = POINTER TO BasicPopupMenuPaintableDesc;
  BasicPopupMenuPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_basicSetColorUtil*: Object;
    f_drawStringUtil*: Object;
    f_label*: Object;
    f_foregroundBasicColor*: Object;
    f_myFontProcessor*: Object;
    f_rectangle*: Object;
    f_BORDER*: INTEGER;
    f_heightOffset*: INTEGER;
    f_offset*: INTEGER;
    f_animationInterface*: Object;
  END;
VAR
  BasicPopupMenuPaintable__sinit: BOOLEAN;
  BasicPopupMenuPaintable__sv_NAME*: Object;
PROCEDURE BasicPopupMenuPaintable__sget_NAME*(): Object; BEGIN BasicPopupMenuPaintable__clinit(); RETURN BasicPopupMenuPaintable__sv_NAME END BasicPopupMenuPaintable__sget_NAME;
PROCEDURE BasicPopupMenuPaintable__sset_NAME*(v: Object): Object; BEGIN BasicPopupMenuPaintable__clinit(); BasicPopupMenuPaintable__sv_NAME := v; RETURN v END BasicPopupMenuPaintable__sset_NAME;
PROCEDURE BasicPopupMenuPaintable__clinit*();
BEGIN
    IF BasicPopupMenuPaintable__sinit THEN RETURN END;
    BasicPopupMenuPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicPopupMenuPaintable__sv_NAME := jr_str("MENU");
    IF jr_exc # NIL THEN RETURN END;
END BasicPopupMenuPaintable__clinit;
PROCEDURE BasicPopupMenuPaintable__initFields*(this: BasicPopupMenuPaintable);
BEGIN
    this.f_basicSetColorUtil := BasicColorSetUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_drawStringUtil := DrawVerticalStringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicPopupMenuPaintable__initFields;
PROCEDURE BasicPopupMenuPaintable__init_3__pOOO*(this: BasicPopupMenuPaintable; l_rectangle: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicPopupMenuPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_foregroundBasicColor := l_foregroundBasicColor;
        this.f_label := BasicPopupMenuPaintable__sget_NAME();
        IF jr_exc # NIL THEN RETURN END;
        this.f_rectangle := l_rectangle;
        IF (J2MEUtil__s_isJ2ME_0__h() OR J2MEUtil__s_isHTML_0__h()) THEN
            this.f_animationInterface := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_animationInterface := RectangleFilledAnimation__new_3__hIIO(jm_getWidth_0__h__cRectangle(this.f_rectangle), jm_getHeight_0__h__cRectangle(this.f_rectangle), jgetf_TRANSPARENT_GREY__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        BasicPopupMenuPaintable__u_init_1__hO(this, l_rectangle);
        IF jr_exc # NIL THEN RETURN END;
END BasicPopupMenuPaintable__init_3__pOOO;
PROCEDURE BasicPopupMenuPaintable__new_3__pOOO*(l_rectangle: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: BasicPopupMenuPaintable;
BEGIN
    BasicPopupMenuPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicPopupMenuPaintable__init_3__pOOO(this, l_rectangle, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicPopupMenuPaintable__new_3__pOOO;
PROCEDURE (VAR this: BasicPopupMenuPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
    l_features: Object;
    l_isOpenGL: BOOLEAN;
    l_BORDER: INTEGER;
  PROCEDURE jif_N78959(): INTEGER;
  BEGIN
    IF jm_isJOGL_0__h__cSWTJOGLProcessor(SWTJOGLProcessor__s_getInstance_0__h()) THEN RETURN 4 ELSE RETURN 0 END;
  END jif_N78959;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_isOpenGL := jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_updateMeasurement_2__hOT__cDrawVerticalStringUtil(this.f_drawStringUtil, l_graphics, this.f_label);
        IF jr_exc # NIL THEN RETURN END;
        l_BORDER := 0;
        IF (J2MEUtil__s_isHTML_0__h() OR l_isOpenGL) THEN
            l_BORDER := jr_idiv(MyFontProcessor__s_defaultCharWidth_1__hO(l_font), 2);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF ((AndroidUtil__s_isAndroid_0__h() OR J2MEUtil__s_isJ2SE_0__h()) OR SWTUtil__sget_isSWT()) THEN
            l_BORDER := MyFontProcessor__s_defaultCharWidth_1__hO(l_font);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_BORDER := (MyFontProcessor__s_defaultCharWidth_1__hO(l_font) * 2);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_BORDER := l_BORDER;
        this.f_heightOffset := (jm_getHeight_0__h__cRectangle(this.f_rectangle) - ((jm_getHeight_0__h__cFont(l_font) * jm_length_0__h__cString(BasicPopupMenuPaintable__sget_NAME()))));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isAnyThreed_0__h__cOpenGLFeatureUtil(OpenGLFeatureUtil__s_getInstance_0__h()) THEN
            this.f_heightOffset := (this.f_heightOffset - (jm_getHeight_0__h__cFont(l_font) + 2));
            IF jr_exc # NIL THEN RETURN END;
            IF AndroidUtil__s_isAndroid_0__h() THEN
                this.f_heightOffset := jm_getHeight_0__h__cFont(l_font);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                this.f_heightOffset := (this.f_heightOffset - (jm_getHeight_0__h__cFont(l_font) + 2));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_offset := ((jr_ishr(this.f_heightOffset, 1)) + (jif_N78959()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: BasicPopupMenuPaintableDesc) m_init_1__pO_rV*(l_rectangle: Object), EXTENSIBLE;
  VAR
    l_width: INTEGER;
    l_height: INTEGER;
    l_rectangleFilledAnimation: Object;
BEGIN
        this.f_rectangle := l_rectangle;
        l_width := jm_getWidth_0__h__cRectangle(this.f_rectangle);
        IF jr_exc # NIL THEN RETURN END;
        l_height := jm_getHeight_0__h__cRectangle(this.f_rectangle);
        IF jr_exc # NIL THEN RETURN END;
        IF (J2MEUtil__s_isJ2ME_0__h() OR J2MEUtil__s_isHTML_0__h()) THEN
        ELSE
            l_rectangleFilledAnimation := jcast_RectangleFilledAnimation(this.f_animationInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_setWidth_1__hI__cRectangleFilledAnimation(l_rectangleFilledAnimation, l_width);
            IF jr_exc # NIL THEN RETURN END;
            jm_setHeight_1__hI__cRectangleFilledAnimation(l_rectangleFilledAnimation, l_height);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: BasicPopupMenuPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_point: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_width: INTEGER;
    l_height: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_point := jm_getPoint_0__h__cRectangle(this.f_rectangle);
        IF jr_exc # NIL THEN RETURN END;
        l_x := jm_getX_0__h__cGPoint(l_point);
        IF jr_exc # NIL THEN RETURN END;
        l_y := jm_getY_0__h__cGPoint(l_point);
        IF jr_exc # NIL THEN RETURN END;
        l_width := jm_getWidth_0__h__cRectangle(this.f_rectangle);
        IF jr_exc # NIL THEN RETURN END;
        l_height := jm_getHeight_0__h__cRectangle(this.f_rectangle);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintXY_3__hOII__cAnimation(this.f_animationInterface, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_2__hOO__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, this.f_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintVerticle_5__hOTIII__cDrawVerticalStringUtil(this.f_drawStringUtil, l_graphics, this.f_label, (l_x + this.f_BORDER), (l_y + this.f_offset), 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawRect_4__hIIII__cGraphics(l_graphics, l_x, l_y, l_width, l_height);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

