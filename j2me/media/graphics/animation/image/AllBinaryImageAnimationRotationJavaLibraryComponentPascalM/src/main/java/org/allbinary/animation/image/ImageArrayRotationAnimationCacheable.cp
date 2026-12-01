(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageArrayRotationAnimationCacheable extends AdjustedImageArrayRotationAnimation implements CacheableInterface*)
TYPE
  ImageArrayRotationAnimationCacheable* = POINTER TO ImageArrayRotationAnimationCacheableDesc;
  ImageArrayRotationAnimationCacheableDesc* = EXTENSIBLE RECORD (AdjustedImageArrayRotationAnimationDesc)
  END;
VAR
  ImageArrayRotationAnimationCacheable__sinit: BOOLEAN;
PROCEDURE ImageArrayRotationAnimationCacheable__clinit*();
BEGIN
    IF ImageArrayRotationAnimationCacheable__sinit THEN RETURN END;
    ImageArrayRotationAnimationCacheable__sinit := TRUE;
    AdjustedImageArrayRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageArrayRotationAnimationCacheable__clinit;
PROCEDURE ImageArrayRotationAnimationCacheable__initFields*(this: ImageArrayRotationAnimationCacheable);
BEGIN
END ImageArrayRotationAnimationCacheable__initFields;
PROCEDURE ImageArrayRotationAnimationCacheable__init_2__pOO*(this: ImageArrayRotationAnimationCacheable; l_anyType: Object; l_animationBehavior: Object);
BEGIN
        AdjustedImageArrayRotationAnimation__init_6__hAOOIIIO(this, jm_getImageArray_0__h__cImageArrayRotationAnimationInfo((jcast_ImageArrayRotationAnimationInfo(l_anyType))), jm_getAngleInfoP_0__h__cImageArrayRotationAnimationInfo((jcast_ImageArrayRotationAnimationInfo(l_anyType))), jm_getTotalAngle_0__h__cImageArrayRotationAnimationInfo((jcast_ImageArrayRotationAnimationInfo(l_anyType))), jm_getDx_0__h__cImageArrayRotationAnimationInfo((jcast_ImageArrayRotationAnimationInfo(l_anyType))), jm_getDy_0__h__cImageArrayRotationAnimationInfo((jcast_ImageArrayRotationAnimationInfo(l_anyType))), l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        ImageArrayRotationAnimationCacheable__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ImageArrayRotationAnimationCacheable__init_2__pOO;
PROCEDURE ImageArrayRotationAnimationCacheable__new_2__pOO*(l_anyType: Object; l_animationBehavior: Object): Object;
  VAR this: ImageArrayRotationAnimationCacheable;
BEGIN
    ImageArrayRotationAnimationCacheable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageArrayRotationAnimationCacheable__init_2__pOO(this, l_anyType, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageArrayRotationAnimationCacheable__new_2__pOO;
PROCEDURE (VAR this: ImageArrayRotationAnimationCacheableDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: ImageArrayRotationAnimationCacheableDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_toString_0__p_rT;

