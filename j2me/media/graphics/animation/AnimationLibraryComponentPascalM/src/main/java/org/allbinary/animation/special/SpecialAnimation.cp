(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.special*)

(*jclass SpecialAnimation extends IndexedAnimation implements SpecialAnimationInterface*)
TYPE
  SpecialAnimation* = POINTER TO SpecialAnimationDesc;
  SpecialAnimationDesc* = EXTENSIBLE RECORD (IndexedAnimationDesc)
  END;
VAR
  SpecialAnimation__sinit: BOOLEAN;
  SpecialAnimation__sv_NULL_SPECIAL_ANIMATION*: Object;
PROCEDURE SpecialAnimation__sget_NULL_SPECIAL_ANIMATION*(): Object; BEGIN SpecialAnimation__clinit(); RETURN SpecialAnimation__sv_NULL_SPECIAL_ANIMATION END SpecialAnimation__sget_NULL_SPECIAL_ANIMATION;
PROCEDURE SpecialAnimation__sset_NULL_SPECIAL_ANIMATION*(v: Object): Object; BEGIN SpecialAnimation__clinit(); SpecialAnimation__sv_NULL_SPECIAL_ANIMATION := v; RETURN v END SpecialAnimation__sset_NULL_SPECIAL_ANIMATION;
PROCEDURE SpecialAnimation__clinit*();
BEGIN
    IF SpecialAnimation__sinit THEN RETURN END;
    SpecialAnimation__sinit := TRUE;
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SpecialAnimation__sv_NULL_SPECIAL_ANIMATION := SpecialAnimation__new_1__hO(IndexedAnimationBehavior__new_2__hII(1, 250));
    IF jr_exc # NIL THEN RETURN END;
END SpecialAnimation__clinit;
PROCEDURE SpecialAnimation__initFields*(this: SpecialAnimation);
BEGIN
END SpecialAnimation__initFields;
PROCEDURE SpecialAnimation__s_getInstance_0__p*(): Object;
BEGIN
    SpecialAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SpecialAnimation__sget_NULL_SPECIAL_ANIMATION();
    RETURN NIL;
END SpecialAnimation__s_getInstance_0__p;
PROCEDURE SpecialAnimation__init_1__pO*(this: SpecialAnimation; l_animationBehavior: Object);
BEGIN
        IndexedAnimation__init_1__hO(this, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        SpecialAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialAnimation__init_1__pO;
PROCEDURE SpecialAnimation__new_1__pO*(l_animationBehavior: Object): Object;
  VAR this: SpecialAnimation;
BEGIN
    SpecialAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialAnimation__init_1__pO(this, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialAnimation__new_1__pO;
PROCEDURE (VAR this: SpecialAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
  VAR
    l_indexedAnimationBehavior: Object;
BEGIN
        l_indexedAnimationBehavior := (jcast_IndexedAnimationBehavior(this.f_animationBehaviorP));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_loopIndex__cIndexedAnimationBehavior(l_indexedAnimationBehavior), jgetf_loopIndex__cIndexedAnimationBehavior(l_indexedAnimationBehavior) + 1);
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: SpecialAnimationDesc) m_setLastFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_setLastFrame_0__p_rV;
PROCEDURE (VAR this: SpecialAnimationDesc) m_isComplete_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isComplete_0__p_rZ;
PROCEDURE (VAR this: SpecialAnimationDesc) m_open_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_open_0__p_rV;
PROCEDURE (VAR this: SpecialAnimationDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_close_0__p_rV;
PROCEDURE (VAR this: SpecialAnimationDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_process_0__p_rV;

