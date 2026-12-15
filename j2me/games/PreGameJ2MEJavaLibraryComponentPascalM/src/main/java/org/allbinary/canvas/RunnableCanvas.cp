(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.canvas*)

(*jclass RunnableCanvas extends MyCanvas implements RunnableInterface*)
TYPE
  RunnableCanvas* = POINTER TO RunnableCanvasDesc;
  RunnableCanvasDesc* = EXTENSIBLE RECORD (MyCanvasDesc)
    f_nullUtil*: Object;
    f_stdUtil*: Object;
    f_systemWrapper*: Object;
    f_tsUtil*: Object;
    f_thread*: Object;
    f_currentThread*: Object;
    f_running*: BOOLEAN;
    f_loopTimeHelper*: Object;
    f_runnableCanvasRefreshHelper*: Object;
    f_commonLabels*: Object;
    f_threadObjectUtil*: Object;
    f_SET_RUNNING*: Object;
    f_IS_RUNNING*: Object;
    f_THREAD*: Object;
    f_NOT_EQUAL*: Object;
    f_PAUSE_SLEEP*: Object;
    f_START_PAUSE*: Object;
    f_END_PAUSE*: Object;
    f_PROCESS_LOOP_SLEEP*: Object;
    f_pauseWait*: LONGINT;
    f_notified*: BOOLEAN;
  END;
VAR
  RunnableCanvas__sinit: BOOLEAN;
PROCEDURE RunnableCanvas__clinit*();
BEGIN
    IF RunnableCanvas__sinit THEN RETURN END;
    RunnableCanvas__sinit := TRUE;
    MyCanvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RunnableCanvas__clinit;
PROCEDURE RunnableCanvas__initFields*(this: RunnableCanvas);
BEGIN
    this.f_nullUtil := NullUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stdUtil := StdUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_systemWrapper := ABSystemWrapper__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_thread := NullThread__sget_NULL_THREAD();
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentThread := NullThread__sget_NULL_THREAD();
    IF jr_exc # NIL THEN RETURN END;
    this.f_loopTimeHelper := TimeDelayHelper__new_1__hI(jgetf_WAIT__cGameRunnable(NullWaitGameRunnable__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_runnableCanvasRefreshHelper := Processor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonLabels := CommonLabels__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_threadObjectUtil := ThreadObjectUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_SET_RUNNING := jr_str("setRunning");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IS_RUNNING := jr_str("isRunning");
    IF jr_exc # NIL THEN RETURN END;
    this.f_THREAD := jr_str("Thread: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NOT_EQUAL := jr_str(" != ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PAUSE_SLEEP := jr_str("pause sleep");
    IF jr_exc # NIL THEN RETURN END;
    this.f_START_PAUSE := jr_str("start pause - game thread sleep at: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_END_PAUSE := jr_str("end pause - game thread sleep at: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PROCESS_LOOP_SLEEP := jr_str("processLoopSleep");
    IF jr_exc # NIL THEN RETURN END;
    this.f_pauseWait := 0;
    this.f_notified := FALSE;
END RunnableCanvas__initFields;
PROCEDURE RunnableCanvas__init_3__pOOZ*(this: RunnableCanvas; l_commandListener: Object; l_childNameList: Object; l_hasParam: BOOLEAN);
BEGIN
        MyCanvas__init_2__hTO(this, jgetf_UNKNOWN__cCommonStrings(CommonStrings__s_getInstance_0__h()), l_childNameList);
        IF jr_exc # NIL THEN RETURN END;
        RunnableCanvas__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("RunnableCanvas delay: ")), jgetf_delay__cTimeDelayHelper(this.f_loopTimeHelper))), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_runnableCanvasRefreshHelper := RunnableCanvasRefreshHelper__new_1__hO(this);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_commandListener # NIL) THEN
            RunnableCanvas__u_initCommands_1__hO(this, l_commandListener);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF l_hasParam THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("commandListener was null"), this, jr_str("initCommands"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END RunnableCanvas__init_3__pOOZ;
PROCEDURE RunnableCanvas__new_3__pOOZ*(l_commandListener: Object; l_childNameList: Object; l_hasParam: BOOLEAN): Object;
  VAR this: RunnableCanvas;
BEGIN
    RunnableCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RunnableCanvas__init_3__pOOZ(this, l_commandListener, l_childNameList, l_hasParam);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RunnableCanvas__new_3__pOOZ;
PROCEDURE (VAR this: RunnableCanvasDesc) m_initCommands_1__pO_rV*(l_cmdListener: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings), this.jself, jr_str("initCommands"));
        IF jr_exc # NIL THEN RETURN END;
END m_initCommands_1__pO_rV;
PROCEDURE (VAR this: RunnableCanvasDesc) m_isMainCanvas_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (RunnableCanvas__u_getCustomCommandListener_0__h(this.jself) # NIL) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isMainCanvas_0__p_rZ;
PROCEDURE (VAR this: RunnableCanvasDesc) m_setThread_1__pO_rV*(l_thread: Object), EXTENSIBLE;
BEGIN
        this.f_thread := l_thread;
END m_setThread_1__pO_rV;
PROCEDURE (VAR this: RunnableCanvasDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_running := l_running;
        IF (~this.f_running) THEN
            this.f_thread := NullThread__sget_NULL_THREAD();
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
                jm_notifyObject_1__hO__cThreadObjectUtil(this.f_threadObjectUtil, this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendboolean_1__hZ__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_IS_RUNNING), this.f_running)), this.jself, this.f_SET_RUNNING);
        IF jr_exc # NIL THEN RETURN END;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: RunnableCanvasDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        IF (this.f_thread = this.f_currentThread) THEN
            RETURN this.f_running;
        ELSE
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_THREAD);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (this.f_thread # NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cThread(this.f_thread));
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_NOT_EQUAL);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (this.f_currentThread # NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), this.f_currentThread));
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_IS_RUNNING);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: RunnableCanvasDesc) m_getLoopTimeHelperP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_loopTimeHelper;
    RETURN NIL;
