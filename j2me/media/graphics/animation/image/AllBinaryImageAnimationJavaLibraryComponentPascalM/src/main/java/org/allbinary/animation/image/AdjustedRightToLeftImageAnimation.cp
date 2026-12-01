(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AdjustedRightToLeftImageAnimation extends RightToLeftImageAnimation*)
TYPE
  AdjustedRightToLeftImageAnimation* = POINTER TO AdjustedRightToLeftImageAnimationDesc;
  AdjustedRightToLeftImageAnimationDesc* = EXTENSIBLE RECORD (RightToLeftImageAnimationDesc)
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  AdjustedRightToLeftImageAnimation__sinit: BOOLEAN;
PROCEDURE AdjustedRightToLeftImageAnimation__clinit*();
BEGIN
    IF AdjustedRightToLeftImageAnimation__sinit THEN RETURN END;
    AdjustedRightToLeftImageAnimation__sinit := TRUE;
    RightToLeftImageAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdjustedRightToLeftImageAnimation__clinit;
PROCEDURE AdjustedRightToLeftImageAnimation__initFields*(this: AdjustedRightToLeftImageAnimation);
BEGIN
END AdjustedRightToLeftImageAnimation__initFields;
PROCEDURE AdjustedRightToLeftImageAnimation__init_4__pOIIO*(this: AdjustedRightToLeftImageAnimation; l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object);
BEGIN
        RightToLeftImageAnimation__init_2__hOO(this, l_image, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedRightToLeftImageAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedRightToLeftImageAnimation__u_init_2__hII(this, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END AdjustedRightToLeftImageAnimation__init_4__pOIIO;
PROCEDURE AdjustedRightToLeftImageAnimation__new_4__pOIIO*(l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AdjustedRightToLeftImageAnimation;
BEGIN
    AdjustedRightToLeftImageAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdjustedRightToLeftImageAnimation__init_4__pOIIO(this, l_image, l_dx, l_dy, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdjustedRightToLeftImageAnimation__new_4__pOIIO;
PROCEDURE (VAR this: AdjustedRightToLeftImageAnimationDesc) m_init_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
        this.f_dy := l_dy;
END m_init_2__pII_rV;
PROCEDURE (VAR this: AdjustedRightToLeftImageAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        AdjustedRightToLeftImageAnimation__super_paintXY_3__hOII(this.jself, l_graphics, (l_x + this.f_dx), (l_y + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

