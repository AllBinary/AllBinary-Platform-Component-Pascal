(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass MultipassWaypointPathRunnable extends WaypointPathRunnableBase*)
TYPE
  MultipassWaypointPathRunnable* = POINTER TO MultipassWaypointPathRunnableDesc;
  MultipassWaypointPathRunnableDesc* = EXTENSIBLE RECORD (WaypointPathRunnableBaseDesc)
    f_logUtil*: Object;
    f_basicArrayListUtil*: Object;
    f_multipassState*: Object;
    f_done*: BOOLEAN;
    f_list*: Object;
    f_pathFindingInfo*: Object;
    f_FIRST_RUNNABLE*: Object;
    f_SECOND_RUNNABLE*: Object;
    f_END_RUNNABLE*: Object;
    f_ALREADY_ENDED_RUNNABLE*: Object;
    f_currentPassRunnable*: Object;
  END;
VAR
  MultipassWaypointPathRunnable__sinit: BOOLEAN;
PROCEDURE MultipassWaypointPathRunnable__clinit*();
BEGIN
    IF MultipassWaypointPathRunnable__sinit THEN RETURN END;
    MultipassWaypointPathRunnable__sinit := TRUE;
    WaypointPathRunnableBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MultipassWaypointPathRunnable__clinit;
