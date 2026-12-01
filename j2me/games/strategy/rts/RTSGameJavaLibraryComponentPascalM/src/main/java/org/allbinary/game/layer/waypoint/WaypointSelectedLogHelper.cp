(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass WaypointSelectedLogHelper extends WaypointLogHelper*)
TYPE
  WaypointSelectedLogHelper* = POINTER TO WaypointSelectedLogHelperDesc;
  WaypointSelectedLogHelperDesc* = EXTENSIBLE RECORD (WaypointLogHelperDesc)
    f_logUtil*: Object;
    f_commonSeps*: Object;
    f_stringUtil*: Object;
  END;
VAR
  WaypointSelectedLogHelper__sinit: BOOLEAN;
  WaypointSelectedLogHelper__sv_instanceC*: Object;
PROCEDURE WaypointSelectedLogHelper__sget_instanceC*(): Object; BEGIN WaypointSelectedLogHelper__clinit(); RETURN WaypointSelectedLogHelper__sv_instanceC END WaypointSelectedLogHelper__sget_instanceC;
PROCEDURE WaypointSelectedLogHelper__sset_instanceC*(v: Object): Object; BEGIN WaypointSelectedLogHelper__clinit(); WaypointSelectedLogHelper__sv_instanceC := v; RETURN v END WaypointSelectedLogHelper__sset_instanceC;
PROCEDURE WaypointSelectedLogHelper__clinit*();
BEGIN
    IF WaypointSelectedLogHelper__sinit THEN RETURN END;
    WaypointSelectedLogHelper__sinit := TRUE;
    WaypointLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WaypointSelectedLogHelper__sv_instanceC := WaypointSelectedLogHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WaypointSelectedLogHelper__clinit;
PROCEDURE WaypointSelectedLogHelper__initFields*(this: WaypointSelectedLogHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WaypointSelectedLogHelper__initFields;
PROCEDURE WaypointSelectedLogHelper__init_0__p*(this: WaypointSelectedLogHelper);
BEGIN
    WaypointLogHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WaypointSelectedLogHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WaypointSelectedLogHelper__init_0__p;
PROCEDURE WaypointSelectedLogHelper__new_0__p*(): Object;
  VAR this: WaypointSelectedLogHelper;
BEGIN
    WaypointSelectedLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WaypointSelectedLogHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WaypointSelectedLogHelper__new_0__p;
PROCEDURE WaypointSelectedLogHelper__s_getInstance_0__p*(): Object;
BEGIN
    WaypointSelectedLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN WaypointSelectedLogHelper__sget_instanceC();
    RETURN NIL;
END WaypointSelectedLogHelper__s_getInstance_0__p;
PROCEDURE (VAR this: WaypointSelectedLogHelperDesc) m_onWaypointEvent_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_advancedRTSGameLayer: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" onWaypointEvent: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_advancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getParentLayer_0__h__cPathFindingLayerInterface(l_advancedRTSGameLayer) # NIL) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" With Parent: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(jm_getParentLayer_0__h__cPathFindingLayerInterface(l_advancedRTSGameLayer)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("onWaypointEvent"));
        IF jr_exc # NIL THEN RETURN END;
END m_onWaypointEvent_2__pOO_rV;
PROCEDURE (VAR this: WaypointSelectedLogHelperDesc) m_addWaypointFromBuilding_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_advancedRTSGameLayer: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Adding Waypoint: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_advancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getParentLayer_0__h__cPathFindingLayerInterface(l_advancedRTSGameLayer) # NIL) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" With Parent: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(jm_getParentLayer_0__h__cPathFindingLayerInterface(l_advancedRTSGameLayer)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: onWaypointEvent"));
        IF jr_exc # NIL THEN RETURN END;
END m_addWaypointFromBuilding_2__pOO_rV;
PROCEDURE (VAR this: WaypointSelectedLogHelperDesc) m_addWaypointFromBuildingList_3__pOOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_advancedRTSGameLayer: Object; l_list: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Waypoints: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_list));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: onWaypointEvent"));
        IF jr_exc # NIL THEN RETURN END;
