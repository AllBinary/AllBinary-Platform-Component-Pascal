(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AdjustedImageArrayAnimation extends ImageArrayAnimation*)
TYPE
  AdjustedImageArrayAnimation* = POINTER TO AdjustedImageArrayAnimationDesc;
  AdjustedImageArrayAnimationDesc* = EXTENSIBLE RECORD (ImageArrayAnimationDesc)
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  AdjustedImageArrayAnimation__sinit: BOOLEAN;
PROCEDURE AdjustedImageArrayAnimation__clinit*();
BEGIN
    IF AdjustedImageArrayAnimation__sinit THEN RETURN END;
    AdjustedImageArrayAnimation__sinit := TRUE;
    ImageArrayAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdjustedImageArrayAnimation__clinit;
PROCEDURE AdjustedImageArrayAnimation__initFields*(this: AdjustedImageArrayAnimation);
BEGIN
END AdjustedImageArrayAnimation__initFields;
PROCEDURE AdjustedImageArrayAnimation__init_4__pAOIIO*(this: AdjustedImageArrayAnimation; l_imageArray: JObjArray; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object);
BEGIN
        ImageArrayAnimation__init_2__hAOO(this, l_imageArray, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedImageArrayAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedImageArrayAnimation__u_init_2__hII(this, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END AdjustedImageArrayAnimation__init_4__pAOIIO;
PROCEDURE AdjustedImageArrayAnimation__new_4__pAOIIO*(l_imageArray: JObjArray; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AdjustedImageArrayAnimation;
BEGIN
    AdjustedImageArrayAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdjustedImageArrayAnimation__init_4__pAOIIO(this, l_imageArray, l_dx, l_dy, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdjustedImageArrayAnimation__new_4__pAOIIO;
PROCEDURE (VAR this: AdjustedImageArrayAnimationDesc) m_init_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
        AdjustedImageArrayAnimation__u_setDx_1__hI(this.jself, l_dx);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedImageArrayAnimation__u_setDy_1__hI(this.jself, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pII_rV;
PROCEDURE (VAR this: AdjustedImageArrayAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        AdjustedImageArrayAnimation__super_paintXY_3__hOII(this.jself, l_graphics, (l_x + this.f_dx), (l_y + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: AdjustedImageArrayAnimationDesc) m_setDx_1__pI_rV*(l_dx: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dx := l_dx;
END m_setDx_1__pI_rV;
PROCEDURE (VAR this: AdjustedImageArrayAnimationDesc) m_getDx_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dx;
    RETURN 0;
END m_getDx_0__p_rI;
PROCEDURE (VAR this: AdjustedImageArrayAnimationDesc) m_setDy_1__pI_rV*(l_dy: INTEGER), EXTENSIBLE;
BEGIN
        this.f_dy := l_dy;
END m_setDy_1__pI_rV;
PROCEDURE (VAR this: AdjustedImageArrayAnimationDesc) m_getDy_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dy;
    RETURN 0;
END m_getDy_0__p_rI;

