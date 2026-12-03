(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.admin.configuration*)

(*jclass AdminConfiguration extends Object implements AdminConfigurationInterface*)
TYPE
  AdminConfiguration* = POINTER TO AdminConfigurationDesc;
  AdminConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_contextConfigurationInterface*: Object;
  END;
VAR
  AdminConfiguration__sinit: BOOLEAN;
PROCEDURE AdminConfiguration__clinit*();
BEGIN
    IF AdminConfiguration__sinit THEN RETURN END;
    AdminConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdminConfiguration__clinit;
PROCEDURE AdminConfiguration__initFields*(this: AdminConfiguration);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdminConfiguration__initFields;
PROCEDURE AdminConfiguration__init_0__p*(this: AdminConfiguration);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdminConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_contextConfigurationInterface := jm_getInstance_1__hT__cContextConfigurationInterfaceFactory(ContextConfigurationInterfaceFactory__s_getInstance_0__h(), AdminConfigurationData__sget_CONTEXTNAME());
        IF jr_exc # NIL THEN RETURN END;
END AdminConfiguration__init_0__p;
PROCEDURE AdminConfiguration__new_0__p*(): Object;
  VAR this: AdminConfiguration;
BEGIN
    AdminConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminConfiguration__new_0__p;
PROCEDURE AdminConfiguration__init_1__pO*(this: AdminConfiguration; l_request: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdminConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        AdminConfiguration__u_getFormData_1__hO(this, jm_toHashMap_0__h__cRequestParams(RequestParams__new_1__hO(l_request)));
        IF jr_exc # NIL THEN RETURN END;
END AdminConfiguration__init_1__pO;
PROCEDURE AdminConfiguration__new_1__pO*(l_request: Object): Object;
  VAR this: AdminConfiguration;
BEGIN
    AdminConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminConfiguration__init_1__pO(this, l_request);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminConfiguration__new_1__pO;
PROCEDURE AdminConfiguration__init_b_1__pO*(this: AdminConfiguration; l_storeHashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdminConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        AdminConfiguration__u_getFormData_1__hO(this, l_storeHashMap);
        IF jr_exc # NIL THEN RETURN END;
END AdminConfiguration__init_b_1__pO;
PROCEDURE AdminConfiguration__new_b_1__pO*(l_storeHashMap: Object): Object;
  VAR this: AdminConfiguration;
BEGIN
    AdminConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminConfiguration__init_b_1__pO(this, l_storeHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminConfiguration__new_b_1__pO;
PROCEDURE (VAR this: AdminConfigurationDesc) m_getFormData_1__pO_rV*(l_storeHashMap: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getFormData"));
        IF jr_exc # NIL THEN RETURN END;
        AdminConfiguration__u_setContextConfigurationInterface_1__hO(this.jself, jcast_ContextConfigurationInterface(ContextConfiguration__new_1__hO(l_storeHashMap)));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_1__pO_rV;
PROCEDURE (VAR this: AdminConfigurationDesc) m_write_0__p_rV*(), EXTENSIBLE;
  VAR
    l_contextConfigurationDomDocumentMapping: Object;
    l_cryptFileWriter: Object;
BEGIN
        l_contextConfigurationDomDocumentMapping := ContextConfigurationDomDocumentMapping__new_1__hO(AdminConfiguration__u_getContextConfigurationInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_cryptFileWriter := CryptFileWriter__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cContextConfigurationData(ContextConfigurationData__s_getInstance_0__h()), jgetf_ENCRYPTED_EXTENSION__cContextConfigurationData(ContextConfigurationData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_write_2__hOO__cCryptFileWriter(l_cryptFileWriter, ContextConfigurationPathUtil__s_getAbPath_1__hT(AdminConfigurationData__sget_CONTEXTNAME()), jm_toXmlDoc_0__h__cContextConfigurationDomDocumentMapping(l_contextConfigurationDomDocumentMapping));
        IF jr_exc # NIL THEN RETURN END;
END m_write_0__p_rV;
PROCEDURE (VAR this: AdminConfigurationDesc) m_getContextConfigurationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_contextConfigurationInterface;
    RETURN NIL;
END m_getContextConfigurationInterface_0__p_rO;
PROCEDURE (VAR this: AdminConfigurationDesc) m_setContextConfigurationInterface_1__pO_rV*(l_contextConfigurationInterface: Object), EXTENSIBLE;
BEGIN
        this.f_contextConfigurationInterface := l_contextConfigurationInterface;
END m_setContextConfigurationInterface_1__pO_rV;

