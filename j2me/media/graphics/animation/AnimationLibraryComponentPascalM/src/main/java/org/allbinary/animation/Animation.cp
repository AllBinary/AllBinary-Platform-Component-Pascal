(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass Animation extends Object implements AnimationInterface OpenGLSurfaceChangedInterface*)
TYPE
  Animation* = POINTER TO AnimationDesc;
  AnimationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_basicSetColorUtil*: Object;
    f_basicColor*: Object;
    f_colorP*: INTEGER;
    f_changeBasicColorP*: Object;
    f_changeColorP*: INTEGER;
    f_alphaP*: INTEGER;
  END;
VAR
  Animation__sinit: BOOLEAN;
PROCEDURE Animation__clinit*();
BEGIN
    IF Animation__sinit THEN RETURN END;
    Animation__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Animation__clinit;
PROCEDURE Animation__initFields*(this: Animation);
BEGIN
    this.f_basicSetColorUtil := BasicColorSetUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicColor := jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_changeBasicColorP := jgetf_NULL_COLOR__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END Animation__initFields;
PROCEDURE Animation__init_0__p*(this: Animation);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Animation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Animation__init_0__p;
PROCEDURE Animation__new_0__p*(): Object;
  VAR this: Animation;
BEGIN
    Animation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Animation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Animation__new_0__p;
PROCEDURE (VAR this: AnimationDesc) m_setAlpha_1__pI_rV*(l_alpha: INTEGER), EXTENSIBLE;
BEGIN
        this.f_alphaP := l_alpha;
END m_setAlpha_1__pI_rV;
PROCEDURE (VAR this: AnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: AnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_setBasicColorP3_3__hOOI__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, Animation__u_getBasicColorP_0__h(this.jself), Animation__u_getColor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: AnimationDesc) m_paintThreedXYZ_4__pOIII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
END m_paintThreedXYZ_4__pOIII_rV;
PROCEDURE (VAR this: AnimationDesc) m_isThreed_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isThreed_0__p_rZ;
PROCEDURE (VAR this: AnimationDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicColor;
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: AnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        this.f_basicColor := l_basicColor;
        this.f_colorP := jm_intValue_0__h__cBasicColor(this.f_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: AnimationDesc) m_setBackgroundBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
END m_setBackgroundBasicColorP_1__pO_rV;
PROCEDURE (VAR this: AnimationDesc) m_getChangeBasicColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_changeBasicColorP;
    RETURN NIL;
END m_getChangeBasicColor_0__p_rO;
PROCEDURE (VAR this: AnimationDesc) m_changeBasicColor_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        this.f_changeBasicColorP := l_basicColor;
        this.f_changeColorP := jm_intValue_0__h__cBasicColor(this.f_changeBasicColorP);
        IF jr_exc # NIL THEN RETURN END;
END m_changeBasicColor_1__pO_rV;
PROCEDURE (VAR this: AnimationDesc) m_getChangeColor_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_changeColorP;
    RETURN 0;
END m_getChangeColor_0__p_rI;
PROCEDURE (VAR this: AnimationDesc) m_getColor_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_colorP;
    RETURN 0;
END m_getColor_0__p_rI;
PROCEDURE (VAR this: AnimationDesc) m_setScale_2__pFF_rV*(l_scaleX: SHORTREAL; l_scaleY: SHORTREAL), EXTENSIBLE;
BEGIN
END m_setScale_2__pFF_rV;
PROCEDURE (VAR this: AnimationDesc) m_setMaxScale_2__pFF_rV*(l_maxScaleX: SHORTREAL; l_maxScaleY: SHORTREAL), EXTENSIBLE;
BEGIN
END m_setMaxScale_2__pFF_rV;
PROCEDURE (VAR this: AnimationDesc) m_set_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
END m_set_1__pO_rV;
PROCEDURE (VAR this: AnimationDesc) m_setDx_1__pI_rV*(l_dx: INTEGER), EXTENSIBLE;
BEGIN
END m_setDx_1__pI_rV;
PROCEDURE (VAR this: AnimationDesc) m_getDx_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getDx_0__p_rI;
PROCEDURE (VAR this: AnimationDesc) m_setDy_1__pI_rV*(l_dy: INTEGER), EXTENSIBLE;
BEGIN
END m_setDy_1__pI_rV;
PROCEDURE (VAR this: AnimationDesc) m_getDy_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getDy_0__p_rI;

