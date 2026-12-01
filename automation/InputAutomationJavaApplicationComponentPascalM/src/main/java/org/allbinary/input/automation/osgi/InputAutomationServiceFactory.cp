(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.osgi*)

(*jclass InputAutomationServiceFactory extends Object implements ServiceFactory*)
TYPE
  InputAutomationServiceFactory* = POINTER TO InputAutomationServiceFactoryDesc;
  InputAutomationServiceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  InputAutomationServiceFactory__sinit: BOOLEAN;
  InputAutomationServiceFactory__sv_inputAutomationServiceFactory*: Object;
PROCEDURE InputAutomationServiceFactory__sget_inputAutomationServiceFactory*(): Object; BEGIN InputAutomationServiceFactory__clinit(); RETURN InputAutomationServiceFactory__sv_inputAutomationServiceFactory END InputAutomationServiceFactory__sget_inputAutomationServiceFactory;
PROCEDURE InputAutomationServiceFactory__sset_inputAutomationServiceFactory*(v: Object): Object; BEGIN InputAutomationServiceFactory__clinit(); InputAutomationServiceFactory__sv_inputAutomationServiceFactory := v; RETURN v END InputAutomationServiceFactory__sset_inputAutomationServiceFactory;
PROCEDURE InputAutomationServiceFactory__clinit*();
BEGIN
    IF InputAutomationServiceFactory__sinit THEN RETURN END;
    InputAutomationServiceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationServiceFactory__sv_inputAutomationServiceFactory := InputAutomationServiceFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationServiceFactory__clinit;
PROCEDURE InputAutomationServiceFactory__initFields*(this: InputAutomationServiceFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationServiceFactory__initFields;
PROCEDURE InputAutomationServiceFactory__init_0__p*(this: InputAutomationServiceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationServiceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationServiceFactory__init_0__p;
PROCEDURE InputAutomationServiceFactory__new_0__p*(): Object;
  VAR this: InputAutomationServiceFactory;
BEGIN
    InputAutomationServiceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationServiceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationServiceFactory__new_0__p;
PROCEDURE InputAutomationServiceFactory__s_getInstance_0__p*(): Object;
BEGIN
    InputAutomationServiceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InputAutomationServiceFactory__sget_inputAutomationServiceFactory();
    RETURN NIL;
END InputAutomationServiceFactory__s_getInstance_0__p;
PROCEDURE (VAR this: InputAutomationServiceFactoryDesc) m_getService_2__pOO_rO*(l_bundle: Object; l_registration: Object): Object, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getService"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InputAutomationJFrame__s_getInstance_0__h();
    RETURN NIL;
END m_getService_2__pOO_rO;
PROCEDURE (VAR this: InputAutomationServiceFactoryDesc) m_ungetService_3__pOOO_rV*(l_bundle: Object; l_registration: Object; l_service: Object), EXTENSIBLE;
BEGIN
END m_ungetService_3__pOOO_rV;

