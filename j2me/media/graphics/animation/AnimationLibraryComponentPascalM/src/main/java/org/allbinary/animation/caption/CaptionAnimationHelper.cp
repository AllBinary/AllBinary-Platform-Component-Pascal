(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.caption*)

(*jclass CaptionAnimationHelper extends CaptionAnimationHelperBase*)
TYPE
  CaptionAnimationHelper* = POINTER TO CaptionAnimationHelperDesc;
  CaptionAnimationHelperDesc* = EXTENSIBLE RECORD (CaptionAnimationHelperBaseDesc)
    f_timeHelper*: Object;
    f_textAnimation*: Object;
    f_captionAnimation*: Object;
    f_animation*: Object;
  END;
VAR
  CaptionAnimationHelper__sinit: BOOLEAN;
PROCEDURE CaptionAnimationHelper__clinit*();
BEGIN
    IF CaptionAnimationHelper__sinit THEN RETURN END;
    CaptionAnimationHelper__sinit := TRUE;
    CaptionAnimationHelperBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CaptionAnimationHelper__clinit;
PROCEDURE CaptionAnimationHelper__initFields*(this: CaptionAnimationHelper);
BEGIN
    this.f_timeHelper := TimeDelayHelper__new_1__hI(620);
    IF jr_exc # NIL THEN RETURN END;
    this.f_textAnimation := TextAnimation__new_2__hTO(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), AnimationBehavior__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_animation := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
    IF jr_exc # NIL THEN RETURN END;
END CaptionAnimationHelper__initFields;
PROCEDURE CaptionAnimationHelper__init_5__pOIIII*(this: CaptionAnimationHelper; l_captionAnimation: Object; l_captionDx: INTEGER; l_captionDy: INTEGER; l_dx: INTEGER; l_dy: INTEGER);
BEGIN
    CaptionAnimationHelperBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CaptionAnimationHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_captionAnimation := CaptionAnimation__new_6__hOOIIII(l_captionAnimation, this.f_textAnimation, l_captionDx, l_captionDy, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN END;
END CaptionAnimationHelper__init_5__pOIIII;
PROCEDURE CaptionAnimationHelper__new_5__pOIIII*(l_captionAnimation: Object; l_captionDx: INTEGER; l_captionDy: INTEGER; l_dx: INTEGER; l_dy: INTEGER): Object;
  VAR this: CaptionAnimationHelper;
BEGIN
    CaptionAnimationHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CaptionAnimationHelper__init_5__pOIIII(this, l_captionAnimation, l_captionDx, l_captionDy, l_dx, l_dy);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CaptionAnimationHelper__new_5__pOIIII;
PROCEDURE (VAR this: CaptionAnimationHelperDesc) m_isShowing_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_animation = this.f_captionAnimation) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isShowing_0__p_rZ;
PROCEDURE (VAR this: CaptionAnimationHelperDesc) m_tick_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF jm_isTime_1__hJ__cTimeDelayHelper(this.f_timeHelper, jgetf_startTime__cGameTickTimeDelayHelper(GameTickTimeDelayHelperFactory__s_getInstance_0__h())) THEN
            this.f_animation := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_tick_0__p_rV;
PROCEDURE (VAR this: CaptionAnimationHelperDesc) m_update_2__pTO_rV*(l_message: Object; l_basicColor: Object), EXTENSIBLE;
BEGIN
        jm_setBasicColorP_1__hO__cTextAnimation(this.f_textAnimation, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cTextAnimation(this.f_textAnimation, l_message);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animation := this.f_captionAnimation;
        jm_setStartTimeTNT_0__h__cTimeDelayHelper(this.f_timeHelper);
        IF jr_exc # NIL THEN RETURN END;
END m_update_2__pTO_rV;
PROCEDURE (VAR this: CaptionAnimationHelperDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_paintXY_3__hOII__cAnimation(this.f_animation, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

