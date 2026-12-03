(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.form*)

(*jclass AssignWaypointsUtil extends Object*)
TYPE
  AssignWaypointsUtil* = POINTER TO AssignWaypointsUtilDesc;
  AssignWaypointsUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_WAYPOINT_EVENT*: Object;
  END;
VAR
  AssignWaypointsUtil__sinit: BOOLEAN;
  AssignWaypointsUtil__sv_instance*: Object;
PROCEDURE AssignWaypointsUtil__sget_instance*(): Object; BEGIN AssignWaypointsUtil__clinit(); RETURN AssignWaypointsUtil__sv_instance END AssignWaypointsUtil__sget_instance;
PROCEDURE AssignWaypointsUtil__sset_instance*(v: Object): Object; BEGIN AssignWaypointsUtil__clinit(); AssignWaypointsUtil__sv_instance := v; RETURN v END AssignWaypointsUtil__sset_instance;
PROCEDURE AssignWaypointsUtil__clinit*();
BEGIN
    IF AssignWaypointsUtil__sinit THEN RETURN END;
    AssignWaypointsUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AssignWaypointsUtil__sv_instance := AssignWaypointsUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AssignWaypointsUtil__clinit;
PROCEDURE AssignWaypointsUtil__initFields*(this: AssignWaypointsUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_WAYPOINT_EVENT := RTSLayerEvent__new_1__hO(NullPathFindingLayer__sget_NULL_PATH_FINDING_LAYER());
    IF jr_exc # NIL THEN RETURN END;
END AssignWaypointsUtil__initFields;
PROCEDURE AssignWaypointsUtil__init_0__p*(this: AssignWaypointsUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AssignWaypointsUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AssignWaypointsUtil__init_0__p;
PROCEDURE AssignWaypointsUtil__new_0__p*(): Object;
  VAR this: AssignWaypointsUtil;
BEGIN
    AssignWaypointsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AssignWaypointsUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AssignWaypointsUtil__new_0__p;
PROCEDURE AssignWaypointsUtil__s_getInstance_0__p*(): Object;
BEGIN
    AssignWaypointsUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AssignWaypointsUtil__sget_instance();
    RETURN NIL;
END AssignWaypointsUtil__s_getInstance_0__p;
PROCEDURE (VAR this: AssignWaypointsUtilDesc) m_set_2__pOO_rV*(l_unitLayer: Object; l_ownerAdvancedRTSGameLayer: Object), EXTENSIBLE;
  VAR
    l_list: Object;
    l_unitWaypointBehavior: Object;
    l_ownedWaypointLayer: Object;
    l_index: INTEGER;
    l_waypointLayer: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N79378: Object;
    jexc_N79378: Object;
    jtbrk_N79378: BOOLEAN;
    jtcont_N79378: BOOLEAN;
  PROCEDURE jtry_N79378();
  BEGIN
            l_list := jm_getOwnedWaypointList_0__h__cWaypointBehaviorBase(jm_getWaypointBehavior_0__h__cAdvancedRTSGameLayer(l_ownerAdvancedRTSGameLayer));
            IF jr_exc # NIL THEN RETURN END;
            l_unitWaypointBehavior := jcast_UnitWaypointBehavior(jm_getWaypointBehavior_0__h__cUnitLayer(l_unitLayer));
            IF jr_exc # NIL THEN RETURN END;
            l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (l_index >= 0) DO
                IF jr_exc # NIL THEN RETURN END;
                l_ownedWaypointLayer := jcast_RTSLayer(jm_get_1__hI__cBasicArrayList(l_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_setRtsLayer_1__hO__cRTSLayerEvent(this.f_WAYPOINT_EVENT, l_ownedWaypointLayer);
                IF jr_exc # NIL THEN RETURN END;
                jm_onWaypointEvent_1__hO__cUnitWaypointBehavior(l_unitWaypointBehavior, this.f_WAYPOINT_EVENT);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_waypointLayer := jm_getWaypointLayer_0__h__cPrimaryWaypointHelper(PrimaryWaypointHelper__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF (l_waypointLayer # NullPathFindingLayer__sget_NULL_PATH_FINDING_LAYER()) THEN
                jm_setRtsLayer_1__hO__cRTSLayerEvent(this.f_WAYPOINT_EVENT, l_waypointLayer);
                IF jr_exc # NIL THEN RETURN END;
                jm_onWaypointEvent_1__hO__cUnitWaypointBehavior(l_unitWaypointBehavior, this.f_WAYPOINT_EVENT);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79378;
BEGIN
        jtbrk_N79378 := FALSE; jtcont_N79378 := FALSE; jres_N79378 := NIL;
        jtry_N79378(); jres_N79378 := jr_takeExc();
        IF jres_N79378 # NIL THEN
            jexc_N79378 := jr_excObj(jres_N79378);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N79378) THEN
                l_e := jexc_N79378;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("set"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N79378);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_set_2__pOO_rV;

