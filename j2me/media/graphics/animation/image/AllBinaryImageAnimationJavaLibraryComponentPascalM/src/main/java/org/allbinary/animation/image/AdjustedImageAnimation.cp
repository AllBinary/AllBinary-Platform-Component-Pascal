(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AdjustedImageAnimation extends ImageAnimation*)
TYPE
  AdjustedImageAnimation* = POINTER TO AdjustedImageAnimationDesc;
  AdjustedImageAnimationDesc* = EXTENSIBLE RECORD (ImageAnimationDesc)
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  AdjustedImageAnimation__sinit: BOOLEAN;
PROCEDURE AdjustedImageAnimation__clinit*();
BEGIN
    IF AdjustedImageAnimation__sinit THEN RETURN END;
    AdjustedImageAnimation__sinit := TRUE;
    ImageAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdjustedImageAnimation__clinit;
PROCEDURE AdjustedImageAnimation__initFields*(this: AdjustedImageAnimation);
BEGIN
END AdjustedImageAnimation__initFields;
PROCEDURE AdjustedImageAnimation__init_4__pOIIO*(this: AdjustedImageAnimation; l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object);
BEGIN
        ImageAnimation__init_2__hOO(this, l_image, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedImageAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedImageAnimation__u_init_2__hII(this, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END AdjustedImageAnimation__init_4__pOIIO;
PROCEDURE AdjustedImageAnimation__new_4__pOIIO*(l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AdjustedImageAnimation;
BEGIN
    AdjustedImageAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdjustedImageAnimation__init_4__pOIIO(this, l_image, l_dx, l_dy, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdjustedImageAnimation__new_4__pOIIO;
PROCEDURE (VAR this: AdjustedImageAnimationDesc) m_init_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        AdjustedImageAnimation__u_setDx_1__hI(this.jself, l_dx);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedImageAnimation__u_setDy_1__hI(this.jself, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pII_rV;
PROCEDURE (VAR this: AdjustedImageAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        AdjustedImageAnimation__super_paintXY_3__hOII(this.jself, l_graphics, (l_x + this.f_dx), (l_y + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: AdjustedImageAnimationDesc) m_setDx_1__pI_rV*(l_dx: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
END m_setDx_1__pI_rV;
PROCEDURE (VAR this: AdjustedImageAnimationDesc) m_getDx_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dx;
    RETURN 0;
END m_getDx_0__p_rI;
PROCEDURE (VAR this: AdjustedImageAnimationDesc) m_setDy_1__pI_rV*(l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dy := l_dy;
END m_setDy_1__pI_rV;
PROCEDURE (VAR this: AdjustedImageAnimationDesc) m_getDy_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dy;
    RETURN 0;
END m_getDy_0__p_rI;

