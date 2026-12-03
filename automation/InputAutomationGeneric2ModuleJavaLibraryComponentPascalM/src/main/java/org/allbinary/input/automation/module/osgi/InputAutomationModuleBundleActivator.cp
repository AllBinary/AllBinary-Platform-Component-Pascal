(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.osgi*)

(*jclass InputAutomationModuleBundleActivator extends Object implements BundleActivator*)
TYPE
  InputAutomationModuleBundleActivator* = POINTER TO InputAutomationModuleBundleActivatorDesc;
  InputAutomationModuleBundleActivatorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_inputAutomationModuleInterface*: JObjArray;
    f_serviceFactory*: Object;
  END;
VAR
  InputAutomationModuleBundleActivator__sinit: BOOLEAN;
PROCEDURE InputAutomationModuleBundleActivator__clinit*();
BEGIN
    IF InputAutomationModuleBundleActivator__sinit THEN RETURN END;
    InputAutomationModuleBundleActivator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleBundleActivator__clinit;
PROCEDURE InputAutomationModuleBundleActivator__initFields*(this: InputAutomationModuleBundleActivator);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleBundleActivator__initFields;
PROCEDURE InputAutomationModuleBundleActivator__init_0__p*(this: InputAutomationModuleBundleActivator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleBundleActivator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleBundleActivator__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleBundleActivator__init_0__p;
PROCEDURE InputAutomationModuleBundleActivator__new_0__p*(): Object;
  VAR this: InputAutomationModuleBundleActivator;
BEGIN
    InputAutomationModuleBundleActivator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleBundleActivator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleBundleActivator__new_0__p;
PROCEDURE (VAR this: InputAutomationModuleBundleActivatorDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: InputAutomationModuleBundleActivatorDesc) m_getInputAutomationConfigurationModuleChangeListener_1__pO_rO*(l_context: Object): Object, EXTENSIBLE;
  VAR
    l_serviceReference: Object;
    l_inputAutomationConfigurationModuleChangeListener: Object;
BEGIN
        l_serviceReference := jm_getServiceReference_1__hT__cBundleContext(l_context, jm_getName_0__h(jr_classNamed(jr_str("InputAutomationConfigurationModuleChangeListener"))));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_serviceReference # NIL) THEN
            l_inputAutomationConfigurationModuleChangeListener := jcast_InputAutomationConfigurationModuleChangeListener(jm_getService_1__hO__cBundleContext(l_context, l_serviceReference));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_inputAutomationConfigurationModuleChangeListener = NIL) THEN
                jr_throw(Exception__new_1__hT(jr_str("No Service For ServiceReference")));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_inputAutomationConfigurationModuleChangeListener;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("No ServiceReference: "), jm_getName_0__h(jr_classNamed(jr_str("InputAutomationConfigurationModuleChangeListener")))), this.jself, jr_str("addModules"));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInputAutomationConfigurationModuleChangeListener_1__pO_rO;
PROCEDURE (VAR this: InputAutomationModuleBundleActivatorDesc) m_addModules_1__pO_rV*(l_context: Object), EXTENSIBLE;
  VAR
    l_inputAutomationConfigurationModuleChangeListener: Object;
    l_inputAutomationConfigurationModuleChangeEvent: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N68936: Object;
    jexc_N68936: Object;
    jtbrk_N68936: BOOLEAN;
    jtcont_N68936: BOOLEAN;
  PROCEDURE jtry_N68936();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("addModules"));
            IF jr_exc # NIL THEN RETURN END;
            l_inputAutomationConfigurationModuleChangeListener := InputAutomationModuleBundleActivator__u_getInputAutomationConfigurationModuleChangeListener_1__hO(this.jself, l_context);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_inputAutomationConfigurationModuleChangeListener # NIL) THEN
                l_index := 0;
                WHILE (l_index < jr_alen(InputAutomationModuleBundleActivator__u_getInputAutomationModuleInterface_0__h(this.jself))) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_inputAutomationConfigurationModuleChangeEvent := InputAutomationConfigurationUtil__s_getChangeEvent_1__hU(jr_elemObjArray(InputAutomationModuleBundleActivator__u_getInputAutomationModuleInterface_0__h(this.jself), l_index));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_onAdd_1__hO__cInputAutomationConfigurationModuleChangeListener(l_inputAutomationConfigurationModuleChangeListener, l_inputAutomationConfigurationModuleChangeEvent);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68936;
