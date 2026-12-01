(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image.sprite*)

(*jclass ImageCaptionIndexedAnimationFactory extends Object implements AnimationInterfaceFactoryInterface*)
TYPE
  ImageCaptionIndexedAnimationFactory* = POINTER TO ImageCaptionIndexedAnimationFactoryDesc;
  ImageCaptionIndexedAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_animationFactoryImageScaleUtil*: Object;
    f_animationFactorySpriteScaleUtil*: Object;
    f_captionImage*: Object;
    f_spriteMovieImage*: Object;
    f_frameWidth*: INTEGER;
    f_frameHeight*: INTEGER;
    f_captionDx*: INTEGER;
    f_captionDy*: INTEGER;
    f_dx*: INTEGER;
    f_dy*: INTEGER;
    f_time*: INTEGER;
    f_soundInterface*: Object;
    f_scaleProperties*: Object;
    f_animationBehaviorFactory*: Object;
  END;
VAR
  ImageCaptionIndexedAnimationFactory__sinit: BOOLEAN;
PROCEDURE ImageCaptionIndexedAnimationFactory__clinit*();
BEGIN
    IF ImageCaptionIndexedAnimationFactory__sinit THEN RETURN END;
    ImageCaptionIndexedAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageCaptionIndexedAnimationFactory__clinit;
PROCEDURE ImageCaptionIndexedAnimationFactory__initFields*(this: ImageCaptionIndexedAnimationFactory);
BEGIN
    this.f_animationFactoryImageScaleUtil := AnimationFactoryImageScaleUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_animationFactorySpriteScaleUtil := AnimationFactorySpriteScaleUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_scaleProperties := ScaleProperties__sget_instance();
    IF jr_exc # NIL THEN RETURN END;
END ImageCaptionIndexedAnimationFactory__initFields;
PROCEDURE ImageCaptionIndexedAnimationFactory__init_11__pOOOIIIIIIIO*(this: ImageCaptionIndexedAnimationFactory; l_captionImage: Object; l_spriteMovieImage: Object; l_soundInterface: Object; l_frameWidth: INTEGER; l_frameHeight: INTEGER; l_captionDx: INTEGER; l_captionDy: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_time: INTEGER; l_animationBehaviorFactory: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageCaptionIndexedAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF (l_animationBehaviorFactory = AnimationBehaviorFactory__s_getInstance_0__h()) THEN
            ForcedLogUtil__s_log_2__hTO(jr_str("Using default AnimationBehaviorFactory with IndexedAnimationFactory"), this);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_captionImage := l_captionImage;
        this.f_spriteMovieImage := l_spriteMovieImage;
        this.f_frameWidth := l_frameWidth;
        this.f_frameHeight := l_frameHeight;
        this.f_captionDx := l_captionDx;
        this.f_captionDy := l_captionDy;
        this.f_dx := l_dx;
        this.f_dy := l_dy;
        this.f_time := l_time;
        this.f_soundInterface := l_soundInterface;
        this.f_animationBehaviorFactory := l_animationBehaviorFactory;
END ImageCaptionIndexedAnimationFactory__init_11__pOOOIIIIIIIO;
PROCEDURE ImageCaptionIndexedAnimationFactory__new_11__pOOOIIIIIIIO*(l_captionImage: Object; l_spriteMovieImage: Object; l_soundInterface: Object; l_frameWidth: INTEGER; l_frameHeight: INTEGER; l_captionDx: INTEGER; l_captionDy: INTEGER; l_dx: INTEGER; l_dy: INTEGER; l_time: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: ImageCaptionIndexedAnimationFactory;
BEGIN
    ImageCaptionIndexedAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageCaptionIndexedAnimationFactory__init_11__pOOOIIIIIIIO(this, l_captionImage, l_spriteMovieImage, l_soundInterface, l_frameWidth, l_frameHeight, l_captionDx, l_captionDy, l_dx, l_dy, l_time, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageCaptionIndexedAnimationFactory__new_11__pOOOIIIIIIIO;
PROCEDURE (VAR this: ImageCaptionIndexedAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_scaledImage: Object;
    l_animationInterface: Object;
    l_sprite: Object;
    l_movieIndexedAnimationInterface: Object;
    l_player: Object;
BEGIN
        l_scaledImage := jm_createImage_5__hOIIII__cAnimationFactoryImageScaleUtil(this.f_animationFactoryImageScaleUtil, this.f_captionImage, jm_getWidth_0__h__cImage(this.f_captionImage), jm_getHeight_0__h__cImage(this.f_captionImage), jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_animationInterface := ImageAnimation__new_2__hOO(l_scaledImage, jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_sprite := jm_createImage_5__hOIIII__cAnimationFactorySpriteScaleUtil(this.f_animationFactorySpriteScaleUtil, this.f_spriteMovieImage, this.f_frameWidth, this.f_frameHeight, jgetf_scaleWidth__cScaleProperties(this.f_scaleProperties), jgetf_scaleHeight__cScaleProperties(this.f_scaleProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_movieIndexedAnimationInterface := SpriteIndexedAnimation__new_4__hOOAOO(l_sprite, this.f_spriteMovieImage, jgetf_ZERO_ARRAY__cBasicColorUtil(BasicColorUtil__s_getInstance_0__h()), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_player := jm_getPlayerP_0__h__cSound(this.f_soundInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_player = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_str("Sound Was not Initialized")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CaptionIndexedAnimation__new_9__hOOOIIIIIO(l_animationInterface, l_movieIndexedAnimationInterface, l_player, this.f_captionDx, this.f_captionDy, this.f_dx, this.f_dy, this.f_time, jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: ImageCaptionIndexedAnimationFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
        this.f_scaleProperties := l_scaleProperties;
END m_setInitialScale_1__pO_rV;

