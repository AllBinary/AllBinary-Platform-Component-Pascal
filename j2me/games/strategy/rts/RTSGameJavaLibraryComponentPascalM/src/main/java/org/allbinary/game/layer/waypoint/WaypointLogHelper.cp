(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass WaypointLogHelper extends Object*)
TYPE
  WaypointLogHelper* = POINTER TO WaypointLogHelperDesc;
  WaypointLogHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  WaypointLogHelper__sinit: BOOLEAN;
  WaypointLogHelper__sv_instance*: Object;
PROCEDURE WaypointLogHelper__sget_instance*(): Object; BEGIN WaypointLogHelper__clinit(); RETURN WaypointLogHelper__sv_instance END WaypointLogHelper__sget_instance;
PROCEDURE WaypointLogHelper__sset_instance*(v: Object): Object; BEGIN WaypointLogHelper__clinit(); WaypointLogHelper__sv_instance := v; RETURN v END WaypointLogHelper__sset_instance;
PROCEDURE WaypointLogHelper__clinit*();
BEGIN
    IF WaypointLogHelper__sinit THEN RETURN END;
    WaypointLogHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WaypointLogHelper__sv_instance := WaypointLogHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WaypointLogHelper__clinit;
PROCEDURE WaypointLogHelper__initFields*(this: WaypointLogHelper);
BEGIN
END WaypointLogHelper__initFields;
PROCEDURE WaypointLogHelper__init_0__p*(this: WaypointLogHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WaypointLogHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WaypointLogHelper__init_0__p;
PROCEDURE WaypointLogHelper__new_0__p*(): Object;
  VAR this: WaypointLogHelper;
BEGIN
    WaypointLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WaypointLogHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WaypointLogHelper__new_0__p;
PROCEDURE WaypointLogHelper__s_getInstance_0__p*(): Object;
BEGIN
    WaypointLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN WaypointLogHelper__sget_instance();
    RETURN NIL;
END WaypointLogHelper__s_getInstance_0__p;
PROCEDURE (VAR this: WaypointLogHelperDesc) m_onWaypointEvent_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_advancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_onWaypointEvent_2__pOO_rV;
PROCEDURE (VAR this: WaypointLogHelperDesc) m_addWaypointFromBuilding_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_advancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_addWaypointFromBuilding_2__pOO_rV;
PROCEDURE (VAR this: WaypointLogHelperDesc) m_addWaypointFromBuildingList_3__pOOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_advancedRTSGameLayer: Object; l_list: Object), EXTENSIBLE;
BEGIN
END m_addWaypointFromBuildingList_3__pOOO_rV;
PROCEDURE (VAR this: WaypointLogHelperDesc) m_insertWaypoint_4__pOIOT_rV*(l_associatedAdvancedRTSGameLayer: Object; l_index: INTEGER; l_rtsLayer: Object; l_waypointName: Object), EXTENSIBLE;
BEGIN
END m_insertWaypoint_4__pOIOT_rV;
PROCEDURE (VAR this: WaypointLogHelperDesc) m_insertWaypointList_5__pOIOTO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_index: INTEGER; l_rtsLayer: Object; l_waypointName: Object; l_list: Object), EXTENSIBLE;
BEGIN
END m_insertWaypointList_5__pOIOTO_rV;
PROCEDURE (VAR this: WaypointLogHelperDesc) m_setRandomGeographicMapCellHistoryList_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_pathsList: Object), EXTENSIBLE;
BEGIN
END m_setRandomGeographicMapCellHistoryList_2__pOO_rV;
PROCEDURE (VAR this: WaypointLogHelperDesc) m_moveAwayFromBuilding_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_moveAwayFromBuilding_1__pO_rV;
PROCEDURE (VAR this: WaypointLogHelperDesc) m_needToMove_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_unitWaypointBehavior: Object), EXTENSIBLE;
BEGIN
END m_needToMove_2__pOO_rV;
PROCEDURE (VAR this: WaypointLogHelperDesc) m_setRandomGeographicMapCellHistory_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_setRandomGeographicMapCellHistory_1__pO_rV;
PROCEDURE (VAR this: WaypointLogHelperDesc) m_setCurrentPathGeographicMapCellPosition_3__pOOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_existingCurrentPathGeographicMapCellPosition: Object; l_currentPathGeographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
END m_setCurrentPathGeographicMapCellPosition_3__pOOO_rV;
PROCEDURE (VAR this: WaypointLogHelperDesc) m_setNextUnvisitedPathGeographicMapCellPosition_3__pOOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_existingNextUnvisitedPathGeographicMapCellPosition: Object; l_nextUnvisitedPathGeographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
END m_setNextUnvisitedPathGeographicMapCellPosition_3__pOOO_rV;