BEGIN
        jtbrk_N68936 := FALSE; jtcont_N68936 := FALSE; jres_N68936 := NIL;
        jtry_N68936(); jres_N68936 := jr_takeExc();
        IF jres_N68936 # NIL THEN
            jexc_N68936 := jr_excObj(jres_N68936);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68936) THEN
                l_e := jexc_N68936;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("addModules"));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68936);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_addModules_1__pO_rV;
PROCEDURE (VAR this: InputAutomationModuleBundleActivatorDesc) m_registerAsService_1__pO_rV*(l_bundleContext: Object), EXTENSIBLE;
BEGIN
        OSGIActivatorUtil__s_registerAsService_3__hOOT(l_bundleContext, InputAutomationModuleBundleActivator__u_getServiceFactory_0__h(this.jself), jm_getName_0__h(jr_classNamed(jr_str("InputAutomationModuleServiceInterface"))));
        IF jr_exc # NIL THEN RETURN END;
END m_registerAsService_1__pO_rV;
PROCEDURE (VAR this: InputAutomationModuleBundleActivatorDesc) m_removeModules_1__pO_rV*(l_context: Object), EXTENSIBLE;
  VAR
    l_inputAutomationConfigurationModuleChangeListener: Object;
    l_inputAutomationConfigurationModuleChangeEvent: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N69503: Object;
    jexc_N69503: Object;
    jtbrk_N69503: BOOLEAN;
    jtcont_N69503: BOOLEAN;
  PROCEDURE jtry_N69503();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("removeModules"));
            IF jr_exc # NIL THEN RETURN END;
            l_inputAutomationConfigurationModuleChangeListener := InputAutomationModuleBundleActivator__u_getInputAutomationConfigurationModuleChangeListener_1__hO(this.jself, l_context);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_inputAutomationConfigurationModuleChangeListener # NIL) THEN
                l_index := 0;
                WHILE (l_index < jr_alen(InputAutomationModuleBundleActivator__u_getInputAutomationModuleInterface_0__h(this.jself))) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_inputAutomationConfigurationModuleChangeEvent := InputAutomationConfigurationUtil__s_getChangeEvent_1__hU(jr_elemObjArray(InputAutomationModuleBundleActivator__u_getInputAutomationModuleInterface_0__h(this.jself), l_index));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_onRemove_1__hO__cInputAutomationConfigurationModuleChangeListener(l_inputAutomationConfigurationModuleChangeListener, l_inputAutomationConfigurationModuleChangeEvent);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69503;
BEGIN
        jtbrk_N69503 := FALSE; jtcont_N69503 := FALSE; jres_N69503 := NIL;
        jtry_N69503(); jres_N69503 := jr_takeExc();
        IF jres_N69503 # NIL THEN
            jexc_N69503 := jr_excObj(jres_N69503);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69503) THEN
                l_e := jexc_N69503;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("removeModules"));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N69503);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_removeModules_1__pO_rV;
PROCEDURE (VAR this: InputAutomationModuleBundleActivatorDesc) m_start_1__pO_rV*(l_context: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_START__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleBundleActivator__u_addModules_1__hO(this.jself, l_context);
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleBundleActivator__u_registerAsService_1__hO(this.jself, l_context);
        IF jr_exc # NIL THEN RETURN END;
END m_start_1__pO_rV;
PROCEDURE (VAR this: InputAutomationModuleBundleActivatorDesc) m_stop_1__pO_rV*(l_context: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("stop"));
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationModuleBundleActivator__u_removeModules_1__hO(this.jself, l_context);
        IF jr_exc # NIL THEN RETURN END;
END m_stop_1__pO_rV;
PROCEDURE (VAR this: InputAutomationModuleBundleActivatorDesc) m_getInputAutomationModuleInterface_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_inputAutomationModuleInterface;
    RETURN NIL;
END m_getInputAutomationModuleInterface_0__p_rAO;
PROCEDURE (VAR this: InputAutomationModuleBundleActivatorDesc) m_setInputAutomationModuleInterface_1__pAO_rV*(l_inputAutomationModuleInterface: JObjArray), EXTENSIBLE;
BEGIN
        this.f_inputAutomationModuleInterface := l_inputAutomationModuleInterface;
END m_setInputAutomationModuleInterface_1__pAO_rV;
PROCEDURE (VAR this: InputAutomationModuleBundleActivatorDesc) m_getServiceFactory_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_serviceFactory;
    RETURN NIL;
END m_getServiceFactory_0__p_rO;
PROCEDURE (VAR this: InputAutomationModuleBundleActivatorDesc) m_setServiceFactory_1__pO_rV*(l_serviceObject: Object), EXTENSIBLE;
BEGIN
        this.f_serviceFactory := l_serviceObject;
END m_setServiceFactory_1__pO_rV;

