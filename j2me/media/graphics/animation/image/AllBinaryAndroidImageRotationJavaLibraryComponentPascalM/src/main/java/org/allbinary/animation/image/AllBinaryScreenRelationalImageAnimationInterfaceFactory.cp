(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AllBinaryScreenRelationalImageAnimationInterfaceFactory extends BaseImageAnimationFactory*)
TYPE
  AllBinaryScreenRelationalImageAnimationInterfaceFactory* = POINTER TO AllBinaryScreenRelationalImageAnimationInterfaceFactoryDesc;
  AllBinaryScreenRelationalImageAnimationInterfaceFactoryDesc* = EXTENSIBLE RECORD (BaseImageAnimationFactoryDesc)
    f_lastImage*: Object;
  END;
VAR
  AllBinaryScreenRelationalImageAnimationInterfaceFactory__sinit: BOOLEAN;
PROCEDURE AllBinaryScreenRelationalImageAnimationInterfaceFactory__clinit*();
BEGIN
    IF AllBinaryScreenRelationalImageAnimationInterfaceFactory__sinit THEN RETURN END;
    AllBinaryScreenRelationalImageAnimationInterfaceFactory__sinit := TRUE;
    BaseImageAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryScreenRelationalImageAnimationInterfaceFactory__clinit;
PROCEDURE AllBinaryScreenRelationalImageAnimationInterfaceFactory__initFields*(this: AllBinaryScreenRelationalImageAnimationInterfaceFactory);
BEGIN
    this.f_lastImage := NullImage__sget_NULL_IMAGE();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryScreenRelationalImageAnimationInterfaceFactory__initFields;
PROCEDURE AllBinaryScreenRelationalImageAnimationInterfaceFactory__init_2__pOO*(this: AllBinaryScreenRelationalImageAnimationInterfaceFactory; l_image: Object; l_animationBehaviorFactory: Object);
  VAR
    l_androidImageInterface: Object;
    l_scale: SHORTREAL;
BEGIN
        BaseImageAnimationFactory__init_7__hOAIIIIIO(this, l_image, PrimitiveIntUtil__s_getArrayInstance_0__h(), 0, 0, 0, 0, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryScreenRelationalImageAnimationInterfaceFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_lastImage # NullImage__sget_NULL_IMAGE()) THEN
            l_androidImageInterface := jcast_AndroidImageInterface(this.f_lastImage);
            IF jr_exc # NIL THEN RETURN END;
            jm_recycle_0__h__cBitmap(jm_getBitmap_0__h__cAndroidImageInterface(l_androidImageInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_scale := jm_getScaleImage_1__hO__cScreenRelationalUtil(ScreenRelationalUtil__s_getInstance_0__h(), l_image);
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastImage := jm_createImage_5__hOOFFZ__cImageScaleUtil(ImageScaleUtil__s_getInstance_0__h(), GameFeatureImageCacheFactory__s_getInstance_0__h(), AllBinaryScreenRelationalImageAnimationInterfaceFactory__u_getImage_0__h(this), l_scale, l_scale, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryScreenRelationalImageAnimationInterfaceFactory__init_2__pOO;
PROCEDURE AllBinaryScreenRelationalImageAnimationInterfaceFactory__new_2__pOO*(l_image: Object; l_animationBehaviorFactory: Object): Object;
  VAR this: AllBinaryScreenRelationalImageAnimationInterfaceFactory;
BEGIN
    AllBinaryScreenRelationalImageAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryScreenRelationalImageAnimationInterfaceFactory__init_2__pOO(this, l_image, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryScreenRelationalImageAnimationInterfaceFactory__new_2__pOO;
PROCEDURE (VAR this: AllBinaryScreenRelationalImageAnimationInterfaceFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN ImageAnimation__new_2__hOU(this.f_lastImage, jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
    RETURN NIL;
END m_getInstance_1__pI_rO;