END m_getLoopTimeHelperP_0__p_rO;
PROCEDURE (VAR this: RunnableCanvasDesc) m_setWait_1__pI_rV*(l_wait: INTEGER), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_delay__cTimeDelayHelper(this.f_loopTimeHelper), l_wait);
        IF jr_exc # NIL THEN RETURN END;
        this.f_pauseWait := (l_wait * 3);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("setWait - delay: ")), jgetf_delay__cTimeDelayHelper(this.f_loopTimeHelper))), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_setWait_1__pI_rV;
PROCEDURE (VAR this: RunnableCanvasDesc) m_getWait_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jgetf_delay__cTimeDelayHelper(this.f_loopTimeHelper);
    RETURN 0;
END m_getWait_0__p_rI;
PROCEDURE (VAR this: RunnableCanvasDesc) m_setCurrentThread_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_currentThread := Thread__s_currentThread_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_setCurrentThread_0__p_rV;
PROCEDURE (VAR this: RunnableCanvasDesc) m_setCurrentThreadFake_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_currentThread := this.f_thread;
END m_setCurrentThreadFake_0__p_rV;
PROCEDURE (VAR this: RunnableCanvasDesc) m_showNotify_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N81381: Object;
    jexc_N81381: Object;
    jtbrk_N81381: BOOLEAN;
    jtcont_N81381: BOOLEAN;
  PROCEDURE jtry_N81381();
  BEGIN
            RunnableCanvas__u_stopWaiting_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N81381;
BEGIN
        jtbrk_N81381 := FALSE; jtcont_N81381 := FALSE; jres_N81381 := NIL;
        jtry_N81381(); jres_N81381 := jr_takeExc();
        IF jres_N81381 # NIL THEN
            jexc_N81381 := jr_excObj(jres_N81381);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N81381) THEN
                l_e := jexc_N81381;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("showNotify"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N81381);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_showNotify_0__p_rV;