PROCEDURE MultipassWaypointPathRunnable__initFields*(this: MultipassWaypointPathRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicArrayListUtil := BasicArrayListUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_multipassState := MultipassState__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_done := FALSE;
    this.f_list := jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_pathFindingInfo := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_FIRST_RUNNABLE := FirstRunnable__new_2__hOO(this, this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_SECOND_RUNNABLE := SecondRunnable__new_2__hOO(this, this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_END_RUNNABLE := EndRunnable__new_2__hOO(this, this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALREADY_ENDED_RUNNABLE := MultipassWaypointPathRunnable_1__anew(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentPassRunnable := this.f_FIRST_RUNNABLE;
END MultipassWaypointPathRunnable__initFields;
PROCEDURE MultipassWaypointPathRunnable__init_0__p*(this: MultipassWaypointPathRunnable);
BEGIN
    WaypointPathRunnableBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MultipassWaypointPathRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MultipassWaypointPathRunnable__init_0__p;
PROCEDURE MultipassWaypointPathRunnable__new_0__p*(): Object;
  VAR this: MultipassWaypointPathRunnable;
BEGIN
    MultipassWaypointPathRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultipassWaypointPathRunnable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultipassWaypointPathRunnable__new_0__p;
PROCEDURE (VAR this: MultipassWaypointPathRunnableDesc) m_setRunning_1__pZ_rV*(l_isRunning: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_runningP := l_isRunning;
        IF this.f_runningP THEN
            MultipassWaypointPathRunnable__u_reset_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            this.f_done := FALSE;
        END;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: MultipassWaypointPathRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N72453: Object;
    jexc_N72453: Object;
    jtbrk_N72453: BOOLEAN;
    jtcont_N72453: BOOLEAN;
  PROCEDURE jtry_N72453();
  BEGIN
            jm_run_0__h__cRunnable(this.f_currentPassRunnable);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72453;
BEGIN
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N72453 := FALSE; jtcont_N72453 := FALSE; jres_N72453 := NIL;
        jtry_N72453(); jres_N72453 := jr_takeExc();
        IF jres_N72453 # NIL THEN
            jexc_N72453 := jr_excObj(jres_N72453);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72453) THEN
                l_e := jexc_N72453;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            MultipassWaypointPathRunnable__u_setRunning_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72453);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;
PROCEDURE (VAR this: MultipassWaypointPathRunnableDesc) m_reset2_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_step__cMultipassState(this.f_multipassState), 0);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_iteration__cMultipassState(this.f_multipassState), 0);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_iteration2__cMultipassState(this.f_multipassState), 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_pathFindingInfo := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_reset2_0__p_rV;
PROCEDURE (VAR this: MultipassWaypointPathRunnableDesc) m_finish_0__p_rV*(), EXTENSIBLE;
BEGIN
        MultipassWaypointPathRunnable__u_reset2_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentPassRunnable := this.f_ALREADY_ENDED_RUNNABLE;
        this.f_done := TRUE;
END m_finish_0__p_rV;
PROCEDURE (VAR this: MultipassWaypointPathRunnableDesc) m_isDone_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_done;
    RETURN FALSE;
END m_isDone_0__p_rZ;
PROCEDURE (VAR this: MultipassWaypointPathRunnableDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
        MultipassWaypointPathRunnable__u_reset2_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentPassRunnable := this.f_FIRST_RUNNABLE;
        this.f_done := FALSE;
END m_reset_0__p_rV;
PROCEDURE (VAR this: MultipassWaypointPathRunnableDesc) m_processFirstRunnable_0__p_rV*(), EXTENSIBLE;
  VAR
    l_geographicMapCellPosition: Object;
    l_localPathFindingInfo: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N73114: Object;
    jexc_N73114: Object;
    jtbrk_N73114: BOOLEAN;
    jtcont_N73114: BOOLEAN;
  PROCEDURE jtry_N73114();
  BEGIN
            jm_start_1__hU(jm_getWaypointRunnableLogHelper_0__h__cPathFindingLayerInterface(this.f_pathFindingLayer), this.f_pathFindingLayer);
            IF jr_exc # NIL THEN RETURN END;
            MultipassWaypointPathRunnable__u_reset2_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCellPosition := jm_getCurrentGeographicMapCellPosition_0__h__cPathFindingLayerInterface(this.f_pathFindingLayer);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_geographicMapCellPosition = NIL) THEN
                jr_throw(Exception__new_1__hT(jr_str("Should never be running here")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_pathFindingInfo := jm_getPathFindingInfo_1__hO(jm_getWaypoint_0__h(jm_getWaypointBehavior_0__h__cPathFindingLayerInterface(this.f_targetPathFindingLayer)), l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_localPathFindingInfo := jcast_PathFindingInfo(this.f_pathFindingInfo);
            IF jr_exc # NIL THEN RETURN END;
            this.f_list := jm_getPathsList_3__hOOO(jm_getWaypoint_0__h(jm_getWaypointBehavior_0__h__cPathFindingLayerInterface(this.f_targetPathFindingLayer)), l_geographicMapCellPosition, l_localPathFindingInfo, this.f_multipassState);
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_list # jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil)) THEN
                jm_run_0__h__cRunnable(this.f_END_RUNNABLE);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                this.f_currentPassRunnable := this.f_SECOND_RUNNABLE;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73114;
BEGIN
        jtbrk_N73114 := FALSE; jtcont_N73114 := FALSE; jres_N73114 := NIL;
        jtry_N73114(); jres_N73114 := jr_takeExc();
        IF jres_N73114 # NIL THEN
            jexc_N73114 := jr_excObj(jres_N73114);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73114) THEN
                l_e := jexc_N73114;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            MultipassWaypointPathRunnable__u_setRunning_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            MultipassWaypointPathRunnable__u_finish_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73114);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_processFirstRunnable_0__p_rV;
PROCEDURE (VAR this: MultipassWaypointPathRunnableDesc) m_processSecondRunnable_0__p_rV*(), EXTENSIBLE;
  VAR
    l_geographicMapCellPosition: Object;
    l_localPathFindingInfo: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N73823: Object;
    jexc_N73823: Object;
    jtbrk_N73823: BOOLEAN;
    jtcont_N73823: BOOLEAN;
  PROCEDURE jtry_N73823();
  BEGIN
            l_geographicMapCellPosition := jm_getCurrentGeographicMapCellPosition_0__h__cPathFindingLayerInterface(this.f_pathFindingLayer);
            IF jr_exc # NIL THEN RETURN END;
            l_localPathFindingInfo := jcast_PathFindingInfo(this.f_pathFindingInfo);
            IF jr_exc # NIL THEN RETURN END;
            this.f_list := jm_getPathsList_3__hOOO(jm_getWaypoint_0__h(jm_getWaypointBehavior_0__h__cPathFindingLayerInterface(this.f_targetPathFindingLayer)), l_geographicMapCellPosition, l_localPathFindingInfo, this.f_multipassState);
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_list # jm_getImmutableInstance_0__h__cBasicArrayListUtil(this.f_basicArrayListUtil)) THEN
                jm_run_0__h__cRunnable(this.f_END_RUNNABLE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73823;
BEGIN
        jtbrk_N73823 := FALSE; jtcont_N73823 := FALSE; jres_N73823 := NIL;
        jtry_N73823(); jres_N73823 := jr_takeExc();
        IF jres_N73823 # NIL THEN
            jexc_N73823 := jr_excObj(jres_N73823);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73823) THEN
                l_e := jexc_N73823;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            MultipassWaypointPathRunnable__u_setRunning_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            MultipassWaypointPathRunnable__u_finish_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73823);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_processSecondRunnable_0__p_rV;
PROCEDURE (VAR this: MultipassWaypointPathRunnableDesc) m_processEndRunnable_0__p_rV*(), EXTENSIBLE;
  VAR
    l_waypointBehavior: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N74318: Object;
    jexc_N74318: Object;
    jtbrk_N74318: BOOLEAN;
    jtcont_N74318: BOOLEAN;
  PROCEDURE jtry_N74318();
  BEGIN
            l_waypointBehavior := jm_getWaypointBehavior_0__h__cPathFindingLayerInterface(this.f_pathFindingLayer);
            IF jr_exc # NIL THEN RETURN END;
            jm_setWaypointPathsList_1__hO__cWaypointBehaviorBase(l_waypointBehavior, this.f_list);
            IF jr_exc # NIL THEN RETURN END;
            jm_end_1__hU(jm_getWaypointRunnableLogHelper_0__h__cPathFindingLayerInterface(this.f_pathFindingLayer), this.f_pathFindingLayer);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74318;
BEGIN
        jtbrk_N74318 := FALSE; jtcont_N74318 := FALSE; jres_N74318 := NIL;
        jtry_N74318(); jres_N74318 := jr_takeExc();
        IF jres_N74318 # NIL THEN
            jexc_N74318 := jr_excObj(jres_N74318);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74318) THEN
                l_e := jexc_N74318;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            MultipassWaypointPathRunnable__u_setRunning_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N74318);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        MultipassWaypointPathRunnable__u_finish_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_processEndRunnable_0__p_rV;

