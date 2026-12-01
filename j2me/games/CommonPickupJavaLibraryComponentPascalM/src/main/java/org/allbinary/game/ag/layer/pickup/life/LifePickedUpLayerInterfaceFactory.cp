(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.pickup.life*)

(*jclass LifePickedUpLayerInterfaceFactory extends PickedUpLayerInterfaceFactory implements PickupProcessorInterface*)
TYPE
  LifePickedUpLayerInterfaceFactory* = POINTER TO LifePickedUpLayerInterfaceFactoryDesc;
  LifePickedUpLayerInterfaceFactoryDesc* = EXTENSIBLE RECORD (PickedUpLayerInterfaceFactoryDesc)
    f_pool*: Object;
  END;
VAR
  LifePickedUpLayerInterfaceFactory__sinit: BOOLEAN;
  LifePickedUpLayerInterfaceFactory__sv_pickedUpLayerInterfaceFactoryInterface*: Object;
PROCEDURE LifePickedUpLayerInterfaceFactory__sget_pickedUpLayerInterfaceFactoryInterface*(): Object; BEGIN LifePickedUpLayerInterfaceFactory__clinit(); RETURN LifePickedUpLayerInterfaceFactory__sv_pickedUpLayerInterfaceFactoryInterface END LifePickedUpLayerInterfaceFactory__sget_pickedUpLayerInterfaceFactoryInterface;
PROCEDURE LifePickedUpLayerInterfaceFactory__sset_pickedUpLayerInterfaceFactoryInterface*(v: Object): Object; BEGIN LifePickedUpLayerInterfaceFactory__clinit(); LifePickedUpLayerInterfaceFactory__sv_pickedUpLayerInterfaceFactoryInterface := v; RETURN v END LifePickedUpLayerInterfaceFactory__sset_pickedUpLayerInterfaceFactoryInterface;
PROCEDURE LifePickedUpLayerInterfaceFactory__clinit*();
BEGIN
    IF LifePickedUpLayerInterfaceFactory__sinit THEN RETURN END;
    LifePickedUpLayerInterfaceFactory__sinit := TRUE;
    PickedUpLayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LifePickedUpLayerInterfaceFactory__sv_pickedUpLayerInterfaceFactoryInterface := CountedPickedUpLayerInterfaceFactory__sget_NULL_COUNTED_PICKUP_LAYER_FACTORY();
    IF jr_exc # NIL THEN RETURN END;
END LifePickedUpLayerInterfaceFactory__clinit;
PROCEDURE LifePickedUpLayerInterfaceFactory__initFields*(this: LifePickedUpLayerInterfaceFactory);
BEGIN
    this.f_pool := LifeLayerCircularStaticPool__new_2__hOI(LifeLayerFactory__new_0__h(), 1);
    IF jr_exc # NIL THEN RETURN END;
END LifePickedUpLayerInterfaceFactory__initFields;
PROCEDURE LifePickedUpLayerInterfaceFactory__s_init_0__p*();
BEGIN
    LifePickedUpLayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(LifePickedUpLayerInterfaceFactory__sget_pickedUpLayerInterfaceFactoryInterface(), LifePickedUpLayerInterfaceFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END LifePickedUpLayerInterfaceFactory__s_init_0__p;
PROCEDURE LifePickedUpLayerInterfaceFactory__init_0__p*(this: LifePickedUpLayerInterfaceFactory);
BEGIN
        PickedUpLayerInterfaceFactory__init_3__hOOU(this, jgetf_LIFE__cPickedUpLayerTypeFactory(PickedUpLayerTypeFactory__s_getInstance_0__h()), IconLayerFactory__s_getInstance_3__hUII(jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(jm_get_1__hT__cFeaturedAnimationInterfaceFactoryInterfaceFactory(FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h(), jgetf_RESOURCE__cLifeResources(LifeResources__s_getInstance_0__h())), 0), 10, 10), jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(jm_get_1__hT__cFeaturedAnimationInterfaceFactoryInterfaceFactory(FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h(), jgetf_RESOURCE__cLifeResources(LifeResources__s_getInstance_0__h())), 0));
        IF jr_exc # NIL THEN RETURN END;
        LifePickedUpLayerInterfaceFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END LifePickedUpLayerInterfaceFactory__init_0__p;
PROCEDURE LifePickedUpLayerInterfaceFactory__new_0__p*(): Object;
  VAR this: LifePickedUpLayerInterfaceFactory;
BEGIN
    LifePickedUpLayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LifePickedUpLayerInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LifePickedUpLayerInterfaceFactory__new_0__p;
PROCEDURE (VAR this: LifePickedUpLayerInterfaceFactoryDesc) m_getTotal_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 1;
    RETURN 0;
END m_getTotal_0__p_rI;
PROCEDURE LifePickedUpLayerInterfaceFactory__s_getInstance_0__p*(): Object;
BEGIN
    LifePickedUpLayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LifePickedUpLayerInterfaceFactory__sget_pickedUpLayerInterfaceFactoryInterface();
    RETURN NIL;
END LifePickedUpLayerInterfaceFactory__s_getInstance_0__p;
PROCEDURE (VAR this: LifePickedUpLayerInterfaceFactoryDesc) m_process_1__pO_rV*(l_sourceLayerInterface: Object), EXTENSIBLE;
BEGIN
        jm_visit_1__hO__cLifeLayerCircularStaticPool(this.f_pool, l_sourceLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;

