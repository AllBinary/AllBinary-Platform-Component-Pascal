(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic*)

(*jclass GenericInputAutomationWorker extends AbstractInputAutomationWorker*)
TYPE
  GenericInputAutomationWorker* = POINTER TO GenericInputAutomationWorkerDesc;
  GenericInputAutomationWorkerDesc* = EXTENSIBLE RECORD (AbstractInputAutomationWorkerDesc)
    f_logUtil*: Object;
    f_PROCESS_DATA_WORKER_RESULTS*: Object;
    f_lastFrame*: Object;
    f_frame*: Object;
    f_genericProfile*: Object;
  END;
VAR
  GenericInputAutomationWorker__sinit: BOOLEAN;
PROCEDURE GenericInputAutomationWorker__clinit*();
BEGIN
    IF GenericInputAutomationWorker__sinit THEN RETURN END;
    GenericInputAutomationWorker__sinit := TRUE;
    AbstractInputAutomationWorker__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GenericInputAutomationWorker__clinit;
PROCEDURE GenericInputAutomationWorker__initFields*(this: GenericInputAutomationWorker);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_PROCESS_DATA_WORKER_RESULTS := jr_str("processDataWorkerResults");
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastFrame := Long__new_1__hI((-1));
    IF jr_exc # NIL THEN RETURN END;
END GenericInputAutomationWorker__initFields;
PROCEDURE GenericInputAutomationWorker__init_4__pOOOO*(this: GenericInputAutomationWorker; l_inputAutomationActionInterface: Object; l_genericProfile: Object; l_motionRectangleConstraintsInterface: Object; l_imageComparatorConstraintsInterface: Object);
  VAR
    l_vector: Object;
    l_size: INTEGER;
    l_genericProfileDataWorkerType: Object;
    l_index: INTEGER;
