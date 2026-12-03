(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.media.image.capture*)

(*jclass ScreenCaptureImagesWorker extends BasicEventHandler implements CaptureWorkerInterface*)
TYPE
  ScreenCaptureImagesWorker* = POINTER TO ScreenCaptureImagesWorkerDesc;
  ScreenCaptureImagesWorkerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_running*: BOOLEAN;
    f_screenScavangerRobot*: Object;
  END;
VAR
  ScreenCaptureImagesWorker__sinit: BOOLEAN;
  ScreenCaptureImagesWorker__sv_index*: LONGINT;
PROCEDURE ScreenCaptureImagesWorker__sget_index*(): LONGINT; BEGIN ScreenCaptureImagesWorker__clinit(); RETURN ScreenCaptureImagesWorker__sv_index END ScreenCaptureImagesWorker__sget_index;
PROCEDURE ScreenCaptureImagesWorker__sset_index*(v: LONGINT): LONGINT; BEGIN ScreenCaptureImagesWorker__clinit(); ScreenCaptureImagesWorker__sv_index := v; RETURN v END ScreenCaptureImagesWorker__sset_index;
PROCEDURE ScreenCaptureImagesWorker__clinit*();
BEGIN
    IF ScreenCaptureImagesWorker__sinit THEN RETURN END;
    ScreenCaptureImagesWorker__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScreenCaptureImagesWorker__clinit;
PROCEDURE ScreenCaptureImagesWorker__initFields*(this: ScreenCaptureImagesWorker);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScreenCaptureImagesWorker__initFields;
PROCEDURE ScreenCaptureImagesWorker__init_0__p*(this: ScreenCaptureImagesWorker);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScreenCaptureImagesWorker__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jr_setget(ScreenCaptureImagesWorker__uget_screenScavangerRobot(this), ScreenScavangerRobot__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(ScreenCaptureImagesWorker__sget_index(), ProcessingFrameIndexFactory__s_next_0__h());
        IF jr_exc # NIL THEN RETURN END;
END ScreenCaptureImagesWorker__init_0__p;
PROCEDURE ScreenCaptureImagesWorker__new_0__p*(): Object;
  VAR this: ScreenCaptureImagesWorker;
BEGIN
    ScreenCaptureImagesWorker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScreenCaptureImagesWorker__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScreenCaptureImagesWorker__new_0__p;
PROCEDURE (VAR this: ScreenCaptureImagesWorkerDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_running;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: ScreenCaptureImagesWorkerDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_running := l_running;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: ScreenCaptureImagesWorkerDesc) m_setThread_1__pO_rV*(l_thread: Object), EXTENSIBLE;
BEGIN
END m_setThread_1__pO_rV;
PROCEDURE (VAR this: ScreenCaptureImagesWorkerDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_timeHelper: Object;
    l_bufferedImage: Object;
    l_frame: Object;
    l_capturedImageEvent: Object;
    l_e: Object;
    jres_N70974: Object;
    jexc_N70974: Object;
    jtbrk_N70974: BOOLEAN;
    jtcont_N70974: BOOLEAN;
  PROCEDURE jtry_N70974();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            ScreenCaptureImagesWorker__u_setRunning_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_timeHelper := TimeDelayHelper__new_1__hI(1000);
            IF jr_exc # NIL THEN RETURN END;
            WHILE ScreenCaptureImagesWorker__u_isRunning_0__h(this.jself) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_setStartTimeTNT_0__h__cTimeDelayHelper(l_timeHelper);
                IF jr_exc # NIL THEN RETURN END;
                l_bufferedImage := jr_elemObjArray(jm_getScreenAsBufferedImages_0__h__cScreenScavangerRobot(this.f_screenScavangerRobot), 0);
                IF jr_exc # NIL THEN RETURN END;
                l_frame := Long__new_1__hJ(ScreenCaptureImagesWorker__uget_index(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(ScreenCaptureImagesWorker__sget_index(), ScreenCaptureImagesWorker__sget_index() + 1);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cCacheInterface(CapturedBufferedImagesCacheSingleton__s_getInstance_0__h(), BufferedImageFrameCacheable__new_2__hOO(l_bufferedImage, l_frame));
                IF jr_exc # NIL THEN RETURN END;
                l_capturedImageEvent := CapturedImageWorkerResultsEvent__new_3__hOOO(this.jself, l_frame, l_bufferedImage);
                IF jr_exc # NIL THEN RETURN END;
                ScreenCaptureImagesWorker__u_fireEvent_1__hO(this.jself, l_capturedImageEvent);
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_ELAPSED__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_strJ(jm_getElapsedTNT_0__h__cTimeDelayHelper(l_timeHelper))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                ScreenCaptureImagesWorker__u_setRunning_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70974;
BEGIN
        jtbrk_N70974 := FALSE; jtcont_N70974 := FALSE; jres_N70974 := NIL;
        jtry_N70974(); jres_N70974 := jr_takeExc();
        IF jres_N70974 # NIL THEN
            jexc_N70974 := jr_excObj(jres_N70974);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70974) THEN
                l_e := jexc_N70974;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N70974);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

