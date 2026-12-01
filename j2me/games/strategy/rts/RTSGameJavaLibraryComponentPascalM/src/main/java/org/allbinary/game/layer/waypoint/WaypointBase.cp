(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass WaypointBase extends Object implements EventListenerInterface*)
TYPE
  WaypointBase* = POINTER TO WaypointBaseDesc;
  WaypointBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_connectedWaypointList*: Object;
    f_sound*: Object;
    f_allBinaryGameLayerManagerP*: Object;
  END;
VAR
  WaypointBase__sinit: BOOLEAN;
  WaypointBase__sv_NULL_WAYPOINT_BASE*: Object;
PROCEDURE WaypointBase__sget_NULL_WAYPOINT_BASE*(): Object; BEGIN WaypointBase__clinit(); RETURN WaypointBase__sv_NULL_WAYPOINT_BASE END WaypointBase__sget_NULL_WAYPOINT_BASE;
PROCEDURE WaypointBase__sset_NULL_WAYPOINT_BASE*(v: Object): Object; BEGIN WaypointBase__clinit(); WaypointBase__sv_NULL_WAYPOINT_BASE := v; RETURN v END WaypointBase__sset_NULL_WAYPOINT_BASE;
PROCEDURE WaypointBase__clinit*();
BEGIN
    IF WaypointBase__sinit THEN RETURN END;
    WaypointBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WaypointBase__sv_NULL_WAYPOINT_BASE := WaypointBase__new_1__hO(NoSound__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END WaypointBase__clinit;
PROCEDURE WaypointBase__initFields*(this: WaypointBase);
BEGIN
    this.f_connectedWaypointList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_allBinaryGameLayerManagerP := AllBinaryGameLayerManager__s_getNullInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WaypointBase__initFields;
PROCEDURE WaypointBase__init_1__pO*(this: WaypointBase; l_sound: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WaypointBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_sound := l_sound;
END WaypointBase__init_1__pO;
PROCEDURE WaypointBase__new_1__pO*(l_sound: Object): Object;
  VAR this: WaypointBase;
BEGIN
    WaypointBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WaypointBase__init_1__pO(this, l_sound);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WaypointBase__new_1__pO;
PROCEDURE (VAR this: WaypointBaseDesc) m_getSound_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_sound;
    RETURN NIL;
END m_getSound_0__p_rO;
PROCEDURE (VAR this: WaypointBaseDesc) m_setAllBinaryGameLayerManager_1__pO_rV*(l_allBinaryGameLayerManager: Object), EXTENSIBLE;
BEGIN
        this.f_allBinaryGameLayerManagerP := l_allBinaryGameLayerManager;
END m_setAllBinaryGameLayerManager_1__pO_rV;
PROCEDURE (VAR this: WaypointBaseDesc) m_getConnectedWaypointList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_connectedWaypointList;
    RETURN NIL;
END m_getConnectedWaypointList_0__p_rO;
PROCEDURE (VAR this: WaypointBaseDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: WaypointBaseDesc) m_getPathFindingInfo_1__pO_rO*(l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getPathFindingInfo_1__pO_rO;
PROCEDURE (VAR this: WaypointBaseDesc) m_getPathsList_3__pOOO_rO*(l_geographicMapCellPosition: Object; l_pathFindingInfo: Object; l_multipassState: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getPathsList_3__pOOO_rO;
PROCEDURE (VAR this: WaypointBaseDesc) m_getPathsListRunnable_1__pO_rO*(l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getPathsListRunnable_1__pO_rO;
PROCEDURE (VAR this: WaypointBaseDesc) m_getPathsListFromCacheOnly_1__pO_rO*(l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getPathsListFromCacheOnly_1__pO_rO;
PROCEDURE (VAR this: WaypointBaseDesc) m_visit_1__pO_rV*(l_unitLayer: Object), EXTENSIBLE;
BEGIN
END m_visit_1__pO_rV;
PROCEDURE (VAR this: WaypointBaseDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_reset_0__p_rV;
PROCEDURE (VAR this: WaypointBaseDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getType_0__p_rI;

