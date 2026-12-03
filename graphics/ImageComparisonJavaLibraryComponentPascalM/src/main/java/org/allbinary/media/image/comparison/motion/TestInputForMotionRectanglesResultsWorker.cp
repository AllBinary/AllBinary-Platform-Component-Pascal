(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison.motion*)

(*jclass TestInputForMotionRectanglesResultsWorker extends Object implements MotionRectanglesResultsListener*)
TYPE
  TestInputForMotionRectanglesResultsWorker* = POINTER TO TestInputForMotionRectanglesResultsWorkerDesc;
  TestInputForMotionRectanglesResultsWorkerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_index*: LONGINT;
    f_running*: BOOLEAN;
    f_motionRectanglesVector*: Object;
  END;
VAR
  TestInputForMotionRectanglesResultsWorker__sinit: BOOLEAN;
PROCEDURE TestInputForMotionRectanglesResultsWorker__clinit*();
BEGIN
    IF TestInputForMotionRectanglesResultsWorker__sinit THEN RETURN END;
    TestInputForMotionRectanglesResultsWorker__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TestInputForMotionRectanglesResultsWorker__clinit;
PROCEDURE TestInputForMotionRectanglesResultsWorker__initFields*(this: TestInputForMotionRectanglesResultsWorker);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TestInputForMotionRectanglesResultsWorker__initFields;
PROCEDURE TestInputForMotionRectanglesResultsWorker__init_0__p*(this: TestInputForMotionRectanglesResultsWorker);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TestInputForMotionRectanglesResultsWorker__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_motionRectanglesVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END TestInputForMotionRectanglesResultsWorker__init_0__p;
PROCEDURE TestInputForMotionRectanglesResultsWorker__new_0__p*(): Object;
  VAR this: TestInputForMotionRectanglesResultsWorker;
BEGIN
    TestInputForMotionRectanglesResultsWorker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TestInputForMotionRectanglesResultsWorker__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestInputForMotionRectanglesResultsWorker__new_0__p;
PROCEDURE (VAR this: TestInputForMotionRectanglesResultsWorkerDesc) m_getMotionRectanglesVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_motionRectanglesVector;
    RETURN NIL;
