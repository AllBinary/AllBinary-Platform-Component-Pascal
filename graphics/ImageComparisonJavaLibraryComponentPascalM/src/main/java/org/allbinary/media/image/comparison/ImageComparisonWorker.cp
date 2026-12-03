(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison*)

(*jclass ImageComparisonWorker extends BasicEventHandler implements CapturedImageWorkerResultsListener*)
TYPE
  ImageComparisonWorker* = POINTER TO ImageComparisonWorkerDesc;
  ImageComparisonWorkerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_bufferedImageVector*: Object;
    f_imageComparatorConstraintsInterface*: Object;
    f_imageComparator*: Object;
    f_running*: BOOLEAN;
    f_index2*: INTEGER;
  END;
VAR
  ImageComparisonWorker__sinit: BOOLEAN;
PROCEDURE ImageComparisonWorker__clinit*();
BEGIN
    IF ImageComparisonWorker__sinit THEN RETURN END;
    ImageComparisonWorker__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageComparisonWorker__clinit;
PROCEDURE ImageComparisonWorker__initFields*(this: ImageComparisonWorker);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_bufferedImageVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageComparisonWorker__initFields;
PROCEDURE ImageComparisonWorker__init_1__pO*(this: ImageComparisonWorker; l_imageComparatorConstraintsInterface: Object);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageComparisonWorker__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_imageComparatorConstraintsInterface := l_imageComparatorConstraintsInterface;
        this.f_imageComparator := ImageComparator__new_1__hO(l_imageComparatorConstraintsInterface);
        IF jr_exc # NIL THEN RETURN END;
END ImageComparisonWorker__init_1__pO;
PROCEDURE ImageComparisonWorker__new_1__pO*(l_imageComparatorConstraintsInterface: Object): Object;
  VAR this: ImageComparisonWorker;
BEGIN
    ImageComparisonWorker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageComparisonWorker__init_1__pO(this, l_imageComparatorConstraintsInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageComparisonWorker__new_1__pO;
PROCEDURE (VAR this: ImageComparisonWorkerDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_running;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: ImageComparisonWorkerDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_running := l_running;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: ImageComparisonWorkerDesc) m_onCaptureEvent_1__pO_rV*(l_capturedImageWorkerResultsEvent: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_bufferedImageVector, l_capturedImageWorkerResultsEvent);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_size_0__h__cBasicArrayList(this.f_bufferedImageVector) > 1) THEN
            ImageComparisonWorker__u_run_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onCaptureEvent_1__pO_rV;
PROCEDURE (VAR this: ImageComparisonWorkerDesc) m_onEvent_1__pO_rV*(l_allBinaryEventObject: Object), EXTENSIBLE;
BEGIN
        ImageComparisonWorker__u_onCaptureEvent_1__hO(this.jself, jcast_CapturedImageWorkerResultsEvent(l_allBinaryEventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: ImageComparisonWorkerDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_timeHelper: Object;
    l_capturedImageWorkerResultsEvent: JObjArray;
    l_imageComparisonResult: Object;
    l_frame: Object;
    l_imageComparisonResultFrameCacheable: Object;
    l_message: Object;
    l_e: Object;
    jres_N72435: Object;
    jexc_N72435: Object;
    jtbrk_N72435: BOOLEAN;
    jtcont_N72435: BOOLEAN;
  PROCEDURE jtry_N72435();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            ImageComparisonWorker__u_setRunning_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_timeHelper := TimeDelayHelper__new_1__hI(1000);
            IF jr_exc # NIL THEN RETURN END;
            jm_setStartTimeTNT_0__h__cTimeDelayHelper(l_timeHelper);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isFrameAllowed_1__hI__cImageComparatorConstraintsInterface(this.f_imageComparatorConstraintsInterface, this.f_index2) THEN
                l_capturedImageWorkerResultsEvent := jr_newObjArray(2);
                IF jr_exc # NIL THEN RETURN END;
                l_capturedImageWorkerResultsEvent.a[0] := jcast_CapturedImageWorkerResultsEvent(jm_get_1__hI__cBasicArrayList(this.f_bufferedImageVector, 0));
                IF jr_exc # NIL THEN RETURN END;
                l_capturedImageWorkerResultsEvent.a[1] := jcast_CapturedImageWorkerResultsEvent(jm_get_1__hI__cBasicArrayList(this.f_bufferedImageVector, 1));
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_isImageValid_1__hU__cImageComparatorConstraintsInterface(this.f_imageComparatorConstraintsInterface, jm_getBufferedImage_0__h(l_capturedImageWorkerResultsEvent.a[0])) & jm_isImageValid_1__hU__cImageComparatorConstraintsInterface(this.f_imageComparatorConstraintsInterface, jm_getBufferedImage_0__h(l_capturedImageWorkerResultsEvent.a[1]))) THEN
                    l_imageComparisonResult := jm_compare_5__hUUUUI__cImageComparator(this.f_imageComparator, jm_getBufferedImage_0__h(l_capturedImageWorkerResultsEvent.a[0]), jm_getBufferedImage_0__h(l_capturedImageWorkerResultsEvent.a[1]), jm_getFrame_0__h(l_capturedImageWorkerResultsEvent.a[0]), jm_getFrame_0__h(l_capturedImageWorkerResultsEvent.a[1]), 0);
                    IF jr_exc # NIL THEN RETURN END;
                    l_frame := jm_getFrame_0__h(l_capturedImageWorkerResultsEvent.a[1]);
                    IF jr_exc # NIL THEN RETURN END;
                    l_imageComparisonResultFrameCacheable := ImageComparisonResultFrameCacheable__new_2__hOO(l_imageComparisonResult, l_frame);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hO__cCacheInterface(ImageComparisonResultCacheSingleton__s_getInstance_0__h(), l_imageComparisonResultFrameCacheable);
                    IF jr_exc # NIL THEN RETURN END;
                    ImageComparisonWorker__u_fireEvent_1__hO(this.jself, ImageComparisonResultsEvent__new_2__hOO(this.jself, l_imageComparisonResult));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendlong_1__hO__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Image Comparison Result: ")), jm_toString_0__h__cImageComparisonResult(l_imageComparisonResult)), jr_str(" for frame: ")), l_frame)), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("An Image Was Not Valid: Image Worker Event Processing terminated"), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hI__cBasicArrayList(this.f_bufferedImageVector, 0);
            IF jr_exc # NIL THEN RETURN END;
            this.f_index2 := this.f_index2 + 1;
            l_message := jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Frame: ")), this.f_index2), jgetf_ELAPSED__cCommonLabels(CommonLabels__s_getInstance_0__h())), jm_getElapsedTNT_0__h__cTimeDelayHelper(l_timeHelper)));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_message, this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            ImageComparisonWorker__u_setRunning_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72435;
BEGIN
        jtbrk_N72435 := FALSE; jtcont_N72435 := FALSE; jres_N72435 := NIL;
        jtry_N72435(); jres_N72435 := jr_takeExc();
        IF jres_N72435 # NIL THEN
            jexc_N72435 := jr_excObj(jres_N72435);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72435) THEN
                l_e := jexc_N72435;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72435);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

