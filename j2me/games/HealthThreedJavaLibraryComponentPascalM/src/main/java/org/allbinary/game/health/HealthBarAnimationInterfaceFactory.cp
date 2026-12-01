(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.health*)

(*jclass HealthBarAnimationInterfaceFactory extends Object implements AnimationInterfaceFactoryInterface ProceduralAnimationInterfaceFactoryInterface*)
TYPE
  HealthBarAnimationInterfaceFactory* = POINTER TO HealthBarAnimationInterfaceFactoryDesc;
  HealthBarAnimationInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HealthBarAnimationInterfaceFactory__sinit: BOOLEAN;
PROCEDURE HealthBarAnimationInterfaceFactory__clinit*();
BEGIN
    IF HealthBarAnimationInterfaceFactory__sinit THEN RETURN END;
    HealthBarAnimationInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HealthBarAnimationInterfaceFactory__clinit;
PROCEDURE HealthBarAnimationInterfaceFactory__initFields*(this: HealthBarAnimationInterfaceFactory);
BEGIN
END HealthBarAnimationInterfaceFactory__initFields;
PROCEDURE HealthBarAnimationInterfaceFactory__init_0__p*(this: HealthBarAnimationInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HealthBarAnimationInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HealthBarAnimationInterfaceFactory__init_0__p;
PROCEDURE HealthBarAnimationInterfaceFactory__new_0__p*(): Object;
  VAR this: HealthBarAnimationInterfaceFactory;
BEGIN
    HealthBarAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HealthBarAnimationInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HealthBarAnimationInterfaceFactory__new_0__p;
PROCEDURE (VAR this: HealthBarAnimationInterfaceFactoryDesc) m_getInstanceByLocation_2__pOI_rO*(l_layerInterface: Object; l_location: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN HealthBarThreedAnimation__new_2__hOI(l_layerInterface, l_location);
    RETURN NIL;
END m_getInstanceByLocation_2__pOI_rO;
PROCEDURE (VAR this: HealthBarAnimationInterfaceFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: HealthBarAnimationInterfaceFactoryDesc) m_getInstanceAnimation_1__pO_rO*(l_animationInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getInstanceAnimation_1__pO_rO;
PROCEDURE (VAR this: HealthBarAnimationInterfaceFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

