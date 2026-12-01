(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass IndexedAnimation extends Animation implements IndexedAnimationInterface*)
TYPE
  IndexedAnimation* = POINTER TO IndexedAnimationDesc;
  IndexedAnimationDesc* = EXTENSIBLE RECORD (AnimationDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_animationBehaviorP*: Object;
  END;
VAR
  IndexedAnimation__sinit: BOOLEAN;
PROCEDURE IndexedAnimation__clinit*();
BEGIN
    IF IndexedAnimation__sinit THEN RETURN END;
    IndexedAnimation__sinit := TRUE;
    Animation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END IndexedAnimation__clinit;
PROCEDURE IndexedAnimation__initFields*(this: IndexedAnimation);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END IndexedAnimation__initFields;
PROCEDURE IndexedAnimation__init_1__pO*(this: IndexedAnimation; l_animationBehavior: Object);
BEGIN
    Animation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    IndexedAnimation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_animationBehaviorP := l_animationBehavior;
END IndexedAnimation__init_1__pO;
PROCEDURE IndexedAnimation__new_1__pO*(l_animationBehavior: Object): Object;
  VAR this: IndexedAnimation;
BEGIN
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    IndexedAnimation__init_1__pO(this, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END IndexedAnimation__new_1__pO;
PROCEDURE (VAR this: IndexedAnimationDesc) m_getAnimationBehavior_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_animationBehaviorP;
    RETURN NIL;
END m_getAnimationBehavior_0__p_rO;
PROCEDURE (VAR this: IndexedAnimationDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_reset_0__h__cAnimationBehavior(this.f_animationBehaviorP);
        IF jr_exc # NIL THEN RETURN END;
        IndexedAnimation__u_setFrame_1__hI(this.jself, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_reset_0__p_rV;
PROCEDURE (VAR this: IndexedAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: IndexedAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: IndexedAnimationDesc) m_getAnimationSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getAnimationSize_0__p_rI;
PROCEDURE (VAR this: IndexedAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: IndexedAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: IndexedAnimationDesc) m_isLastFrame_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (IndexedAnimation__u_getFrame_0__h(this.jself) = (IndexedAnimation__u_getSize_0__h(this.jself) - 1)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isLastFrame_0__p_rZ;
PROCEDURE (VAR this: IndexedAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: IndexedAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: IndexedAnimationDesc) m_setState_1__pO_rV*(l_indexedAnimation: Object), EXTENSIBLE;
BEGIN
        IndexedAnimation__u_setFrame_1__hI(this.jself, jm_getFrame_0__h__cIndexedAnimation(l_indexedAnimation));
        IF jr_exc # NIL THEN RETURN END;
        IndexedAnimation__u_setDx_1__hI(this.jself, jm_getDx_0__h__cIndexedAnimation(l_indexedAnimation));
        IF jr_exc # NIL THEN RETURN END;
        IndexedAnimation__u_setDy_1__hI(this.jself, jm_getDy_0__h__cIndexedAnimation(l_indexedAnimation));
        IF jr_exc # NIL THEN RETURN END;
END m_setState_1__pO_rV;
PROCEDURE (VAR this: IndexedAnimationDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: IndexedAnimationDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getHeight_0__p_rI;

