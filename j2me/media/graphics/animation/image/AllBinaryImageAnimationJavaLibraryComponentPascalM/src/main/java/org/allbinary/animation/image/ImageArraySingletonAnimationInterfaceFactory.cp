(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageArraySingletonAnimationInterfaceFactory extends SingletonAnimationInterfaceFactory*)
TYPE
  ImageArraySingletonAnimationInterfaceFactory* = POINTER TO ImageArraySingletonAnimationInterfaceFactoryDesc;
  ImageArraySingletonAnimationInterfaceFactoryDesc* = EXTENSIBLE RECORD (SingletonAnimationInterfaceFactoryDesc)
  END;
VAR
  ImageArraySingletonAnimationInterfaceFactory__sinit: BOOLEAN;
PROCEDURE ImageArraySingletonAnimationInterfaceFactory__clinit*();
BEGIN
    IF ImageArraySingletonAnimationInterfaceFactory__sinit THEN RETURN END;
    ImageArraySingletonAnimationInterfaceFactory__sinit := TRUE;
    SingletonAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageArraySingletonAnimationInterfaceFactory__clinit;
PROCEDURE ImageArraySingletonAnimationInterfaceFactory__initFields*(this: ImageArraySingletonAnimationInterfaceFactory);
BEGIN
END ImageArraySingletonAnimationInterfaceFactory__initFields;
PROCEDURE ImageArraySingletonAnimationInterfaceFactory__init_1__pAO*(this: ImageArraySingletonAnimationInterfaceFactory; l_imageArray: JObjArray);
BEGIN
        SingletonAnimationInterfaceFactory__init_1__hO(this, ImageArrayAnimation__new_2__hAOO(l_imageArray, AnimationBehavior__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        ImageArraySingletonAnimationInterfaceFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ImageArraySingletonAnimationInterfaceFactory__init_1__pAO;
PROCEDURE ImageArraySingletonAnimationInterfaceFactory__new_1__pAO*(l_imageArray: JObjArray): Object;
  VAR this: ImageArraySingletonAnimationInterfaceFactory;
BEGIN
    ImageArraySingletonAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageArraySingletonAnimationInterfaceFactory__init_1__pAO(this, l_imageArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageArraySingletonAnimationInterfaceFactory__new_1__pAO;

