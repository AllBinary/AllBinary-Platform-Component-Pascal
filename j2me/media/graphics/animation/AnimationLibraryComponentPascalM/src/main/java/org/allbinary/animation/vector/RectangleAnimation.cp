(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.vector*)

(*jclass RectangleAnimation extends Animation implements ColorCompositeInterface*)
TYPE
  RectangleAnimation* = POINTER TO RectangleAnimationDesc;
  RectangleAnimationDesc* = EXTENSIBLE RECORD (AnimationDesc)
    f_width*: INTEGER;
    f_height*: INTEGER;
  END;
VAR
  RectangleAnimation__sinit: BOOLEAN;
PROCEDURE RectangleAnimation__clinit*();
BEGIN
    IF RectangleAnimation__sinit THEN RETURN END;
    RectangleAnimation__sinit := TRUE;
    Animation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RectangleAnimation__clinit;
PROCEDURE RectangleAnimation__initFields*(this: RectangleAnimation);
BEGIN
END RectangleAnimation__initFields;
PROCEDURE RectangleAnimation__init_3__pIIO*(this: RectangleAnimation; l_width: INTEGER; l_height: INTEGER; l_basicColor: Object);
BEGIN
    Animation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RectangleAnimation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_width := l_width;
        this.f_height := l_height;
        RectangleAnimation__u_setBasicColorP_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END RectangleAnimation__init_3__pIIO;
PROCEDURE RectangleAnimation__new_3__pIIO*(l_width: INTEGER; l_height: INTEGER; l_basicColor: Object): Object;
  VAR this: RectangleAnimation;
BEGIN
    RectangleAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RectangleAnimation__init_3__pIIO(this, l_width, l_height, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RectangleAnimation__new_3__pIIO;
PROCEDURE (VAR this: RectangleAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: RectangleAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_setBasicColorP3_3__hOOI__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, RectangleAnimation__u_getBasicColorP_0__h(this.jself), RectangleAnimation__u_getColor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawRect_4__hIIII__cGraphics(l_graphics, l_x, l_y, this.f_width, this.f_height);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: RectangleAnimationDesc) m_setWidth_1__pI_rV*(l_width: INTEGER), EXTENSIBLE;
BEGIN
        this.f_width := l_width;
END m_setWidth_1__pI_rV;
PROCEDURE (VAR this: RectangleAnimationDesc) m_setHeight_1__pI_rV*(l_height: INTEGER), EXTENSIBLE;
BEGIN
        this.f_height := l_height;
END m_setHeight_1__pI_rV;
PROCEDURE (VAR this: RectangleAnimationDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN RectangleAnimation__super_getBasicColorP_0__h(this.jself);
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: RectangleAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        RectangleAnimation__super_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP_1__pO_rV;

