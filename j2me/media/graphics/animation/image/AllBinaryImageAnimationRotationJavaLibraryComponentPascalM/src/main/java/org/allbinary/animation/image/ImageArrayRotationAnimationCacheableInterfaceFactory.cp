(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageArrayRotationAnimationCacheableInterfaceFactory extends Object implements CacheableInterfaceFactoryInterface*)
TYPE
  ImageArrayRotationAnimationCacheableInterfaceFactory* = POINTER TO ImageArrayRotationAnimationCacheableInterfaceFactoryDesc;
  ImageArrayRotationAnimationCacheableInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ImageArrayRotationAnimationCacheableInterfaceFactory__sinit: BOOLEAN;
PROCEDURE ImageArrayRotationAnimationCacheableInterfaceFactory__clinit*();
BEGIN
    IF ImageArrayRotationAnimationCacheableInterfaceFactory__sinit THEN RETURN END;
    ImageArrayRotationAnimationCacheableInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageArrayRotationAnimationCacheableInterfaceFactory__clinit;
PROCEDURE ImageArrayRotationAnimationCacheableInterfaceFactory__initFields*(this: ImageArrayRotationAnimationCacheableInterfaceFactory);
BEGIN
END ImageArrayRotationAnimationCacheableInterfaceFactory__initFields;
PROCEDURE ImageArrayRotationAnimationCacheableInterfaceFactory__init_0__p*(this: ImageArrayRotationAnimationCacheableInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageArrayRotationAnimationCacheableInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageArrayRotationAnimationCacheableInterfaceFactory__init_0__p;
PROCEDURE ImageArrayRotationAnimationCacheableInterfaceFactory__new_0__p*(): Object;
  VAR this: ImageArrayRotationAnimationCacheableInterfaceFactory;
BEGIN
    ImageArrayRotationAnimationCacheableInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageArrayRotationAnimationCacheableInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageArrayRotationAnimationCacheableInterfaceFactory__new_0__p;
PROCEDURE (VAR this: ImageArrayRotationAnimationCacheableInterfaceFactoryDesc) m_getInstance_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ImageArrayRotationAnimationCacheable__new_2__hOO(l_key, AnimationBehavior__s_getInstance_0__h());
    RETURN NIL;
END m_getInstance_1__pO_rO;

