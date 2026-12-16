(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass WaypointPathRunnableBase extends Object implements RunnableInterface PriorityRunnable*)
TYPE
  WaypointPathRunnableBase* = POINTER TO WaypointPathRunnableBaseDesc;
  WaypointPathRunnableBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_layerDistanceUtil*: Object;
    f_pathFindingLayer*: Object;
    f_targetPathFindingLayer*: Object;
    f_priorityP*: INTEGER;
    f_runningP*: BOOLEAN;
  END;
VAR
  WaypointPathRunnableBase__sinit: BOOLEAN;
PROCEDURE WaypointPathRunnableBase__clinit*();
BEGIN
    IF WaypointPathRunnableBase__sinit THEN RETURN END;
    WaypointPathRunnableBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WaypointPathRunnableBase__clinit;
PROCEDURE WaypointPathRunnableBase__initFields*(this: WaypointPathRunnableBase);
BEGIN
    this.f_layerDistanceUtil := LayerDistanceUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_pathFindingLayer := NullPathFindingLayer__sget_NULL_PATH_FINDING_LAYER();
    IF jr_exc # NIL THEN RETURN END;
    this.f_targetPathFindingLayer := NullPathFindingLayer__sget_NULL_PATH_FINDING_LAYER();
    IF jr_exc # NIL THEN RETURN END;
    this.f_priorityP := Integer__sget_MAX_VALUE();
    IF jr_exc # NIL THEN RETURN END;
END WaypointPathRunnableBase__initFields;
PROCEDURE WaypointPathRunnableBase__init_0__p*(this: WaypointPathRunnableBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WaypointPathRunnableBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WaypointPathRunnableBase__init_0__p;
PROCEDURE WaypointPathRunnableBase__new_0__p*(): Object;
  VAR this: WaypointPathRunnableBase;
BEGIN
    WaypointPathRunnableBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WaypointPathRunnableBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WaypointPathRunnableBase__new_0__p;
PROCEDURE (VAR this: WaypointPathRunnableBaseDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_runningP;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: WaypointPathRunnableBaseDesc) m_setRunning_1__pZ_rV*(l_isRunning: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_runningP := l_isRunning;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: WaypointPathRunnableBaseDesc) m_setThread_1__pO_rV*(l_thread: Object), EXTENSIBLE;
BEGIN
END m_setThread_1__pO_rV;
PROCEDURE (VAR this: WaypointPathRunnableBaseDesc) m_setTargetLayer_1__pO_rV*(l_waypointLayer: Object), EXTENSIBLE;
BEGIN
        this.f_targetPathFindingLayer := l_waypointLayer;
        WaypointPathRunnableBase__u_setPriority_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setTargetLayer_1__pO_rV;
PROCEDURE (VAR this: WaypointPathRunnableBaseDesc) m_setPriority_0__p_rV*(), EXTENSIBLE;
  VAR
    l_pathFindingLayer_j1: Object;
    l_targetLayer: Object;
    l_distance: INTEGER;
    l_distanceCategory: INTEGER;
BEGIN
        l_pathFindingLayer_j1 := jcast_AllBinaryLayer(this.f_pathFindingLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_targetLayer := jcast_AllBinaryLayer(this.f_targetPathFindingLayer);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_targetLayer # NIL) THEN
            l_distance := jm_getDistance_2__hOO__cLayerDistanceUtil(this.f_layerDistanceUtil, l_targetLayer, l_pathFindingLayer_j1);
            IF jr_exc # NIL THEN RETURN END;
            l_distanceCategory := jr_idiv(l_distance, 70);
            IF jr_exc # NIL THEN RETURN END;
            this.f_priorityP := l_distanceCategory;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setPriority_0__p_rV;
PROCEDURE (VAR this: WaypointPathRunnableBaseDesc) m_getTargetLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_targetPathFindingLayer;
    RETURN NIL;
END m_getTargetLayer_0__p_rO;
PROCEDURE (VAR this: WaypointPathRunnableBaseDesc) m_setUnitLayer_1__pO_rV*(l_unitLayer: Object), EXTENSIBLE;
BEGIN
        this.f_pathFindingLayer := l_unitLayer;
END m_setUnitLayer_1__pO_rV;
PROCEDURE (VAR this: WaypointPathRunnableBaseDesc) m_getPriority_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_priorityP;
    RETURN 0;
END m_getPriority_0__p_rI;
PROCEDURE (VAR this: WaypointPathRunnableBaseDesc) m_isDone_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isDone_0__p_rZ;
PROCEDURE (VAR this: WaypointPathRunnableBaseDesc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_run_0__p_rV;
PROCEDURE (VAR this: WaypointPathRunnableBaseDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_reset_0__p_rV;

