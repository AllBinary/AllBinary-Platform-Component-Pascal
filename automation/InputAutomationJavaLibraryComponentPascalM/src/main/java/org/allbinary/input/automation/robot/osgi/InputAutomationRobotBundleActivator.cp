(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.robot.osgi*)

(*jclass InputAutomationRobotBundleActivator extends Object implements BundleActivator*)
TYPE
  InputAutomationRobotBundleActivator* = POINTER TO InputAutomationRobotBundleActivatorDesc;
  InputAutomationRobotBundleActivatorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_inputRobotInterface*: JObjArray;
    f_serviceFactory*: Object;
  END;
VAR
  InputAutomationRobotBundleActivator__sinit: BOOLEAN;
PROCEDURE InputAutomationRobotBundleActivator__clinit*();
BEGIN
    IF InputAutomationRobotBundleActivator__sinit THEN RETURN END;
    InputAutomationRobotBundleActivator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotBundleActivator__clinit;
PROCEDURE InputAutomationRobotBundleActivator__initFields*(this: InputAutomationRobotBundleActivator);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotBundleActivator__initFields;
PROCEDURE InputAutomationRobotBundleActivator__init_0__p*(this: InputAutomationRobotBundleActivator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationRobotBundleActivator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationRobotBundleActivator__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationRobotBundleActivator__init_0__p;
PROCEDURE InputAutomationRobotBundleActivator__new_0__p*(): Object;
  VAR this: InputAutomationRobotBundleActivator;
BEGIN
    InputAutomationRobotBundleActivator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationRobotBundleActivator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationRobotBundleActivator__new_0__p;
PROCEDURE (VAR this: InputAutomationRobotBundleActivatorDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: InputAutomationRobotBundleActivatorDesc) m_registerAsService_1__pO_rV*(l_bundleContext: Object), EXTENSIBLE;
BEGIN
        OSGIActivatorUtil__s_registerAsService_3__hOOT(l_bundleContext, InputAutomationRobotBundleActivator__u_getServiceFactory_0__h(this.jself), jm_getName_0__h(jr_classNamed(jr_str("InputAutomationRobotServiceInterface"))));
        IF jr_exc # NIL THEN RETURN END;
END m_registerAsService_1__pO_rV;
PROCEDURE (VAR this: InputAutomationRobotBundleActivatorDesc) m_getInputAutomationRobotChangeListener_1__pO_rO*(l_context: Object): Object, EXTENSIBLE;
  VAR
    l_serviceReference: Object;
    l_inputAutomationRobotChangeListener: Object;
BEGIN
        l_serviceReference := jm_getServiceReference_1__hT__cBundleContext(l_context, jm_getName_0__h(jr_classNamed(jr_str("InputAutomationRobotChangeListener"))));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_serviceReference # NIL) THEN
            l_inputAutomationRobotChangeListener := jcast_InputAutomationRobotChangeListener(jm_getService_1__hO__cBundleContext(l_context, l_serviceReference));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_inputAutomationRobotChangeListener = NIL) THEN
                jr_throw(Exception__new_1__hT(jr_str("No Service For ServiceReference")));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_inputAutomationRobotChangeListener;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("No ServiceReference: "), jm_getName_0__h(jr_classNamed(jr_str("InputAutomationRobotChangeListener")))), this.jself, jr_str("getInputAutomationRobotChangeListener"));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInputAutomationRobotChangeListener_1__pO_rO;
PROCEDURE (VAR this: InputAutomationRobotBundleActivatorDesc) m_addRobots_1__pO_rV*(l_context: Object), EXTENSIBLE;
  VAR
    l_inputAutomationRobotChangeListener: Object;
    l_inputAutomationRobotChangeEvent: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N69525: Object;
    jexc_N69525: Object;
    jtbrk_N69525: BOOLEAN;
    jtcont_N69525: BOOLEAN;
  PROCEDURE jtry_N69525();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("addRobots"));
            IF jr_exc # NIL THEN RETURN END;
            l_inputAutomationRobotChangeListener := InputAutomationRobotBundleActivator__u_getInputAutomationRobotChangeListener_1__hO(this.jself, l_context);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_inputAutomationRobotChangeListener # NIL) THEN
                l_index := 0;
                WHILE (l_index < jr_alen(InputAutomationRobotBundleActivator__u_getInputRobotInterface_0__h(this.jself))) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_inputAutomationRobotChangeEvent := InputAutomationRobotUtil__s_getChangeEvent_1__hU(jr_elemObjArray(InputAutomationRobotBundleActivator__u_getInputRobotInterface_0__h(this.jself), l_index));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_onAdd_1__hO__cInputAutomationRobotChangeListener(l_inputAutomationRobotChangeListener, l_inputAutomationRobotChangeEvent);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69525;
