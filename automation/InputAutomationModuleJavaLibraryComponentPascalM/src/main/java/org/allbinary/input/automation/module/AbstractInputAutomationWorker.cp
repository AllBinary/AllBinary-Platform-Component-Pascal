(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module*)

(*jclass AbstractInputAutomationWorker extends Object implements RunnableInterface*)
TYPE
  AbstractInputAutomationWorker* = POINTER TO AbstractInputAutomationWorkerDesc;
  AbstractInputAutomationWorkerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_index*: LONGINT;
    f_running*: BOOLEAN;
    f_inputAutomationActionInterface*: Object;
    f_captureWorkerInterface*: Object;
    f_imageComparisonWorker*: Object;
    f_motionRectanglesWorker*: Object;
    f_captureThread*: Object;
  END;
VAR
  AbstractInputAutomationWorker__sinit: BOOLEAN;
PROCEDURE AbstractInputAutomationWorker__clinit*();
BEGIN
    IF AbstractInputAutomationWorker__sinit THEN RETURN END;
    AbstractInputAutomationWorker__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbstractInputAutomationWorker__clinit;
PROCEDURE AbstractInputAutomationWorker__initFields*(this: AbstractInputAutomationWorker);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbstractInputAutomationWorker__initFields;
PROCEDURE AbstractInputAutomationWorker__init_1__pO*(this: AbstractInputAutomationWorker; l_inputAutomationActionInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbstractInputAutomationWorker__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbstractInputAutomationWorker__init_1__pO;
PROCEDURE AbstractInputAutomationWorker__new_1__pO*(l_inputAutomationActionInterface: Object): Object;
  VAR this: AbstractInputAutomationWorker;
BEGIN
    AbstractInputAutomationWorker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbstractInputAutomationWorker__init_1__pO(this, l_inputAutomationActionInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbstractInputAutomationWorker__new_1__pO;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_setThread_1__pO_rV*(l_thread: Object), EXTENSIBLE;
BEGIN
END m_setThread_1__pO_rV;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_running;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_running := l_running;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_isAnyDataWorkerRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((this.f_captureThread # NIL) & ((((jm_isAlive_0__h__cThread(this.f_captureThread) OR jm_isRunning_0__h__cCaptureWorkerInterface(AbstractInputAutomationWorker__u_getCaptureWorker_0__h(this.jself))) OR jm_isRunning_0__h__cMotionRectanglesWorker(AbstractInputAutomationWorker__u_getMotionRectanglesWorker_0__h(this.jself))) OR jm_isRunning_0__h__cImageComparisonWorker(AbstractInputAutomationWorker__u_getImageComparisonWorker_0__h(this.jself))))) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isAnyDataWorkerRunning_0__p_rZ;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_startDataWorkers_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (~AbstractInputAutomationWorker__u_isAnyDataWorkerRunning_0__h(this.jself)) THEN
            this.f_captureThread := Thread__new_1__hO(AbstractInputAutomationWorker__u_getCaptureWorker_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Starting CaptureWorkers - Need more images - Thread State: "), jm_toString_0__h(jm_getState_0__h__cThread(this.f_captureThread))), this.jself, jr_str("startCaptureWorkers"));
            IF jr_exc # NIL THEN RETURN END;
            jm_start_0__h__cThread(this.f_captureThread);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_startDataWorkers_0__p_rV;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_waitForDataWorkers_0__p_rV*(), EXTENSIBLE;
BEGIN
        WHILE AbstractInputAutomationWorker__u_isAnyDataWorkerRunning_0__h(this.jself) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Waiting"), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            Thread__s_sleep_1__hI(250);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_waitForDataWorkers_0__p_rV;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_stopDataWorkers_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setRunning_1__hZ__cCaptureWorkerInterface(AbstractInputAutomationWorker__u_getCaptureWorker_0__h(this.jself), FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_stopDataWorkers_0__p_rV;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_timeHelper: Object;
    l_e: Object;
    jres_N71687: Object;
    jexc_N71687: Object;
    jtbrk_N71687: BOOLEAN;
    jtcont_N71687: BOOLEAN;
  PROCEDURE jtry_N71687();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            AbstractInputAutomationWorker__u_setRunning_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_timeHelper := TimeDelayHelper__new_1__hI(1000);
            IF jr_exc # NIL THEN RETURN END;
            WHILE AbstractInputAutomationWorker__u_isRunning_0__h(this.jself) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_setStartTimeTNT_0__h__cTimeDelayHelper(l_timeHelper);
                IF jr_exc # NIL THEN RETURN END;
                AbstractInputAutomationWorker__u_process_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                this.f_index := this.f_index + 1;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jgetf_ELAPSED__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_strJ(jm_getElapsedTNT_0__h__cTimeDelayHelper(l_timeHelper))), jr_str(" Index: ")), jr_strJ(this.f_index)), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            AbstractInputAutomationWorker__u_stopDataWorkers_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            AbstractInputAutomationWorker__u_waitForDataWorkers_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71687;
BEGIN
        jtbrk_N71687 := FALSE; jtcont_N71687 := FALSE; jres_N71687 := NIL;
        jtry_N71687(); jres_N71687 := jr_takeExc();
        IF jres_N71687 # NIL THEN
            jexc_N71687 := jr_excObj(jres_N71687);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71687) THEN
                l_e := jexc_N71687;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71687);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_getInputAutomationActionInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inputAutomationActionInterface;
    RETURN NIL;
END m_getInputAutomationActionInterface_0__p_rO;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_setInputAutomationActionInterface_1__pO_rV*(l_inputAutomationActionInterface: Object), EXTENSIBLE;
BEGIN
        this.f_inputAutomationActionInterface := l_inputAutomationActionInterface;
END m_setInputAutomationActionInterface_1__pO_rV;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_getCaptureWorker_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_captureWorkerInterface;
    RETURN NIL;
END m_getCaptureWorker_0__p_rO;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_setCaptureWorker_1__pO_rV*(l_captureWorkerInterface: Object), EXTENSIBLE;
BEGIN
        this.f_captureWorkerInterface := l_captureWorkerInterface;
END m_setCaptureWorker_1__pO_rV;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_getImageComparisonWorker_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageComparisonWorker;
    RETURN NIL;
END m_getImageComparisonWorker_0__p_rO;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_setImageComparisonWorker_1__pO_rV*(l_imageComparisonWorker: Object), EXTENSIBLE;
BEGIN
        this.f_imageComparisonWorker := l_imageComparisonWorker;
END m_setImageComparisonWorker_1__pO_rV;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_getMotionRectanglesWorker_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_motionRectanglesWorker;
    RETURN NIL;
END m_getMotionRectanglesWorker_0__p_rO;
PROCEDURE (VAR this: AbstractInputAutomationWorkerDesc) m_setMotionRectanglesWorker_1__pO_rV*(l_motionRectanglesWorker: Object), EXTENSIBLE;
BEGIN
        this.f_motionRectanglesWorker := l_motionRectanglesWorker;
END m_setMotionRectanglesWorker_1__pO_rV;

