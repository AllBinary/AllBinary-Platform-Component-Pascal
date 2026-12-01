(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass Waypoint2SelectedLogHelper extends Waypoint2LogHelper*)
TYPE
  Waypoint2SelectedLogHelper* = POINTER TO Waypoint2SelectedLogHelperDesc;
  Waypoint2SelectedLogHelperDesc* = EXTENSIBLE RECORD (Waypoint2LogHelperDesc)
    f_logUtil*: Object;
    f_commonSeps*: Object;
    f_positionStrings*: Object;
    f_stringUtil*: Object;
    f_ENEMY_POSSIBLE_TARGET*: Object;
    f_CLOSE_RANGE*: Object;
    f_SENSOR_RANGE*: Object;
    f_ONLY_TARGETS*: Object;
    f_SHORTER_THAN_CURRENT_TARGET_DISTANCE*: Object;
    f_CURRENT_TARGET_DESTROYED*: Object;
    f_CURRENT_TARGET_NOT_AVAILABLE*: Object;
    f_PROCESS_POSSIBLE_TARGET*: Object;
  END;
VAR
  Waypoint2SelectedLogHelper__sinit: BOOLEAN;
  Waypoint2SelectedLogHelper__sv_instanceC*: Object;
PROCEDURE Waypoint2SelectedLogHelper__sget_instanceC*(): Object; BEGIN Waypoint2SelectedLogHelper__clinit(); RETURN Waypoint2SelectedLogHelper__sv_instanceC END Waypoint2SelectedLogHelper__sget_instanceC;
PROCEDURE Waypoint2SelectedLogHelper__sset_instanceC*(v: Object): Object; BEGIN Waypoint2SelectedLogHelper__clinit(); Waypoint2SelectedLogHelper__sv_instanceC := v; RETURN v END Waypoint2SelectedLogHelper__sset_instanceC;
PROCEDURE Waypoint2SelectedLogHelper__clinit*();
BEGIN
    IF Waypoint2SelectedLogHelper__sinit THEN RETURN END;
    Waypoint2SelectedLogHelper__sinit := TRUE;
    Waypoint2LogHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Waypoint2SelectedLogHelper__sv_instanceC := Waypoint2SelectedLogHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Waypoint2SelectedLogHelper__clinit;
