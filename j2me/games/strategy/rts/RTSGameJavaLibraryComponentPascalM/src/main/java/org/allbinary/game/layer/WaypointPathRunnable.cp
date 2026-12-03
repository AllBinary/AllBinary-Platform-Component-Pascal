(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass WaypointPathRunnable extends WaypointPathRunnableBase*)
TYPE
  WaypointPathRunnable* = POINTER TO WaypointPathRunnableDesc;
  WaypointPathRunnableDesc* = EXTENSIBLE RECORD (WaypointPathRunnableBaseDesc)
    f_logUtil*: Object;
  END;
VAR
  WaypointPathRunnable__sinit: BOOLEAN;
PROCEDURE WaypointPathRunnable__clinit*();
BEGIN
    IF WaypointPathRunnable__sinit THEN RETURN END;
    WaypointPathRunnable__sinit := TRUE;
    WaypointPathRunnableBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WaypointPathRunnable__clinit;
PROCEDURE WaypointPathRunnable__initFields*(this: WaypointPathRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WaypointPathRunnable__initFields;
PROCEDURE WaypointPathRunnable__init_0__p*(this: WaypointPathRunnable);
BEGIN
    WaypointPathRunnableBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WaypointPathRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WaypointPathRunnable__init_0__p;
PROCEDURE WaypointPathRunnable__new_0__p*(): Object;
  VAR this: WaypointPathRunnable;
BEGIN
    WaypointPathRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WaypointPathRunnable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WaypointPathRunnable__new_0__p;
PROCEDURE (VAR this: WaypointPathRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_waypointBehavior: Object;
    l_geographicMapCellPosition: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N72084: Object;
    jexc_N72084: Object;
    jtbrk_N72084: BOOLEAN;
    jtcont_N72084: BOOLEAN;
  PROCEDURE jtry_N72084();
  BEGIN
            jm_start_1__hU(jm_getWaypointRunnableLogHelper_0__h__cPathFindingLayerInterface(this.f_pathFindingLayer), this.f_pathFindingLayer);
            IF jr_exc # NIL THEN RETURN END;
            l_waypointBehavior := jm_getWaypointBehavior_0__h__cPathFindingLayerInterface(this.f_pathFindingLayer);
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCellPosition := jm_getCurrentGeographicMapCellPosition_0__h__cPathFindingLayerInterface(this.f_pathFindingLayer);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_geographicMapCellPosition = NIL) THEN
                jr_throw(Exception__new_1__hT(jr_str("Should never be running here")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_setWaypointPathsList_1__hU__cWaypointBehaviorBase(l_waypointBehavior, jm_getPathsListRunnable_1__hO(jm_getWaypoint_0__h(jm_getWaypointBehavior_0__h__cPathFindingLayerInterface(this.f_targetPathFindingLayer)), l_geographicMapCellPosition));
            IF jr_exc # NIL THEN RETURN END;
            jm_end_1__hU(jm_getWaypointRunnableLogHelper_0__h__cPathFindingLayerInterface(this.f_pathFindingLayer), this.f_pathFindingLayer);
            IF jr_exc # NIL THEN RETURN END;
            Thread__s_sleep_1__hU((15 + ((this.f_priorityP * 2))));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72084;
BEGIN
        jtbrk_N72084 := FALSE; jtcont_N72084 := FALSE; jres_N72084 := NIL;
        jtry_N72084(); jres_N72084 := jr_takeExc();
        IF jres_N72084 # NIL THEN
            jexc_N72084 := jr_excObj(jres_N72084);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72084) THEN
                l_e := jexc_N72084;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            WaypointPathRunnable__u_setRunning_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72084);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;
PROCEDURE (VAR this: WaypointPathRunnableDesc) m_isDone_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isDone_0__p_rZ;