BEGIN
        jtbrk_N69525 := FALSE; jtcont_N69525 := FALSE; jres_N69525 := NIL;
        jtry_N69525(); jres_N69525 := jr_takeExc();
        IF jres_N69525 # NIL THEN
            jexc_N69525 := jr_excObj(jres_N69525);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69525) THEN
                l_e := jexc_N69525;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("addModules"));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N69525);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_addRobots_1__pO_rV;
PROCEDURE (VAR this: InputAutomationRobotBundleActivatorDesc) m_removeRobots_1__pO_rV*(l_context: Object), EXTENSIBLE;
  VAR
    l_inputAutomationRobotChangeListener: Object;
    l_inputAutomationRobotChangeEvent: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N69977: Object;
    jexc_N69977: Object;
    jtbrk_N69977: BOOLEAN;
    jtcont_N69977: BOOLEAN;
  PROCEDURE jtry_N69977();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("removeRobots"));
            IF jr_exc # NIL THEN RETURN END;
            l_inputAutomationRobotChangeListener := InputAutomationRobotBundleActivator__u_getInputAutomationRobotChangeListener_1__hO(this.jself, l_context);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_inputAutomationRobotChangeListener # NIL) THEN
                l_index := 0;
                WHILE (l_index < jr_alen(InputAutomationRobotBundleActivator__u_getInputRobotInterface_0__h(this.jself))) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_inputAutomationRobotChangeEvent := InputAutomationRobotUtil__s_getChangeEvent_1__hU(jr_elemObjArray(InputAutomationRobotBundleActivator__u_getInputRobotInterface_0__h(this.jself), l_index));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_onRemove_1__hO__cInputAutomationRobotChangeListener(l_inputAutomationRobotChangeListener, l_inputAutomationRobotChangeEvent);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69977;
BEGIN
        jtbrk_N69977 := FALSE; jtcont_N69977 := FALSE; jres_N69977 := NIL;
        jtry_N69977(); jres_N69977 := jr_takeExc();
        IF jres_N69977 # NIL THEN
            jexc_N69977 := jr_excObj(jres_N69977);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69977) THEN
                l_e := jexc_N69977;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("removeRobots"));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N69977);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_removeRobots_1__pO_rV;
PROCEDURE (VAR this: InputAutomationRobotBundleActivatorDesc) m_start_1__pO_rV*(l_context: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_START__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationRobotBundleActivator__u_addRobots_1__hO(this.jself, l_context);
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationRobotBundleActivator__u_registerAsService_1__hO(this.jself, l_context);
        IF jr_exc # NIL THEN RETURN END;
END m_start_1__pO_rV;
PROCEDURE (VAR this: InputAutomationRobotBundleActivatorDesc) m_stop_1__pO_rV*(l_context: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Stop"), this.jself, jgetf_START__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationRobotBundleActivator__u_removeRobots_1__hO(this.jself, l_context);
        IF jr_exc # NIL THEN RETURN END;
END m_stop_1__pO_rV;
PROCEDURE (VAR this: InputAutomationRobotBundleActivatorDesc) m_getServiceFactory_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_serviceFactory;
    RETURN NIL;
END m_getServiceFactory_0__p_rO;
PROCEDURE (VAR this: InputAutomationRobotBundleActivatorDesc) m_setServiceFactory_1__pO_rV*(l_serviceObject: Object), EXTENSIBLE;
BEGIN
        this.f_serviceFactory := l_serviceObject;
END m_setServiceFactory_1__pO_rV;
PROCEDURE (VAR this: InputAutomationRobotBundleActivatorDesc) m_getInputRobotInterface_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_inputRobotInterface;
    RETURN NIL;
END m_getInputRobotInterface_0__p_rAO;
PROCEDURE (VAR this: InputAutomationRobotBundleActivatorDesc) m_setInputRobotInterface_1__pAO_rV*(l_inputRobotInterface: JObjArray), EXTENSIBLE;
BEGIN
        this.f_inputRobotInterface := l_inputRobotInterface;
END m_setInputRobotInterface_1__pAO_rV;

