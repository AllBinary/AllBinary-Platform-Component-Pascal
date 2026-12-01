(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.text*)

(*jclass AdjustCustomTextAnimation extends CustomTextAnimation*)
TYPE
  AdjustCustomTextAnimation* = POINTER TO AdjustCustomTextAnimationDesc;
  AdjustCustomTextAnimationDesc* = EXTENSIBLE RECORD (CustomTextAnimationDesc)
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  AdjustCustomTextAnimation__sinit: BOOLEAN;
PROCEDURE AdjustCustomTextAnimation__clinit*();
BEGIN
    IF AdjustCustomTextAnimation__sinit THEN RETURN END;
    AdjustCustomTextAnimation__sinit := TRUE;
    CustomTextAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdjustCustomTextAnimation__clinit;
PROCEDURE AdjustCustomTextAnimation__initFields*(this: AdjustCustomTextAnimation);
BEGIN
END AdjustCustomTextAnimation__initFields;
PROCEDURE AdjustCustomTextAnimation__init_5__pTIIIO*(this: AdjustCustomTextAnimation; l_text: Object; l_fontSize: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object);
BEGIN
        CustomTextAnimation__init_3__hTIO(this, l_text, l_fontSize, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AdjustCustomTextAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_dx := l_dx;
        this.f_dy := l_dy;
END AdjustCustomTextAnimation__init_5__pTIIIO;
PROCEDURE AdjustCustomTextAnimation__new_5__pTIIIO*(l_text: Object; l_fontSize: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AdjustCustomTextAnimation;
BEGIN
    AdjustCustomTextAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdjustCustomTextAnimation__init_5__pTIIIO(this, l_text, l_fontSize, l_dx, l_dy, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdjustCustomTextAnimation__new_5__pTIIIO;
PROCEDURE (VAR this: AdjustCustomTextAnimationDesc) m_getDx_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dx;
    RETURN 0;
END m_getDx_0__p_rI;
PROCEDURE (VAR this: AdjustCustomTextAnimationDesc) m_setDx_1__pI_rV*(l_dx: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
END m_setDx_1__pI_rV;
PROCEDURE (VAR this: AdjustCustomTextAnimationDesc) m_getDy_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dy;
    RETURN 0;
END m_getDy_0__p_rI;
PROCEDURE (VAR this: AdjustCustomTextAnimationDesc) m_setDy_1__pI_rV*(l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dy := l_dy;
END m_setDy_1__pI_rV;
PROCEDURE (VAR this: AdjustCustomTextAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        AdjustCustomTextAnimation__super_paintXY_3__hOII(this.jself, l_graphics, (l_x + this.f_dx), (l_y + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

