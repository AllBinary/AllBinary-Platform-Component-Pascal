(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic*)

(*jclass SavedCaptureImagesWorker extends BasicEventHandler implements CaptureWorkerInterface*)
TYPE
  SavedCaptureImagesWorker* = POINTER TO SavedCaptureImagesWorkerDesc;
  SavedCaptureImagesWorkerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_running*: BOOLEAN;
    f_screenScavangerRobot*: Object;
    f_savedCaptureGenericProfileDataWorkerType*: Object;
  END;
VAR
  SavedCaptureImagesWorker__sinit: BOOLEAN;
  SavedCaptureImagesWorker__sv_index*: LONGINT;
PROCEDURE SavedCaptureImagesWorker__sget_index*(): LONGINT; BEGIN SavedCaptureImagesWorker__clinit(); RETURN SavedCaptureImagesWorker__sv_index END SavedCaptureImagesWorker__sget_index;
PROCEDURE SavedCaptureImagesWorker__sset_index*(v: LONGINT): LONGINT; BEGIN SavedCaptureImagesWorker__clinit(); SavedCaptureImagesWorker__sv_index := v; RETURN v END SavedCaptureImagesWorker__sset_index;
PROCEDURE SavedCaptureImagesWorker__clinit*();
BEGIN
    IF SavedCaptureImagesWorker__sinit THEN RETURN END;
    SavedCaptureImagesWorker__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SavedCaptureImagesWorker__clinit;
PROCEDURE SavedCaptureImagesWorker__initFields*(this: SavedCaptureImagesWorker);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SavedCaptureImagesWorker__initFields;
PROCEDURE SavedCaptureImagesWorker__init_1__pO*(this: SavedCaptureImagesWorker; l_savedCaptureGenericProfileDataWorkerType: Object);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SavedCaptureImagesWorker__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_savedCaptureGenericProfileDataWorkerType := l_savedCaptureGenericProfileDataWorkerType;
        this.f_screenScavangerRobot := ScreenScavangerRobot__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(SavedCaptureImagesWorker__sget_index(), ProcessingFrameIndexFactory__s_next_0__h());
        IF jr_exc # NIL THEN RETURN END;
END SavedCaptureImagesWorker__init_1__pO;
PROCEDURE SavedCaptureImagesWorker__new_1__pO*(l_savedCaptureGenericProfileDataWorkerType: Object): Object;
  VAR this: SavedCaptureImagesWorker;
BEGIN
    SavedCaptureImagesWorker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SavedCaptureImagesWorker__init_1__pO(this, l_savedCaptureGenericProfileDataWorkerType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SavedCaptureImagesWorker__new_1__pO;
PROCEDURE (VAR this: SavedCaptureImagesWorkerDesc) m_setThread_1__pO_rV*(l_thread: Object), EXTENSIBLE;
BEGIN
END m_setThread_1__pO_rV;
PROCEDURE (VAR this: SavedCaptureImagesWorkerDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_running;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: SavedCaptureImagesWorkerDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_running := l_running;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: SavedCaptureImagesWorkerDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_timeHelper: Object;
    l_frame: Object;
    l_filePathStringBuffer: Object;
    l_filePath: Object;
    l_file: Object;
    l_bufferedImage: Object;
    l_capturedImageEvent: Object;
    l_e: Object;
    jres_N72926: Object;
    jexc_N72926: Object;
    jtbrk_N72926: BOOLEAN;
    jtcont_N72926: BOOLEAN;
  PROCEDURE jtry_N72926();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            SavedCaptureImagesWorker__u_setRunning_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_timeHelper := TimeDelayHelper__new_1__hI(1000);
            IF jr_exc # NIL THEN RETURN END;
            WHILE SavedCaptureImagesWorker__u_isRunning_0__h(this.jself) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_setStartTimeTNT_0__h__cTimeDelayHelper(l_timeHelper);
                IF jr_exc # NIL THEN RETURN END;
                l_frame := Long__new_1__hJ(SavedCaptureImagesWorker__uget_index(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                l_filePathStringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_filePathStringBuffer, jm_getPath_0__h__cSavedCaptureGenericProfileDataWorkerType(this.f_savedCaptureGenericProfileDataWorkerType));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_filePathStringBuffer, LongUtil__s_fillIn_1__hT(jm_toString_0__h__cLong(l_frame)));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_filePathStringBuffer, jm_getExtension_0__h__cMediaData(jgetf_JPG__cMediaDataFactory(MediaDataFactory__s_getInstance_0__h())));
                IF jr_exc # NIL THEN RETURN END;
                l_filePath := jm_toString_0__h__cStringMaker(l_filePathStringBuffer);
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Loading Image File Path: "), l_filePath), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                l_file := File__new_1__hT(l_filePath);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isFile_0__h__cFile(l_file) THEN
                    l_bufferedImage := ImageIO__s_read_1__hO(l_file);
                    IF jr_exc # NIL THEN RETURN END;
                    jr_setget(SavedCaptureImagesWorker__sget_index(), SavedCaptureImagesWorker__sget_index() + 1);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hO__cCacheInterface(CapturedBufferedImagesCacheSingleton__s_getInstance_0__h(), BufferedImageFrameCacheable__new_2__hOO(l_bufferedImage, l_frame));
                    IF jr_exc # NIL THEN RETURN END;
                    l_capturedImageEvent := CapturedImageWorkerResultsEvent__new_3__hOOO(this.jself, l_frame, l_bufferedImage);
                    IF jr_exc # NIL THEN RETURN END;
                    SavedCaptureImagesWorker__u_fireEvent_1__hO(this.jself, l_capturedImageEvent);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Could Not Load File: "), l_filePath), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_ELAPSED__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_strJ(jm_getElapsedTNT_0__h__cTimeDelayHelper(l_timeHelper))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                SavedCaptureImagesWorker__u_setRunning_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72926;
BEGIN
        jtbrk_N72926 := FALSE; jtcont_N72926 := FALSE; jres_N72926 := NIL;
        jtry_N72926(); jres_N72926 := jr_takeExc();
        IF jres_N72926 # NIL THEN
            jexc_N72926 := jr_excObj(jres_N72926);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72926) THEN
                l_e := jexc_N72926;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72926);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