(*jclass FirstRunnable extends ARunnable*)
(*jouter FirstRunnable MultipassWaypointPathRunnable inner*)
TYPE
  FirstRunnable* = POINTER TO FirstRunnableDesc;
  FirstRunnableDesc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_jouter_FirstRunnable*: Object;
    f_multipassWaypointPathRunnable*: Object;
  END;
VAR
  FirstRunnable__sinit: BOOLEAN;
PROCEDURE FirstRunnable__clinit*();
BEGIN
    IF FirstRunnable__sinit THEN RETURN END;
    FirstRunnable__sinit := TRUE;
    ARunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FirstRunnable__clinit;
PROCEDURE FirstRunnable__initFields*(this: FirstRunnable);
BEGIN
END FirstRunnable__initFields;
PROCEDURE FirstRunnable__init_2__pOO*(this: FirstRunnable; l_jouter: Object; l_multipassWaypointPathRunnable: Object);
BEGIN
    this.f_jouter_FirstRunnable := l_jouter;
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FirstRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_multipassWaypointPathRunnable := l_multipassWaypointPathRunnable;
END FirstRunnable__init_2__pOO;
PROCEDURE FirstRunnable__new_2__pOO*(l_jouter: Object; l_multipassWaypointPathRunnable: Object): Object;
  VAR this: FirstRunnable;
