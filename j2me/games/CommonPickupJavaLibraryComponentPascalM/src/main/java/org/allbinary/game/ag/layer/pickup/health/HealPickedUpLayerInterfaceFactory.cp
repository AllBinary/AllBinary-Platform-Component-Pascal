(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.pickup.health*)

(*jclass HealPickedUpLayerInterfaceFactory extends PickedUpLayerInterfaceFactory implements PickupProcessorInterface*)
TYPE
  HealPickedUpLayerInterfaceFactory* = POINTER TO HealPickedUpLayerInterfaceFactoryDesc;
  HealPickedUpLayerInterfaceFactoryDesc* = EXTENSIBLE RECORD (PickedUpLayerInterfaceFactoryDesc)
    f_pool*: Object;
  END;
VAR
  HealPickedUpLayerInterfaceFactory__sinit: BOOLEAN;
  HealPickedUpLayerInterfaceFactory__sv_pickedUpLayerInterfaceFactoryInterface*: Object;
PROCEDURE HealPickedUpLayerInterfaceFactory__sget_pickedUpLayerInterfaceFactoryInterface*(): Object; BEGIN HealPickedUpLayerInterfaceFactory__clinit(); RETURN HealPickedUpLayerInterfaceFactory__sv_pickedUpLayerInterfaceFactoryInterface END HealPickedUpLayerInterfaceFactory__sget_pickedUpLayerInterfaceFactoryInterface;
PROCEDURE HealPickedUpLayerInterfaceFactory__sset_pickedUpLayerInterfaceFactoryInterface*(v: Object): Object; BEGIN HealPickedUpLayerInterfaceFactory__clinit(); HealPickedUpLayerInterfaceFactory__sv_pickedUpLayerInterfaceFactoryInterface := v; RETURN v END HealPickedUpLayerInterfaceFactory__sset_pickedUpLayerInterfaceFactoryInterface;
PROCEDURE HealPickedUpLayerInterfaceFactory__clinit*();
BEGIN
    IF HealPickedUpLayerInterfaceFactory__sinit THEN RETURN END;
    HealPickedUpLayerInterfaceFactory__sinit := TRUE;
    PickedUpLayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HealPickedUpLayerInterfaceFactory__sv_pickedUpLayerInterfaceFactoryInterface := CountedPickedUpLayerInterfaceFactory__sget_NULL_COUNTED_PICKUP_LAYER_FACTORY();
    IF jr_exc # NIL THEN RETURN END;
END HealPickedUpLayerInterfaceFactory__clinit;
PROCEDURE HealPickedUpLayerInterfaceFactory__initFields*(this: HealPickedUpLayerInterfaceFactory);
BEGIN
    this.f_pool := HealLayerCircularStaticPool__new_2__hOI(HealLayerFactory__new_0__h(), 1);
    IF jr_exc # NIL THEN RETURN END;
END HealPickedUpLayerInterfaceFactory__initFields;
PROCEDURE HealPickedUpLayerInterfaceFactory__s_init_0__p*();
BEGIN
    HealPickedUpLayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(HealPickedUpLayerInterfaceFactory__sget_pickedUpLayerInterfaceFactoryInterface(), HealPickedUpLayerInterfaceFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END HealPickedUpLayerInterfaceFactory__s_init_0__p;
PROCEDURE HealPickedUpLayerInterfaceFactory__init_0__p*(this: HealPickedUpLayerInterfaceFactory);
BEGIN
        PickedUpLayerInterfaceFactory__init_3__hOOU(this, jgetf_HEAL__cPickedUpLayerTypeFactory(PickedUpLayerTypeFactory__s_getInstance_0__h()), IconLayerFactory__s_getInstance_3__hUII(jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(jm_get_1__hT__cFeaturedAnimationInterfaceFactoryInterfaceFactory(FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h(), jgetf_RESOURCE__cHealthResources(HealthResources__s_getInstance_0__h())), 0), 10, 10), jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(jm_get_1__hT__cFeaturedAnimationInterfaceFactoryInterfaceFactory(FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h(), jgetf_RESOURCE__cHealthResources(HealthResources__s_getInstance_0__h())), 0));
        IF jr_exc # NIL THEN RETURN END;
        HealPickedUpLayerInterfaceFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END HealPickedUpLayerInterfaceFactory__init_0__p;
PROCEDURE HealPickedUpLayerInterfaceFactory__new_0__p*(): Object;
  VAR this: HealPickedUpLayerInterfaceFactory;
BEGIN
    HealPickedUpLayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HealPickedUpLayerInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HealPickedUpLayerInterfaceFactory__new_0__p;
PROCEDURE (VAR this: HealPickedUpLayerInterfaceFactoryDesc) m_getTotal_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 1;
    RETURN 0;
END m_getTotal_0__p_rI;
PROCEDURE HealPickedUpLayerInterfaceFactory__s_getInstance_0__p*(): Object;
BEGIN
    HealPickedUpLayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HealPickedUpLayerInterfaceFactory__sget_pickedUpLayerInterfaceFactoryInterface();
    RETURN NIL;
END HealPickedUpLayerInterfaceFactory__s_getInstance_0__p;
PROCEDURE (VAR this: HealPickedUpLayerInterfaceFactoryDesc) m_process_1__pO_rV*(l_sourceLayerInterface: Object), EXTENSIBLE;
BEGIN
        jm_visit_1__hO__cHealLayerCircularStaticPool(this.f_pool, l_sourceLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;

