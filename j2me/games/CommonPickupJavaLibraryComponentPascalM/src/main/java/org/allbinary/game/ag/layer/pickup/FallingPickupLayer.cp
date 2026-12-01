(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.pickup*)

(*jclass FallingPickupLayer extends PickupLayer implements TickableInterface*)
TYPE
  FallingPickupLayer* = POINTER TO FallingPickupLayerDesc;
  FallingPickupLayerDesc* = EXTENSIBLE RECORD (PickupLayerDesc)
  END;
VAR
  FallingPickupLayer__sinit: BOOLEAN;
  FallingPickupLayer__sv_NAME*: Object;
PROCEDURE FallingPickupLayer__sget_NAME*(): Object; BEGIN FallingPickupLayer__clinit(); RETURN FallingPickupLayer__sv_NAME END FallingPickupLayer__sget_NAME;
PROCEDURE FallingPickupLayer__sset_NAME*(v: Object): Object; BEGIN FallingPickupLayer__clinit(); FallingPickupLayer__sv_NAME := v; RETURN v END FallingPickupLayer__sset_NAME;
PROCEDURE FallingPickupLayer__clinit*();
BEGIN
    IF FallingPickupLayer__sinit THEN RETURN END;
    FallingPickupLayer__sinit := TRUE;
    PickupLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FallingPickupLayer__sv_NAME := jr_str("FallingPickupLayer");
    IF jr_exc # NIL THEN RETURN END;
END FallingPickupLayer__clinit;
PROCEDURE FallingPickupLayer__initFields*(this: FallingPickupLayer);
BEGIN
END FallingPickupLayer__initFields;
PROCEDURE FallingPickupLayer__init_1__pO*(this: FallingPickupLayer; l_remoteInfo: Object);
BEGIN
        PickupLayer__init_7__hTOIOUOO(this, FallingPickupLayer__sget_NAME(), l_remoteInfo, 0, CountedPickedUpLayerInterfaceFactory__sget_NULL_COUNTED_PICKUP_LAYER_FACTORY(), jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0), Rectangle__new_3__hOII(jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h()), 0, 0), ViewPosition__s_getInstanceD_0__h());
        IF jr_exc # NIL THEN RETURN END;
        FallingPickupLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END FallingPickupLayer__init_1__pO;
PROCEDURE FallingPickupLayer__new_1__pO*(l_remoteInfo: Object): Object;
  VAR this: FallingPickupLayer;
BEGIN
    FallingPickupLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FallingPickupLayer__init_1__pO(this, l_remoteInfo);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FallingPickupLayer__new_1__pO;
PROCEDURE (VAR this: FallingPickupLayerDesc) m_processTick_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
        FallingPickupLayer__u_setPosition_3__hUUU(this.jself, this.f_x, (this.f_y + 1), this.f_z);
        IF jr_exc # NIL THEN RETURN END;
END m_processTick_1__pO_rV;
PROCEDURE (VAR this: FallingPickupLayerDesc) m_implmentsTickableInterface_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_implmentsTickableInterface_0__p_rZ;