BEGIN
    FirstRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FirstRunnable__init_2__pOO(this, l_jouter, l_multipassWaypointPathRunnable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FirstRunnable__new_2__pOO;
PROCEDURE (VAR this: FirstRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
            jm_processFirstRunnable_0__h__cMultipassWaypointPathRunnable(this.f_multipassWaypointPathRunnable);
            IF jr_exc # NIL THEN RETURN END;
END m_run_0__p_rV;

(*jclass SecondRunnable extends ARunnable*)
(*jouter SecondRunnable MultipassWaypointPathRunnable inner*)
TYPE
  SecondRunnable* = POINTER TO SecondRunnableDesc;
  SecondRunnableDesc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_jouter_SecondRunnable*: Object;
    f_multipassWaypointPathRunnable*: Object;
  END;
VAR
  SecondRunnable__sinit: BOOLEAN;
PROCEDURE SecondRunnable__clinit*();
BEGIN
    IF SecondRunnable__sinit THEN RETURN END;
    SecondRunnable__sinit := TRUE;
    ARunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SecondRunnable__clinit;
PROCEDURE SecondRunnable__initFields*(this: SecondRunnable);
BEGIN
END SecondRunnable__initFields;
PROCEDURE SecondRunnable__init_2__pOO*(this: SecondRunnable; l_jouter: Object; l_multipassWaypointPathRunnable: Object);
BEGIN
    this.f_jouter_SecondRunnable := l_jouter;
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SecondRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_multipassWaypointPathRunnable := l_multipassWaypointPathRunnable;
END SecondRunnable__init_2__pOO;
PROCEDURE SecondRunnable__new_2__pOO*(l_jouter: Object; l_multipassWaypointPathRunnable: Object): Object;
  VAR this: SecondRunnable;
BEGIN
    SecondRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SecondRunnable__init_2__pOO(this, l_jouter, l_multipassWaypointPathRunnable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SecondRunnable__new_2__pOO;
PROCEDURE (VAR this: SecondRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
            jm_processSecondRunnable_0__h__cMultipassWaypointPathRunnable(this.f_multipassWaypointPathRunnable);
            IF jr_exc # NIL THEN RETURN END;
END m_run_0__p_rV;

(*jclass EndRunnable extends ARunnable*)
(*jouter EndRunnable MultipassWaypointPathRunnable inner*)
TYPE
  EndRunnable* = POINTER TO EndRunnableDesc;
  EndRunnableDesc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_jouter_EndRunnable*: Object;
    f_multipassWaypointPathRunnable*: Object;
  END;
VAR
  EndRunnable__sinit: BOOLEAN;
PROCEDURE EndRunnable__clinit*();
BEGIN
    IF EndRunnable__sinit THEN RETURN END;
    EndRunnable__sinit := TRUE;
    ARunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EndRunnable__clinit;
PROCEDURE EndRunnable__initFields*(this: EndRunnable);
BEGIN
END EndRunnable__initFields;
PROCEDURE EndRunnable__init_2__pOO*(this: EndRunnable; l_jouter: Object; l_multipassWaypointPathRunnable: Object);
BEGIN
    this.f_jouter_EndRunnable := l_jouter;
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EndRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_multipassWaypointPathRunnable := l_multipassWaypointPathRunnable;
END EndRunnable__init_2__pOO;
PROCEDURE EndRunnable__new_2__pOO*(l_jouter: Object; l_multipassWaypointPathRunnable: Object): Object;
  VAR this: EndRunnable;
BEGIN
    EndRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EndRunnable__init_2__pOO(this, l_jouter, l_multipassWaypointPathRunnable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EndRunnable__new_2__pOO;
PROCEDURE (VAR this: EndRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
            jm_processEndRunnable_0__h__cMultipassWaypointPathRunnable(this.f_multipassWaypointPathRunnable);
            IF jr_exc # NIL THEN RETURN END;
END m_run_0__p_rV;

(*jclass MultipassWaypointPathRunnable_1 extends ARunnable*)
(*jouter MultipassWaypointPathRunnable_1 MultipassWaypointPathRunnable inner*)
TYPE
  MultipassWaypointPathRunnable_1* = POINTER TO MultipassWaypointPathRunnable_1Desc;
  MultipassWaypointPathRunnable_1Desc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_jouter_MultipassWaypointPathRunnable_1*: Object;
  END;
VAR
  MultipassWaypointPathRunnable_1__sinit: BOOLEAN;
PROCEDURE MultipassWaypointPathRunnable_1__clinit*(); BEGIN END MultipassWaypointPathRunnable_1__clinit;
PROCEDURE MultipassWaypointPathRunnable_1__initFields*(this: MultipassWaypointPathRunnable_1);
BEGIN
END MultipassWaypointPathRunnable_1__initFields;
PROCEDURE MultipassWaypointPathRunnable_1__anew*(l_jouter: Object): Object;
  VAR this: MultipassWaypointPathRunnable_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MultipassWaypointPathRunnable_1 := l_jouter;
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MultipassWaypointPathRunnable_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultipassWaypointPathRunnable_1__anew;
PROCEDURE (VAR this: MultipassWaypointPathRunnable_1Desc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
            jr_throw(RuntimeException__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
END m_run_0__p_rV;

