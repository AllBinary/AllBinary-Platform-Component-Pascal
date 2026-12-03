(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.search*)

(*jclass ImageComparisonSearchWorker extends BasicEventHandler implements ImageComparisonResultsListener*)
TYPE
  ImageComparisonSearchWorker* = POINTER TO ImageComparisonSearchWorkerDesc;
  ImageComparisonSearchWorkerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_imageComparisonInfoVector*: Object;
    f_index*: LONGINT;
    f_running*: BOOLEAN;
    f_imageSearchConstraintsInterface*: Object;
  END;
VAR
  ImageComparisonSearchWorker__sinit: BOOLEAN;
PROCEDURE ImageComparisonSearchWorker__clinit*();
BEGIN
    IF ImageComparisonSearchWorker__sinit THEN RETURN END;
    ImageComparisonSearchWorker__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageComparisonSearchWorker__clinit;
PROCEDURE ImageComparisonSearchWorker__initFields*(this: ImageComparisonSearchWorker);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageComparisonSearchWorker__initFields;
PROCEDURE ImageComparisonSearchWorker__init_1__pO*(this: ImageComparisonSearchWorker; l_imageSearchConstraintsInterface: Object);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageComparisonSearchWorker__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_imageComparisonInfoVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageSearchConstraintsInterface := l_imageSearchConstraintsInterface;
END ImageComparisonSearchWorker__init_1__pO;
PROCEDURE ImageComparisonSearchWorker__new_1__pO*(l_imageSearchConstraintsInterface: Object): Object;
  VAR this: ImageComparisonSearchWorker;
BEGIN
    ImageComparisonSearchWorker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageComparisonSearchWorker__init_1__pO(this, l_imageSearchConstraintsInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageComparisonSearchWorker__new_1__pO;
PROCEDURE (VAR this: ImageComparisonSearchWorkerDesc) m_onImageComparisonResultsEvent_1__pO_rV*(l_imageComparisonResultsEvent: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_imageComparisonInfoVector, jm_getImageComparisonResult_0__h__cImageComparisonResultsEvent(l_imageComparisonResultsEvent));
        IF jr_exc # NIL THEN RETURN END;
        ImageComparisonSearchWorker__u_run_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onImageComparisonResultsEvent_1__pO_rV;
PROCEDURE (VAR this: ImageComparisonSearchWorkerDesc) m_onEvent_1__pO_rV*(l_allBinaryEventObject: Object), EXTENSIBLE;
BEGIN
        ImageComparisonSearchWorker__u_onImageComparisonResultsEvent_1__hO(this.jself, jcast_ImageComparisonResultsEvent(l_allBinaryEventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: ImageComparisonSearchWorkerDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_running;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: ImageComparisonSearchWorkerDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_running := l_running;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: ImageComparisonSearchWorkerDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_timeHelper: Object;
    l_imageComparisonInfo: Object;
    l_latestBufferedImage: Object;
    l_e: Object;
    jres_N72091: Object;
    jexc_N72091: Object;
    jtbrk_N72091: BOOLEAN;
    jtcont_N72091: BOOLEAN;
  PROCEDURE jtry_N72091();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            ImageComparisonSearchWorker__u_setRunning_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_timeHelper := TimeDelayHelper__new_1__hI(1000);
            IF jr_exc # NIL THEN RETURN END;
            jm_setStartTimeTNT_0__h__cTimeDelayHelper(l_timeHelper);
            IF jr_exc # NIL THEN RETURN END;
            l_imageComparisonInfo := jcast_ImageComparisonResult(jm_get_1__hI__cBasicArrayList(this.f_imageComparisonInfoVector, 0));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cImageComparisonResult(l_imageComparisonInfo), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_latestBufferedImage := jr_elemObjArray(jm_getBufferedImages_0__h__cImageComparisonResult(l_imageComparisonInfo), 1);
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cBasicArrayList(this.f_imageComparisonInfoVector, l_imageComparisonInfo);
            IF jr_exc # NIL THEN RETURN END;
            this.f_index := this.f_index + 1;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_ELAPSED__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_strJ(jm_getElapsedTNT_0__h__cTimeDelayHelper(l_timeHelper))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            ImageComparisonSearchWorker__u_setRunning_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72091;
BEGIN
        jtbrk_N72091 := FALSE; jtcont_N72091 := FALSE; jres_N72091 := NIL;
        jtry_N72091(); jres_N72091 := jr_takeExc();
        IF jres_N72091 # NIL THEN
            jexc_N72091 := jr_excObj(jres_N72091);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72091) THEN
                l_e := jexc_N72091;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72091);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

