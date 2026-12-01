(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.configuration*)

(*jclass InputAutomationConfiguration extends Object*)
TYPE
  InputAutomationConfiguration* = POINTER TO InputAutomationConfigurationDesc;
  InputAutomationConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_installed*: BOOLEAN;
    f_inputAutomationModuleConfigurationList*: Object;
  END;
VAR
  InputAutomationConfiguration__sinit: BOOLEAN;
  InputAutomationConfiguration__sv_FILENAME*: Object;
PROCEDURE InputAutomationConfiguration__sget_FILENAME*(): Object; BEGIN InputAutomationConfiguration__clinit(); RETURN InputAutomationConfiguration__sv_FILENAME END InputAutomationConfiguration__sget_FILENAME;
PROCEDURE InputAutomationConfiguration__sset_FILENAME*(v: Object): Object; BEGIN InputAutomationConfiguration__clinit(); InputAutomationConfiguration__sv_FILENAME := v; RETURN v END InputAutomationConfiguration__sset_FILENAME;
PROCEDURE InputAutomationConfiguration__clinit*();
BEGIN
    IF InputAutomationConfiguration__sinit THEN RETURN END;
    InputAutomationConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationConfiguration__sv_FILENAME := jr_str("InputAutomationConfig.xml");
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationConfiguration__clinit;
PROCEDURE InputAutomationConfiguration__initFields*(this: InputAutomationConfiguration);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationConfiguration__initFields;
PROCEDURE InputAutomationConfiguration__init_0__p*(this: InputAutomationConfiguration);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationConfiguration__init_0__p;
PROCEDURE InputAutomationConfiguration__new_0__p*(): Object;
  VAR this: InputAutomationConfiguration;
BEGIN
    InputAutomationConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationConfiguration__new_0__p;
PROCEDURE InputAutomationConfiguration__s_getFile_0__p*(): Object;
BEGIN
    InputAutomationConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN File__new_1__hT(InputAutomationConfiguration__uget_FILENAME(NIL));
    RETURN NIL;
END InputAutomationConfiguration__s_getFile_0__p;
PROCEDURE (VAR this: InputAutomationConfigurationDesc) m_isInstalled_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_installed;
    RETURN FALSE;
END m_isInstalled_0__p_rZ;
PROCEDURE (VAR this: InputAutomationConfigurationDesc) m_setInstalled_1__pZ_rV*(l_installed: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_installed := l_installed;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Installed: "), jr_strZ(l_installed)), this.jself, jr_str("setIntalled"));
        IF jr_exc # NIL THEN RETURN END;
END m_setInstalled_1__pZ_rV;
PROCEDURE (VAR this: InputAutomationConfigurationDesc) m_getInputAutomationModuleConfigurationList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inputAutomationModuleConfigurationList;
    RETURN NIL;
END m_getInputAutomationModuleConfigurationList_0__p_rO;
PROCEDURE (VAR this: InputAutomationConfigurationDesc) m_save_0__p_rV*(), EXTENSIBLE;
  VAR
    l_document: Object;
    l_file: Object;
    l_jaxbContext: Object;
    l_marshaller: Object;
BEGIN
        l_document := DomDocumentHelper__s_create_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_file := File__new_1__hT(InputAutomationConfiguration__uget_FILENAME(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_copy_2__hOO__cFileUtil(FileUtil__s_getInstance_0__h(), AbPath__new_2__hTT(jm_getAbsolutePath_0__h__cFile(l_file), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())), AbPath__new_2__hTT(jr_concat(jm_getAbsolutePath_0__h__cFile(l_file), jr_str(".bak.xml")), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        l_jaxbContext := JAXBContext__s_newInstance_1__hO(jr_classNamed(jr_str("InputAutomationConfiguration")));
        IF jr_exc # NIL THEN RETURN END;
        l_marshaller := jm_createMarshaller_0__h__cJAXBContext(l_jaxbContext);
        IF jr_exc # NIL THEN RETURN END;
        jm_setProperty_2__hUZ__cMarshaller(l_marshaller, Marshaller__sget_JAXB_FORMATTED_OUTPUT(), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        jm_marshal_2__hOO__cMarshaller(l_marshaller, this.jself, l_document);
        IF jr_exc # NIL THEN RETURN END;
        DomDocumentFileHelper__s_save_2__hOO(FileWrapperUtil__s_wrapFile_1__hO(l_file), l_document);
        IF jr_exc # NIL THEN RETURN END;
END m_save_0__p_rV;