PROCEDURE Waypoint2SelectedLogHelper__initFields*(this: Waypoint2SelectedLogHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_positionStrings := PositionStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENEMY_POSSIBLE_TARGET := jr_str(" Enemy Possible Target: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CLOSE_RANGE := jr_str("closeRange: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SENSOR_RANGE := jr_str(" sensorRange: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ONLY_TARGETS := jr_str(" Only Targets: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SHORTER_THAN_CURRENT_TARGET_DISTANCE := jr_str(" isShorterThanCurrentTargetDistance: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CURRENT_TARGET_DESTROYED := jr_str(" isCurrentTargetDestroyed: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CURRENT_TARGET_NOT_AVAILABLE := jr_str(" isCurrentTargetNotAvailable: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PROCESS_POSSIBLE_TARGET := jr_str("selected: processPossibleTarget1");
    IF jr_exc # NIL THEN RETURN END;
END Waypoint2SelectedLogHelper__initFields;
PROCEDURE Waypoint2SelectedLogHelper__init_0__p*(this: Waypoint2SelectedLogHelper);
BEGIN
    Waypoint2LogHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Waypoint2SelectedLogHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Waypoint2SelectedLogHelper__init_0__p;
PROCEDURE Waypoint2SelectedLogHelper__new_0__p*(): Object;
  VAR this: Waypoint2SelectedLogHelper;
BEGIN
    Waypoint2SelectedLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Waypoint2SelectedLogHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Waypoint2SelectedLogHelper__new_0__p;
PROCEDURE Waypoint2SelectedLogHelper__s_getInstance_0__p*(): Object;
BEGIN
    Waypoint2SelectedLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Waypoint2SelectedLogHelper__sget_instanceC();
    RETURN NIL;
END Waypoint2SelectedLogHelper__s_getInstance_0__p;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_initRange_3__pOII_rV*(l_associatedAdvancedRTSGameLayer: Object; l_closeRange: INTEGER; l_sensorRange: INTEGER), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_CLOSE_RANGE);
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_closeRange);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SENSOR_RANGE);
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_sensorRange);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: initRange"));
        IF jr_exc # NIL THEN RETURN END;
END m_initRange_3__pOII_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_processPossibleTarget_6__pOOOIZZ_rV*(l_associatedAdvancedRTSGameLayer: Object; l_waypointBehaviorBase: Object; l_layerInterface: Object; l_anotherTargetDistance: INTEGER; l_isShorterThanCurrentTargetDistance: BOOLEAN; l_isCurrentTargetDestroyed: BOOLEAN), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        IF (jm_isWaypointListEmptyOrOnlyTargets_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase) & jm_isInSensorRange_2__hOI__cWaypointBehaviorBase(l_waypointBehaviorBase, jcast_CollidableDestroyableDamageableLayer(l_layerInterface), l_anotherTargetDistance)) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_ONLY_TARGETS);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_isWaypointListEmptyOrOnlyTargets_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SHORTER_THAN_CURRENT_TARGET_DISTANCE);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, l_isShorterThanCurrentTargetDistance);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_CURRENT_TARGET_DESTROYED);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, l_isCurrentTargetDestroyed);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_CURRENT_TARGET_NOT_AVAILABLE);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, ((jm_getCurrentTargetLayerInterface_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase) = NIL)));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_PROCESS_POSSIBLE_TARGET);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processPossibleTarget_6__pOOOIZZ_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_processSetTarget_4__pOOOI_rV*(l_associatedAdvancedRTSGameLayer: Object; l_waypointBehaviorBase: Object; l_layerInterface: Object; l_anotherTargetDistance: INTEGER), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getCurrentTargetingStateString_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_ENEMY_POSSIBLE_TARGET);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_layerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" anotherTargetDistance: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_anotherTargetDistance);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: processPossibleTarget2"));
        IF jr_exc # NIL THEN RETURN END;
END m_processSetTarget_4__pOOOI_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_processPossibleTargetCloser_4__pOOOI_rV*(l_associatedAdvancedRTSGameLayer: Object; l_waypointBehaviorBase: Object; l_layerInterface: Object; l_anotherTargetDistance: INTEGER), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getCurrentTargetingStateString_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_ENEMY_POSSIBLE_TARGET);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_layerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" anotherTargetDistance: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_anotherTargetDistance);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: processPossibleTarget3"));
        IF jr_exc # NIL THEN RETURN END;
END m_processPossibleTargetCloser_4__pOOOI_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_setTarget_4__pOOOI_rV*(l_associatedAdvancedRTSGameLayer: Object; l_waypointBehaviorBase: Object; l_layerInterface: Object; l_anotherTargetDistance: INTEGER), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" targeting: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_layerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" at: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_anotherTargetDistance);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" instead of: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getCurrentTargetingStateString_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: setTarget"));
        IF jr_exc # NIL THEN RETURN END;
END m_setTarget_4__pOOOI_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_setTargetPath_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Target Destroyed"), this.jself, jr_str("selected: setTargetPath"));
        IF jr_exc # NIL THEN RETURN END;
END m_setTargetPath_1__pO_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_setTargetPathIgnoreNewPath_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_waypointBehaviorBase: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Set Path To Target: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cCollidableDestroyableDamageableLayer(jm_getCurrentTargetLayerInterface_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase)));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, jm_getCurrentTargetLayerInterface_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase)));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: setTargetPath"));
        IF jr_exc # NIL THEN RETURN END;
END m_setTargetPathIgnoreNewPath_2__pOO_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_processWaypoint_4__pOOOI_rV*(l_associatedAdvancedRTSGameLayer: Object; l_waypointBehaviorBase: Object; l_targetLayer: Object; l_size: INTEGER), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Size: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_size);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Waypoint: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_targetLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Target: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, jm_getCurrentTargetLayerInterface_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase)));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" isTrackingWaypoint: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_isTrackingWaypoint_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" WaypointOverridesAttacking: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_isWaypointOverridesAttacking_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: processWaypoint"));
        IF jr_exc # NIL THEN RETURN END;
