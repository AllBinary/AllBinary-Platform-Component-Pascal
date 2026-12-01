(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageArrayRotationAnimationPool extends BasicArrayListResetablePool*)
TYPE
  ImageArrayRotationAnimationPool* = POINTER TO ImageArrayRotationAnimationPoolDesc;
  ImageArrayRotationAnimationPoolDesc* = EXTENSIBLE RECORD (BasicArrayListResetablePoolDesc)
  END;
VAR
  ImageArrayRotationAnimationPool__sinit: BOOLEAN;
  ImageArrayRotationAnimationPool__sv_IMAGE_ROTATION_ANIMATION_POOL*: Object;
PROCEDURE ImageArrayRotationAnimationPool__sget_IMAGE_ROTATION_ANIMATION_POOL*(): Object; BEGIN ImageArrayRotationAnimationPool__clinit(); RETURN ImageArrayRotationAnimationPool__sv_IMAGE_ROTATION_ANIMATION_POOL END ImageArrayRotationAnimationPool__sget_IMAGE_ROTATION_ANIMATION_POOL;
PROCEDURE ImageArrayRotationAnimationPool__sset_IMAGE_ROTATION_ANIMATION_POOL*(v: Object): Object; BEGIN ImageArrayRotationAnimationPool__clinit(); ImageArrayRotationAnimationPool__sv_IMAGE_ROTATION_ANIMATION_POOL := v; RETURN v END ImageArrayRotationAnimationPool__sset_IMAGE_ROTATION_ANIMATION_POOL;
PROCEDURE ImageArrayRotationAnimationPool__clinit*();
BEGIN
    IF ImageArrayRotationAnimationPool__sinit THEN RETURN END;
    ImageArrayRotationAnimationPool__sinit := TRUE;
    BasicArrayListResetablePool__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageArrayRotationAnimationPool__sv_IMAGE_ROTATION_ANIMATION_POOL := ImageArrayRotationAnimationPool__new_1__hO(ImageArrayRotationAnimationCacheableInterfaceFactory__new_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ImageArrayRotationAnimationPool__clinit;
PROCEDURE ImageArrayRotationAnimationPool__initFields*(this: ImageArrayRotationAnimationPool);
BEGIN
END ImageArrayRotationAnimationPool__initFields;
PROCEDURE ImageArrayRotationAnimationPool__init_1__pO*(this: ImageArrayRotationAnimationPool; l_cacheableInterfaceFactoryInterface: Object);
BEGIN
        BasicArrayListResetablePool__init_1__hO(this, l_cacheableInterfaceFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        ImageArrayRotationAnimationPool__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ImageArrayRotationAnimationPool__init_1__pO;
PROCEDURE ImageArrayRotationAnimationPool__new_1__pO*(l_cacheableInterfaceFactoryInterface: Object): Object;
  VAR this: ImageArrayRotationAnimationPool;
BEGIN
    ImageArrayRotationAnimationPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageArrayRotationAnimationPool__init_1__pO(this, l_cacheableInterfaceFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageArrayRotationAnimationPool__new_1__pO;
PROCEDURE ImageArrayRotationAnimationPool__s_getInstance_0__p*(): Object;
BEGIN
    ImageArrayRotationAnimationPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageArrayRotationAnimationPool__sget_IMAGE_ROTATION_ANIMATION_POOL();
    RETURN NIL;
END ImageArrayRotationAnimationPool__s_getInstance_0__p;
PROCEDURE (VAR this: ImageArrayRotationAnimationPoolDesc) m_remove_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
  VAR
    l_cacheableInterface: Object;
    l_allBinaryImageRotationAnimationInfo: Object;
    l_imageArrayRotationAnimationCacheable: Object;
BEGIN
        l_cacheableInterface := ImageArrayRotationAnimationPool__super_remove_1__hO(this.jself, l_key);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_allBinaryImageRotationAnimationInfo := jcast_ImageArrayRotationAnimationInfo(l_key);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_imageArrayRotationAnimationCacheable := (jcast_ImageArrayRotationAnimationCacheable(l_cacheableInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setImageArray_1__hAO__cImageArrayRotationAnimationCacheable(l_imageArrayRotationAnimationCacheable, jm_getImageArray_0__h__cImageArrayRotationAnimationInfo(l_allBinaryImageRotationAnimationInfo));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_cacheableInterface;
    RETURN NIL;
END m_remove_1__pO_rO;

