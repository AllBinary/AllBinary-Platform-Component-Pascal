(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.pickup.points*)

(*jclass Points30kPickedUpLayerInterfaceFactory extends PickedUpLayerInterfaceFactory implements PickupProcessorInterface*)
TYPE
  Points30kPickedUpLayerInterfaceFactory* = POINTER TO Points30kPickedUpLayerInterfaceFactoryDesc;
  Points30kPickedUpLayerInterfaceFactoryDesc* = EXTENSIBLE RECORD (PickedUpLayerInterfaceFactoryDesc)
    f_pool*: Object;
  END;
VAR
  Points30kPickedUpLayerInterfaceFactory__sinit: BOOLEAN;
  Points30kPickedUpLayerInterfaceFactory__sv_pickedUpLayerInterfaceFactoryInterface*: Object;
PROCEDURE Points30kPickedUpLayerInterfaceFactory__sget_pickedUpLayerInterfaceFactoryInterface*(): Object; BEGIN Points30kPickedUpLayerInterfaceFactory__clinit(); RETURN Points30kPickedUpLayerInterfaceFactory__sv_pickedUpLayerInterfaceFactoryInterface END Points30kPickedUpLayerInterfaceFactory__sget_pickedUpLayerInterfaceFactoryInterface;
PROCEDURE Points30kPickedUpLayerInterfaceFactory__sset_pickedUpLayerInterfaceFactoryInterface*(v: Object): Object; BEGIN Points30kPickedUpLayerInterfaceFactory__clinit(); Points30kPickedUpLayerInterfaceFactory__sv_pickedUpLayerInterfaceFactoryInterface := v; RETURN v END Points30kPickedUpLayerInterfaceFactory__sset_pickedUpLayerInterfaceFactoryInterface;
PROCEDURE Points30kPickedUpLayerInterfaceFactory__clinit*();
BEGIN
    IF Points30kPickedUpLayerInterfaceFactory__sinit THEN RETURN END;
    Points30kPickedUpLayerInterfaceFactory__sinit := TRUE;
    PickedUpLayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Points30kPickedUpLayerInterfaceFactory__sv_pickedUpLayerInterfaceFactoryInterface := CountedPickedUpLayerInterfaceFactory__sget_NULL_COUNTED_PICKUP_LAYER_FACTORY();
    IF jr_exc # NIL THEN RETURN END;
END Points30kPickedUpLayerInterfaceFactory__clinit;
PROCEDURE Points30kPickedUpLayerInterfaceFactory__initFields*(this: Points30kPickedUpLayerInterfaceFactory);
BEGIN
    this.f_pool := PointsLayerCircularStaticPool__new_2__hOI(PointsLayerFactory__new_1__hI((jm_getCompetitionValue_0__h__cGameConfigurationUtil(GameConfigurationUtil__s_getInstance_0__h()) * 30000)), 1);
    IF jr_exc # NIL THEN RETURN END;
END Points30kPickedUpLayerInterfaceFactory__initFields;
PROCEDURE Points30kPickedUpLayerInterfaceFactory__s_init_0__p*();
BEGIN
    Points30kPickedUpLayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(Points30kPickedUpLayerInterfaceFactory__sget_pickedUpLayerInterfaceFactoryInterface(), Points30kPickedUpLayerInterfaceFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END Points30kPickedUpLayerInterfaceFactory__s_init_0__p;
PROCEDURE Points30kPickedUpLayerInterfaceFactory__init_0__p*(this: Points30kPickedUpLayerInterfaceFactory);
BEGIN
        PickedUpLayerInterfaceFactory__init_3__hOOU(this, jgetf_POINTS__cPickedUpLayerTypeFactory(PickedUpLayerTypeFactory__s_getInstance_0__h()), IconLayerFactory__s_getInstance_3__hUII(jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(jm_get_1__hT__cFeaturedAnimationInterfaceFactoryInterfaceFactory(FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h(), jgetf_RESOURCE_3__cPointsResources(PointsResources__s_getInstance_0__h())), 0), 10, 10), jm_getInstance_1__hI__cAnimationInterfaceFactoryInterface(jm_get_1__hT__cFeaturedAnimationInterfaceFactoryInterfaceFactory(FeaturedAnimationInterfaceFactoryInterfaceFactory__s_getInstance_0__h(), jgetf_RESOURCE_3__cPointsResources(PointsResources__s_getInstance_0__h())), 0));
        IF jr_exc # NIL THEN RETURN END;
        Points30kPickedUpLayerInterfaceFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END Points30kPickedUpLayerInterfaceFactory__init_0__p;
PROCEDURE Points30kPickedUpLayerInterfaceFactory__new_0__p*(): Object;
  VAR this: Points30kPickedUpLayerInterfaceFactory;
BEGIN
    Points30kPickedUpLayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Points30kPickedUpLayerInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Points30kPickedUpLayerInterfaceFactory__new_0__p;
PROCEDURE (VAR this: Points30kPickedUpLayerInterfaceFactoryDesc) m_getTotal_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 1;
    RETURN 0;
END m_getTotal_0__p_rI;
PROCEDURE Points30kPickedUpLayerInterfaceFactory__s_getInstance_0__p*(): Object;
BEGIN
    Points30kPickedUpLayerInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Points30kPickedUpLayerInterfaceFactory__sget_pickedUpLayerInterfaceFactoryInterface();
    RETURN NIL;
END Points30kPickedUpLayerInterfaceFactory__s_getInstance_0__p;
PROCEDURE (VAR this: Points30kPickedUpLayerInterfaceFactoryDesc) m_process_1__pO_rV*(l_sourceLayerInterface: Object), EXTENSIBLE;
BEGIN
        jm_visit_1__hO__cPointsLayerCircularStaticPool(this.f_pool, l_sourceLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;

