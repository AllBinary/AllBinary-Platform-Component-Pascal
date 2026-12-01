(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.game.test*)

(*jclass TestInputAutomationCaptureWorker extends AbstractInputAutomationWorker*)
TYPE
  TestInputAutomationCaptureWorker* = POINTER TO TestInputAutomationCaptureWorkerDesc;
  TestInputAutomationCaptureWorkerDesc* = EXTENSIBLE RECORD (AbstractInputAutomationWorkerDesc)
    f_logUtil*: Object;
    f_genericProfileActions*: Object;
    f_MESSAGE*: Object;
    f_PROCESS_DATA_WORKER_RESULTS*: Object;
    f_IMAGE_AVAILABLE_SO_PROCESSING*: Object;
    f_IMAGE_NOT_AVAILABLE*: Object;
  END;
VAR
  TestInputAutomationCaptureWorker__sinit: BOOLEAN;
PROCEDURE TestInputAutomationCaptureWorker__clinit*();
BEGIN
    IF TestInputAutomationCaptureWorker__sinit THEN RETURN END;
    TestInputAutomationCaptureWorker__sinit := TRUE;
    AbstractInputAutomationWorker__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TestInputAutomationCaptureWorker__clinit;
PROCEDURE TestInputAutomationCaptureWorker__initFields*(this: TestInputAutomationCaptureWorker);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_MESSAGE := jr_str("GenericInputAutomationCaptureWorker");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PROCESS_DATA_WORKER_RESULTS := jr_str("processDataWorkerResults");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IMAGE_AVAILABLE_SO_PROCESSING := jr_str("Image Available so processing");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IMAGE_NOT_AVAILABLE := jr_str("Image Not Available");
    IF jr_exc # NIL THEN RETURN END;
END TestInputAutomationCaptureWorker__initFields;
PROCEDURE TestInputAutomationCaptureWorker__init_4__pOOOO*(this: TestInputAutomationCaptureWorker; l_inputAutomationActionInterface: Object; l_genericProfileActions: Object; l_imageComparatorConstraintsInterface: Object; l_motionRectangleConstraintsInterface: Object);
BEGIN
        AbstractInputAutomationWorker__init_1__hO(this, l_inputAutomationActionInterface);
        IF jr_exc # NIL THEN RETURN END;
        TestInputAutomationCaptureWorker__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, this.f_MESSAGE, this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        TestInputAutomationCaptureWorker__u_setGenericProfileActions_1__hO(this, l_genericProfileActions);
        IF jr_exc # NIL THEN RETURN END;
END TestInputAutomationCaptureWorker__init_4__pOOOO;
PROCEDURE TestInputAutomationCaptureWorker__new_4__pOOOO*(l_inputAutomationActionInterface: Object; l_genericProfileActions: Object; l_imageComparatorConstraintsInterface: Object; l_motionRectangleConstraintsInterface: Object): Object;
  VAR this: TestInputAutomationCaptureWorker;
BEGIN
    TestInputAutomationCaptureWorker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TestInputAutomationCaptureWorker__init_4__pOOOO(this, l_inputAutomationActionInterface, l_genericProfileActions, l_imageComparatorConstraintsInterface, l_motionRectangleConstraintsInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestInputAutomationCaptureWorker__new_4__pOOOO;
PROCEDURE (VAR this: TestInputAutomationCaptureWorkerDesc) m_processDataWorkerResults_0__p_rV*(), EXTENSIBLE;
  VAR
    l_cacheInterface: Object;
    l_anyType: Object;
    l_hashMap: Object;
    l_set: Object;
    l_actionNameArray: JObjArray;
    l_size: INTEGER;
    l_actionNameString: Object;
    l_genericProfileAction: Object;
    l_genericProfileActionScript: Object;
    l_vector: Object;
    l_index: INTEGER;
BEGIN
        l_cacheInterface := jcast_J2SECacheInterface(CapturedBufferedImagesCacheSingleton__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_size_0__h__cSet(jm_keySet_0__h__cJ2SECacheInterface(l_cacheInterface)) > 0) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, this.f_IMAGE_AVAILABLE_SO_PROCESSING, this.jself, this.f_PROCESS_DATA_WORKER_RESULTS);
            IF jr_exc # NIL THEN RETURN END;
            l_anyType := jr_elemObjArray(jm_toArray_0__h__cSet(jm_keySet_0__h__cJ2SECacheInterface(l_cacheInterface)), 0);
            IF jr_exc # NIL THEN RETURN END;
            l_hashMap := jm_getHashMap_0__h__cGenericProfileActions(TestInputAutomationCaptureWorker__u_getGenericProfileActions_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_set := jm_keySet_0__h__cHashMap(l_hashMap);
            IF jr_exc # NIL THEN RETURN END;
            l_actionNameArray := jm_toArray_0__h__cSet(l_set);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_actionNameArray);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_actionNameString := jcast_String(l_actionNameArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_genericProfileAction := jcast_GenericProfileAction(jm_get_1__hT__cHashMap(l_hashMap, l_actionNameString));
                IF jr_exc # NIL THEN RETURN END;
                l_genericProfileActionScript := jm_getGenericProfileActionScript_0__h__cGenericProfileAction(l_genericProfileAction);
                IF jr_exc # NIL THEN RETURN END;
                l_vector := jm_getProfileActionConditionInterfaceVector_0__h__cGenericProfileActionScript(l_genericProfileActionScript);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_get_1__hO__cJ2SECacheInterface(l_cacheInterface, l_anyType);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, this.f_IMAGE_NOT_AVAILABLE, this.jself, this.f_PROCESS_DATA_WORKER_RESULTS);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processDataWorkerResults_0__p_rV;
PROCEDURE (VAR this: TestInputAutomationCaptureWorkerDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        TestInputAutomationCaptureWorker__u_startDataWorkers_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        TestInputAutomationCaptureWorker__u_processDataWorkerResults_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: TestInputAutomationCaptureWorkerDesc) m_getGenericProfileActions_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_genericProfileActions;
    RETURN NIL;
END m_getGenericProfileActions_0__p_rO;
PROCEDURE (VAR this: TestInputAutomationCaptureWorkerDesc) m_setGenericProfileActions_1__pO_rV*(l_genericProfileActions: Object), EXTENSIBLE;
BEGIN
        this.f_genericProfileActions := l_genericProfileActions;
END m_setGenericProfileActions_1__pO_rV;

