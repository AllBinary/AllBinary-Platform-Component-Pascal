(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.vector*)

(*jclass CircleAnimation extends Animation implements ColorCompositeInterface*)
TYPE
  CircleAnimation* = POINTER TO CircleAnimationDesc;
  CircleAnimationDesc* = EXTENSIBLE RECORD (AnimationDesc)
    f_TOTAL_ANGLE*: INTEGER;
    f_width*: INTEGER;
    f_height*: INTEGER;
  END;
VAR
  CircleAnimation__sinit: BOOLEAN;
PROCEDURE CircleAnimation__clinit*();
BEGIN
    IF CircleAnimation__sinit THEN RETURN END;
    CircleAnimation__sinit := TRUE;
    Animation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CircleAnimation__clinit;
PROCEDURE CircleAnimation__initFields*(this: CircleAnimation);
BEGIN
    this.f_TOTAL_ANGLE := jgetf_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END CircleAnimation__initFields;
PROCEDURE CircleAnimation__init_3__pIIO*(this: CircleAnimation; l_width: INTEGER; l_height: INTEGER; l_basicColor: Object);
BEGIN
    Animation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CircleAnimation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_width := l_width;
        this.f_height := l_height;
        CircleAnimation__u_setBasicColorP_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END CircleAnimation__init_3__pIIO;
PROCEDURE CircleAnimation__new_3__pIIO*(l_width: INTEGER; l_height: INTEGER; l_basicColor: Object): Object;
  VAR this: CircleAnimation;
BEGIN
    CircleAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CircleAnimation__init_3__pIIO(this, l_width, l_height, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CircleAnimation__new_3__pIIO;
PROCEDURE (VAR this: CircleAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: CircleAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_setBasicColorP3_3__hOOI__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, CircleAnimation__u_getBasicColorP_0__h(this.jself), CircleAnimation__u_getColor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawArc_6__hIIIIII__cGraphics(l_graphics, l_x, l_y, this.f_width, this.f_height, 0, this.f_TOTAL_ANGLE);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: CircleAnimationDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN CircleAnimation__super_getBasicColorP_0__h(this.jself);
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: CircleAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        CircleAnimation__super_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP_1__pO_rV;

