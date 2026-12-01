(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.osgi*)

(*jclass InputAutomationModuleServiceFactory extends Object implements ServiceFactory*)
TYPE
  InputAutomationModuleServiceFactory* = POINTER TO InputAutomationModuleServiceFactoryDesc;
  InputAutomationModuleServiceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_inputAutomationModuleInterfaceArray*: JObjArray;
  END;
VAR
  InputAutomationModuleServiceFactory__sinit: BOOLEAN;
PROCEDURE InputAutomationModuleServiceFactory__clinit*();
BEGIN
    IF InputAutomationModuleServiceFactory__sinit THEN RETURN END;
    InputAutomationModuleServiceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleServiceFactory__clinit;
PROCEDURE InputAutomationModuleServiceFactory__initFields*(this: InputAutomationModuleServiceFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleServiceFactory__initFields;
PROCEDURE InputAutomationModuleServiceFactory__init_0__p*(this: InputAutomationModuleServiceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationModuleServiceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationModuleServiceFactory__init_0__p;
PROCEDURE InputAutomationModuleServiceFactory__new_0__p*(): Object;
  VAR this: InputAutomationModuleServiceFactory;
BEGIN
    InputAutomationModuleServiceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationModuleServiceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationModuleServiceFactory__new_0__p;
PROCEDURE (VAR this: InputAutomationModuleServiceFactoryDesc) m_getService_2__pOO_rO*(l_bundle: Object; l_registration: Object): Object, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getService"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InputAutomationModuleService__new_1__hAO(InputAutomationModuleServiceFactory__u_getInputAutomationModuleInterfaceArray_0__h(this.jself));
    RETURN NIL;
END m_getService_2__pOO_rO;
PROCEDURE (VAR this: InputAutomationModuleServiceFactoryDesc) m_ungetService_3__pOOO_rV*(l_bundle: Object; l_registration: Object; l_service: Object), EXTENSIBLE;
BEGIN
END m_ungetService_3__pOOO_rV;
PROCEDURE (VAR this: InputAutomationModuleServiceFactoryDesc) m_getInputAutomationModuleInterfaceArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_inputAutomationModuleInterfaceArray;
    RETURN NIL;
END m_getInputAutomationModuleInterfaceArray_0__p_rAO;
PROCEDURE (VAR this: InputAutomationModuleServiceFactoryDesc) m_setInputAutomationModuleInterfaceArray_1__pAO_rV*(l_inputAutomationModuleInterfaceArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_inputAutomationModuleInterfaceArray := l_inputAutomationModuleInterfaceArray;
END m_setInputAutomationModuleInterfaceArray_1__pAO_rV;

