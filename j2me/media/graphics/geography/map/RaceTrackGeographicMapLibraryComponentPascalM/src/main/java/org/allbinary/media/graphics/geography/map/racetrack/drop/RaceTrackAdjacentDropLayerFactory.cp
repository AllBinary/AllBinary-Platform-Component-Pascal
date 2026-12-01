(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack.drop*)

(*jclass RaceTrackAdjacentDropLayerFactory extends Object*)
TYPE
  RaceTrackAdjacentDropLayerFactory* = POINTER TO RaceTrackAdjacentDropLayerFactoryDesc;
  RaceTrackAdjacentDropLayerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_list*: Object;
    f_basicArrayListUtil*: Object;
  END;
VAR
  RaceTrackAdjacentDropLayerFactory__sinit: BOOLEAN;
  RaceTrackAdjacentDropLayerFactory__sv_DROP_LAYER_FACTORY*: Object;
PROCEDURE RaceTrackAdjacentDropLayerFactory__sget_DROP_LAYER_FACTORY*(): Object; BEGIN RaceTrackAdjacentDropLayerFactory__clinit(); RETURN RaceTrackAdjacentDropLayerFactory__sv_DROP_LAYER_FACTORY END RaceTrackAdjacentDropLayerFactory__sget_DROP_LAYER_FACTORY;
PROCEDURE RaceTrackAdjacentDropLayerFactory__sset_DROP_LAYER_FACTORY*(v: Object): Object; BEGIN RaceTrackAdjacentDropLayerFactory__clinit(); RaceTrackAdjacentDropLayerFactory__sv_DROP_LAYER_FACTORY := v; RETURN v END RaceTrackAdjacentDropLayerFactory__sset_DROP_LAYER_FACTORY;
PROCEDURE RaceTrackAdjacentDropLayerFactory__clinit*();
BEGIN
    IF RaceTrackAdjacentDropLayerFactory__sinit THEN RETURN END;
    RaceTrackAdjacentDropLayerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackAdjacentDropLayerFactory__sv_DROP_LAYER_FACTORY := RaceTrackAdjacentDropLayerFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackAdjacentDropLayerFactory__clinit;
PROCEDURE RaceTrackAdjacentDropLayerFactory__initFields*(this: RaceTrackAdjacentDropLayerFactory);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicArrayListUtil := BasicArrayListUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackAdjacentDropLayerFactory__initFields;
PROCEDURE RaceTrackAdjacentDropLayerFactory__init_0__p*(this: RaceTrackAdjacentDropLayerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackAdjacentDropLayerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackAdjacentDropLayerFactory__init_0__p;
PROCEDURE RaceTrackAdjacentDropLayerFactory__new_0__p*(): Object;
  VAR this: RaceTrackAdjacentDropLayerFactory;
BEGIN
    RaceTrackAdjacentDropLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackAdjacentDropLayerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackAdjacentDropLayerFactory__new_0__p;
PROCEDURE (VAR this: RaceTrackAdjacentDropLayerFactoryDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE RaceTrackAdjacentDropLayerFactory__s_getInstance_0__p*(): Object;
BEGIN
    RaceTrackAdjacentDropLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RaceTrackAdjacentDropLayerFactory__sget_DROP_LAYER_FACTORY();
    RETURN NIL;
END RaceTrackAdjacentDropLayerFactory__s_getInstance_0__p;
PROCEDURE (VAR this: RaceTrackAdjacentDropLayerFactoryDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cBasicArrayList(this.f_list);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: RaceTrackAdjacentDropLayerFactoryDesc) m_getRandomInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_LayerInterfaceFactoryInterface(jm_getRandom_1__hO__cBasicArrayListUtil(this.f_basicArrayListUtil, this.f_list));
    RETURN NIL;
END m_getRandomInstance_0__p_rO;
PROCEDURE (VAR this: RaceTrackAdjacentDropLayerFactoryDesc) m_add_1__pO_rV*(l_layerInterfaceFactoryInterface: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_list, l_layerInterfaceFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;

