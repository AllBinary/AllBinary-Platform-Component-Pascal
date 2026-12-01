(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AdjustedImageBaseRotationAnimation extends ImageBaseRotationAnimation*)
TYPE
  AdjustedImageBaseRotationAnimation* = POINTER TO AdjustedImageBaseRotationAnimationDesc;
  AdjustedImageBaseRotationAnimationDesc* = EXTENSIBLE RECORD (ImageBaseRotationAnimationDesc)
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  AdjustedImageBaseRotationAnimation__sinit: BOOLEAN;
PROCEDURE AdjustedImageBaseRotationAnimation__clinit*();
BEGIN
    IF AdjustedImageBaseRotationAnimation__sinit THEN RETURN END;
    AdjustedImageBaseRotationAnimation__sinit := TRUE;
    ImageBaseRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdjustedImageBaseRotationAnimation__clinit;
PROCEDURE AdjustedImageBaseRotationAnimation__initFields*(this: AdjustedImageBaseRotationAnimation);
BEGIN
END AdjustedImageBaseRotationAnimation__initFields;
PROCEDURE AdjustedImageBaseRotationAnimation__init_6__pOOIIIO*(this: AdjustedImageBaseRotationAnimation; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object);
BEGIN
        ImageBaseRotationAnimation__init_4__hOOIO(this, l_image, l_angleInfo, l_totalAngle, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedImageBaseRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedImageBaseRotationAnimation__u_init_2__hII(this, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END AdjustedImageBaseRotationAnimation__init_6__pOOIIIO;
PROCEDURE AdjustedImageBaseRotationAnimation__new_6__pOOIIIO*(l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AdjustedImageBaseRotationAnimation;
BEGIN
    AdjustedImageBaseRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdjustedImageBaseRotationAnimation__init_6__pOOIIIO(this, l_image, l_angleInfo, l_totalAngle, l_dx, l_dy, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdjustedImageBaseRotationAnimation__new_6__pOOIIIO;
PROCEDURE (VAR this: AdjustedImageBaseRotationAnimationDesc) m_init_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
        this.f_dy := l_dy;
END m_init_2__pII_rV;
PROCEDURE (VAR this: AdjustedImageBaseRotationAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        AdjustedImageBaseRotationAnimation__super_paintXY_3__hOII(this.jself, l_graphics, (l_x + this.f_dx), (l_y + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

