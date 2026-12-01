(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.compound*)

(*jclass SimultaneousCompoundRotationAnimationInterfaceFactory extends CompoundAnimationInterfaceFactory*)
TYPE
  SimultaneousCompoundRotationAnimationInterfaceFactory* = POINTER TO SimultaneousCompoundRotationAnimationInterfaceFactoryDesc;
  SimultaneousCompoundRotationAnimationInterfaceFactoryDesc* = EXTENSIBLE RECORD (CompoundAnimationInterfaceFactoryDesc)
  END;
VAR
  SimultaneousCompoundRotationAnimationInterfaceFactory__sinit: BOOLEAN;
PROCEDURE SimultaneousCompoundRotationAnimationInterfaceFactory__clinit*();
BEGIN
    IF SimultaneousCompoundRotationAnimationInterfaceFactory__sinit THEN RETURN END;
    SimultaneousCompoundRotationAnimationInterfaceFactory__sinit := TRUE;
    CompoundAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SimultaneousCompoundRotationAnimationInterfaceFactory__clinit;
PROCEDURE SimultaneousCompoundRotationAnimationInterfaceFactory__initFields*(this: SimultaneousCompoundRotationAnimationInterfaceFactory);
BEGIN
END SimultaneousCompoundRotationAnimationInterfaceFactory__initFields;
PROCEDURE SimultaneousCompoundRotationAnimationInterfaceFactory__init_2__pAOO*(this: SimultaneousCompoundRotationAnimationInterfaceFactory; l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray; l_animationBehaviorFactory: Object);
BEGIN
        CompoundAnimationInterfaceFactory__init_2__hAOO(this, l_basicAnimationInterfaceFactoryInterfaceArray, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        SimultaneousCompoundRotationAnimationInterfaceFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_animationBehaviorFactory = AnimationBehaviorFactory__s_getInstance_0__h()) THEN
            ForcedLogUtil__s_log_2__hTO(jr_str("Using default AnimationBehaviorFactory with IndexedAnimationFactory"), this);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END SimultaneousCompoundRotationAnimationInterfaceFactory__init_2__pAOO;
PROCEDURE SimultaneousCompoundRotationAnimationInterfaceFactory__new_2__pAOO*(l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray; l_animationBehaviorFactory: Object): Object;
  VAR this: SimultaneousCompoundRotationAnimationInterfaceFactory;
BEGIN
    SimultaneousCompoundRotationAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimultaneousCompoundRotationAnimationInterfaceFactory__init_2__pAOO(this, l_basicAnimationInterfaceFactoryInterfaceArray, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimultaneousCompoundRotationAnimationInterfaceFactory__new_2__pAOO;
PROCEDURE (VAR this: SimultaneousCompoundRotationAnimationInterfaceFactoryDesc) m_createArray_1__pI_rAO*(l_size: INTEGER): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_newObjArray(l_size);
    RETURN NIL;
END m_createArray_1__pI_rAO;
PROCEDURE (VAR this: SimultaneousCompoundRotationAnimationInterfaceFactoryDesc) m_createAnimation_1__pAO_rO*(l_animationInterfaceArray: JObjArray): Object, EXTENSIBLE;
BEGIN
        RETURN SimultaneousCompoundRotationAnimation__new_2__hAOU(jr_toObjArray(l_animationInterfaceArray), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
    RETURN NIL;
END m_createAnimation_1__pAO_rO;

