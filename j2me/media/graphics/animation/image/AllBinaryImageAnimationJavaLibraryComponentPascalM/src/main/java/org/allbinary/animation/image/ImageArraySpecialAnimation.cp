(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageArraySpecialAnimation extends ImageArrayAnimation implements SpecialAnimationInterface*)
TYPE
  ImageArraySpecialAnimation* = POINTER TO ImageArraySpecialAnimationDesc;
  ImageArraySpecialAnimationDesc* = EXTENSIBLE RECORD (ImageArrayAnimationDesc)
    f_timeDelayHelper*: Object;
    f_loopCount*: INTEGER;
    f_loopCountTotal*: INTEGER;
  END;
VAR
  ImageArraySpecialAnimation__sinit: BOOLEAN;
PROCEDURE ImageArraySpecialAnimation__clinit*();
BEGIN
    IF ImageArraySpecialAnimation__sinit THEN RETURN END;
    ImageArraySpecialAnimation__sinit := TRUE;
    ImageArrayAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageArraySpecialAnimation__clinit;
PROCEDURE ImageArraySpecialAnimation__initFields*(this: ImageArraySpecialAnimation);
BEGIN
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(270);
    IF jr_exc # NIL THEN RETURN END;
    this.f_loopCount := 0;
    this.f_loopCountTotal := 1;
END ImageArraySpecialAnimation__initFields;
PROCEDURE ImageArraySpecialAnimation__init_2__pAOO*(this: ImageArraySpecialAnimation; l_imageArray: JObjArray; l_animationBehavior: Object);
BEGIN
        ImageArrayAnimation__init_2__hAOO(this, l_imageArray, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        ImageArraySpecialAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        ImageArraySpecialAnimation__u_reset_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END ImageArraySpecialAnimation__init_2__pAOO;
PROCEDURE ImageArraySpecialAnimation__new_2__pAOO*(l_imageArray: JObjArray; l_animationBehavior: Object): Object;
  VAR this: ImageArraySpecialAnimation;
BEGIN
    ImageArraySpecialAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageArraySpecialAnimation__init_2__pAOO(this, l_imageArray, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageArraySpecialAnimation__new_2__pAOO;
PROCEDURE (VAR this: ImageArraySpecialAnimationDesc) m_getLoopCount_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_loopCount;
    RETURN 0;
END m_getLoopCount_0__p_rI;
PROCEDURE (VAR this: ImageArraySpecialAnimationDesc) m_setLastFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setIndex_1__hI__cCircularIndexUtil(this.f_circularIndexUtil, (jm_getSize_0__h__cCircularIndexUtil(this.f_circularIndexUtil) - 1));
        IF jr_exc # NIL THEN RETURN END;
END m_setLastFrame_0__p_rV;
PROCEDURE (VAR this: ImageArraySpecialAnimationDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
        ImageArraySpecialAnimation__u_setFrame_1__hI(this.jself, (ImageArraySpecialAnimation__u_getSize_0__h(this.jself) - 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_loopCount := 0;
END m_reset_0__p_rV;
PROCEDURE (VAR this: ImageArraySpecialAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (ImageArraySpecialAnimation__u_getFrame_0__h(this.jself) > 0) THEN
            IF jm_isTime_1__hJ__cTimeDelayHelper(this.f_timeDelayHelper, jgetf_startTime__cGameTickTimeDelayHelper(GameTickTimeDelayHelperFactory__s_getInstance_0__h())) THEN
                ImageArraySpecialAnimation__u_previousFrame_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                IF (ImageArraySpecialAnimation__u_getFrame_0__h(this.jself) = 0) THEN
                    this.f_loopCount := this.f_loopCount + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: ImageArraySpecialAnimationDesc) m_isComplete_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((this.f_loopCount < this.f_loopCountTotal) OR (ImageArraySpecialAnimation__u_getFrame_0__h(this.jself) # 0)) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isComplete_0__p_rZ;
PROCEDURE (VAR this: ImageArraySpecialAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        l_x := (jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(DisplayInfoSingleton__s_getInstance_0__h()) - (jr_ishr(jm_getWidth_0__h__cImage(ImageArraySpecialAnimation__u_getImage_1__hI(this.jself, jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil))), 1)));
        IF jr_exc # NIL THEN RETURN END;
        l_y := 5;
        ImageArraySpecialAnimation__super_paintXY_3__hOII(this.jself, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

