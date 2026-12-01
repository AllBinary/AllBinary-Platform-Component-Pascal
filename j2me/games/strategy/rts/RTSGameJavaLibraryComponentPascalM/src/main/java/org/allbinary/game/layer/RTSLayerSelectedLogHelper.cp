(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass RTSLayerSelectedLogHelper extends RTSLayerLogHelper*)
TYPE
  RTSLayerSelectedLogHelper* = POINTER TO RTSLayerSelectedLogHelperDesc;
  RTSLayerSelectedLogHelperDesc* = EXTENSIBLE RECORD (RTSLayerLogHelperDesc)
    f_logUtil*: Object;
    f_commonSeps*: Object;
    f_positionStrings*: Object;
    f_TRACKTO_TURNTO*: Object;
  END;
VAR
  RTSLayerSelectedLogHelper__sinit: BOOLEAN;
  RTSLayerSelectedLogHelper__sv_instanceC*: Object;
PROCEDURE RTSLayerSelectedLogHelper__sget_instanceC*(): Object; BEGIN RTSLayerSelectedLogHelper__clinit(); RETURN RTSLayerSelectedLogHelper__sv_instanceC END RTSLayerSelectedLogHelper__sget_instanceC;
PROCEDURE RTSLayerSelectedLogHelper__sset_instanceC*(v: Object): Object; BEGIN RTSLayerSelectedLogHelper__clinit(); RTSLayerSelectedLogHelper__sv_instanceC := v; RETURN v END RTSLayerSelectedLogHelper__sset_instanceC;
PROCEDURE RTSLayerSelectedLogHelper__clinit*();
BEGIN
    IF RTSLayerSelectedLogHelper__sinit THEN RETURN END;
    RTSLayerSelectedLogHelper__sinit := TRUE;
    RTSLayerLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RTSLayerSelectedLogHelper__sv_instanceC := RTSLayerSelectedLogHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerSelectedLogHelper__clinit;
PROCEDURE RTSLayerSelectedLogHelper__initFields*(this: RTSLayerSelectedLogHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_positionStrings := PositionStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_TRACKTO_TURNTO := jr_str("trackTo:turnTo");
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerSelectedLogHelper__initFields;
PROCEDURE RTSLayerSelectedLogHelper__init_0__p*(this: RTSLayerSelectedLogHelper);
BEGIN
    RTSLayerLogHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSLayerSelectedLogHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerSelectedLogHelper__init_0__p;
PROCEDURE RTSLayerSelectedLogHelper__new_0__p*(): Object;
  VAR this: RTSLayerSelectedLogHelper;
BEGIN
    RTSLayerSelectedLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSLayerSelectedLogHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSLayerSelectedLogHelper__new_0__p;
PROCEDURE RTSLayerSelectedLogHelper__s_getInstance_0__p*(): Object;
BEGIN
    RTSLayerSelectedLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RTSLayerSelectedLogHelper__sget_instanceC();
    RETURN NIL;
END RTSLayerSelectedLogHelper__s_getInstance_0__p;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_setClosestGeographicMapCellHistory_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_pathsList: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_START__cCommonLabels(CommonLabels__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(l_pathsList));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" -> "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_pathsList));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: setClosestGeographicMapCellHistory"));
        IF jr_exc # NIL THEN RETURN END;
END m_setClosestGeographicMapCellHistory_2__pOO_rV;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_trackTo_5__pOOIIT_rV*(l_associatedAdvancedRTSGameLayer: Object; l_nextUnvisitedPathGeographicMapCellPosition: Object; l_dx: INTEGER; l_dy: INTEGER; l_reason: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_nextUnvisitedPathGeographicMapCellPosition));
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
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_reason);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("selected: trackTo"));
        IF jr_exc # NIL THEN RETURN END;
END m_trackTo_5__pOOIIT_rV;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_turnTo_8__pOIIOIOZI_rV*(l_associatedAdvancedRTSGameLayer: Object; l_dx: INTEGER; l_dy: INTEGER; l_angleInfo: Object; l_angle: INTEGER; l_movementAngle: Object; l_evading: BOOLEAN; l_targetAngle: INTEGER), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_angleIncrement: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" steering - "));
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
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" angle: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_angle);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" movementAngle: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_name__cNamedAngle(l_movementAngle));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_FORWARD_SLASH__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendshort_1__hI__cStringMaker(l_stringBuffer, jm_getValue_0__h__cNamedAngle(l_movementAngle));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_angleInfo # NIL) THEN
            l_angleIncrement := jm_getAngleIncrement_0__h__cAngleIncrementInfo(jm_getAngleIncrementInfo_0__h__cAngleInfo(l_angleInfo));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" angleIncrement: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendshort_1__hI__cStringMaker(l_stringBuffer, l_angleIncrement);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Evading: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, l_evading);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_TRACKTO_TURNTO);
        IF jr_exc # NIL THEN RETURN END;
