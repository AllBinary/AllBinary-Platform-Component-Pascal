(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass Waypoint2LogHelper extends Object*)
TYPE
  Waypoint2LogHelper* = POINTER TO Waypoint2LogHelperDesc;
  Waypoint2LogHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  Waypoint2LogHelper__sinit: BOOLEAN;
  Waypoint2LogHelper__sv_instance*: Object;
PROCEDURE Waypoint2LogHelper__sget_instance*(): Object; BEGIN Waypoint2LogHelper__clinit(); RETURN Waypoint2LogHelper__sv_instance END Waypoint2LogHelper__sget_instance;
PROCEDURE Waypoint2LogHelper__sset_instance*(v: Object): Object; BEGIN Waypoint2LogHelper__clinit(); Waypoint2LogHelper__sv_instance := v; RETURN v END Waypoint2LogHelper__sset_instance;
PROCEDURE Waypoint2LogHelper__clinit*();
BEGIN
    IF Waypoint2LogHelper__sinit THEN RETURN END;
    Waypoint2LogHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Waypoint2LogHelper__sv_instance := Waypoint2LogHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Waypoint2LogHelper__clinit;
PROCEDURE Waypoint2LogHelper__initFields*(this: Waypoint2LogHelper);
BEGIN
END Waypoint2LogHelper__initFields;
PROCEDURE Waypoint2LogHelper__init_0__p*(this: Waypoint2LogHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Waypoint2LogHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Waypoint2LogHelper__init_0__p;
PROCEDURE Waypoint2LogHelper__new_0__p*(): Object;
  VAR this: Waypoint2LogHelper;
BEGIN
    Waypoint2LogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Waypoint2LogHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Waypoint2LogHelper__new_0__p;
PROCEDURE Waypoint2LogHelper__s_getInstance_0__p*(): Object;
BEGIN
    Waypoint2LogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Waypoint2LogHelper__sget_instance();
    RETURN NIL;
END Waypoint2LogHelper__s_getInstance_0__p;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_initRange_3__pOII_rV*(l_associatedAdvancedRTSGameLayer: Object; l_closeRange: INTEGER; l_sensorRange: INTEGER), EXTENSIBLE;
BEGIN
END m_initRange_3__pOII_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_processPossibleTarget_6__pOOOIZZ_rV*(l_associatedAdvancedRTSGameLayer: Object; l_unitWaypointBehavior2: Object; l_layerInterface: Object; l_anotherTargetDistance: INTEGER; l_isShorterThanCurrentTargetDistance: BOOLEAN; l_isCurrentTargetDestroyed: BOOLEAN), EXTENSIBLE;
BEGIN
END m_processPossibleTarget_6__pOOOIZZ_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_processSetTarget_4__pOOOI_rV*(l_associatedAdvancedRTSGameLayer: Object; l_unitWaypointBehavior2: Object; l_layerInterface: Object; l_anotherTargetDistance: INTEGER), EXTENSIBLE;
BEGIN
END m_processSetTarget_4__pOOOI_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_processPossibleTargetCloser_4__pOOOI_rV*(l_associatedAdvancedRTSGameLayer: Object; l_unitWaypointBehavior2: Object; l_layerInterface: Object; l_anotherTargetDistance: INTEGER), EXTENSIBLE;
BEGIN
END m_processPossibleTargetCloser_4__pOOOI_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_setTarget_4__pOOOI_rV*(l_associatedAdvancedRTSGameLayer: Object; l_unitWaypointBehavior2: Object; l_layerInterface: Object; l_anotherTargetDistance: INTEGER), EXTENSIBLE;
BEGIN
END m_setTarget_4__pOOOI_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_setTargetPath_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_setTargetPath_1__pO_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_setTargetPathIgnoreNewPath_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_unitWaypointBehavior2: Object), EXTENSIBLE;
BEGIN
END m_setTargetPathIgnoreNewPath_2__pOO_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_processWaypoint_4__pOOOI_rV*(l_associatedAdvancedRTSGameLayer: Object; l_unitWaypointBehavior2: Object; l_targetLayer: Object; l_size: INTEGER), EXTENSIBLE;
BEGIN
END m_processWaypoint_4__pOOOI_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_processWaypointTracked_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_unitWaypointBehavior2: Object), EXTENSIBLE;
BEGIN
END m_processWaypointTracked_2__pOO_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_processWaypointTrackedVisit_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_geographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
END m_processWaypointTrackedVisit_2__pOO_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_processWaypointTrackedWithoutProgress_2__pOT_rV*(l_associatedAdvancedRTSGameLayer: Object; l_reason: Object), EXTENSIBLE;
BEGIN
END m_processWaypointTrackedWithoutProgress_2__pOT_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_wander_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_wander_1__pO_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_targetDestroyed_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_targetDestroyed_1__pO_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_processTargeting_3__pOII_rV*(l_associatedAdvancedRTSGameLayer: Object; l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
END m_processTargeting_3__pOII_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_processTargetingNonWayPoint_3__pOII_rV*(l_associatedAdvancedRTSGameLayer: Object; l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
BEGIN
END m_processTargetingNonWayPoint_3__pOII_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_removeWaypoint_4__pOOOT_rV*(l_associatedAdvancedRTSGameLayer: Object; l_unitWaypointBehavior2: Object; l_waypointLayer: Object; l_reason: Object), EXTENSIBLE;
BEGIN
END m_removeWaypoint_4__pOOOT_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_removeWaypointList_3__pOOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_unitWaypointBehavior2: Object; l_list: Object), EXTENSIBLE;
BEGIN
END m_removeWaypointList_3__pOOO_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_removeWaypointClear_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_removeWaypointClear_1__pO_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_clearTarget_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_clearTarget_1__pO_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_addWaypointFromUser_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_advancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_addWaypointFromUser_2__pOO_rV;
PROCEDURE (VAR this: Waypoint2LogHelperDesc) m_targetMovedSoRetarget_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_targetMovedSoRetarget_1__pO_rV;

