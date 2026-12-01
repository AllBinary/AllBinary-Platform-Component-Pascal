(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.health*)

(*jclass HealthBarFactory extends Object*)
TYPE
  HealthBarFactory* = POINTER TO HealthBarFactoryDesc;
  HealthBarFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HealthBarFactory__sinit: BOOLEAN;
PROCEDURE HealthBarFactory__clinit*();
BEGIN
    IF HealthBarFactory__sinit THEN RETURN END;
    HealthBarFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HealthBarFactory__clinit;
PROCEDURE HealthBarFactory__initFields*(this: HealthBarFactory);
BEGIN
END HealthBarFactory__initFields;
PROCEDURE HealthBarFactory__init_0__p*(this: HealthBarFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HealthBarFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HealthBarFactory__init_0__p;
PROCEDURE HealthBarFactory__new_0__p*(): Object;
  VAR this: HealthBarFactory;
BEGIN
    HealthBarFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HealthBarFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HealthBarFactory__new_0__p;
PROCEDURE (VAR this: HealthBarFactoryDesc) m_getInstance_4__pOOII_rO*(l_layerInterface: Object; l_healthInterface: Object; l_location: INTEGER; l_direction: INTEGER): Object, EXTENSIBLE;
  VAR
    l_featuredAnimationInterfaceFactoryInterfaceFactory: Object;
    l_healthBarAnimationInterfaceFactory: Object;
BEGIN
        IF jm_isAnyThreed_0__h__cOpenGLFeatureUtil(OpenGLFeatureUtil__s_getInstance_0__h()) THEN
            l_featuredAnimationInterfaceFactoryInterfaceFactory := FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_healthBarAnimationInterfaceFactory := jcast_HealthBarAnimationInterfaceFactory(jm_get_1__hT__cFeaturedAnimationInterfaceFactoryInterfaceFactory(l_featuredAnimationInterfaceFactoryInterfaceFactory, Health__sget_NAME()));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN HealthBar__new_4__hOOOI(l_layerInterface, l_healthInterface, jm_getInstanceByLocation_2__hOI__cHealthBarAnimationInterfaceFactory(l_healthBarAnimationInterfaceFactory, l_layerInterface, l_location), l_direction);
        ELSE
            RETURN HealthBar__new_4__hOOOI(l_layerInterface, l_healthInterface, HealthBarTwodAnimation__new_2__hOI(l_layerInterface, l_location), l_direction);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_4__pOOII_rO;

