(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass VectorRotationAnimationInterfaceFactory extends Object implements AnimationInterfaceFactoryInterface*)
TYPE
  VectorRotationAnimationInterfaceFactory* = POINTER TO VectorRotationAnimationInterfaceFactoryDesc;
  VectorRotationAnimationInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_currentPoints*: JObjArray;
    f_basicColor*: Object;
    f_animationBehaviorFactory*: Object;
  END;
VAR
  VectorRotationAnimationInterfaceFactory__sinit: BOOLEAN;
PROCEDURE VectorRotationAnimationInterfaceFactory__clinit*();
BEGIN
    IF VectorRotationAnimationInterfaceFactory__sinit THEN RETURN END;
    VectorRotationAnimationInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VectorRotationAnimationInterfaceFactory__clinit;
PROCEDURE VectorRotationAnimationInterfaceFactory__initFields*(this: VectorRotationAnimationInterfaceFactory);
BEGIN
    this.f_currentPoints := jgetf_NULL_INT_ARRAY_ARRAY_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicColor := jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END VectorRotationAnimationInterfaceFactory__initFields;
PROCEDURE VectorRotationAnimationInterfaceFactory__init_3__pAI3OO*(this: VectorRotationAnimationInterfaceFactory; l_currentPoints: JObjArray; l_basicColor: Object; l_animationBehaviorFactory: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VectorRotationAnimationInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_currentPoints := l_currentPoints;
        VectorRotationAnimationInterfaceFactory__u_setBasicColorP_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationBehaviorFactory := l_animationBehaviorFactory;
END VectorRotationAnimationInterfaceFactory__init_3__pAI3OO;
PROCEDURE VectorRotationAnimationInterfaceFactory__new_3__pAI3OO*(l_currentPoints: JObjArray; l_basicColor: Object; l_animationBehaviorFactory: Object): Object;
  VAR this: VectorRotationAnimationInterfaceFactory;
BEGIN
    VectorRotationAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VectorRotationAnimationInterfaceFactory__init_3__pAI3OO(this, l_currentPoints, l_basicColor, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VectorRotationAnimationInterfaceFactory__new_3__pAI3OO;
PROCEDURE (VAR this: VectorRotationAnimationInterfaceFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN VectorRotationAnimation__new_3__hAI3OO(this.f_currentPoints, VectorRotationAnimationInterfaceFactory__u_getBasicColorP_0__h(this.jself), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: VectorRotationAnimationInterfaceFactoryDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        this.f_basicColor := l_basicColor;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: VectorRotationAnimationInterfaceFactoryDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicColor;
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: VectorRotationAnimationInterfaceFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

