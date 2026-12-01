(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module*)

(*jclass TestInputAutomationActionWorker extends AbstractInputAutomationWorker*)
TYPE
  TestInputAutomationActionWorker* = POINTER TO TestInputAutomationActionWorkerDesc;
  TestInputAutomationActionWorkerDesc* = EXTENSIBLE RECORD (AbstractInputAutomationWorkerDesc)
    f_logUtil*: Object;
    f_sleep*: INTEGER;
  END;
VAR
  TestInputAutomationActionWorker__sinit: BOOLEAN;
PROCEDURE TestInputAutomationActionWorker__clinit*();
BEGIN
    IF TestInputAutomationActionWorker__sinit THEN RETURN END;
    TestInputAutomationActionWorker__sinit := TRUE;
    AbstractInputAutomationWorker__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TestInputAutomationActionWorker__clinit;
PROCEDURE TestInputAutomationActionWorker__initFields*(this: TestInputAutomationActionWorker);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TestInputAutomationActionWorker__initFields;
PROCEDURE TestInputAutomationActionWorker__init_4__pIOOO*(this: TestInputAutomationActionWorker; l_sleep: INTEGER; l_inputAutomationActionInterface: Object; l_imageComparatorConstraintsInterface: Object; l_motionRectangleConstraintsInterface: Object);
BEGIN
        AbstractInputAutomationWorker__init_1__hO(this, l_inputAutomationActionInterface);
        IF jr_exc # NIL THEN RETURN END;
        TestInputAutomationActionWorker__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("BasicTestAttackWorder"), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_sleep := l_sleep;
END TestInputAutomationActionWorker__init_4__pIOOO;
PROCEDURE TestInputAutomationActionWorker__new_4__pIOOO*(l_sleep: INTEGER; l_inputAutomationActionInterface: Object; l_imageComparatorConstraintsInterface: Object; l_motionRectangleConstraintsInterface: Object): Object;
  VAR this: TestInputAutomationActionWorker;
BEGIN
    TestInputAutomationActionWorker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TestInputAutomationActionWorker__init_4__pIOOO(this, l_sleep, l_inputAutomationActionInterface, l_imageComparatorConstraintsInterface, l_motionRectangleConstraintsInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestInputAutomationActionWorker__new_4__pIOOO;
PROCEDURE (VAR this: TestInputAutomationActionWorkerDesc) m_processBetweenWorkers_0__p_rV*(), EXTENSIBLE;
BEGIN
        Thread__s_sleep_1__hI(2000);
        IF jr_exc # NIL THEN RETURN END;
END m_processBetweenWorkers_0__p_rV;
PROCEDURE (VAR this: TestInputAutomationActionWorkerDesc) m_process_0__p_rV*(), EXTENSIBLE;
  VAR
    l_hashtable: Object;
    l_set: Object;
    l_inputTypeNameArray: JObjArray;
    l_size: INTEGER;
    l_inputTypeNameString: Object;
    l_robot: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_hashtable := jm_get_0__h__cInputRobotFactory(InputRobotFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_set := jm_keySet_0__h__cABHashtable(l_hashtable);
        IF jr_exc # NIL THEN RETURN END;
        l_inputTypeNameArray := jm_toArray_0__h__cSet(l_set);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_inputTypeNameArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_inputTypeNameString := jcast_String(l_inputTypeNameArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_robot := jcast_InputRobotInterface(jm_get_1__hT__cABHashtable(l_hashtable, l_inputTypeNameString));
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_sleep > 0) THEN
                Thread__s_sleep_1__hI(this.f_sleep);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

