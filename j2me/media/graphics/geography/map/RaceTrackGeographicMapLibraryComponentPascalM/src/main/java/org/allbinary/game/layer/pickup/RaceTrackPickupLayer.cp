(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.pickup*)

(*jclass RaceTrackPickupLayer extends PickupLayer*)
TYPE
  RaceTrackPickupLayer* = POINTER TO RaceTrackPickupLayerDesc;
  RaceTrackPickupLayerDesc* = EXTENSIBLE RECORD (PickupLayerDesc)
    f_viewPositionEventHandler*: Object;
  END;
VAR
  RaceTrackPickupLayer__sinit: BOOLEAN;
  RaceTrackPickupLayer__sv_NAME*: Object;
PROCEDURE RaceTrackPickupLayer__sget_NAME*(): Object; BEGIN RaceTrackPickupLayer__clinit(); RETURN RaceTrackPickupLayer__sv_NAME END RaceTrackPickupLayer__sget_NAME;
PROCEDURE RaceTrackPickupLayer__sset_NAME*(v: Object): Object; BEGIN RaceTrackPickupLayer__clinit(); RaceTrackPickupLayer__sv_NAME := v; RETURN v END RaceTrackPickupLayer__sset_NAME;
PROCEDURE RaceTrackPickupLayer__clinit*();
BEGIN
    IF RaceTrackPickupLayer__sinit THEN RETURN END;
    RaceTrackPickupLayer__sinit := TRUE;
    PickupLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackPickupLayer__sv_NAME := jr_str("RaceTrackPickupLayer");
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackPickupLayer__clinit;
PROCEDURE RaceTrackPickupLayer__initFields*(this: RaceTrackPickupLayer);
BEGIN
    this.f_viewPositionEventHandler := ViewPositionEventHandler__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackPickupLayer__initFields;
PROCEDURE RaceTrackPickupLayer__init_0__p*(this: RaceTrackPickupLayer);
BEGIN
        PickupLayer__init_7__hTOIOUOO(this, RaceTrackPickupLayer__uget_NAME(this), RemoteInfo__sget_REMOTE_INFO(), 0, CountedPickedUpLayerInterfaceFactory__sget_NULL_COUNTED_PICKUP_LAYER_FACTORY(), jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0), Rectangle__new_3__hOII(jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h()), 0, 0), TileLayerPositionIntoViewPosition__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        RaceTrackPickupLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END RaceTrackPickupLayer__init_0__p;
PROCEDURE RaceTrackPickupLayer__new_0__p*(): Object;
  VAR this: RaceTrackPickupLayer;
BEGIN
    RaceTrackPickupLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackPickupLayer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackPickupLayer__new_0__p;
PROCEDURE (VAR this: RaceTrackPickupLayerDesc) m_setTiledLayer_1__pO_rV*(l_tiledLayer: Object), EXTENSIBLE;
  VAR
    l_viewPosition: Object;
BEGIN
        l_viewPosition := jcast_TileLayerPositionIntoViewPosition(RaceTrackPickupLayer__u_getViewPosition_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setTiledLayer_1__hO__cTileLayerPositionIntoViewPosition(l_viewPosition, l_tiledLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListener_1__hO__cViewPositionEventHandler(this.f_viewPositionEventHandler, jcast_AllBinaryLayer(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_setTiledLayer_1__pO_rV;
PROCEDURE (VAR this: RaceTrackPickupLayerDesc) m_setDestroyed_1__pZ_rV*(l_destroyed: BOOLEAN), EXTENSIBLE;
BEGIN
        RaceTrackPickupLayer__super_setDestroyed_1__hZ(this.jself, l_destroyed);
        IF jr_exc # NIL THEN RETURN END;
        IF RaceTrackPickupLayer__u_isDestroyed_0__h(this.jself) THEN
            jm_removeListener_1__hO__cViewPositionEventHandler(this.f_viewPositionEventHandler, this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setDestroyed_1__pZ_rV;

