(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.osgi.service*)

(*jclass InputAutomationServiceConsumer extends Object*)
TYPE
  InputAutomationServiceConsumer* = POINTER TO InputAutomationServiceConsumerDesc;
  InputAutomationServiceConsumerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_osgiServiceUtil*: Object;
    f_registryName*: Object;
    f_bundleContext*: Object;
    f_osgiServiceVisitorInterface*: Object;
  END;
VAR
  InputAutomationServiceConsumer__sinit: BOOLEAN;
PROCEDURE InputAutomationServiceConsumer__clinit*();
BEGIN
    IF InputAutomationServiceConsumer__sinit THEN RETURN END;
    InputAutomationServiceConsumer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationServiceConsumer__clinit;
PROCEDURE InputAutomationServiceConsumer__initFields*(this: InputAutomationServiceConsumer);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_osgiServiceUtil := OSGIServiceUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationServiceConsumer__initFields;
PROCEDURE InputAutomationServiceConsumer__init_3__pTOO*(this: InputAutomationServiceConsumer; l_registryName: Object; l_bundleContext: Object; l_osgiServiceVisitorInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationServiceConsumer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationServiceConsumer__u_setRegistryName_1__hT(this, l_registryName);
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationServiceConsumer__u_setBundleContext_1__hO(this, l_bundleContext);
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationServiceConsumer__u_setOsgiServiceVisitorInterface_1__hO(this, l_osgiServiceVisitorInterface);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationServiceConsumer__init_3__pTOO;
PROCEDURE InputAutomationServiceConsumer__new_3__pTOO*(l_registryName: Object; l_bundleContext: Object; l_osgiServiceVisitorInterface: Object): Object;
  VAR this: InputAutomationServiceConsumer;
BEGIN
    InputAutomationServiceConsumer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationServiceConsumer__init_3__pTOO(this, l_registryName, l_bundleContext, l_osgiServiceVisitorInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationServiceConsumer__new_3__pTOO;
PROCEDURE (VAR this: InputAutomationServiceConsumerDesc) m_process_0__p_rV*(), EXTENSIBLE;
  VAR
    l_vector: Object;
    l_size: INTEGER;
    l_osgiServiceInterface: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_vector := jm_getServicesObjectVector_2__hOAO__cOSGIServiceUtil(this.f_osgiServiceUtil, InputAutomationServiceConsumer__u_getBundleContext_0__h(this.jself), InputAutomationServiceConsumer__u_getServiceReferences_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_str("Processing "), jr_strI(jm_size_0__h__cBasicArrayList(l_vector))), jr_str(" Services")), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_osgiServiceInterface := jcast_OSGIServiceInterface(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_visit_1__hO__cOSGIServiceVisitorInterface(InputAutomationServiceConsumer__u_getOsgiServiceVisitorInterface_0__h(this.jself), l_osgiServiceInterface)) THEN
                jr_throw(Exception__new_1__hT(jr_concat(jr_str("Unable to process service: "), jr_strO(l_osgiServiceInterface))));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: InputAutomationServiceConsumerDesc) m_getServiceReferences_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jm_getServiceReferences_2__hON__cBundleContext(InputAutomationServiceConsumer__u_getBundleContext_0__h(this.jself), InputAutomationServiceConsumer__u_getRegistryName_0__h(this.jself), NIL);
    RETURN NIL;
END m_getServiceReferences_0__p_rAO;
PROCEDURE (VAR this: InputAutomationServiceConsumerDesc) m_getBundleContext_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_bundleContext;
    RETURN NIL;
END m_getBundleContext_0__p_rO;
PROCEDURE (VAR this: InputAutomationServiceConsumerDesc) m_setBundleContext_1__pO_rV*(l_aBundleContext: Object), EXTENSIBLE;
BEGIN
        this.f_bundleContext := l_aBundleContext;
END m_setBundleContext_1__pO_rV;
PROCEDURE (VAR this: InputAutomationServiceConsumerDesc) m_getRegistryName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_registryName;
    RETURN NIL;
END m_getRegistryName_0__p_rT;
PROCEDURE (VAR this: InputAutomationServiceConsumerDesc) m_setRegistryName_1__pT_rV*(l_registryName: Object), EXTENSIBLE;
BEGIN
        this.f_registryName := l_registryName;
END m_setRegistryName_1__pT_rV;
PROCEDURE (VAR this: InputAutomationServiceConsumerDesc) m_getOsgiServiceVisitorInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_osgiServiceVisitorInterface;
    RETURN NIL;
END m_getOsgiServiceVisitorInterface_0__p_rO;
PROCEDURE (VAR this: InputAutomationServiceConsumerDesc) m_setOsgiServiceVisitorInterface_1__pO_rV*(l_osgiServiceVisitorInterface: Object), EXTENSIBLE;
BEGIN
        this.f_osgiServiceVisitorInterface := l_osgiServiceVisitorInterface;
END m_setOsgiServiceVisitorInterface_1__pO_rV;

