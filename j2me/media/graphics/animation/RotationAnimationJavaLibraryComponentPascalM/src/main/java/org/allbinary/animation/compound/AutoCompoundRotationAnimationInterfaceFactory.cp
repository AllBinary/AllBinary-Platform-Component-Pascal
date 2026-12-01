(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.compound*)

(*jclass AutoCompoundRotationAnimationInterfaceFactory extends CompoundAnimationInterfaceFactory*)
TYPE
  AutoCompoundRotationAnimationInterfaceFactory* = POINTER TO AutoCompoundRotationAnimationInterfaceFactoryDesc;
  AutoCompoundRotationAnimationInterfaceFactoryDesc* = EXTENSIBLE RECORD (CompoundAnimationInterfaceFactoryDesc)
  END;
VAR
  AutoCompoundRotationAnimationInterfaceFactory__sinit: BOOLEAN;
PROCEDURE AutoCompoundRotationAnimationInterfaceFactory__clinit*();
BEGIN
    IF AutoCompoundRotationAnimationInterfaceFactory__sinit THEN RETURN END;
    AutoCompoundRotationAnimationInterfaceFactory__sinit := TRUE;
    CompoundAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AutoCompoundRotationAnimationInterfaceFactory__clinit;
PROCEDURE AutoCompoundRotationAnimationInterfaceFactory__initFields*(this: AutoCompoundRotationAnimationInterfaceFactory);
BEGIN
END AutoCompoundRotationAnimationInterfaceFactory__initFields;
PROCEDURE AutoCompoundRotationAnimationInterfaceFactory__init_2__pAOO*(this: AutoCompoundRotationAnimationInterfaceFactory; l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray; l_animationBehaviorFactory: Object);
BEGIN
        CompoundAnimationInterfaceFactory__init_2__hAOO(this, l_basicAnimationInterfaceFactoryInterfaceArray, l_animationBehaviorFactory);
        IF jr_exc # NIL THEN RETURN END;
        AutoCompoundRotationAnimationInterfaceFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AutoCompoundRotationAnimationInterfaceFactory__init_2__pAOO;
PROCEDURE AutoCompoundRotationAnimationInterfaceFactory__new_2__pAOO*(l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray; l_animationBehaviorFactory: Object): Object;
  VAR this: AutoCompoundRotationAnimationInterfaceFactory;
BEGIN
    AutoCompoundRotationAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AutoCompoundRotationAnimationInterfaceFactory__init_2__pAOO(this, l_basicAnimationInterfaceFactoryInterfaceArray, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AutoCompoundRotationAnimationInterfaceFactory__new_2__pAOO;
PROCEDURE (VAR this: AutoCompoundRotationAnimationInterfaceFactoryDesc) m_createArray_1__pI_rAO*(l_size: INTEGER): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_newObjArray(l_size);
    RETURN NIL;
END m_createArray_1__pI_rAO;
PROCEDURE (VAR this: AutoCompoundRotationAnimationInterfaceFactoryDesc) m_createAnimation_1__pAO_rO*(l_animationInterfaceArray: JObjArray): Object, EXTENSIBLE;
BEGIN
        RETURN AutoCompoundRotationAnimation__new_2__hAOU(jr_toObjArray(l_animationInterfaceArray), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
    RETURN NIL;
END m_createAnimation_1__pAO_rO;

