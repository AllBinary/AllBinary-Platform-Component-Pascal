(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass SingletonAnimationInterfaceFactory extends Object implements AnimationInterfaceFactoryInterface ProceduralAnimationInterfaceFactoryInterface*)
TYPE
  SingletonAnimationInterfaceFactory* = POINTER TO SingletonAnimationInterfaceFactoryDesc;
  SingletonAnimationInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_animationInterface*: Object;
  END;
VAR
  SingletonAnimationInterfaceFactory__sinit: BOOLEAN;
PROCEDURE SingletonAnimationInterfaceFactory__clinit*();
BEGIN
    IF SingletonAnimationInterfaceFactory__sinit THEN RETURN END;
    SingletonAnimationInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SingletonAnimationInterfaceFactory__clinit;
PROCEDURE SingletonAnimationInterfaceFactory__initFields*(this: SingletonAnimationInterfaceFactory);
BEGIN
END SingletonAnimationInterfaceFactory__initFields;
PROCEDURE SingletonAnimationInterfaceFactory__init_1__pO*(this: SingletonAnimationInterfaceFactory; l_animationInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SingletonAnimationInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterface := l_animationInterface;
END SingletonAnimationInterfaceFactory__init_1__pO;
PROCEDURE SingletonAnimationInterfaceFactory__new_1__pO*(l_animationInterface: Object): Object;
  VAR this: SingletonAnimationInterfaceFactory;
BEGIN
    SingletonAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SingletonAnimationInterfaceFactory__init_1__pO(this, l_animationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SingletonAnimationInterfaceFactory__new_1__pO;
PROCEDURE (VAR this: SingletonAnimationInterfaceFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_animationInterface;
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: SingletonAnimationInterfaceFactoryDesc) m_getInstanceAnimation_1__pO_rO*(l_animationInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_animationInterface;
    RETURN NIL;
END m_getInstanceAnimation_1__pO_rO;
PROCEDURE (VAR this: SingletonAnimationInterfaceFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

