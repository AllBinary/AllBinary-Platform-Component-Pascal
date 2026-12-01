(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.unit*)

(*jclass DecalAnimationInterfaceFactory extends Object*)
TYPE
  DecalAnimationInterfaceFactory* = POINTER TO DecalAnimationInterfaceFactoryDesc;
  DecalAnimationInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DecalAnimationInterfaceFactory__sinit: BOOLEAN;
  DecalAnimationInterfaceFactory__sv_instance*: Object;
PROCEDURE DecalAnimationInterfaceFactory__sget_instance*(): Object; BEGIN DecalAnimationInterfaceFactory__clinit(); RETURN DecalAnimationInterfaceFactory__sv_instance END DecalAnimationInterfaceFactory__sget_instance;
PROCEDURE DecalAnimationInterfaceFactory__sset_instance*(v: Object): Object; BEGIN DecalAnimationInterfaceFactory__clinit(); DecalAnimationInterfaceFactory__sv_instance := v; RETURN v END DecalAnimationInterfaceFactory__sset_instance;
PROCEDURE DecalAnimationInterfaceFactory__clinit*();
BEGIN
    IF DecalAnimationInterfaceFactory__sinit THEN RETURN END;
    DecalAnimationInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DecalAnimationInterfaceFactory__sv_instance := DecalAnimationInterfaceFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DecalAnimationInterfaceFactory__clinit;
PROCEDURE DecalAnimationInterfaceFactory__initFields*(this: DecalAnimationInterfaceFactory);
BEGIN
END DecalAnimationInterfaceFactory__initFields;
PROCEDURE DecalAnimationInterfaceFactory__init_0__p*(this: DecalAnimationInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DecalAnimationInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DecalAnimationInterfaceFactory__init_0__p;
PROCEDURE DecalAnimationInterfaceFactory__new_0__p*(): Object;
  VAR this: DecalAnimationInterfaceFactory;
BEGIN
    DecalAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DecalAnimationInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DecalAnimationInterfaceFactory__new_0__p;
PROCEDURE DecalAnimationInterfaceFactory__s_getInstance_0__p*(): Object;
BEGIN
    DecalAnimationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DecalAnimationInterfaceFactory__sget_instance();
    RETURN NIL;
END DecalAnimationInterfaceFactory__s_getInstance_0__p;
PROCEDURE (VAR this: DecalAnimationInterfaceFactoryDesc) m_getAnimationFactory_2__pOO_rO*(l_basicGameResources: Object; l_basicColor: Object): Object, EXTENSIBLE;
  VAR
    l_animationInterfaceFactoryInterface: Object;
BEGIN
        
        IF (l_basicColor = jgetf_RED__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())) THEN
            l_animationInterfaceFactoryInterface := jm_get_1__hT__cFeaturedAnimationInterfaceFactoryInterfaceFactory(FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h(), jgetf_RESOURCE__cBasicGameResources(l_basicGameResources));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_animationInterfaceFactoryInterface := NullRotationAnimationFactory__s_getFactoryInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_animationInterfaceFactoryInterface;
    RETURN NIL;
END m_getAnimationFactory_2__pOO_rO;

