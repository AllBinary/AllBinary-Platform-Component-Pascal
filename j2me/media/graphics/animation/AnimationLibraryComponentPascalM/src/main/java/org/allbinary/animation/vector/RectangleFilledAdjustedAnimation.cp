(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.vector*)

(*jclass RectangleFilledAdjustedAnimation extends RectangleFilledAnimation implements ColorCompositeInterface*)
TYPE
  RectangleFilledAdjustedAnimation* = POINTER TO RectangleFilledAdjustedAnimationDesc;
  RectangleFilledAdjustedAnimationDesc* = EXTENSIBLE RECORD (RectangleFilledAnimationDesc)
    f_offsetX*: INTEGER;
    f_offsetY*: INTEGER;
  END;
VAR
  RectangleFilledAdjustedAnimation__sinit: BOOLEAN;
PROCEDURE RectangleFilledAdjustedAnimation__clinit*();
BEGIN
    IF RectangleFilledAdjustedAnimation__sinit THEN RETURN END;
    RectangleFilledAdjustedAnimation__sinit := TRUE;
    RectangleFilledAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RectangleFilledAdjustedAnimation__clinit;
PROCEDURE RectangleFilledAdjustedAnimation__initFields*(this: RectangleFilledAdjustedAnimation);
BEGIN
END RectangleFilledAdjustedAnimation__initFields;
PROCEDURE RectangleFilledAdjustedAnimation__init_5__pIIIIO*(this: RectangleFilledAdjustedAnimation; l_width: INTEGER; l_height: INTEGER; l_offsetX: INTEGER; l_offsetY: INTEGER; l_basicColor: Object);
BEGIN
        RectangleFilledAnimation__init_3__hIIO(this, l_width, l_height, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        RectangleFilledAdjustedAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_offsetX := l_offsetX;
        this.f_offsetY := l_offsetY;
        RectangleFilledAdjustedAnimation__u_setBasicColorP_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END RectangleFilledAdjustedAnimation__init_5__pIIIIO;
PROCEDURE RectangleFilledAdjustedAnimation__new_5__pIIIIO*(l_width: INTEGER; l_height: INTEGER; l_offsetX: INTEGER; l_offsetY: INTEGER; l_basicColor: Object): Object;
  VAR this: RectangleFilledAdjustedAnimation;
BEGIN
    RectangleFilledAdjustedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RectangleFilledAdjustedAnimation__init_5__pIIIIO(this, l_width, l_height, l_offsetX, l_offsetY, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RectangleFilledAdjustedAnimation__new_5__pIIIIO;
PROCEDURE (VAR this: RectangleFilledAdjustedAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: RectangleFilledAdjustedAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_setBasicColorP3_3__hOOI__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, RectangleFilledAdjustedAnimation__u_getBasicColorP_0__h(this.jself), RectangleFilledAdjustedAnimation__u_getColor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        RectangleFilledAdjustedAnimation__super_paintXY_3__hOII(this.jself, l_graphics, (l_x + this.f_offsetX), (l_y + this.f_offsetY));
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: RectangleFilledAdjustedAnimationDesc) m_setOffsetX_1__pI_rV*(l_offsetX: INTEGER), EXTENSIBLE;
BEGIN
        this.f_offsetX := l_offsetX;
END m_setOffsetX_1__pI_rV;
PROCEDURE (VAR this: RectangleFilledAdjustedAnimationDesc) m_setOffsetY_1__pI_rV*(l_offsetY: INTEGER), EXTENSIBLE;
BEGIN
        this.f_offsetY := l_offsetY;
END m_setOffsetY_1__pI_rV;
PROCEDURE (VAR this: RectangleFilledAdjustedAnimationDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN RectangleFilledAdjustedAnimation__super_getBasicColorP_0__h(this.jself);
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: RectangleFilledAdjustedAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        RectangleFilledAdjustedAnimation__super_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP_1__pO_rV;