END m_addWaypointFromBuildingList_3__pOOO_rV;
PROCEDURE (VAR this: WaypointSelectedLogHelperDesc) m_insertWaypoint_4__pOIOT_rV*(l_associatedAdvancedRTSGameLayer: Object; l_index: INTEGER; l_rtsLayer: Object; l_waypointName: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_waypointName);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Insert: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cCollidableDestroyableDamageableLayer(l_rtsLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" for Waypoint: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: insertWaypoint"));
        IF jr_exc # NIL THEN RETURN END;
END m_insertWaypoint_4__pOIOT_rV;
PROCEDURE (VAR this: WaypointSelectedLogHelperDesc) m_insertWaypointList_5__pOIOTO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_index: INTEGER; l_rtsLayer: Object; l_waypointName: Object; l_list: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_waypointName);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Insert: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cCollidableDestroyableDamageableLayer(l_rtsLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Waypoints: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_list));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: insertWaypoint"));
        IF jr_exc # NIL THEN RETURN END;
END m_insertWaypointList_5__pOIOTO_rV;
PROCEDURE (VAR this: WaypointSelectedLogHelperDesc) m_setRandomGeographicMapCellHistoryList_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_pathsList: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_stringBuffer: Object;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(l_pathsList);
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_START__cCommonLabels(CommonLabels__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_size);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" -> "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_pathsList));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: setRandomGeographicMapCellHistory"));
        IF jr_exc # NIL THEN RETURN END;
END m_setRandomGeographicMapCellHistoryList_2__pOO_rV;
PROCEDURE (VAR this: WaypointSelectedLogHelperDesc) m_moveAwayFromBuilding_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" Trying to move away from building"))), this.jself, jr_str("selected: moveAwayFromBuilding"));
        IF jr_exc # NIL THEN RETURN END;
END m_moveAwayFromBuilding_1__pO_rV;
PROCEDURE (VAR this: WaypointSelectedLogHelperDesc) m_needToMove_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_unitWaypointBehavior: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jm_getMovementLogicAsString_0__h__cWaypointBehaviorBase(l_unitWaypointBehavior))), this.jself, jr_str("needToMove"));
        IF jr_exc # NIL THEN RETURN END;
END m_needToMove_2__pOO_rV;
PROCEDURE (VAR this: WaypointSelectedLogHelperDesc) m_setRandomGeographicMapCellHistory_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" pathsList is null"))), this.jself, jr_str("setRandomGeographicMapCellHistory"));
        IF jr_exc # NIL THEN RETURN END;
END m_setRandomGeographicMapCellHistory_1__pO_rV;
PROCEDURE (VAR this: WaypointSelectedLogHelperDesc) m_setCurrentPathGeographicMapCellPosition_3__pOOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_existingCurrentPathGeographicMapCellPosition: Object; l_currentPathGeographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        IF (l_existingCurrentPathGeographicMapCellPosition = NIL) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" currentPathGeographicMapCellPosition: ")), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_currentPathGeographicMapCellPosition))), this.jself, jr_str("setCurrentPathGeographicMapCellPosition"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setCurrentPathGeographicMapCellPosition_3__pOOO_rV;
PROCEDURE (VAR this: WaypointSelectedLogHelperDesc) m_setNextUnvisitedPathGeographicMapCellPosition_3__pOOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_existingNextUnvisitedPathGeographicMapCellPosition: Object; l_nextUnvisitedPathGeographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        IF (l_existingNextUnvisitedPathGeographicMapCellPosition # l_nextUnvisitedPathGeographicMapCellPosition) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" nextUnvisitedPathGeographicMapCellPosition: ")), jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_nextUnvisitedPathGeographicMapCellPosition))), this.jself, jr_str("setNextUnvisitedPathGeographicMapCellPosition"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setNextUnvisitedPathGeographicMapCellPosition_3__pOOO_rV;

