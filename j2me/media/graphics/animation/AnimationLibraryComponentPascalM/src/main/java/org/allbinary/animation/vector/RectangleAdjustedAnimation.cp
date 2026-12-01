(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.vector*)

(*jclass RectangleAdjustedAnimation extends Animation implements ColorCompositeInterface*)
TYPE
  RectangleAdjustedAnimation* = POINTER TO RectangleAdjustedAnimationDesc;
  RectangleAdjustedAnimationDesc* = EXTENSIBLE RECORD (AnimationDesc)
    f_width*: INTEGER;
    f_height*: INTEGER;
    f_offsetX*: INTEGER;
    f_offsetY*: INTEGER;
  END;
VAR
  RectangleAdjustedAnimation__sinit: BOOLEAN;
PROCEDURE RectangleAdjustedAnimation__clinit*();
BEGIN
    IF RectangleAdjustedAnimation__sinit THEN RETURN END;
    RectangleAdjustedAnimation__sinit := TRUE;
    Animation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RectangleAdjustedAnimation__clinit;
PROCEDURE RectangleAdjustedAnimation__initFields*(this: RectangleAdjustedAnimation);
BEGIN
END RectangleAdjustedAnimation__initFields;
PROCEDURE RectangleAdjustedAnimation__init_5__pIIIIO*(this: RectangleAdjustedAnimation; l_width: INTEGER; l_height: INTEGER; l_offsetX: INTEGER; l_offsetY: INTEGER; l_basicColor: Object);
BEGIN
    Animation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RectangleAdjustedAnimation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_width := l_width;
        this.f_height := l_height;
        this.f_offsetX := l_offsetX;
        this.f_offsetY := l_offsetY;
        RectangleAdjustedAnimation__u_setBasicColorP_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END RectangleAdjustedAnimation__init_5__pIIIIO;
PROCEDURE RectangleAdjustedAnimation__new_5__pIIIIO*(l_width: INTEGER; l_height: INTEGER; l_offsetX: INTEGER; l_offsetY: INTEGER; l_basicColor: Object): Object;
  VAR this: RectangleAdjustedAnimation;
BEGIN
    RectangleAdjustedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RectangleAdjustedAnimation__init_5__pIIIIO(this, l_width, l_height, l_offsetX, l_offsetY, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RectangleAdjustedAnimation__new_5__pIIIIO;
PROCEDURE (VAR this: RectangleAdjustedAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: RectangleAdjustedAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_setBasicColorP3_3__hOOI__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, RectangleAdjustedAnimation__u_getBasicColorP_0__h(this.jself), RectangleAdjustedAnimation__u_getColor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawRect_4__hIIII__cGraphics(l_graphics, (l_x + this.f_offsetX), (l_y + this.f_offsetY), this.f_width, this.f_height);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: RectangleAdjustedAnimationDesc) m_setWidth_1__pI_rV*(l_width: INTEGER), EXTENSIBLE;
BEGIN
        this.f_width := l_width;
END m_setWidth_1__pI_rV;
PROCEDURE (VAR this: RectangleAdjustedAnimationDesc) m_setHeight_1__pI_rV*(l_height: INTEGER), EXTENSIBLE;
BEGIN
        this.f_height := l_height;
END m_setHeight_1__pI_rV;
PROCEDURE (VAR this: RectangleAdjustedAnimationDesc) m_setOffsetX_1__pI_rV*(l_offsetX: INTEGER), EXTENSIBLE;
BEGIN
        this.f_offsetX := l_offsetX;
END m_setOffsetX_1__pI_rV;
PROCEDURE (VAR this: RectangleAdjustedAnimationDesc) m_setOffsetY_1__pI_rV*(l_offsetY: INTEGER), EXTENSIBLE;
BEGIN
        this.f_offsetY := l_offsetY;
END m_setOffsetY_1__pI_rV;
PROCEDURE (VAR this: RectangleAdjustedAnimationDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN RectangleAdjustedAnimation__super_getBasicColorP_0__h(this.jself);
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: RectangleAdjustedAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        RectangleAdjustedAnimation__super_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP_1__pO_rV;

