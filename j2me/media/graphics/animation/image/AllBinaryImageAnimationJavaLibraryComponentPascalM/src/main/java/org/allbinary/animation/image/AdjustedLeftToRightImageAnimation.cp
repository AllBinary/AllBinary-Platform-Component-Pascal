(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AdjustedLeftToRightImageAnimation extends LeftToRightImageAnimation*)
TYPE
  AdjustedLeftToRightImageAnimation* = POINTER TO AdjustedLeftToRightImageAnimationDesc;
  AdjustedLeftToRightImageAnimationDesc* = EXTENSIBLE RECORD (LeftToRightImageAnimationDesc)
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  AdjustedLeftToRightImageAnimation__sinit: BOOLEAN;
PROCEDURE AdjustedLeftToRightImageAnimation__clinit*();
BEGIN
    IF AdjustedLeftToRightImageAnimation__sinit THEN RETURN END;
    AdjustedLeftToRightImageAnimation__sinit := TRUE;
    LeftToRightImageAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdjustedLeftToRightImageAnimation__clinit;
PROCEDURE AdjustedLeftToRightImageAnimation__initFields*(this: AdjustedLeftToRightImageAnimation);
BEGIN
END AdjustedLeftToRightImageAnimation__initFields;
PROCEDURE AdjustedLeftToRightImageAnimation__init_5__pOAIIIO*(this: AdjustedLeftToRightImageAnimation; l_image: Object; l_sequenceArray: JIntArray; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object);
BEGIN
        LeftToRightImageAnimation__init_3__hOAIO(this, l_image, l_sequenceArray, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedLeftToRightImageAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedLeftToRightImageAnimation__u_init_2__hII(this, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END AdjustedLeftToRightImageAnimation__init_5__pOAIIIO;
PROCEDURE AdjustedLeftToRightImageAnimation__new_5__pOAIIIO*(l_image: Object; l_sequenceArray: JIntArray; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AdjustedLeftToRightImageAnimation;
BEGIN
    AdjustedLeftToRightImageAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdjustedLeftToRightImageAnimation__init_5__pOAIIIO(this, l_image, l_sequenceArray, l_dx, l_dy, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdjustedLeftToRightImageAnimation__new_5__pOAIIIO;
PROCEDURE (VAR this: AdjustedLeftToRightImageAnimationDesc) m_init_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
        this.f_dy := l_dy;
END m_init_2__pII_rV;
PROCEDURE (VAR this: AdjustedLeftToRightImageAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        AdjustedLeftToRightImageAnimation__super_paintXY_3__hOII(this.jself, l_graphics, (l_x + this.f_dx), (l_y + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

