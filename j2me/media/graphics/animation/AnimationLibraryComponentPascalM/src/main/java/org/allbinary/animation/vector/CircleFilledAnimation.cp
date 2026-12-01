(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.vector*)

(*jclass CircleFilledAnimation extends Animation implements ColorCompositeInterface*)
TYPE
  CircleFilledAnimation* = POINTER TO CircleFilledAnimationDesc;
  CircleFilledAnimationDesc* = EXTENSIBLE RECORD (AnimationDesc)
    f_width*: INTEGER;
    f_height*: INTEGER;
  END;
VAR
  CircleFilledAnimation__sinit: BOOLEAN;
PROCEDURE CircleFilledAnimation__clinit*();
BEGIN
    IF CircleFilledAnimation__sinit THEN RETURN END;
    CircleFilledAnimation__sinit := TRUE;
    Animation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CircleFilledAnimation__clinit;
PROCEDURE CircleFilledAnimation__initFields*(this: CircleFilledAnimation);
BEGIN
END CircleFilledAnimation__initFields;
PROCEDURE CircleFilledAnimation__init_3__pIIO*(this: CircleFilledAnimation; l_width: INTEGER; l_height: INTEGER; l_basicColor: Object);
BEGIN
        Animation__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        CircleFilledAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_width := l_width;
        this.f_height := l_height;
        CircleFilledAnimation__u_setBasicColorP_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END CircleFilledAnimation__init_3__pIIO;
PROCEDURE CircleFilledAnimation__new_3__pIIO*(l_width: INTEGER; l_height: INTEGER; l_basicColor: Object): Object;
  VAR this: CircleFilledAnimation;
BEGIN
    CircleFilledAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CircleFilledAnimation__init_3__pIIO(this, l_width, l_height, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CircleFilledAnimation__new_3__pIIO;
PROCEDURE (VAR this: CircleFilledAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: CircleFilledAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_setBasicColorP3_3__hOOI__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, CircleFilledAnimation__u_getBasicColorP_0__h(this.jself), CircleFilledAnimation__u_getColor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_fillRect_4__hIIII__cGraphics(l_graphics, l_x, l_y, this.f_width, this.f_height);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: CircleFilledAnimationDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN CircleFilledAnimation__super_getBasicColorP_0__h(this.jself);
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: CircleFilledAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        CircleFilledAnimation__super_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP_1__pO_rV;

