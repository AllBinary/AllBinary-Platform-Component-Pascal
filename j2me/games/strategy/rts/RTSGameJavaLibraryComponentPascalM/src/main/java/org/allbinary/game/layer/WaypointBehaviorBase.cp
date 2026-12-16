(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass WaypointBehaviorBase extends Object implements TickableInterface*)
TYPE
  WaypointBehaviorBase* = POINTER TO WaypointBehaviorBaseDesc;
  WaypointBehaviorBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ownedWaypointList*: Object;
    f_waypointOverridesAttacking*: BOOLEAN;
    f_waypoint*: Object;
    f_steeringVisitorList*: Object;
  END;
VAR
  WaypointBehaviorBase__sinit: BOOLEAN;
PROCEDURE WaypointBehaviorBase__clinit*();
BEGIN
    IF WaypointBehaviorBase__sinit THEN RETURN END;
    WaypointBehaviorBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WaypointBehaviorBase__clinit;
PROCEDURE WaypointBehaviorBase__initFields*(this: WaypointBehaviorBase);
BEGIN
    this.f_waypointOverridesAttacking := TRUE;
    this.f_waypoint := WaypointBase__sget_NULL_WAYPOINT_BASE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_steeringVisitorList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WaypointBehaviorBase__initFields;
PROCEDURE WaypointBehaviorBase__init_0__p*(this: WaypointBehaviorBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WaypointBehaviorBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_ownedWaypointList := BasicArrayListS__new_1__hI(1);
        IF jr_exc # NIL THEN RETURN END;
END WaypointBehaviorBase__init_0__p;
PROCEDURE WaypointBehaviorBase__new_0__p*(): Object;
  VAR this: WaypointBehaviorBase;
BEGIN
    WaypointBehaviorBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WaypointBehaviorBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WaypointBehaviorBase__new_0__p;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getName_0__h(jr_classOf(this.jself));
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_processTick_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
END m_processTick_1__pO_rV;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_getOwnedWaypointList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ownedWaypointList;
    RETURN NIL;
END m_getOwnedWaypointList_0__p_rO;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_getWaypoint_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_waypoint;
    RETURN NIL;
END m_getWaypoint_0__p_rO;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_setWaypoint_1__pO_rV*(l_waypoint: Object), EXTENSIBLE;
BEGIN
        this.f_waypoint := l_waypoint;
END m_setWaypoint_1__pO_rV;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_getSteeringVisitorList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_steeringVisitorList;
    RETURN NIL;
END m_getSteeringVisitorList_0__p_rO;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_getMovementLogicAsString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getMovementLogicAsString_0__p_rT;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_isWaypointListEmptyOrOnlyTargets_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isWaypointListEmptyOrOnlyTargets_0__p_rZ;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_isInSensorRange_2__pOI_rZ*(l_layerInterface: Object; l_targetDistance: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isInSensorRange_2__pOI_rZ;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_getCurrentTargetLayerInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCurrentTargetLayerInterface_0__p_rO;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_getCurrentTargetingStateString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCurrentTargetingStateString_0__p_rT;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_isTrackingWaypoint_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isTrackingWaypoint_0__p_rZ;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_getCurrentPathGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCurrentPathGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_getCurrentGeographicMapCellHistory_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCurrentGeographicMapCellHistory_0__p_rO;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_isWaypointOverridesAttacking_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_waypointOverridesAttacking;
    RETURN FALSE;
END m_isWaypointOverridesAttacking_0__p_rZ;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_getNextUnvisitedPathGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getNextUnvisitedPathGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_needToMove_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_needToMove_0__p_rZ;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_setWaypointPathsList_1__pO_rV*(l_waypointPathsList: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setWaypointPathsList_1__pO_rV;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_getWaypointPathsList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getWaypointPathsList_0__p_rO;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_setTarget_1__pO_rV*(l_layerInterface_j1: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setTarget_1__pO_rV;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_setTargetWithDistance_2__pOI_rV*(l_layerInterface_j1: Object; l_anotherTargetDistance: INTEGER), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setTargetWithDistance_2__pOI_rV;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_clearTarget_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_clearTarget_0__p_rV;
PROCEDURE (VAR this: WaypointBehaviorBaseDesc) m_updatePathOnTargetMove_1__pT_rV*(l_reason: Object), EXTENSIBLE;
BEGIN
END m_updatePathOnTargetMove_1__pT_rV;

