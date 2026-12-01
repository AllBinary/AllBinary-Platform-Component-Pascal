(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass RTSLayerLogHelper extends Object*)
TYPE
  RTSLayerLogHelper* = POINTER TO RTSLayerLogHelperDesc;
  RTSLayerLogHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RTSLayerLogHelper__sinit: BOOLEAN;
  RTSLayerLogHelper__sv_instance*: Object;
PROCEDURE RTSLayerLogHelper__sget_instance*(): Object; BEGIN RTSLayerLogHelper__clinit(); RETURN RTSLayerLogHelper__sv_instance END RTSLayerLogHelper__sget_instance;
PROCEDURE RTSLayerLogHelper__sset_instance*(v: Object): Object; BEGIN RTSLayerLogHelper__clinit(); RTSLayerLogHelper__sv_instance := v; RETURN v END RTSLayerLogHelper__sset_instance;
PROCEDURE RTSLayerLogHelper__clinit*();
BEGIN
    IF RTSLayerLogHelper__sinit THEN RETURN END;
    RTSLayerLogHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RTSLayerLogHelper__sv_instance := RTSLayerLogHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerLogHelper__clinit;
PROCEDURE RTSLayerLogHelper__initFields*(this: RTSLayerLogHelper);
BEGIN
END RTSLayerLogHelper__initFields;
PROCEDURE RTSLayerLogHelper__init_0__p*(this: RTSLayerLogHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSLayerLogHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerLogHelper__init_0__p;
PROCEDURE RTSLayerLogHelper__new_0__p*(): Object;
  VAR this: RTSLayerLogHelper;
BEGIN
    RTSLayerLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSLayerLogHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSLayerLogHelper__new_0__p;
PROCEDURE RTSLayerLogHelper__s_getInstance_0__p*(): Object;
BEGIN
    RTSLayerLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RTSLayerLogHelper__sget_instance();
    RETURN NIL;
END RTSLayerLogHelper__s_getInstance_0__p;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_setClosestGeographicMapCellHistory_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_pathsList: Object), EXTENSIBLE;
BEGIN
END m_setClosestGeographicMapCellHistory_2__pOO_rV;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_trackTo_5__pOOIIT_rV*(l_associatedAdvancedRTSGameLayer: Object; l_nextUnvisitedPathGeographicMapCellPosition: Object; l_dx: INTEGER; l_dy: INTEGER; l_reason: Object), EXTENSIBLE;
BEGIN
END m_trackTo_5__pOOIIT_rV;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_turnTo_8__pOIIOIOZI_rV*(l_associatedAdvancedRTSGameLayer: Object; l_dx: INTEGER; l_dy: INTEGER; l_angleInfo: Object; l_angle: INTEGER; l_movementAngle: Object; l_evading: BOOLEAN; l_targetAngle: INTEGER), EXTENSIBLE;
BEGIN
END m_turnTo_8__pOIIOIOZI_rV;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_doneMoving_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_doneMoving_1__pO_rV;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_closeEnough_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_closeEnough_1__pO_rV;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_movingLeft_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_movingLeft_1__pO_rV;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_movingRight_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_movingRight_1__pO_rV;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_movingUp_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_movingUp_1__pO_rV;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_movingDown_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_movingDown_1__pO_rV;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_currentMoveEnded_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_currentMoveEnded_1__pO_rV;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_evade_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_evade_1__pO_rV;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_rotateLeft_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_rotateLeft_1__pO_rV;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_rotateRight_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_rotateRight_1__pO_rV;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_handle_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_movementAngle: Object), EXTENSIBLE;
BEGIN
END m_handle_2__pOO_rV;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_noRotation_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
END m_noRotation_1__pO_rV;
PROCEDURE (VAR this: RTSLayerLogHelperDesc) m_notOnPath_4__pOOOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_geographicMapCellHistory: Object; l_currentGeographicMapCellPosition: Object; l_pathList: Object), EXTENSIBLE;
BEGIN
END m_notOnPath_4__pOOOO_rV;

