(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.caption*)

(*jclass CaptionAnimation extends Animation*)
TYPE
  CaptionAnimation* = POINTER TO CaptionAnimationDesc;
  CaptionAnimationDesc* = EXTENSIBLE RECORD (AnimationDesc)
    f_animationInterface*: Object;
    f_overlayAnimationInterface*: Object;
    f_captionDx*: INTEGER;
    f_captionDy*: INTEGER;
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  CaptionAnimation__sinit: BOOLEAN;
PROCEDURE CaptionAnimation__clinit*();
BEGIN
    IF CaptionAnimation__sinit THEN RETURN END;
    CaptionAnimation__sinit := TRUE;
    Animation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CaptionAnimation__clinit;
PROCEDURE CaptionAnimation__initFields*(this: CaptionAnimation);
BEGIN
END CaptionAnimation__initFields;
PROCEDURE CaptionAnimation__init_6__pOOIIII*(this: CaptionAnimation; l_animationInterface: Object; l_overlayAnimationInterface: Object; l_captionDx: INTEGER; l_captionDy: INTEGER; l_dx: INTEGER; l_dy: INTEGER);
BEGIN
    Animation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CaptionAnimation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterface := l_animationInterface;
        this.f_overlayAnimationInterface := l_overlayAnimationInterface;
        this.f_captionDx := l_captionDx;
        this.f_captionDy := l_captionDy;
        this.f_dx := l_dx;
        this.f_dy := l_dy;
END CaptionAnimation__init_6__pOOIIII;
PROCEDURE CaptionAnimation__new_6__pOOIIII*(l_animationInterface: Object; l_overlayAnimationInterface: Object; l_captionDx: INTEGER; l_captionDy: INTEGER; l_dx: INTEGER; l_dy: INTEGER): Object;
  VAR this: CaptionAnimation;
BEGIN
    CaptionAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CaptionAnimation__init_6__pOOIIII(this, l_animationInterface, l_overlayAnimationInterface, l_captionDx, l_captionDy, l_dx, l_dy);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CaptionAnimation__new_6__pOOIIII;
PROCEDURE (VAR this: CaptionAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: CaptionAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_paintXY_3__hOII__cAnimation(this.f_animationInterface, l_graphics, (l_x + this.f_captionDx), (l_y + this.f_captionDy));
        IF jr_exc # NIL THEN RETURN END;
        jm_paintXY_3__hOII__cAnimation(this.f_overlayAnimationInterface, l_graphics, ((l_x + this.f_captionDx) + this.f_dx), ((l_y + this.f_captionDy) + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: CaptionAnimationDesc) m_paintThreedXYZ_4__pOIII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        jm_paintThreedXYZ_4__hOIII__cAnimation(this.f_animationInterface, l_graphics, (l_x + this.f_captionDx), (l_y + this.f_captionDy), l_z);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintThreedXYZ_4__hOIII__cAnimation(this.f_overlayAnimationInterface, l_graphics, ((l_x + this.f_captionDx) + this.f_dx), ((l_y + this.f_captionDy) + this.f_dy), l_z);
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreedXYZ_4__pOIII_rV;