BEGIN
        AbstractInputAutomationWorker__init_1__hO(this, l_inputAutomationActionInterface);
        IF jr_exc # NIL THEN RETURN END;
        GenericInputAutomationWorker__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        GenericInputAutomationWorker__u_setCaptureWorker_1__hO(this, GenericProfileCaptureWorkerFactory__s_getInstance_1__hO(l_genericProfile));
        IF jr_exc # NIL THEN RETURN END;
        GenericInputAutomationWorker__u_setInputAutomationActionInterface_1__hO(this, l_inputAutomationActionInterface);
        IF jr_exc # NIL THEN RETURN END;
        GenericInputAutomationWorker__u_setImageComparisonWorker_1__hO(this, ImageComparisonWorker__new_1__hO(l_imageComparatorConstraintsInterface));
        IF jr_exc # NIL THEN RETURN END;
        GenericInputAutomationWorker__u_setMotionRectanglesWorker_1__hO(this, MotionRectanglesWorker__new_1__hO(l_motionRectangleConstraintsInterface));
        IF jr_exc # NIL THEN RETURN END;
        GenericInputAutomationWorker__u_setGenericProfile_1__hO(this, l_genericProfile);
        IF jr_exc # NIL THEN RETURN END;
        l_vector := jm_getGenericProfileDataWorkerTypeVector_0__h__cGenericProfile(GenericInputAutomationWorker__u_getGenericProfile_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_genericProfileDataWorkerType := jcast_GenericProfileDataWorkerType(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Adding Listener: "), jr_strO(l_genericProfileDataWorkerType)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_genericProfileDataWorkerType = GenericProfileDataWorkerType__sget_COMPARISON()) THEN
                jm_addListenerInterface_1__hO__cCaptureWorkerInterface(GenericInputAutomationWorker__u_getCaptureWorker_0__h(this), GenericInputAutomationWorker__u_getImageComparisonWorker_0__h(this));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_genericProfileDataWorkerType = GenericProfileDataWorkerType__sget_MOTION()) THEN
                jm_addListenerInterface_1__hO__cImageComparisonWorker(GenericInputAutomationWorker__u_getImageComparisonWorker_0__h(this), GenericInputAutomationWorker__u_getMotionRectanglesWorker_0__h(this));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END GenericInputAutomationWorker__init_4__pOOOO;
PROCEDURE GenericInputAutomationWorker__new_4__pOOOO*(l_inputAutomationActionInterface: Object; l_genericProfile: Object; l_motionRectangleConstraintsInterface: Object; l_imageComparatorConstraintsInterface: Object): Object;
  VAR this: GenericInputAutomationWorker;
BEGIN
    GenericInputAutomationWorker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericInputAutomationWorker__init_4__pOOOO(this, l_inputAutomationActionInterface, l_genericProfile, l_motionRectangleConstraintsInterface, l_imageComparatorConstraintsInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericInputAutomationWorker__new_4__pOOOO;
PROCEDURE (VAR this: GenericInputAutomationWorkerDesc) m_processDataWorkerResults_0__p_rV*(), EXTENSIBLE;
  VAR
    l_cacheInterface: Object;
    l_keyArray: JObjArray;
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
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, this.f_PROCESS_DATA_WORKER_RESULTS);
        IF jr_exc # NIL THEN RETURN END;
        GenericInputAutomationWorker__u_waitForDataWorkers_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_cacheInterface := jcast_J2SECacheInterface(CapturedBufferedImagesCacheSingleton__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_keyArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cJ2SECacheInterface(l_cacheInterface));
        IF jr_exc # NIL THEN RETURN END;
        IF (jr_alen(l_keyArray) > 0) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Image Available"), this.jself, this.f_PROCESS_DATA_WORKER_RESULTS);
            IF jr_exc # NIL THEN RETURN END;
            GenericInputAutomationWorker__u_setFrame_1__hO(this.jself, jcast_Long(l_keyArray.a[(jr_alen(l_keyArray) - 1)]));
            IF jr_exc # NIL THEN RETURN END;
            IF (GenericInputAutomationWorker__u_getFrame_0__h(this.jself) > this.f_lastFrame) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Processing new frame: "), jr_strO(GenericInputAutomationWorker__u_getFrame_0__h(this.jself))), this.jself, this.f_PROCESS_DATA_WORKER_RESULTS);
                IF jr_exc # NIL THEN RETURN END;
                l_hashMap := jm_getHashMap_0__h__cGenericProfileActions(jm_getGenericProfileActions_0__h__cGenericProfile(GenericInputAutomationWorker__u_getGenericProfile_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
                l_set := jm_keySet_0__h__cHashMap(l_hashMap);
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_str("Processing "), jr_strI(jm_size_0__h__cSet(l_set))), jr_str("Actions")), this.jself, this.f_PROCESS_DATA_WORKER_RESULTS);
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
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Processing Action: "), l_actionNameString), this.jself, this.f_PROCESS_DATA_WORKER_RESULTS);
                    IF jr_exc # NIL THEN RETURN END;
                    l_genericProfileAction := jcast_GenericProfileAction(jm_get_1__hT__cHashMap(l_hashMap, l_actionNameString));
                    IF jr_exc # NIL THEN RETURN END;
                    l_genericProfileActionScript := jm_getGenericProfileActionScript_0__h__cGenericProfileAction(l_genericProfileAction);
                    IF jr_exc # NIL THEN RETURN END;
                    l_vector := jm_getProfileActionConditionInterfaceVector_0__h__cGenericProfileActionScript(l_genericProfileActionScript);
                    IF jr_exc # NIL THEN RETURN END;
                    CaptureWorkerUtil__s_processProfileActionConditions_2__hOO(l_vector, GenericInputAutomationWorker__u_getFrame_0__h(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                this.f_lastFrame := GenericInputAutomationWorker__u_getFrame_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Image Not Available"), this.jself, this.f_PROCESS_DATA_WORKER_RESULTS);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processDataWorkerResults_0__p_rV;
PROCEDURE (VAR this: GenericInputAutomationWorkerDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        GenericInputAutomationWorker__u_startDataWorkers_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        GenericInputAutomationWorker__u_processDataWorkerResults_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: GenericInputAutomationWorkerDesc) m_getGenericProfile_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_genericProfile;
    RETURN NIL;
END m_getGenericProfile_0__p_rO;
PROCEDURE (VAR this: GenericInputAutomationWorkerDesc) m_setGenericProfile_1__pO_rV*(l_genericProfile: Object), EXTENSIBLE;
BEGIN
        this.f_genericProfile := l_genericProfile;
END m_setGenericProfile_1__pO_rV;
PROCEDURE (VAR this: GenericInputAutomationWorkerDesc) m_getFrame_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_frame;
    RETURN NIL;
END m_getFrame_0__p_rO;
PROCEDURE (VAR this: GenericInputAutomationWorkerDesc) m_setFrame_1__pO_rV*(l_frame: Object), EXTENSIBLE;
BEGIN
        this.f_frame := l_frame;
END m_setFrame_1__pO_rV;

