(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass VectorAnimationInterfaceFactory extends Object implements AnimationInterfaceFactoryInterface*)
TYPE
  VectorAnimationInterfaceFactory* = POINTER TO VectorAnimationInterfaceFactoryDesc;
  VectorAnimationInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_currentPoints*: JObjArray;
    f_basicColor*: Object;
    f_animationBehaviorFactory*: Object;
  END;
VAR
  VectorAnimationInterfaceFactory__sinit: BOOLEAN;
PROCEDURE VectorAnimationInterfaceFactory__clinit*();
BEGIN
    IF VectorAnimationInterfaceFactory__sinit THEN RETURN END;
    VectorAnimationInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VectorAnimationInterfaceFactory__clinit;
PROCEDURE VectorAnimationInterfaceFactory__initFields*(this: VectorAnimationInterfaceFactory);
BEGIN
    this.f_basicColor := jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END VectorAnimationInterfaceFactory__initFields;
PROCEDURE VectorAnimationInterfaceFactory__init_3__pAI3OO*(this: VectorAnimationInterfaceFactory; l_currentPoints: JObjArray; l_basicColor: Object; l_animationBehaviorFactory: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VectorAnimationInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_currentPoints := l_currentPoints;
        VectorAnimationInterfaceFactory__u_setBasicColorP_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationBehaviorFactory := l_animationBehaviorFactory;
END VectorAnimationInterfaceFactory__init_3__pAI3OO;
PROCEDURE VectorAnimationInterfaceFactory__new_3__pAI3OO*(l_currentPoints: JObjArray; l_basicColor: Object; l_animationBehaviorFactory: Object): Object;
  VAR this: VectorAnimationInterfaceFactory;
BEGIN
    VectorAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VectorAnimationInterfaceFactory__init_3__pAI3OO(this, l_currentPoints, l_basicColor, l_animationBehaviorFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VectorAnimationInterfaceFactory__new_3__pAI3OO;
PROCEDURE (VAR this: VectorAnimationInterfaceFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN VectorAnimation__new_3__hAI3OO(this.f_currentPoints, VectorAnimationInterfaceFactory__u_getBasicColorP_0__h(this.jself), jm_getOrCreateInstance_0__h__cAnimationBehaviorFactory(this.f_animationBehaviorFactory));
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: VectorAnimationInterfaceFactoryDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        this.f_basicColor := l_basicColor;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: VectorAnimationInterfaceFactoryDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicColor;
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: VectorAnimationInterfaceFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

