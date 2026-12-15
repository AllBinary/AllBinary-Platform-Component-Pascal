(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.compound*)

(*jclass SimultaneousCompoundIndexAnimationInterfaceFactory extends Object implements AnimationInterfaceFactoryInterface*)
TYPE
  SimultaneousCompoundIndexAnimationInterfaceFactory* = POINTER TO SimultaneousCompoundIndexAnimationInterfaceFactoryDesc;
  SimultaneousCompoundIndexAnimationInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_basicAnimationInterfaceFactoryInterfaceArray*: JObjArray;
    f_animationBehaviorFactory*: Object;
  END;
VAR
  SimultaneousCompoundIndexAnimationInterfaceFactory__sinit: BOOLEAN;
PROCEDURE SimultaneousCompoundIndexAnimationInterfaceFactory__clinit*();
BEGIN
    IF SimultaneousCompoundIndexAnimationInterfaceFactory__sinit THEN RETURN END;
    SimultaneousCompoundIndexAnimationInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SimultaneousCompoundIndexAnimationInterfaceFactory__clinit;
PROCEDURE SimultaneousCompoundIndexAnimationInterfaceFactory__initFields*(this: SimultaneousCompoundIndexAnimationInterfaceFactory);
BEGIN
END SimultaneousCompoundIndexAnimationInterfaceFactory__initFields;
PROCEDURE SimultaneousCompoundIndexAnimationInterfaceFactory__init_2__pAOO*(this: SimultaneousCompoundIndexAnimationInterfaceFactory; l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray; l_animationBehaviorFactory: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SimultaneousCompoundIndexAnimationInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_basicAnimationInterfaceFactoryInterfaceArray := l_basicAnimationInterfaceFactoryInterfaceArray;
        this.f_animationBehaviorFactory := l_animationBehaviorFactory;
END SimultaneousCompoundIndexAnimationInterfaceFactory__init_2__pAOO;
PROCEDURE SimultaneousCompoundIndexAnimationInterfaceFactory__new_2__pAOO*(l_basicAnimationInterfaceFactoryInterfaceArray: JObjArray; l_animationBehaviorFactory: Object): Object;
  VAR this: SimultaneousCompoundIndexAnimationInterfaceFactory;
BEGIN
    SimultaneousCompoundIndexAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimultaneousCompoundIndexAnimationInterfaceFactory__init_2__pAOO(this, l_basicAnimationInterfaceFactoryInterfaceArray, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimultaneousCompoundIndexAnimationInterfaceFactory__new_2__pAOO;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationInterfaceFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_animationInterfaceArray: JObjArray;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(this.f_basicAnimationInterfaceFactoryInterfaceArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_animationInterfaceArray := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_animationInterfaceArray.a[l_index] := jcast_IndexedAnimation(jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(this.f_basicAnimationInterfaceFactoryInterfaceArray.a[l_index], l_instanceId));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SimultaneousCompoundIndexAnimationInterfaceFactory__u_getOrCreate_1__hAO(this.jself, l_animationInterfaceArray);
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationInterfaceFactoryDesc) m_getOrCreate_1__pAO_rO*(l_animationInterfaceArray: JObjArray): Object, EXTENSIBLE;
BEGIN
        RETURN SimultaneousCompoundIndexAnimation__new_2__hAOO(l_animationInterfaceArray, jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
    RETURN NIL;
END m_getOrCreate_1__pAO_rO;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationInterfaceFactoryDesc) m_getBasicAnimationInterfaceFactoryInterfaceArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_basicAnimationInterfaceFactoryInterfaceArray;
    RETURN NIL;
END m_getBasicAnimationInterfaceFactoryInterfaceArray_0__p_rAO;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationInterfaceFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

