(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.configuration*)

(*jclass InputAutomationConfigurationFactory extends Object*)
TYPE
  InputAutomationConfigurationFactory* = POINTER TO InputAutomationConfigurationFactoryDesc;
  InputAutomationConfigurationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_inputAutomationConfiguration*: Object;
  END;
VAR
  InputAutomationConfigurationFactory__sinit: BOOLEAN;
  InputAutomationConfigurationFactory__sv_instance*: Object;
PROCEDURE InputAutomationConfigurationFactory__sget_instance*(): Object; BEGIN InputAutomationConfigurationFactory__clinit(); RETURN InputAutomationConfigurationFactory__sv_instance END InputAutomationConfigurationFactory__sget_instance;
PROCEDURE InputAutomationConfigurationFactory__sset_instance*(v: Object): Object; BEGIN InputAutomationConfigurationFactory__clinit(); InputAutomationConfigurationFactory__sv_instance := v; RETURN v END InputAutomationConfigurationFactory__sset_instance;
PROCEDURE InputAutomationConfigurationFactory__clinit*();
BEGIN
    IF InputAutomationConfigurationFactory__sinit THEN RETURN END;
    InputAutomationConfigurationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationConfigurationFactory__sv_instance := InputAutomationConfigurationFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationConfigurationFactory__clinit;
PROCEDURE InputAutomationConfigurationFactory__initFields*(this: InputAutomationConfigurationFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputAutomationConfiguration := NIL;
END InputAutomationConfigurationFactory__initFields;
PROCEDURE InputAutomationConfigurationFactory__s_getInstance_0__p*(): Object;
BEGIN
    InputAutomationConfigurationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InputAutomationConfigurationFactory__sget_instance();
    RETURN NIL;
END InputAutomationConfigurationFactory__s_getInstance_0__p;
PROCEDURE InputAutomationConfigurationFactory__init_0__p*(this: InputAutomationConfigurationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationConfigurationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationConfigurationFactory__init_0__p;
PROCEDURE InputAutomationConfigurationFactory__new_0__p*(): Object;
  VAR this: InputAutomationConfigurationFactory;
BEGIN
    InputAutomationConfigurationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationConfigurationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationConfigurationFactory__new_0__p;
PROCEDURE (VAR this: InputAutomationConfigurationFactoryDesc) m_init_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_INPUT_AUTOMATION_CONFIGURATION: Object;
    l_file: Object;
    l_jaxbContext: Object;
    l_unmarshaller: Object;
    l_root: Object;
    l_inputAutomationModuleConfigurationList: Object;
    l_size: INTEGER;
    l_inputAutomationModuleConfiguration: Object;
    l_index: INTEGER;
BEGIN
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_INPUT_AUTOMATION_CONFIGURATION := jr_str("InputAutomationConfiguration");
        IF jr_exc # NIL THEN RETURN END;
        l_file := InputAutomationConfiguration__s_getFile_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isFile_0__h__cFile(l_file) THEN
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jr_str("LoadingConfiguration"), l_INPUT_AUTOMATION_CONFIGURATION, jgetf_INIT__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_jaxbContext := JAXBContext__s_newInstance_1__hO(jr_classNamed(jr_str("InputAutomationConfiguration")));
            IF jr_exc # NIL THEN RETURN END;
            l_unmarshaller := jm_createUnmarshaller_0__h__cJAXBContext(l_jaxbContext);
            IF jr_exc # NIL THEN RETURN END;
            l_root := jm_unmarshal_2__hOO__cUnmarshaller(l_unmarshaller, StreamSource__new_1__hO(FileInputStream__new_1__hO(l_file)), jr_classNamed(jr_str("InputAutomationConfiguration")));
            IF jr_exc # NIL THEN RETURN END;
            this.f_inputAutomationConfiguration := jcast_InputAutomationConfiguration(jm_getValue_0__h__cJAXBElement(l_root));
            IF jr_exc # NIL THEN RETURN END;
            l_inputAutomationModuleConfigurationList := jm_getInputAutomationModuleConfigurationList_0__h__cInputAutomationConfiguration(this.f_inputAutomationConfiguration);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jr_concat(jr_concat(jr_concat(jr_str("isInstalled: "), jr_strZ(jm_isInstalled_0__h__cInputAutomationConfiguration(this.f_inputAutomationConfiguration))), jr_str(" inputAutomationModuleConfigurationList: ")), jr_strO(l_inputAutomationModuleConfigurationList)), l_INPUT_AUTOMATION_CONFIGURATION, jgetf_INIT__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_inputAutomationModuleConfigurationList # NIL) THEN
                l_size := jm_size_0__h__cList(l_inputAutomationModuleConfigurationList);
                IF jr_exc # NIL THEN RETURN END;
                
                l_index := 0;
                WHILE (l_index < l_size) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_inputAutomationModuleConfiguration := jm_get_1__hI__cList(l_inputAutomationModuleConfigurationList, l_index);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_init_1__hO__cInputAutomationModuleConfiguration(l_inputAutomationModuleConfiguration, l_abeClientInformation);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jr_str("LoadedConfiguration"), l_INPUT_AUTOMATION_CONFIGURATION, jgetf_INIT__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jr_str("New Configuration"), l_INPUT_AUTOMATION_CONFIGURATION, jgetf_INIT__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            this.f_inputAutomationConfiguration := InputAutomationConfiguration__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;

