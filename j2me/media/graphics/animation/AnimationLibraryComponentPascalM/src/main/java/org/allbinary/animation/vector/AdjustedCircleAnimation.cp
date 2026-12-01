(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.vector*)

(*jclass AdjustedCircleAnimation extends CircleAnimation*)
TYPE
  AdjustedCircleAnimation* = POINTER TO AdjustedCircleAnimationDesc;
  AdjustedCircleAnimationDesc* = EXTENSIBLE RECORD (CircleAnimationDesc)
    f_xAdjustment*: INTEGER;
    f_yAdjustment*: INTEGER;
  END;
VAR
  AdjustedCircleAnimation__sinit: BOOLEAN;
PROCEDURE AdjustedCircleAnimation__clinit*();
BEGIN
    IF AdjustedCircleAnimation__sinit THEN RETURN END;
    AdjustedCircleAnimation__sinit := TRUE;
    CircleAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdjustedCircleAnimation__clinit;
PROCEDURE AdjustedCircleAnimation__initFields*(this: AdjustedCircleAnimation);
BEGIN
END AdjustedCircleAnimation__initFields;
PROCEDURE AdjustedCircleAnimation__s_createAnimation_5__pIIIIO*(l_width: INTEGER; l_height: INTEGER; l_xAdjustment: INTEGER; l_yAdjustment: INTEGER; l_basicColor: Object): Object;
  VAR
    l_adjustedCircleAnimation: Object;
BEGIN
    AdjustedCircleAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_adjustedCircleAnimation := AdjustedCircleAnimation__new_3__hIIO(l_width, l_height, l_basicColor);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_initXY_2__hII__cAdjustedCircleAnimation(l_adjustedCircleAnimation, l_xAdjustment, l_yAdjustment);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_adjustedCircleAnimation;
    RETURN NIL;
END AdjustedCircleAnimation__s_createAnimation_5__pIIIIO;
PROCEDURE AdjustedCircleAnimation__s_createW_4__pIIIO*(l_width: INTEGER; l_height: INTEGER; l_innerWidth: INTEGER; l_basicColor: Object): Object;
  VAR
    l_adjustedCircleAnimation: Object;
BEGIN
    AdjustedCircleAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_adjustedCircleAnimation := AdjustedCircleAnimation__new_3__hIIO(l_width, l_height, l_basicColor);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_init_1__hI__cAdjustedCircleAnimation(l_adjustedCircleAnimation, l_innerWidth);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_adjustedCircleAnimation;
    RETURN NIL;
END AdjustedCircleAnimation__s_createW_4__pIIIO;
PROCEDURE AdjustedCircleAnimation__init_3__pIIO*(this: AdjustedCircleAnimation; l_width: INTEGER; l_height: INTEGER; l_basicColor: Object);
BEGIN
        CircleAnimation__init_3__hIIO(this, l_width, l_height, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedCircleAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AdjustedCircleAnimation__init_3__pIIO;
PROCEDURE AdjustedCircleAnimation__new_3__pIIO*(l_width: INTEGER; l_height: INTEGER; l_basicColor: Object): Object;
  VAR this: AdjustedCircleAnimation;
BEGIN
    AdjustedCircleAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdjustedCircleAnimation__init_3__pIIO(this, l_width, l_height, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdjustedCircleAnimation__new_3__pIIO;
PROCEDURE (VAR this: AdjustedCircleAnimationDesc) m_initXY_2__pII_rV*(l_xAdjustment: INTEGER; l_yAdjustment: INTEGER), EXTENSIBLE;
BEGIN
        this.f_xAdjustment := l_xAdjustment;
        this.f_yAdjustment := l_yAdjustment;
END m_initXY_2__pII_rV;
PROCEDURE (VAR this: AdjustedCircleAnimationDesc) m_init_1__pI_rV*(l_innerWidth: INTEGER), EXTENSIBLE;
  VAR
    l_widthPortion: INTEGER;
BEGIN
        IF AndroidUtil__s_isAndroid_0__h() THEN
            l_widthPortion := (jr_idiv((((jr_idiv(l_innerWidth, 3)) * 10)), 7));
            IF jr_exc # NIL THEN RETURN END;
            this.f_xAdjustment := (-(((jr_ishr(this.f_width, 1)) - l_widthPortion)));
            IF jr_exc # NIL THEN RETURN END;
            this.f_yAdjustment := this.f_xAdjustment;
        ELSE
            this.f_xAdjustment := (-(((jr_ishr(this.f_width, 1)) - l_innerWidth)));
            IF jr_exc # NIL THEN RETURN END;
            this.f_yAdjustment := this.f_xAdjustment;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pI_rV;
PROCEDURE (VAR this: AdjustedCircleAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_setBasicColorP3_3__hOOI__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, AdjustedCircleAnimation__u_getBasicColorP_0__h(this.jself), AdjustedCircleAnimation__u_getColor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawArc_6__hIIUUIU__cGraphics(l_graphics, (l_x + this.f_xAdjustment), (l_y + this.f_yAdjustment), this.f_width, this.f_height, 0, this.f_TOTAL_ANGLE);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

