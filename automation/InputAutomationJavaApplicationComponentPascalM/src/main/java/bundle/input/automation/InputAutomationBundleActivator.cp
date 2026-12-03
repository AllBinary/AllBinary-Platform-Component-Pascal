(* Generated Code Do Not Modify *)
(*jpackage bundle.input.automation*)

(*jclass InputAutomationBundleActivator extends Object implements BundleActivator InputAutomationBundleActivatorListenerInterface*)
TYPE
  InputAutomationBundleActivator* = POINTER TO InputAutomationBundleActivatorDesc;
  InputAutomationBundleActivatorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  InputAutomationBundleActivator__sinit: BOOLEAN;
  InputAutomationBundleActivator__sv_moduleManagementThread*: Object;
  InputAutomationBundleActivator__sv_bundleContext*: Object;
PROCEDURE InputAutomationBundleActivator__sget_moduleManagementThread*(): Object; BEGIN InputAutomationBundleActivator__clinit(); RETURN InputAutomationBundleActivator__sv_moduleManagementThread END InputAutomationBundleActivator__sget_moduleManagementThread;
PROCEDURE InputAutomationBundleActivator__sset_moduleManagementThread*(v: Object): Object; BEGIN InputAutomationBundleActivator__clinit(); InputAutomationBundleActivator__sv_moduleManagementThread := v; RETURN v END InputAutomationBundleActivator__sset_moduleManagementThread;
PROCEDURE InputAutomationBundleActivator__sget_bundleContext*(): Object; BEGIN InputAutomationBundleActivator__clinit(); RETURN InputAutomationBundleActivator__sv_bundleContext END InputAutomationBundleActivator__sget_bundleContext;
PROCEDURE InputAutomationBundleActivator__sset_bundleContext*(v: Object): Object; BEGIN InputAutomationBundleActivator__clinit(); InputAutomationBundleActivator__sv_bundleContext := v; RETURN v END InputAutomationBundleActivator__sset_bundleContext;
PROCEDURE InputAutomationBundleActivator__clinit*();
BEGIN
    IF InputAutomationBundleActivator__sinit THEN RETURN END;
    InputAutomationBundleActivator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationBundleActivator__clinit;
PROCEDURE InputAutomationBundleActivator__initFields*(this: InputAutomationBundleActivator);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationBundleActivator__initFields;
PROCEDURE InputAutomationBundleActivator__init_0__p*(this: InputAutomationBundleActivator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationBundleActivator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationBundleActivator__init_0__p;
PROCEDURE InputAutomationBundleActivator__new_0__p*(): Object;
  VAR this: InputAutomationBundleActivator;
BEGIN
    InputAutomationBundleActivator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationBundleActivator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationBundleActivator__new_0__p;
PROCEDURE InputAutomationBundleActivator__s_getBundleContext_0__p*(): Object;
BEGIN
    InputAutomationBundleActivator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InputAutomationBundleActivator__sget_bundleContext();
    RETURN NIL;
END InputAutomationBundleActivator__s_getBundleContext_0__p;
PROCEDURE (VAR this: InputAutomationBundleActivatorDesc) m_start_1__pO_rV*(l_bundleContext: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71552: Object;
    jexc_N71552: Object;
    jtbrk_N71552: BOOLEAN;
    jtcont_N71552: BOOLEAN;
  PROCEDURE jtry_N71552();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_START__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            this.f_bundleContext := l_bundleContext;
            jr_setget(InputAutomationBundleActivator__sget_moduleManagementThread(), Thread__new_1__hO(InputAutomationNewBundleRunnable__new_1__hO(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_start_0__h__cThread(InputAutomationBundleActivator__sget_moduleManagementThread());
            IF jr_exc # NIL THEN RETURN END;
            InputAutomationJFrame__s_create_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71552;
BEGIN
        jtbrk_N71552 := FALSE; jtcont_N71552 := FALSE; jres_N71552 := NIL;
        jtry_N71552(); jres_N71552 := jr_takeExc();
        IF jres_N71552 # NIL THEN
            jexc_N71552 := jr_excObj(jres_N71552);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71552) THEN
                l_e := jexc_N71552;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_START__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71552);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_start_1__pO_rV;
PROCEDURE (VAR this: InputAutomationBundleActivatorDesc) m_registerAsService_0__p_rV*(), EXTENSIBLE;
BEGIN
        OSGIActivatorUtil__s_registerAsService_3__hOOT(InputAutomationBundleActivator__u_getBundleContext_0__h(this.jself), InputAutomationServiceFactory__s_getInstance_0__h(), jm_getName_0__h(jr_classNamed(jr_str("InputAutomationConfigurationModuleChangeListener"))));
        IF jr_exc # NIL THEN RETURN END;
        OSGIActivatorUtil__s_registerAsService_3__hOOT(InputAutomationBundleActivator__u_getBundleContext_0__h(this.jself), InputAutomationServiceFactory__s_getInstance_0__h(), jm_getName_0__h(jr_classNamed(jr_str("InputAutomationRobotChangeListener"))));
        IF jr_exc # NIL THEN RETURN END;
END m_registerAsService_0__p_rV;
PROCEDURE (VAR this: InputAutomationBundleActivatorDesc) m_useServices_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_process_0__h__cInputAutomationRobotServiceConsumer(InputAutomationRobotServiceConsumer__new_1__hO(InputAutomationBundleActivator__u_getBundleContext_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        jm_process_0__h__cInputAutomationModuleServiceConsumer(InputAutomationModuleServiceConsumer__new_1__hO(InputAutomationBundleActivator__u_getBundleContext_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
END m_useServices_0__p_rV;
PROCEDURE (VAR this: InputAutomationBundleActivatorDesc) m_stop_1__pO_rV*(l_context: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("stop"));
        IF jr_exc # NIL THEN RETURN END;
        IF (InputAutomationJFrame__s_getInstance_0__h() # NIL) THEN
            InputAutomationJFrame__s_destroy_0__h();
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Nothing to stop"), this.jself, jr_str("stop"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_stop_1__pO_rV;