END m_processWaypoint_4__pOOOI_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_processWaypointTracked_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_waypointBehaviorBase: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" currentPathGeographicMapCellPosition: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, jm_getCurrentPathGeographicMapCellPosition_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase)));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" nextUnvisitedPathGeographicMapCellPosition: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, jm_getNextUnvisitedPathGeographicMapCellPosition_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase)));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Tracked: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hU__cStringUtil(this.f_stringUtil, jm_getTracked_0__h__cGeographicMapCellHistory(jm_getCurrentGeographicMapCellHistory_0__h__cWaypointBehaviorBase(l_waypointBehaviorBase))));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: processWaypoint"));
        IF jr_exc # NIL THEN RETURN END;
END m_processWaypointTracked_2__pOO_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_processWaypointTrackedVisit_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_geographicMapCellPosition: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Visited: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_geographicMapCellPosition));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: processWaypoint"));
        IF jr_exc # NIL THEN RETURN END;
END m_processWaypointTrackedVisit_2__pOO_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_processWaypointTrackedWithoutProgress_2__pOT_rV*(l_associatedAdvancedRTSGameLayer: Object; l_reason: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), l_reason)), this.jself, jr_str("turnTo"));
        IF jr_exc # NIL THEN RETURN END;
END m_processWaypointTrackedWithoutProgress_2__pOT_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_wander_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer), this.jself, jr_str("wander"));
        IF jr_exc # NIL THEN RETURN END;
END m_wander_1__pO_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_targetDestroyed_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" Target Destroyed"))), this.jself, jr_str("selected: processTargeting"));
        IF jr_exc # NIL THEN RETURN END;
END m_targetDestroyed_1__pO_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_processTargeting_3__pOII_rV*(l_associatedAdvancedRTSGameLayer: Object; l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_DX_LABEL__cPositionStrings(this.f_positionStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_dx);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_DY_LABEL__cPositionStrings(this.f_positionStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_dy);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: processTargeting"));
        IF jr_exc # NIL THEN RETURN END;
END m_processTargeting_3__pOII_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_processTargetingNonWayPoint_3__pOII_rV*(l_associatedAdvancedRTSGameLayer: Object; l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Targeting Non Waypoint "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_DX_LABEL__cPositionStrings(this.f_positionStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_dx);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_DY_LABEL__cPositionStrings(this.f_positionStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_dy);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: processTargeting"));
        IF jr_exc # NIL THEN RETURN END;
END m_processTargetingNonWayPoint_3__pOII_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_removeWaypoint_4__pOOOT_rV*(l_associatedAdvancedRTSGameLayer: Object; l_unitWaypointBehavior2: Object; l_waypointLayer: Object; l_reason: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cWaypointBehaviorBase(l_unitWaypointBehavior2));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" remove: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_waypointLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" because: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_reason);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: removeWaypoint"));
        IF jr_exc # NIL THEN RETURN END;
END m_removeWaypoint_4__pOOOT_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_removeWaypointList_3__pOOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_unitWaypointBehavior2: Object; l_list: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cWaypointBehaviorBase(l_unitWaypointBehavior2));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Waypoints: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(this.f_stringUtil, l_list));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: removeWaypoint"));
        IF jr_exc # NIL THEN RETURN END;
END m_removeWaypointList_3__pOOO_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_removeWaypointClear_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" Clearing removed waypoint"))), this.jself, jr_str("selected: removeWaypoint"));
        IF jr_exc # NIL THEN RETURN END;
END m_removeWaypointClear_1__pO_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_clearTarget_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" Cleared Target"))), this.jself, jr_str("selected: clearTarget"));
        IF jr_exc # NIL THEN RETURN END;
END m_clearTarget_1__pO_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_addWaypointFromUser_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_advancedRTSGameLayer: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Adding Waypoint to Selected: "));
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
END m_addWaypointFromUser_2__pOO_rV;
PROCEDURE (VAR this: Waypoint2SelectedLogHelperDesc) m_targetMovedSoRetarget_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" - target moved so retargeting"))), this.jself, jr_str("turnTo"));
        IF jr_exc # NIL THEN RETURN END;
END m_targetMovedSoRetarget_1__pO_rV;

