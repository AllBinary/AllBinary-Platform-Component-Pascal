(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass RTSLayer2SelectedLogHelper extends RTSLayer2LogHelper*)
TYPE
  RTSLayer2SelectedLogHelper* = POINTER TO RTSLayer2SelectedLogHelperDesc;
  RTSLayer2SelectedLogHelperDesc* = EXTENSIBLE RECORD (RTSLayer2LogHelperDesc)
    f_logUtil*: Object;
    f_TRACK_TO_FIRE_OR_MOVE*: Object;
    f_BUILDING_CHASE*: Object;
  END;
VAR
  RTSLayer2SelectedLogHelper__sinit: BOOLEAN;
  RTSLayer2SelectedLogHelper__sv_instanceC*: Object;
PROCEDURE RTSLayer2SelectedLogHelper__sget_instanceC*(): Object; BEGIN RTSLayer2SelectedLogHelper__clinit(); RETURN RTSLayer2SelectedLogHelper__sv_instanceC END RTSLayer2SelectedLogHelper__sget_instanceC;
PROCEDURE RTSLayer2SelectedLogHelper__sset_instanceC*(v: Object): Object; BEGIN RTSLayer2SelectedLogHelper__clinit(); RTSLayer2SelectedLogHelper__sv_instanceC := v; RETURN v END RTSLayer2SelectedLogHelper__sset_instanceC;
PROCEDURE RTSLayer2SelectedLogHelper__clinit*();
BEGIN
    IF RTSLayer2SelectedLogHelper__sinit THEN RETURN END;
    RTSLayer2SelectedLogHelper__sinit := TRUE;
    RTSLayer2LogHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RTSLayer2SelectedLogHelper__sv_instanceC := RTSLayer2SelectedLogHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayer2SelectedLogHelper__clinit;
PROCEDURE RTSLayer2SelectedLogHelper__initFields*(this: RTSLayer2SelectedLogHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_TRACK_TO_FIRE_OR_MOVE := jr_str("trackTo:fireOrMove");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BUILDING_CHASE := jr_str("buildingChase");
    IF jr_exc # NIL THEN RETURN END;
END RTSLayer2SelectedLogHelper__initFields;
PROCEDURE RTSLayer2SelectedLogHelper__init_0__p*(this: RTSLayer2SelectedLogHelper);
BEGIN
    RTSLayer2LogHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSLayer2SelectedLogHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RTSLayer2SelectedLogHelper__init_0__p;
PROCEDURE RTSLayer2SelectedLogHelper__new_0__p*(): Object;
  VAR this: RTSLayer2SelectedLogHelper;
BEGIN
    RTSLayer2SelectedLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSLayer2SelectedLogHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSLayer2SelectedLogHelper__new_0__p;
PROCEDURE RTSLayer2SelectedLogHelper__s_getInstance_0__p*(): Object;
BEGIN
    RTSLayer2SelectedLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RTSLayer2SelectedLogHelper__sget_instanceC();
    RETURN NIL;
END RTSLayer2SelectedLogHelper__s_getInstance_0__p;
PROCEDURE (VAR this: RTSLayer2SelectedLogHelperDesc) m_steeringUp_1__pO_rV*(l_pathFindingLayerInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_pathFindingLayerInterface)), jr_str(" steering - Up"))), this.jself, this.f_TRACK_TO_FIRE_OR_MOVE);
        IF jr_exc # NIL THEN RETURN END;
END m_steeringUp_1__pO_rV;
PROCEDURE (VAR this: RTSLayer2SelectedLogHelperDesc) m_steeringFireOrStop_1__pO_rV*(l_pathFindingLayerInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_pathFindingLayerInterface)), jr_str(" steering - Fire/All Stop"))), this.jself, this.f_TRACK_TO_FIRE_OR_MOVE);
        IF jr_exc # NIL THEN RETURN END;
END m_steeringFireOrStop_1__pO_rV;
PROCEDURE (VAR this: RTSLayer2SelectedLogHelperDesc) m_buildingAbove_1__pO_rV*(l_pathFindingLayerInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_pathFindingLayerInterface)), jr_str(" Building Above"))), this.jself, this.f_BUILDING_CHASE);
        IF jr_exc # NIL THEN RETURN END;
END m_buildingAbove_1__pO_rV;
PROCEDURE (VAR this: RTSLayer2SelectedLogHelperDesc) m_buildingChaseLeft_2__pOI_rV*(l_pathFindingLayerInterface: Object; l_angle: INTEGER), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_pathFindingLayerInterface)), jr_str(" steering - Going Left: ")), l_angle)), this.jself, this.f_BUILDING_CHASE);
        IF jr_exc # NIL THEN RETURN END;
END m_buildingChaseLeft_2__pOI_rV;
PROCEDURE (VAR this: RTSLayer2SelectedLogHelperDesc) m_buildingChaseRight_2__pOI_rV*(l_pathFindingLayerInterface: Object; l_angle: INTEGER), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_pathFindingLayerInterface)), jr_str(" steering - Going Right: ")), l_angle)), this.jself, this.f_BUILDING_CHASE);
        IF jr_exc # NIL THEN RETURN END;
END m_buildingChaseRight_2__pOI_rV;
PROCEDURE (VAR this: RTSLayer2SelectedLogHelperDesc) m_buildingDown_1__pO_rV*(l_pathFindingLayerInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_pathFindingLayerInterface)), jr_str(" Building Below"))), this.jself, this.f_BUILDING_CHASE);
        IF jr_exc # NIL THEN RETURN END;
END m_buildingDown_1__pO_rV;
PROCEDURE (VAR this: RTSLayer2SelectedLogHelperDesc) m_buildingChaseDown_2__pOI_rV*(l_pathFindingLayerInterface: Object; l_angle: INTEGER), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_pathFindingLayerInterface)), jr_str(" steering - Going Down: ")), l_angle)), this.jself, this.f_BUILDING_CHASE);
        IF jr_exc # NIL THEN RETURN END;
END m_buildingChaseDown_2__pOI_rV;
PROCEDURE (VAR this: RTSLayer2SelectedLogHelperDesc) m_buildingChaseUp_2__pOI_rV*(l_pathFindingLayerInterface: Object; l_angle: INTEGER), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_pathFindingLayerInterface)), jr_str(" steering - Going Up: ")), l_angle)), this.jself, this.f_BUILDING_CHASE);
        IF jr_exc # NIL THEN RETURN END;
END m_buildingChaseUp_2__pOI_rV;
PROCEDURE (VAR this: RTSLayer2SelectedLogHelperDesc) m_buildingLeft_1__pO_rV*(l_pathFindingLayerInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_pathFindingLayerInterface)), jr_str(" Building Left"))), this.jself, this.f_BUILDING_CHASE);
        IF jr_exc # NIL THEN RETURN END;
END m_buildingLeft_1__pO_rV;
PROCEDURE (VAR this: RTSLayer2SelectedLogHelperDesc) m_buildingRight_1__pO_rV*(l_pathFindingLayerInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cPathFindingLayerInterface(l_pathFindingLayerInterface)), jr_str(" Building Right"))), this.jself, this.f_BUILDING_CHASE);
        IF jr_exc # NIL THEN RETURN END;
END m_buildingRight_1__pO_rV;

