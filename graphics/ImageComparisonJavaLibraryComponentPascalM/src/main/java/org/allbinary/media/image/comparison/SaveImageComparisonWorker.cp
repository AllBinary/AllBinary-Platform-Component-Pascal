(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison*)

(*jclass SaveImageComparisonWorker extends Object implements ImageComparisonResultsListener*)
TYPE
  SaveImageComparisonWorker* = POINTER TO SaveImageComparisonWorkerDesc;
  SaveImageComparisonWorkerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_running*: BOOLEAN;
    f_imageComparisonInfoVector*: Object;
  END;
VAR
  SaveImageComparisonWorker__sinit: BOOLEAN;
PROCEDURE SaveImageComparisonWorker__clinit*();
BEGIN
    IF SaveImageComparisonWorker__sinit THEN RETURN END;
    SaveImageComparisonWorker__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SaveImageComparisonWorker__clinit;
PROCEDURE SaveImageComparisonWorker__initFields*(this: SaveImageComparisonWorker);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageComparisonInfoVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SaveImageComparisonWorker__initFields;
PROCEDURE SaveImageComparisonWorker__init_0__p*(this: SaveImageComparisonWorker);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SaveImageComparisonWorker__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SaveImageComparisonWorker__init_0__p;
PROCEDURE SaveImageComparisonWorker__new_0__p*(): Object;
  VAR this: SaveImageComparisonWorker;
BEGIN
    SaveImageComparisonWorker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SaveImageComparisonWorker__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SaveImageComparisonWorker__new_0__p;
PROCEDURE (VAR this: SaveImageComparisonWorkerDesc) m_onImageComparisonResultsEvent_1__pO_rV*(l_imageComparisonResultsEvent: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_imageComparisonInfoVector, l_imageComparisonResultsEvent);
        IF jr_exc # NIL THEN RETURN END;
        SaveImageComparisonWorker__u_run_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onImageComparisonResultsEvent_1__pO_rV;
PROCEDURE (VAR this: SaveImageComparisonWorkerDesc) m_onEvent_1__pO_rV*(l_allBinaryEventObject: Object), EXTENSIBLE;
BEGIN
        SaveImageComparisonWorker__u_onImageComparisonResultsEvent_1__hO(this.jself, jcast_ImageComparisonResultsEvent(l_allBinaryEventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: SaveImageComparisonWorkerDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_running;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: SaveImageComparisonWorkerDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_running := l_running;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: SaveImageComparisonWorkerDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_timeHelper: Object;
    l_imageComparisonResultsEvent: Object;
    l_imageComparisonInfo: Object;
    l_e: Object;
    jres_N71639: Object;
    jexc_N71639: Object;
    jtbrk_N71639: BOOLEAN;
    jtcont_N71639: BOOLEAN;
  PROCEDURE jtry_N71639();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            SaveImageComparisonWorker__u_setRunning_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_timeHelper := TimeDelayHelper__new_1__hI(1000);
            IF jr_exc # NIL THEN RETURN END;
            jm_setStartTimeTNT_0__h__cTimeDelayHelper(l_timeHelper);
            IF jr_exc # NIL THEN RETURN END;
            l_imageComparisonResultsEvent := jcast_ImageComparisonResultsEvent(jm_get_1__hI__cBasicArrayList(this.f_imageComparisonInfoVector, 0));
            IF jr_exc # NIL THEN RETURN END;
            l_imageComparisonInfo := jm_getImageComparisonResult_0__h__cImageComparisonResultsEvent(l_imageComparisonResultsEvent);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cImageComparisonResult(l_imageComparisonInfo), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_save_2__hOO__cComparisonImageInputOutput(ComparisonImageInputOutput__new_0__h(), l_imageComparisonInfo, jm_getFrameTwo_0__h__cImageComparisonResult(l_imageComparisonInfo));
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cBasicArrayList(this.f_imageComparisonInfoVector, l_imageComparisonInfo);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_ELAPSED__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_strJ(jm_getElapsedTNT_0__h__cTimeDelayHelper(l_timeHelper))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71639;
BEGIN
        jtbrk_N71639 := FALSE; jtcont_N71639 := FALSE; jres_N71639 := NIL;
        jtry_N71639(); jres_N71639 := jr_takeExc();
        IF jres_N71639 # NIL THEN
            jexc_N71639 := jr_excObj(jres_N71639);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71639) THEN
                l_e := jexc_N71639;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71639);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

