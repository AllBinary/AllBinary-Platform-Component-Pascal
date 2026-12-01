(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AllBinaryPlatformImageRotationAnimationFactory extends AllBinaryAndroidImageRotationAnimationFactory*)
TYPE
  AllBinaryPlatformImageRotationAnimationFactory* = POINTER TO AllBinaryPlatformImageRotationAnimationFactoryDesc;
  AllBinaryPlatformImageRotationAnimationFactoryDesc* = EXTENSIBLE RECORD (AllBinaryAndroidImageRotationAnimationFactoryDesc)
  END;
VAR
  AllBinaryPlatformImageRotationAnimationFactory__sinit: BOOLEAN;
PROCEDURE AllBinaryPlatformImageRotationAnimationFactory__clinit*();
BEGIN
    IF AllBinaryPlatformImageRotationAnimationFactory__sinit THEN RETURN END;
    AllBinaryPlatformImageRotationAnimationFactory__sinit := TRUE;
    AllBinaryAndroidImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryPlatformImageRotationAnimationFactory__clinit;
PROCEDURE AllBinaryPlatformImageRotationAnimationFactory__initFields*(this: AllBinaryPlatformImageRotationAnimationFactory);
BEGIN
END AllBinaryPlatformImageRotationAnimationFactory__initFields;
PROCEDURE AllBinaryPlatformImageRotationAnimationFactory__init_6__pOIIIOZ*(this: AllBinaryPlatformImageRotationAnimationFactory; l_image: Object; l_width: INTEGER; l_height: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object; l_resizeCanvasForRotation: BOOLEAN);
BEGIN
        AllBinaryAndroidImageRotationAnimationFactory__init_6__hOIIIOZ(this, l_image, l_width, l_height, l_angleIncrement, l_animationBehaviorFactory, l_resizeCanvasForRotation);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryPlatformImageRotationAnimationFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryPlatformImageRotationAnimationFactory__init_6__pOIIIOZ;
PROCEDURE AllBinaryPlatformImageRotationAnimationFactory__new_6__pOIIIOZ*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_angleIncrement: INTEGER; l_animationBehaviorFactory: Object; l_resizeCanvasForRotation: BOOLEAN): Object;
  VAR this: AllBinaryPlatformImageRotationAnimationFactory;
BEGIN
    AllBinaryPlatformImageRotationAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryPlatformImageRotationAnimationFactory__init_6__pOIIIOZ(this, l_image, l_width, l_height, l_angleIncrement, l_animationBehaviorFactory, l_resizeCanvasForRotation);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryPlatformImageRotationAnimationFactory__new_6__pOIIIOZ;

