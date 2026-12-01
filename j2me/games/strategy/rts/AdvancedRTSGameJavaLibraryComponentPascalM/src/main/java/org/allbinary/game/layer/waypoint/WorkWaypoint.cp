(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass WorkWaypoint extends Waypoint*)
TYPE
  WorkWaypoint* = POINTER TO WorkWaypointDesc;
  WorkWaypointDesc* = EXTENSIBLE RECORD (WaypointDesc)
  END;
VAR
  WorkWaypoint__sinit: BOOLEAN;
  WorkWaypoint__sv_ID*: Object;
PROCEDURE WorkWaypoint__sget_ID*(): Object; BEGIN WorkWaypoint__clinit(); RETURN WorkWaypoint__sv_ID END WorkWaypoint__sget_ID;
PROCEDURE WorkWaypoint__sset_ID*(v: Object): Object; BEGIN WorkWaypoint__clinit(); WorkWaypoint__sv_ID := v; RETURN v END WorkWaypoint__sset_ID;
PROCEDURE WorkWaypoint__clinit*();
BEGIN
    IF WorkWaypoint__sinit THEN RETURN END;
    WorkWaypoint__sinit := TRUE;
    Waypoint__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WorkWaypoint__sv_ID := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 25);
    IF jr_exc # NIL THEN RETURN END;
END WorkWaypoint__clinit;
PROCEDURE WorkWaypoint__initFields*(this: WorkWaypoint);
BEGIN
END WorkWaypoint__initFields;
PROCEDURE WorkWaypoint__init_1__pO*(this: WorkWaypoint; l_ownerLayer: Object);
BEGIN
        Waypoint__init_2__hOO(this, l_ownerLayer, WorkSound__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        WorkWaypoint__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END WorkWaypoint__init_1__pO;
PROCEDURE WorkWaypoint__new_1__pO*(l_ownerLayer: Object): Object;
  VAR this: WorkWaypoint;
BEGIN
    WorkWaypoint__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkWaypoint__init_1__pO(this, l_ownerLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkWaypoint__new_1__pO;
PROCEDURE (VAR this: WorkWaypointDesc) m_visit_1__pO_rV*(l_unitLayer: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_occupyList: Object;
    l_outOfResources: BOOLEAN;
    l_geologicalGeographicMapCellPosition: Object;
    l_geologicalResource: Object;
    l_maxResourceLoad: INTEGER;
    l_index: INTEGER;
    l_waypointInfoHudPaintable: Object;
    l_unitWaypointBehavior: Object;
    l_rtsLayer: Object;
BEGIN
        IF (jr_elemObjArray(jm_getGroupInterface_0__h__cUnitLayer(l_unitLayer), 0) # jr_elemObjArray(jm_getGroupInterface_0__h__cPathFindingLayerInterface(this.f_ownerLayer), 0)) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(WorkWaypoint__u_getConnectedWaypointList_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_size > 0) THEN
            l_occupyList := jm_getOccupyingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(jm_getGeographicMapCellPositionArea_0__h__cPathFindingLayerInterface(this.f_ownerLayer));
            IF jr_exc # NIL THEN RETURN END;
            l_outOfResources := TRUE;
            
            
            l_index := jm_size_0__h__cBasicArrayList(l_occupyList);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (jr_predecI(l_index) >= 0) DO
                IF jr_exc # NIL THEN RETURN END;
                l_geologicalGeographicMapCellPosition := jcast_GeologicalGeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_occupyList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_geologicalResource := jm_getGeologicalResource_0__h__cGeologicalGeographicMapCellPosition(l_geologicalGeographicMapCellPosition);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_getTotal_0__h__cGeologicalResource(l_geologicalResource) >= 1) THEN
                    l_outOfResources := FALSE;
                    l_maxResourceLoad := jm_getMaxResourceLoad_0__h__cUnitLayer(l_unitLayer);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_remove_1__hI__cGeologicalResource(l_geologicalResource, l_maxResourceLoad);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setLoad_1__hI__cUnitLayer(l_unitLayer, l_maxResourceLoad);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_waypointInfoHudPaintable := jcast_WaypointInfoHudPaintable(jm_getHudPaintable_0__h__cPathFindingLayerInterface(this.f_ownerLayer));
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_ownerLayer = jm_getRtsLayer_0__h__cWaypointInfoHudPaintable(l_waypointInfoHudPaintable)) THEN
                jm_updateSelectionInfo_0__h__cWaypointInfoHudPaintable(l_waypointInfoHudPaintable);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~l_outOfResources) THEN
                l_unitWaypointBehavior := jcast_UnitWaypointBehavior(jm_getWaypointBehavior_0__h__cUnitLayer(l_unitLayer));
                IF jr_exc # NIL THEN RETURN END;
                
                LOOP
                    IF ~((jm_size_0__h__cBasicArrayList(WorkWaypoint__u_getConnectedWaypointList_0__h(this.jself)) > 0)) THEN EXIT END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_rtsLayer := jcast_RTSLayer(jm_get_1__hI__cBasicArrayList(WorkWaypoint__u_getConnectedWaypointList_0__h(this.jself), 0));
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_isDestroyed_0__h__cRTSLayer(l_rtsLayer) THEN
                        jm_remove_1__hO__cBasicArrayList(WorkWaypoint__u_getConnectedWaypointList_0__h(this.jself), l_rtsLayer);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jm_insertWaypoint_2__hIO__cUnitWaypointBehavior(l_unitWaypointBehavior, 0, l_rtsLayer);
                        IF jr_exc # NIL THEN RETURN END;
                        EXIT;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_visit_1__pO_rV;
PROCEDURE (VAR this: WorkWaypointDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 2;
    RETURN 0;
END m_getType_0__p_rI;