END m_getMotionRectanglesVector_0__p_rO;
PROCEDURE (VAR this: TestInputForMotionRectanglesResultsWorkerDesc) m_onMotionRectanglesImageComparisonResultsEvent_1__pO_rV*(l_motionRectanglesImageComparisonResultsEvent: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(TestInputForMotionRectanglesResultsWorker__u_getMotionRectanglesVector_0__h(this.jself), jm_getMotionRectangles_0__h__cMotionRectanglesResultsEvent(l_motionRectanglesImageComparisonResultsEvent));
        IF jr_exc # NIL THEN RETURN END;
        TestInputForMotionRectanglesResultsWorker__u_run_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onMotionRectanglesImageComparisonResultsEvent_1__pO_rV;
PROCEDURE (VAR this: TestInputForMotionRectanglesResultsWorkerDesc) m_onEvent_1__pO_rV*(l_allBinaryEventObject: Object), EXTENSIBLE;
BEGIN
        TestInputForMotionRectanglesResultsWorker__u_onMotionRectanglesImageComparisonResultsEvent_1__hO(this.jself, jcast_MotionRectanglesResultsEvent(l_allBinaryEventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: TestInputForMotionRectanglesResultsWorkerDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_running;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: TestInputForMotionRectanglesResultsWorkerDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_running := l_running;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: TestInputForMotionRectanglesResultsWorkerDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_timeHelper: Object;
    l_motionRectangles: Object;
    l_motionRectangleVector: Object;
    l_rectangle: Object;
    l_robotHashtable: Object;
    l_inputTypeNameArray: JObjArray;
    l_size: INTEGER;
    l_inputTypeNameString: Object;
    l_inputRobotInterface: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N72837: Object;
    jexc_N72837: Object;
    jtbrk_N72837: BOOLEAN;
    jtcont_N72837: BOOLEAN;
  PROCEDURE jtry_N72837();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            TestInputForMotionRectanglesResultsWorker__u_setRunning_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_timeHelper := TimeDelayHelper__new_1__hI(1000);
            IF jr_exc # NIL THEN RETURN END;
            jm_setStartTimeTNT_0__h__cTimeDelayHelper(l_timeHelper);
            IF jr_exc # NIL THEN RETURN END;
            l_motionRectangles := jcast_MotionRectangles(jm_get_1__hI__cBasicArrayList(TestInputForMotionRectanglesResultsWorker__u_getMotionRectanglesVector_0__h(this.jself), 0));
            IF jr_exc # NIL THEN RETURN END;
            l_motionRectangleVector := jm_getVector_0__h__cMotionRectangles(l_motionRectangles);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_size_0__h__cBasicArrayList(l_motionRectangleVector) > 0) THEN
                l_rectangle := jcast_Rectangle(jm_get_1__hI__cBasicArrayList(l_motionRectangleVector, 0));
                IF jr_exc # NIL THEN RETURN END;
                l_robotHashtable := jm_get_0__h__cInputRobotFactory(InputRobotFactory__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                l_inputTypeNameArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cABHashtable(l_robotHashtable));
                IF jr_exc # NIL THEN RETURN END;
                l_size := jr_alen(l_inputTypeNameArray);
                IF jr_exc # NIL THEN RETURN END;
                l_index := 0;
                WHILE (l_index < l_size) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_inputTypeNameString := jcast_String(l_inputTypeNameArray.a[l_index]);
                    IF jr_exc # NIL THEN RETURN END;
                    l_inputRobotInterface := jcast_InputRobotInterface(jm_get_1__hT__cABHashtable(l_robotHashtable, l_inputTypeNameString));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_mouseMoveToTarget_1__hO__cInputRobotInterface(l_inputRobotInterface, l_rectangle);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (jm_compareTo_1__hT__cString(jm_getName_0__h__cInputRobotInterface(l_inputRobotInterface), TempInputRobotNames__sget_DX_NAME()) = 0) THEN
                        jm_mousePress_1__hU__cInputRobotInterface(l_inputRobotInterface, InputEvent__sget_BUTTON1_MASK());
                        IF jr_exc # NIL THEN RETURN END;
                        Thread__s_sleep_1__hI(300);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_mouseRelease_1__hU__cInputRobotInterface(l_inputRobotInterface, InputEvent__sget_BUTTON1_MASK());
                        IF jr_exc # NIL THEN RETURN END;
                        jm_mousePress_1__hU__cInputRobotInterface(l_inputRobotInterface, InputEvent__sget_BUTTON2_MASK());
                        IF jr_exc # NIL THEN RETURN END;
                        Thread__s_sleep_1__hI(300);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_mouseRelease_1__hU__cInputRobotInterface(l_inputRobotInterface, InputEvent__sget_BUTTON2_MASK());
                        IF jr_exc # NIL THEN RETURN END;
                        jm_mousePress_1__hU__cInputRobotInterface(l_inputRobotInterface, InputEvent__sget_BUTTON3_MASK());
                        IF jr_exc # NIL THEN RETURN END;
                        Thread__s_sleep_1__hI(300);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_mouseRelease_1__hU__cInputRobotInterface(l_inputRobotInterface, InputEvent__sget_BUTTON3_MASK());
                        IF jr_exc # NIL THEN RETURN END;
                        jm_keyPress_1__hU__cInputRobotInterface(l_inputRobotInterface, AwtKeyEvent__sget_VK_1());
                        IF jr_exc # NIL THEN RETURN END;
                        Thread__s_sleep_1__hI(300);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_keyRelease_1__hU__cInputRobotInterface(l_inputRobotInterface, AwtKeyEvent__sget_VK_1());
                        IF jr_exc # NIL THEN RETURN END;
                        jm_keyPress_1__hU__cInputRobotInterface(l_inputRobotInterface, AwtKeyEvent__sget_VK_2());
                        IF jr_exc # NIL THEN RETURN END;
                        Thread__s_sleep_1__hI(300);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_keyRelease_1__hU__cInputRobotInterface(l_inputRobotInterface, AwtKeyEvent__sget_VK_2());
                        IF jr_exc # NIL THEN RETURN END;
                        jm_keyPress_1__hU__cInputRobotInterface(l_inputRobotInterface, AwtKeyEvent__sget_VK_3());
                        IF jr_exc # NIL THEN RETURN END;
                        Thread__s_sleep_1__hI(300);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_keyRelease_1__hU__cInputRobotInterface(l_inputRobotInterface, AwtKeyEvent__sget_VK_3());
                        IF jr_exc # NIL THEN RETURN END;
                        jm_keyPress_1__hU__cInputRobotInterface(l_inputRobotInterface, AwtKeyEvent__sget_VK_4());
                        IF jr_exc # NIL THEN RETURN END;
                        Thread__s_sleep_1__hI(300);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_keyRelease_1__hU__cInputRobotInterface(l_inputRobotInterface, AwtKeyEvent__sget_VK_4());
                        IF jr_exc # NIL THEN RETURN END;
                        jm_keyPress_1__hU__cInputRobotInterface(l_inputRobotInterface, AwtKeyEvent__sget_VK_F1());
                        IF jr_exc # NIL THEN RETURN END;
                        Thread__s_sleep_1__hI(300);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_keyRelease_1__hU__cInputRobotInterface(l_inputRobotInterface, AwtKeyEvent__sget_VK_F1());
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_index := this.f_index + 1;
            jm_remove_1__hO__cBasicArrayList(TestInputForMotionRectanglesResultsWorker__u_getMotionRectanglesVector_0__h(this.jself), l_motionRectangles);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_ELAPSED__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_strJ(jm_getElapsedTNT_0__h__cTimeDelayHelper(l_timeHelper))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72837;
BEGIN
        jtbrk_N72837 := FALSE; jtcont_N72837 := FALSE; jres_N72837 := NIL;
        jtry_N72837(); jres_N72837 := jr_takeExc();
        IF jres_N72837 # NIL THEN
            jexc_N72837 := jr_excObj(jres_N72837);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72837) THEN
                l_e := jexc_N72837;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72837);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