PROCEDURE (VAR this: RunnableCanvasDesc) m_stopWaiting_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_notified := TRUE;
        IF TRUE THEN
            jm_notifyObject_1__hO__cThreadObjectUtil(this.f_threadObjectUtil, this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        RunnableCanvas__u_repaint_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_stopWaiting_0__p_rV;
PROCEDURE (VAR this: RunnableCanvasDesc) m_waitOnNotify_1__pJ_rV*(l_wait_j1: LONGINT), EXTENSIBLE;
BEGIN
        IF (~this.f_notified) THEN
            IF (l_wait_j1 > 0) THEN
                jm_waitObjectFor_2__hOJ__cThreadObjectUtil(this.f_threadObjectUtil, this.jself, l_wait_j1);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_waitObject_1__hO__cThreadObjectUtil(this.f_threadObjectUtil, this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_waitOnNotify_1__pJ_rV;
PROCEDURE (VAR this: RunnableCanvasDesc) m_processSleep_0__p_rV*(), EXTENSIBLE;
BEGIN
        Thread__s_sleep_1__hJ(this.f_pauseWait);
        IF jr_exc # NIL THEN RETURN END;
END m_processSleep_0__p_rV;
PROCEDURE (VAR this: RunnableCanvasDesc) m_isPausable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isPausable_0__p_rZ;
PROCEDURE (VAR this: RunnableCanvasDesc) m_processGameSleep_1__pJ_rV*(l_sleep: LONGINT), EXTENSIBLE;
BEGIN
        Thread__s_sleep_1__hJ(l_sleep);
        IF jr_exc # NIL THEN RETURN END;
END m_processGameSleep_1__pJ_rV;
PROCEDURE (VAR this: RunnableCanvasDesc) m_processLoopSleep_0__p_rV*(), EXTENSIBLE;
  VAR
    l_stringMaker: Object;
    l_currentTimeMillis: LONGINT;
    l_elapsedTime: LONGINT;
    l_wait_j1: LONGINT;
BEGIN
        jm_process_0__h__cProcessor(this.f_runnableCanvasRefreshHelper);
        IF jr_exc # NIL THEN RETURN END;
        IF RunnableCanvas__u_isPaused_0__h(this.jself) THEN
            l_stringMaker := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (RunnableCanvas__u_isRunning_0__h(this.jself) & (~RunnableCanvas__u_isSingleThread_0__h(this.jself))) THEN
                jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                IF jr_exc # NIL THEN RETURN END;
                l_currentTimeMillis := jm_currentTimeMillis_0__h__cABSystemWrapper(this.f_systemWrapper);
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, this.f_START_PAUSE), l_currentTimeMillis), this.f_PAUSE_SLEEP), this.f_pauseWait)), this.jself, this.f_PROCESS_LOOP_SLEEP);
                IF jr_exc # NIL THEN RETURN END;
                WHILE ((RunnableCanvas__u_isPaused_0__h(this.jself) & RunnableCanvas__u_isRunning_0__h(this.jself)) & (~RunnableCanvas__u_isSingleThread_0__h(this.jself))) DO
                    IF jr_exc # NIL THEN RETURN END;
                    RunnableCanvas__u_processSleep_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (~RunnableCanvas__u_isPausable_0__h(this.jself)) THEN
                        jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, this.f_END_PAUSE), l_currentTimeMillis)), this.jself, this.f_PROCESS_LOOP_SLEEP);
                        IF jr_exc # NIL THEN RETURN END;
                        RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_elapsedTime := jm_getElapsedTNT_0__h__cTimeDelayHelper(this.f_loopTimeHelper);
        IF jr_exc # NIL THEN RETURN END;
        l_wait_j1 := jgetf_delay__cTimeDelayHelper(this.f_loopTimeHelper);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_elapsedTime > l_wait_j1) THEN
            l_elapsedTime := l_wait_j1;
        ELSE
            RunnableCanvas__u_processGameSleep_1__hJ(this.jself, (l_wait_j1 - l_elapsedTime));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processLoopSleep_0__p_rV;
PROCEDURE (VAR this: RunnableCanvasDesc) m_isSingleThread_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isSingleThread_0__p_rZ;
PROCEDURE (VAR this: RunnableCanvasDesc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
        RunnableCanvas__u_setCurrentThread_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_run_0__p_rV;
PROCEDURE (VAR this: RunnableCanvasDesc) m_end2_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_end2_0__p_rV;
PROCEDURE (VAR this: RunnableCanvasDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_getType_0__p_rI;

