(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.compound*)

(*jclass SimultaneousCompoundIndexedAnimationInterfaceFactory extends CompoundAnimationInterfaceFactory*)
TYPE
  SimultaneousCompoundIndexedAnimationInterfaceFactory* = POINTER TO SimultaneousCompoundIndexedAnimationInterfaceFactoryDesc;
  SimultaneousCompoundIndexedAnimationInterfaceFactoryDesc* = EXTENSIBLE RECORD (CompoundAnimationInterfaceFactoryDesc)
  END;
VAR
  SimultaneousCompoundIndexedAnimationInterfaceFactory__sinit: BOOLEAN;
PROCEDURE SimultaneousCompoundIndexedAnimationInterfaceFactory__clinit*();
BEGIN
    IF SimultaneousCompoundIndexedAnimationInterfaceFactory__sinit THEN RETURN END;
    SimultaneousCompoundIndexedAnimationInterfaceFactory__sinit := TRUE;
    CompoundAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SimultaneousCompoundIndexedAnimationInterfaceFactory__clinit;
PROCEDURE SimultaneousCompoundIndexedAnimationInterfaceFactory__initFields*(this: SimultaneousCompoundIndexedAnimationInterfaceFactory);
BEGIN
END SimultaneousCompoundIndexedAnimationInterfaceFactory__initFields;
PROCEDURE SimultaneousCompoundIndexedAnimationInterfaceFactory__init_2__pAOO*(this: SimultaneousCompoundIndexedAnimationInterfaceFactory; l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray; l_animationBehaviorFactory: Object);
BEGIN
        CompoundAnimationInterfaceFactory__init_2__hAOO(this, l_basicAnimationInterfaceFactoryInterfaceArray, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        SimultaneousCompoundIndexedAnimationInterfaceFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SimultaneousCompoundIndexedAnimationInterfaceFactory__init_2__pAOO;
PROCEDURE SimultaneousCompoundIndexedAnimationInterfaceFactory__new_2__pAOO*(l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray; l_animationBehaviorFactory: Object): Object;
  VAR this: SimultaneousCompoundIndexedAnimationInterfaceFactory;
BEGIN
    SimultaneousCompoundIndexedAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimultaneousCompoundIndexedAnimationInterfaceFactory__init_2__pAOO(this, l_basicAnimationInterfaceFactoryInterfaceArray, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimultaneousCompoundIndexedAnimationInterfaceFactory__new_2__pAOO;
PROCEDURE (VAR this: SimultaneousCompoundIndexedAnimationInterfaceFactoryDesc) m_createArray_1__pI_rAO*(l_size: INTEGER): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_newObjArray(l_size);
    RETURN NIL;
END m_createArray_1__pI_rAO;
PROCEDURE (VAR this: SimultaneousCompoundIndexedAnimationInterfaceFactoryDesc) m_createAnimation_1__pAO_rO*(l_animationArray: JObjArray): Object, EXTENSIBLE;
BEGIN
        RETURN SimultaneousCompoundIndexedAnimation__new_2__hAOU(l_animationArray, jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
    RETURN NIL;
END m_createAnimation_1__pAO_rO;

