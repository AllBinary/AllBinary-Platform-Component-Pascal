(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageArrayAnimationFactory extends Object implements AnimationInterfaceFactoryInterface*)
TYPE
  ImageArrayAnimationFactory* = POINTER TO ImageArrayAnimationFactoryDesc;
  ImageArrayAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_dx*: INTEGER;
    f_dy*: INTEGER;
    f_imageArray*: JObjArray;
    f_animationBehaviorFactory*: Object;
  END;
VAR
  ImageArrayAnimationFactory__sinit: BOOLEAN;
PROCEDURE ImageArrayAnimationFactory__clinit*();
BEGIN
    IF ImageArrayAnimationFactory__sinit THEN RETURN END;
    ImageArrayAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageArrayAnimationFactory__clinit;
PROCEDURE ImageArrayAnimationFactory__initFields*(this: ImageArrayAnimationFactory);
BEGIN
    this.f_dx := 0;
    this.f_dy := 0;
END ImageArrayAnimationFactory__initFields;
PROCEDURE ImageArrayAnimationFactory__init_4__pAOIIO*(this: ImageArrayAnimationFactory; l_imageArray: JObjArray; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageArrayAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_imageArray := l_imageArray;
        this.f_animationBehaviorFactory := l_animationBehaviorFactory;
        this.f_dx := l_dx;
        this.f_dy := l_dy;
END ImageArrayAnimationFactory__init_4__pAOIIO;
PROCEDURE ImageArrayAnimationFactory__new_4__pAOIIO*(l_imageArray: JObjArray; l_dx: INTEGER; l_dy: INTEGER; l_animationBehaviorFactory: Object): Object;
  VAR this: ImageArrayAnimationFactory;
BEGIN
    ImageArrayAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageArrayAnimationFactory__init_4__pAOIIO(this, l_imageArray, l_dx, l_dy, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageArrayAnimationFactory__new_4__pAOIIO;
PROCEDURE (VAR this: ImageArrayAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        IF ((this.f_dx # 0) OR (this.f_dy # 0)) THEN
            RETURN AdjustedImageArrayAnimation__new_4__hAOIIO(this.f_imageArray, this.f_dx, this.f_dy, jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
        ELSE
            RETURN ImageArrayAnimation__new_2__hAOO(this.f_imageArray, AnimationBehavior__s_getInstance_0__h());
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: ImageArrayAnimationFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

