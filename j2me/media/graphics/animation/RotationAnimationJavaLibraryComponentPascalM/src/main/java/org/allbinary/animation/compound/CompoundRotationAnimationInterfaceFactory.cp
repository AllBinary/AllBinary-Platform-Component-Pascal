(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.compound*)

(*jclass CompoundRotationAnimationInterfaceFactory extends CompoundAnimationInterfaceFactory*)
TYPE
  CompoundRotationAnimationInterfaceFactory* = POINTER TO CompoundRotationAnimationInterfaceFactoryDesc;
  CompoundRotationAnimationInterfaceFactoryDesc* = EXTENSIBLE RECORD (CompoundAnimationInterfaceFactoryDesc)
  END;
VAR
  CompoundRotationAnimationInterfaceFactory__sinit: BOOLEAN;
PROCEDURE CompoundRotationAnimationInterfaceFactory__clinit*();
BEGIN
    IF CompoundRotationAnimationInterfaceFactory__sinit THEN RETURN END;
    CompoundRotationAnimationInterfaceFactory__sinit := TRUE;
    CompoundAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CompoundRotationAnimationInterfaceFactory__clinit;
PROCEDURE CompoundRotationAnimationInterfaceFactory__initFields*(this: CompoundRotationAnimationInterfaceFactory);
BEGIN
END CompoundRotationAnimationInterfaceFactory__initFields;
PROCEDURE CompoundRotationAnimationInterfaceFactory__init_2__pAOO*(this: CompoundRotationAnimationInterfaceFactory; l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray; l_animationBehaviorFactory: Object);
BEGIN
        CompoundAnimationInterfaceFactory__init_2__hAOO(this, l_basicAnimationInterfaceFactoryInterfaceArray, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        CompoundRotationAnimationInterfaceFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_animationBehaviorFactory = AnimationBehaviorFactory__s_getInstance_0__h()) THEN
            ForcedLogUtil__s_log_2__hTO(jr_str("Using default AnimationBehaviorFactory with IndexedAnimationFactory"), this);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END CompoundRotationAnimationInterfaceFactory__init_2__pAOO;
PROCEDURE CompoundRotationAnimationInterfaceFactory__new_2__pAOO*(l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray; l_animationBehaviorFactory: Object): Object;
  VAR this: CompoundRotationAnimationInterfaceFactory;
BEGIN
    CompoundRotationAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompoundRotationAnimationInterfaceFactory__init_2__pAOO(this, l_basicAnimationInterfaceFactoryInterfaceArray, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompoundRotationAnimationInterfaceFactory__new_2__pAOO;
PROCEDURE (VAR this: CompoundRotationAnimationInterfaceFactoryDesc) m_createArray_1__pI_rAO*(l_size: INTEGER): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_newObjArray(l_size);
    RETURN NIL;
END m_createArray_1__pI_rAO;
PROCEDURE (VAR this: CompoundRotationAnimationInterfaceFactoryDesc) m_createAnimation_1__pAO_rO*(l_animationInterfaceArray: JObjArray): Object, EXTENSIBLE;
BEGIN
        RETURN CompoundRotationAnimation__new_2__hAOU(jr_toObjArray(l_animationInterfaceArray), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
    RETURN NIL;
END m_createAnimation_1__pAO_rO;

