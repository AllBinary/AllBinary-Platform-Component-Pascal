(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.compound*)

(*jclass CompoundIndexedAnimationInterfaceFactory extends CompoundAnimationInterfaceFactory*)
TYPE
  CompoundIndexedAnimationInterfaceFactory* = POINTER TO CompoundIndexedAnimationInterfaceFactoryDesc;
  CompoundIndexedAnimationInterfaceFactoryDesc* = EXTENSIBLE RECORD (CompoundAnimationInterfaceFactoryDesc)
  END;
VAR
  CompoundIndexedAnimationInterfaceFactory__sinit: BOOLEAN;
PROCEDURE CompoundIndexedAnimationInterfaceFactory__clinit*();
BEGIN
    IF CompoundIndexedAnimationInterfaceFactory__sinit THEN RETURN END;
    CompoundIndexedAnimationInterfaceFactory__sinit := TRUE;
    CompoundAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CompoundIndexedAnimationInterfaceFactory__clinit;
PROCEDURE CompoundIndexedAnimationInterfaceFactory__initFields*(this: CompoundIndexedAnimationInterfaceFactory);
BEGIN
END CompoundIndexedAnimationInterfaceFactory__initFields;
PROCEDURE CompoundIndexedAnimationInterfaceFactory__init_2__pAOO*(this: CompoundIndexedAnimationInterfaceFactory; l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray; l_animationBehaviorFactory: Object);
BEGIN
        CompoundAnimationInterfaceFactory__init_2__hAOO(this, l_basicAnimationInterfaceFactoryInterfaceArray, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        CompoundIndexedAnimationInterfaceFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CompoundIndexedAnimationInterfaceFactory__init_2__pAOO;
PROCEDURE CompoundIndexedAnimationInterfaceFactory__new_2__pAOO*(l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray; l_animationBehaviorFactory: Object): Object;
  VAR this: CompoundIndexedAnimationInterfaceFactory;
BEGIN
    CompoundIndexedAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompoundIndexedAnimationInterfaceFactory__init_2__pAOO(this, l_basicAnimationInterfaceFactoryInterfaceArray, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompoundIndexedAnimationInterfaceFactory__new_2__pAOO;
PROCEDURE (VAR this: CompoundIndexedAnimationInterfaceFactoryDesc) m_createArray_1__pI_rAO*(l_size: INTEGER): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_newObjArray(l_size);
    RETURN NIL;
END m_createArray_1__pI_rAO;
PROCEDURE (VAR this: CompoundIndexedAnimationInterfaceFactoryDesc) m_createAnimation_1__pAO_rO*(l_animationArray: JObjArray): Object, EXTENSIBLE;
BEGIN
        RETURN CompoundIndexedAnimation__new_2__hAOU(l_animationArray, jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
    RETURN NIL;
END m_createAnimation_1__pAO_rO;

