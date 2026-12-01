(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.caption*)

(*jclass CaptionIndexedAnimation extends IndexedAnimation*)
TYPE
  CaptionIndexedAnimation* = POINTER TO CaptionIndexedAnimationDesc;
  CaptionIndexedAnimationDesc* = EXTENSIBLE RECORD (IndexedAnimationDesc)
    f_animationInterface*: Object;
    f_movieIndexedAnimationInterface*: Object;
    f_captionDx*: INTEGER;
    f_captionDy*: INTEGER;
    f_dx*: INTEGER;
    f_dy*: INTEGER;
    f_time*: INTEGER;
    f_END_EVENT*: Object;
    f_timeDelayHelper*: Object;
    f_player*: Object;
  END;
VAR
  CaptionIndexedAnimation__sinit: BOOLEAN;
PROCEDURE CaptionIndexedAnimation__clinit*();
BEGIN
    IF CaptionIndexedAnimation__sinit THEN RETURN END;
    CaptionIndexedAnimation__sinit := TRUE;
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CaptionIndexedAnimation__clinit;
PROCEDURE CaptionIndexedAnimation__initFields*(this: CaptionIndexedAnimation);
BEGIN
END CaptionIndexedAnimation__initFields;
PROCEDURE CaptionIndexedAnimation__init_9__pOOOIIIIIO*(this: CaptionIndexedAnimation; l_animationInterface: Object; l_movieIndexedAnimationInterface: Object; l_player: Object; l_captionDx: INTEGER; l_captionDy: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_time: INTEGER; l_animationBehavior: Object);
  VAR
    l_timePerFrame: INTEGER;
BEGIN
        IndexedAnimation__init_1__hO(this, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        CaptionIndexedAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterface := l_animationInterface;
        this.f_movieIndexedAnimationInterface := l_movieIndexedAnimationInterface;
        this.f_captionDx := l_captionDx;
        this.f_captionDy := l_captionDy;
        this.f_dx := l_dx;
        this.f_dy := l_dy;
        this.f_time := l_time;
        this.f_END_EVENT := AllBinaryEventObject__new_1__hO(this);
        IF jr_exc # NIL THEN RETURN END;
        l_timePerFrame := jr_idiv(this.f_time, CaptionIndexedAnimation__u_getSize_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(l_timePerFrame);
        IF jr_exc # NIL THEN RETURN END;
        this.f_player := l_player;
        jm_start_0__h__cPlayer(this.f_player);
        IF jr_exc # NIL THEN RETURN END;
END CaptionIndexedAnimation__init_9__pOOOIIIIIO;
PROCEDURE CaptionIndexedAnimation__new_9__pOOOIIIIIO*(l_animationInterface: Object; l_movieIndexedAnimationInterface: Object; l_player: Object; l_captionDx: INTEGER; l_captionDy: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_time: INTEGER; l_animationBehavior: Object): Object;
  VAR this: CaptionIndexedAnimation;
BEGIN
    CaptionIndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CaptionIndexedAnimation__init_9__pOOOIIIIIO(this, l_animationInterface, l_movieIndexedAnimationInterface, l_player, l_captionDx, l_captionDy, l_dx, l_dy, l_time, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CaptionIndexedAnimation__new_9__pOOOIIIIIO;
PROCEDURE (VAR this: CaptionIndexedAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF jm_isTime_1__hJ__cTimeDelayHelper(this.f_timeDelayHelper, jgetf_startTime__cGameTickTimeDelayHelper(GameTickTimeDelayHelperFactory__s_getInstance_0__h())) THEN
            jm_nextFrame_0__h__cIndexedAnimation(this.f_movieIndexedAnimationInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF CaptionIndexedAnimation__u_isLastFrame_0__h(this.jself) THEN
            jm_fireEvent_1__hO__cAnimationEventHandler(AnimationEventHandler__s_getInstance_0__h(), this.f_END_EVENT);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: CaptionIndexedAnimationDesc) m_isLastFrame_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_getFrame_0__h__cIndexedAnimation(this.f_movieIndexedAnimationInterface) = (CaptionIndexedAnimation__u_getSize_0__h(this.jself) - 1)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isLastFrame_0__p_rZ;
PROCEDURE (VAR this: CaptionIndexedAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_previousFrame_0__h__cIndexedAnimation(this.f_movieIndexedAnimationInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: CaptionIndexedAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        jm_setFrame_1__hI__cIndexedAnimation(this.f_movieIndexedAnimationInterface, l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: CaptionIndexedAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getFrame_0__h__cIndexedAnimation(this.f_movieIndexedAnimationInterface);
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: CaptionIndexedAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getSize_0__h__cIndexedAnimation(this.f_movieIndexedAnimationInterface);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: CaptionIndexedAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: CaptionIndexedAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: CaptionIndexedAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_paintXY_3__hOII__cAnimation(this.f_animationInterface, l_graphics, (l_x + this.f_captionDx), (l_y + this.f_captionDy));
        IF jr_exc # NIL THEN RETURN END;
        jm_paintXY_3__hOII__cIndexedAnimation(this.f_movieIndexedAnimationInterface, l_graphics, ((l_x + this.f_captionDx) + this.f_dx), ((l_y + this.f_captionDy) + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: CaptionIndexedAnimationDesc) m_paintThreedXYZ_4__pOIII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        jm_paintThreedXYZ_4__hOIII__cAnimation(this.f_animationInterface, l_graphics, (l_x + this.f_captionDx), (l_y + this.f_captionDy), l_z);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintThreedXYZ_4__hOIII__cIndexedAnimation(this.f_movieIndexedAnimationInterface, l_graphics, ((l_x + this.f_captionDx) + this.f_dx), ((l_y + this.f_captionDy) + this.f_dy), l_z);
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreedXYZ_4__pOIII_rV;

