(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison.motion*)

(*jclass SaveMotionRectanglesResultsWorker extends Object implements MotionRectanglesResultsListener*)
TYPE
  SaveMotionRectanglesResultsWorker* = POINTER TO SaveMotionRectanglesResultsWorkerDesc;
  SaveMotionRectanglesResultsWorkerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_running*: BOOLEAN;
    f_motionRectanglesVector*: Object;
  END;
VAR
  SaveMotionRectanglesResultsWorker__sinit: BOOLEAN;
PROCEDURE SaveMotionRectanglesResultsWorker__clinit*();
BEGIN
    IF SaveMotionRectanglesResultsWorker__sinit THEN RETURN END;
    SaveMotionRectanglesResultsWorker__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SaveMotionRectanglesResultsWorker__clinit;
PROCEDURE SaveMotionRectanglesResultsWorker__initFields*(this: SaveMotionRectanglesResultsWorker);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SaveMotionRectanglesResultsWorker__initFields;
PROCEDURE SaveMotionRectanglesResultsWorker__init_0__p*(this: SaveMotionRectanglesResultsWorker);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SaveMotionRectanglesResultsWorker__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_motionRectanglesVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END SaveMotionRectanglesResultsWorker__init_0__p;
PROCEDURE SaveMotionRectanglesResultsWorker__new_0__p*(): Object;
  VAR this: SaveMotionRectanglesResultsWorker;
BEGIN
    SaveMotionRectanglesResultsWorker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SaveMotionRectanglesResultsWorker__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SaveMotionRectanglesResultsWorker__new_0__p;
PROCEDURE (VAR this: SaveMotionRectanglesResultsWorkerDesc) m_getMotionRectanglesVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_motionRectanglesVector;
    RETURN NIL;
END m_getMotionRectanglesVector_0__p_rO;
PROCEDURE (VAR this: SaveMotionRectanglesResultsWorkerDesc) m_onMotionRectanglesImageComparisonResultsEvent_1__pO_rV*(l_motionRectanglesResultsEvent: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(SaveMotionRectanglesResultsWorker__u_getMotionRectanglesVector_0__h(this.jself), l_motionRectanglesResultsEvent);
        IF jr_exc # NIL THEN RETURN END;
        SaveMotionRectanglesResultsWorker__u_run_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onMotionRectanglesImageComparisonResultsEvent_1__pO_rV;
PROCEDURE (VAR this: SaveMotionRectanglesResultsWorkerDesc) m_onEvent_1__pO_rV*(l_allBinaryEventObject: Object), EXTENSIBLE;
BEGIN
        SaveMotionRectanglesResultsWorker__u_onMotionRectanglesImageComparisonResultsEvent_1__hO(this.jself, jcast_MotionRectanglesResultsEvent(l_allBinaryEventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: SaveMotionRectanglesResultsWorkerDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_running;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: SaveMotionRectanglesResultsWorkerDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_running := l_running;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: SaveMotionRectanglesResultsWorkerDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_timeHelper: Object;
    l_motionRectanglesResultsEvent: Object;
    l_motionRectangles: Object;
    l_e: Object;
    jres_N71766: Object;
    jexc_N71766: Object;
    jtbrk_N71766: BOOLEAN;
    jtcont_N71766: BOOLEAN;
  PROCEDURE jtry_N71766();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            SaveMotionRectanglesResultsWorker__u_setRunning_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_timeHelper := TimeDelayHelper__new_1__hI(1000);
            IF jr_exc # NIL THEN RETURN END;
            jm_setStartTimeTNT_0__h__cTimeDelayHelper(l_timeHelper);
            IF jr_exc # NIL THEN RETURN END;
            l_motionRectanglesResultsEvent := jcast_MotionRectanglesResultsEvent(jm_get_1__hI__cBasicArrayList(SaveMotionRectanglesResultsWorker__u_getMotionRectanglesVector_0__h(this.jself), 0));
            IF jr_exc # NIL THEN RETURN END;
            l_motionRectangles := jm_getMotionRectangles_0__h__cMotionRectanglesResultsEvent(l_motionRectanglesResultsEvent);
            IF jr_exc # NIL THEN RETURN END;
            jm_save_2__hOO__cMotionRectanglesImageInputOutput(MotionRectanglesImageInputOutput__new_0__h(), l_motionRectangles, jm_getFrame_0__h__cMotionRectanglesResultsEvent(l_motionRectanglesResultsEvent));
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cBasicArrayList(SaveMotionRectanglesResultsWorker__u_getMotionRectanglesVector_0__h(this.jself), l_motionRectangles);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_ELAPSED__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_strJ(jm_getElapsedTNT_0__h__cTimeDelayHelper(l_timeHelper))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71766;
BEGIN
        jtbrk_N71766 := FALSE; jtcont_N71766 := FALSE; jres_N71766 := NIL;
        jtry_N71766(); jres_N71766 := jr_takeExc();
        IF jres_N71766 # NIL THEN
            jexc_N71766 := jr_excObj(jres_N71766);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71766) THEN
                l_e := jexc_N71766;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71766);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