END m_turnTo_8__pOIIOIOZI_rV;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_doneMoving_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" steering - done moving 0,0"))), this.jself, this.f_TRACKTO_TURNTO);
        IF jr_exc # NIL THEN RETURN END;
END m_doneMoving_1__pO_rV;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_closeEnough_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" steering - close enough"))), this.jself, this.f_TRACKTO_TURNTO);
        IF jr_exc # NIL THEN RETURN END;
END m_closeEnough_1__pO_rV;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_movingLeft_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" steering - allow movingLeft"))), this.jself, this.f_TRACKTO_TURNTO);
        IF jr_exc # NIL THEN RETURN END;
END m_movingLeft_1__pO_rV;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_movingRight_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" steering - allow movingRight"))), this.jself, this.f_TRACKTO_TURNTO);
        IF jr_exc # NIL THEN RETURN END;
END m_movingRight_1__pO_rV;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_movingUp_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" steering - allow movingUp"))), this.jself, this.f_TRACKTO_TURNTO);
        IF jr_exc # NIL THEN RETURN END;
END m_movingUp_1__pO_rV;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_movingDown_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" steering - allow movingDown"))), this.jself, this.f_TRACKTO_TURNTO);
        IF jr_exc # NIL THEN RETURN END;
END m_movingDown_1__pO_rV;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_currentMoveEnded_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" steering - correct angle, but movement not needed for current deltas so reseting movement angle"))), this.jself, this.f_TRACKTO_TURNTO);
        IF jr_exc # NIL THEN RETURN END;
END m_currentMoveEnded_1__pO_rV;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_evade_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" steering - evade"))), this.jself, this.f_TRACKTO_TURNTO);
        IF jr_exc # NIL THEN RETURN END;
END m_evade_1__pO_rV;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_rotateLeft_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" steering - rotating left"))), this.jself, this.f_TRACKTO_TURNTO);
        IF jr_exc # NIL THEN RETURN END;
END m_rotateLeft_1__pO_rV;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_rotateRight_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" steering - rotating right"))), this.jself, this.f_TRACKTO_TURNTO);
        IF jr_exc # NIL THEN RETURN END;
END m_rotateRight_1__pO_rV;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_handle_2__pOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_movementAngle: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendshort_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" steering - movementAngle: ")), jgetf_name__cNamedAngle(l_movementAngle)), jgetf_FORWARD_SLASH__cCommonSeps(this.f_commonSeps)), jm_getValue_0__h__cNamedAngle(l_movementAngle))), this.jself, this.f_TRACKTO_TURNTO);
        IF jr_exc # NIL THEN RETURN END;
END m_handle_2__pOO_rV;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_noRotation_1__pO_rV*(l_associatedAdvancedRTSGameLayer: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jr_str(" steering - Do not rotate"))), this.jself, this.f_TRACKTO_TURNTO);
        IF jr_exc # NIL THEN RETURN END;
END m_noRotation_1__pO_rV;
PROCEDURE (VAR this: RTSLayerSelectedLogHelperDesc) m_notOnPath_4__pOOOO_rV*(l_associatedAdvancedRTSGameLayer: Object; l_geographicMapCellHistory: Object; l_currentGeographicMapCellPosition: Object; l_pathList: Object), EXTENSIBLE;
  VAR
    l_stringUtil: Object;
BEGIN
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_associatedAdvancedRTSGameLayer)), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), jm_getTotalVisited_0__h__cGeographicMapCellHistory(l_geographicMapCellHistory)), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), jm_toString_1__hO__cStringUtil(l_stringUtil, l_currentGeographicMapCellPosition)), jr_str(" - trying to move but not on path: ")), jm_toString_1__hO__cStringUtil(l_stringUtil, l_pathList))), this.jself, jr_str("turnTo"));
        IF jr_exc # NIL THEN RETURN END;
END m_notOnPath_4__pOOOO_rV;

