(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.media.image.capture*)

(*jclass SaveCapturedImageWorker extends BasicEventHandler implements CapturedImageWorkerResultsListener*)
TYPE
  SaveCapturedImageWorker* = POINTER TO SaveCapturedImageWorkerDesc;
  SaveCapturedImageWorkerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_running*: BOOLEAN;
    f_capturedImageWorkerResultsEventVector*: Object;
  END;
VAR
  SaveCapturedImageWorker__sinit: BOOLEAN;
PROCEDURE SaveCapturedImageWorker__clinit*();
BEGIN
    IF SaveCapturedImageWorker__sinit THEN RETURN END;
    SaveCapturedImageWorker__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SaveCapturedImageWorker__clinit;
PROCEDURE SaveCapturedImageWorker__initFields*(this: SaveCapturedImageWorker);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_capturedImageWorkerResultsEventVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SaveCapturedImageWorker__initFields;
PROCEDURE SaveCapturedImageWorker__init_0__p*(this: SaveCapturedImageWorker);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SaveCapturedImageWorker__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SaveCapturedImageWorker__init_0__p;
PROCEDURE SaveCapturedImageWorker__new_0__p*(): Object;
  VAR this: SaveCapturedImageWorker;
BEGIN
    SaveCapturedImageWorker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SaveCapturedImageWorker__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SaveCapturedImageWorker__new_0__p;
PROCEDURE (VAR this: SaveCapturedImageWorkerDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_running;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: SaveCapturedImageWorkerDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_running := l_running;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: SaveCapturedImageWorkerDesc) m_onCaptureEvent_1__pO_rV*(l_capturedImageEvent: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_capturedImageWorkerResultsEventVector, l_capturedImageEvent);
        IF jr_exc # NIL THEN RETURN END;
        SaveCapturedImageWorker__u_run_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onCaptureEvent_1__pO_rV;
PROCEDURE (VAR this: SaveCapturedImageWorkerDesc) m_onEvent_1__pO_rV*(l_allBinaryEventObject: Object), EXTENSIBLE;
BEGIN
        SaveCapturedImageWorker__u_onCaptureEvent_1__hO(this.jself, jcast_CapturedImageWorkerResultsEvent(l_allBinaryEventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: SaveCapturedImageWorkerDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_timeHelper: Object;
    l_capturedImageWorkerResultsEvent: Object;
    l_screenBufferedImage: Object;
    l_e: Object;
    jres_N71748: Object;
    jexc_N71748: Object;
    jtbrk_N71748: BOOLEAN;
    jtcont_N71748: BOOLEAN;
  PROCEDURE jtry_N71748();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            SaveCapturedImageWorker__u_setRunning_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_timeHelper := TimeDelayHelper__new_1__hI(1000);
            IF jr_exc # NIL THEN RETURN END;
            jm_setStartTimeTNT_0__h__cTimeDelayHelper(l_timeHelper);
            IF jr_exc # NIL THEN RETURN END;
            l_capturedImageWorkerResultsEvent := (jcast_CapturedImageWorkerResultsEvent(jm_get_1__hI__cBasicArrayList(this.f_capturedImageWorkerResultsEventVector, 0)));
            IF jr_exc # NIL THEN RETURN END;
            l_screenBufferedImage := jm_getBufferedImage_0__h__cCapturedImageWorkerResultsEvent(l_capturedImageWorkerResultsEvent);
            IF jr_exc # NIL THEN RETURN END;
            jm_save_2__hOO__cCapturedImageInputOutput(CapturedImageInputOutput__new_0__h(), l_screenBufferedImage, jm_getFrame_0__h__cCapturedImageWorkerResultsEvent(l_capturedImageWorkerResultsEvent));
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cBasicArrayList(this.f_capturedImageWorkerResultsEventVector, l_capturedImageWorkerResultsEvent);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_ELAPSED__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_strJ(jm_getElapsedTNT_0__h__cTimeDelayHelper(l_timeHelper))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            SaveCapturedImageWorker__u_setRunning_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71748;
BEGIN
        jtbrk_N71748 := FALSE; jtcont_N71748 := FALSE; jres_N71748 := NIL;
        jtry_N71748(); jres_N71748 := jr_takeExc();
        IF jres_N71748 # NIL THEN
            jexc_N71748 := jr_excObj(jres_N71748);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71748) THEN
                l_e := jexc_N71748;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71748);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

