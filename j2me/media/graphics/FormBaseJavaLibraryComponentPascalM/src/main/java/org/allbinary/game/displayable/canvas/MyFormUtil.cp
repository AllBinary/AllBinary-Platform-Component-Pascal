(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass MyFormUtil extends Object*)
TYPE
  MyFormUtil* = POINTER TO MyFormUtilDesc;
  MyFormUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_popupMenuRectangle*: Object;
  END;
VAR
  MyFormUtil__sinit: BOOLEAN;
  MyFormUtil__sv_instance*: Object;
PROCEDURE MyFormUtil__sget_instance*(): Object; BEGIN MyFormUtil__clinit(); RETURN MyFormUtil__sv_instance END MyFormUtil__sget_instance;
PROCEDURE MyFormUtil__sset_instance*(v: Object): Object; BEGIN MyFormUtil__clinit(); MyFormUtil__sv_instance := v; RETURN v END MyFormUtil__sset_instance;
PROCEDURE MyFormUtil__clinit*();
BEGIN
    IF MyFormUtil__sinit THEN RETURN END;
    MyFormUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MyFormUtil__sv_instance := MyFormUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MyFormUtil__clinit;
PROCEDURE MyFormUtil__initFields*(this: MyFormUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_popupMenuRectangle := RectangleFactory__sget_SINGLETON();
    IF jr_exc # NIL THEN RETURN END;
END MyFormUtil__initFields;
PROCEDURE MyFormUtil__init_0__p*(this: MyFormUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MyFormUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MyFormUtil__init_0__p;
PROCEDURE MyFormUtil__new_0__p*(): Object;
  VAR this: MyFormUtil;
BEGIN
    MyFormUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MyFormUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFormUtil__new_0__p;
PROCEDURE MyFormUtil__s_getInstance_0__p*(): Object;
BEGIN
    MyFormUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MyFormUtil__sget_instance();
    RETURN NIL;
END MyFormUtil__s_getInstance_0__p;
PROCEDURE (VAR this: MyFormUtilDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
    l_displayInfo: Object;
    l_features: Object;
    l_isOpenGL: BOOLEAN;
    l_TOTAL_CHAR_WIDTH: INTEGER;
    l_width: INTEGER;
    l_pointFactory: Object;
  PROCEDURE jif_N77435(): INTEGER;
  BEGIN
    IF (jm_isJOGL_0__h__cSWTJOGLProcessor(SWTJOGLProcessor__s_getInstance_0__h()) & l_isOpenGL) THEN RETURN 2 ELSE RETURN 3 END;
  END jif_N77435;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_features := Features__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_isOpenGL := jm_isDefault_1__hO__cFeatures(l_features, jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_TOTAL_CHAR_WIDTH := jif_N77435();
        IF jr_exc # NIL THEN RETURN END;
        l_width := MyFontProcessor__s_defaultStringWidth_2__hOI(l_font, l_TOTAL_CHAR_WIDTH);
        IF jr_exc # NIL THEN RETURN END;
        l_pointFactory := PointFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo) < 320) THEN
            this.f_popupMenuRectangle := Rectangle__new_3__hOII(jm_createXY_2__hII__cPointFactory(l_pointFactory, 0, 25), l_width, (((jm_getHeight_0__h__cFont(l_font) * 4)) + 2));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_popupMenuRectangle := Rectangle__new_3__hOII(jm_createXY_2__hII__cPointFactory(l_pointFactory, 0, (jm_getLastHalfHeight_0__h__cDisplayInfoSingleton(l_displayInfo) - 70)), l_width, ((jm_getHeight_0__h__cFont(l_font) * 5)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: MyFormUtilDesc) m_getPopupMenuRectangle_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_popupMenuRectangle;
    RETURN NIL;
END m_getPopupMenuRectangle_0__p_rO;

