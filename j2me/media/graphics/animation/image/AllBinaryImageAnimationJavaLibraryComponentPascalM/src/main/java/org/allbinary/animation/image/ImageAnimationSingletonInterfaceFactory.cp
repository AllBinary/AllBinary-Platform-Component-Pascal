(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageAnimationSingletonInterfaceFactory extends SingletonAnimationInterfaceFactory*)
TYPE
  ImageAnimationSingletonInterfaceFactory* = POINTER TO ImageAnimationSingletonInterfaceFactoryDesc;
  ImageAnimationSingletonInterfaceFactoryDesc* = EXTENSIBLE RECORD (SingletonAnimationInterfaceFactoryDesc)
  END;
VAR
  ImageAnimationSingletonInterfaceFactory__sinit: BOOLEAN;
PROCEDURE ImageAnimationSingletonInterfaceFactory__clinit*();
BEGIN
    IF ImageAnimationSingletonInterfaceFactory__sinit THEN RETURN END;
    ImageAnimationSingletonInterfaceFactory__sinit := TRUE;
    SingletonAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageAnimationSingletonInterfaceFactory__clinit;
PROCEDURE ImageAnimationSingletonInterfaceFactory__initFields*(this: ImageAnimationSingletonInterfaceFactory);
BEGIN
END ImageAnimationSingletonInterfaceFactory__initFields;
PROCEDURE ImageAnimationSingletonInterfaceFactory__init_3__pOII*(this: ImageAnimationSingletonInterfaceFactory; l_animationInterface: Object; l_width: INTEGER; l_height: INTEGER);
BEGIN
        SingletonAnimationInterfaceFactory__init_1__hO(this, ImageAnimation__new_2__hOO(jm_getInstanceWH_3__hIIO__cAnimationFrameToImageUtil(AnimationFrameToImageUtil__s_getInstance_0__h(), l_width, l_height, l_animationInterface), AnimationBehavior__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        ImageAnimationSingletonInterfaceFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ImageAnimationSingletonInterfaceFactory__init_3__pOII;
PROCEDURE ImageAnimationSingletonInterfaceFactory__new_3__pOII*(l_animationInterface: Object; l_width: INTEGER; l_height: INTEGER): Object;
  VAR this: ImageAnimationSingletonInterfaceFactory;
BEGIN
    ImageAnimationSingletonInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageAnimationSingletonInterfaceFactory__init_3__pOII(this, l_animationInterface, l_width, l_height);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageAnimationSingletonInterfaceFactory__new_3__pOII;

