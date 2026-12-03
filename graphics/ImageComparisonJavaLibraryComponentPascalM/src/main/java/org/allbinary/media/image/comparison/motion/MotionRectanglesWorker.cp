(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison.motion*)

(*jclass MotionRectanglesWorker extends BasicEventHandler implements ImageComparisonResultsListener*)
TYPE
  MotionRectanglesWorker* = POINTER TO MotionRectanglesWorkerDesc;
  MotionRectanglesWorkerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_imageComparisonInfoVector*: Object;
    f_motionRectangleConstraintsInterface*: Object;
    f_index*: LONGINT;
    f_running*: BOOLEAN;
  END;
VAR
  MotionRectanglesWorker__sinit: BOOLEAN;
PROCEDURE MotionRectanglesWorker__clinit*();
BEGIN
    IF MotionRectanglesWorker__sinit THEN RETURN END;
    MotionRectanglesWorker__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionRectanglesWorker__clinit;
PROCEDURE MotionRectanglesWorker__initFields*(this: MotionRectanglesWorker);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageComparisonInfoVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MotionRectanglesWorker__initFields;
PROCEDURE MotionRectanglesWorker__init_1__pO*(this: MotionRectanglesWorker; l_motionRectangleConstraintsInterface: Object);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionRectanglesWorker__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_motionRectangleConstraintsInterface := l_motionRectangleConstraintsInterface;
END MotionRectanglesWorker__init_1__pO;
PROCEDURE MotionRectanglesWorker__new_1__pO*(l_motionRectangleConstraintsInterface: Object): Object;
  VAR this: MotionRectanglesWorker;
BEGIN
    MotionRectanglesWorker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionRectanglesWorker__init_1__pO(this, l_motionRectangleConstraintsInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionRectanglesWorker__new_1__pO;
PROCEDURE (VAR this: MotionRectanglesWorkerDesc) m_onImageComparisonResultsEvent_1__pO_rV*(l_imageComparisonResultsEvent: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_imageComparisonInfoVector, l_imageComparisonResultsEvent);
        IF jr_exc # NIL THEN RETURN END;
        MotionRectanglesWorker__u_run_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onImageComparisonResultsEvent_1__pO_rV;
PROCEDURE (VAR this: MotionRectanglesWorkerDesc) m_onEvent_1__pO_rV*(l_allBinaryEventObject: Object), EXTENSIBLE;
BEGIN
        MotionRectanglesWorker__u_onImageComparisonResultsEvent_1__hO(this.jself, jcast_ImageComparisonResultsEvent(l_allBinaryEventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: MotionRectanglesWorkerDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_running;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: MotionRectanglesWorkerDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_running := l_running;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: MotionRectanglesWorkerDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_timeHelper: Object;
    l_imageComparisonResultsEvent: Object;
    l_imageComparisonInfo: Object;
    l_allMotionRectangles: Object;
    l_consolidatedMotionRectangles: Object;
    l_constrainedMotionRectangles: Object;
    l_e: Object;
    jres_N72506: Object;
    jexc_N72506: Object;
    jtbrk_N72506: BOOLEAN;
    jtcont_N72506: BOOLEAN;
  PROCEDURE jtry_N72506();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            MotionRectanglesWorker__u_setRunning_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_timeHelper := TimeDelayHelper__new_1__hI(1000);
            IF jr_exc # NIL THEN RETURN END;
            jm_setStartTimeTNT_0__h__cTimeDelayHelper(l_timeHelper);
            IF jr_exc # NIL THEN RETURN END;
            l_imageComparisonResultsEvent := jcast_ImageComparisonResultsEvent(jm_get_1__hI__cBasicArrayList(this.f_imageComparisonInfoVector, 0));
            IF jr_exc # NIL THEN RETURN END;
            l_imageComparisonInfo := jcast_ImageComparisonResult(jm_getImageComparisonResult_0__h__cImageComparisonResultsEvent(l_imageComparisonResultsEvent));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cImageComparisonResult(l_imageComparisonInfo), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_allMotionRectangles := AllMotionRectangles__new_1__hO(l_imageComparisonInfo);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cCacheInterface(AllMotionRectanglesResultsCacheSingleton__s_getInstance_0__h(), MotionRectanglesResultsFrameCacheable__new_2__hOO(l_allMotionRectangles, jm_getFrameTwo_0__h__cImageComparisonResult(l_imageComparisonInfo)));
            IF jr_exc # NIL THEN RETURN END;
            l_consolidatedMotionRectangles := ConsolidateMotionRectangles__new_1__hO(l_allMotionRectangles);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cCacheInterface(ConsolidatedMotionRectanglesResultsCacheSingleton__s_getInstance_0__h(), MotionRectanglesResultsFrameCacheable__new_2__hOO(l_consolidatedMotionRectangles, jm_getFrameTwo_0__h__cImageComparisonResult(l_imageComparisonInfo)));
            IF jr_exc # NIL THEN RETURN END;
            l_constrainedMotionRectangles := ConstrainedMotionRectangles__new_2__hOO(this.f_motionRectangleConstraintsInterface, l_consolidatedMotionRectangles);
            IF jr_exc # NIL THEN RETURN END;
            jm_applyMotionRectangleConstraints_1__hO__cConstrainedMotionRectangles(l_constrainedMotionRectangles, l_consolidatedMotionRectangles);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cCacheInterface(ConstrainedMotionRectanglesResultsCacheSingleton__s_getInstance_0__h(), MotionRectanglesResultsFrameCacheable__new_2__hOO(l_constrainedMotionRectangles, jm_getFrameTwo_0__h__cImageComparisonResult(l_imageComparisonInfo)));
            IF jr_exc # NIL THEN RETURN END;
            MotionRectanglesWorker__u_fireEvent_1__hO(this.jself, MotionRectanglesResultsEvent__new_3__hOOO(this.jself, jm_getFrameTwo_0__h__cImageComparisonResult(l_imageComparisonInfo), jcast_MotionRectangles(l_constrainedMotionRectangles)));
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cBasicArrayList(this.f_imageComparisonInfoVector, l_imageComparisonResultsEvent);
            IF jr_exc # NIL THEN RETURN END;
            this.f_index := this.f_index + 1;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_ELAPSED__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_strJ(jm_getElapsedTNT_0__h__cTimeDelayHelper(l_timeHelper))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            MotionRectanglesWorker__u_setRunning_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72506;
BEGIN
        jtbrk_N72506 := FALSE; jtcont_N72506 := FALSE; jres_N72506 := NIL;
        jtry_N72506(); jres_N72506 := jr_takeExc();
        IF jres_N72506 # NIL THEN
            jexc_N72506 := jr_excObj(jres_N72506);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72506) THEN
                l_e := jexc_N72506;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72506);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

