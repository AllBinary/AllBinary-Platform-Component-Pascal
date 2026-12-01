(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.vector*)

(*jclass RectangleFilledAnimation extends Animation implements ColorCompositeInterface*)
TYPE
  RectangleFilledAnimation* = POINTER TO RectangleFilledAnimationDesc;
  RectangleFilledAnimationDesc* = EXTENSIBLE RECORD (AnimationDesc)
    f_widthP*: INTEGER;
    f_heightP*: INTEGER;
  END;
VAR
  RectangleFilledAnimation__sinit: BOOLEAN;
PROCEDURE RectangleFilledAnimation__clinit*();
BEGIN
    IF RectangleFilledAnimation__sinit THEN RETURN END;
    RectangleFilledAnimation__sinit := TRUE;
    Animation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RectangleFilledAnimation__clinit;
PROCEDURE RectangleFilledAnimation__initFields*(this: RectangleFilledAnimation);
BEGIN
END RectangleFilledAnimation__initFields;
PROCEDURE RectangleFilledAnimation__init_3__pIIO*(this: RectangleFilledAnimation; l_width: INTEGER; l_height: INTEGER; l_basicColor: Object);
BEGIN
    Animation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RectangleFilledAnimation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_widthP := l_width;
        this.f_heightP := l_height;
        RectangleFilledAnimation__u_setBasicColorP_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END RectangleFilledAnimation__init_3__pIIO;
PROCEDURE RectangleFilledAnimation__new_3__pIIO*(l_width: INTEGER; l_height: INTEGER; l_basicColor: Object): Object;
  VAR this: RectangleFilledAnimation;
BEGIN
    RectangleFilledAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RectangleFilledAnimation__init_3__pIIO(this, l_width, l_height, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RectangleFilledAnimation__new_3__pIIO;
PROCEDURE (VAR this: RectangleFilledAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: RectangleFilledAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_setBasicColorP3_3__hOOI__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, RectangleFilledAnimation__u_getBasicColorP_0__h(this.jself), RectangleFilledAnimation__u_getColor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_fillRect_4__hIIII__cGraphics(l_graphics, l_x, l_y, this.f_widthP, this.f_heightP);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: RectangleFilledAnimationDesc) m_setWidth_1__pI_rV*(l_width: INTEGER), EXTENSIBLE;
BEGIN
        this.f_widthP := l_width;
END m_setWidth_1__pI_rV;
PROCEDURE (VAR this: RectangleFilledAnimationDesc) m_setHeight_1__pI_rV*(l_height: INTEGER), EXTENSIBLE;
BEGIN
        this.f_heightP := l_height;
END m_setHeight_1__pI_rV;
PROCEDURE (VAR this: RectangleFilledAnimationDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN RectangleFilledAnimation__super_getBasicColorP_0__h(this.jself);
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: RectangleFilledAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        RectangleFilledAnimation__super_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP_1__pO_rV;

