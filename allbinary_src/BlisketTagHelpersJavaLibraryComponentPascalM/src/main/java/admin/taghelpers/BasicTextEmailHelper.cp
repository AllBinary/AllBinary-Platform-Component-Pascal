(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasicTextEmailHelper extends TagHelper*)
TYPE
  BasicTextEmailHelper* = POINTER TO BasicTextEmailHelperDesc;
  BasicTextEmailHelperDesc* = EXTENSIBLE RECORD (TagHelperDesc)
    f_abeClientInformation*: Object;
    f_hashMap*: Object;
    f_pageContext*: Object;
  END;
VAR
  BasicTextEmailHelper__sinit: BOOLEAN;
PROCEDURE BasicTextEmailHelper__clinit*();
BEGIN
    IF BasicTextEmailHelper__sinit THEN RETURN END;
    BasicTextEmailHelper__sinit := TRUE;
    TagHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicTextEmailHelper__clinit;
PROCEDURE BasicTextEmailHelper__initFields*(this: BasicTextEmailHelper);
BEGIN
    this.f_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicTextEmailHelper__initFields;
PROCEDURE BasicTextEmailHelper__init_2__pOO*(this: BasicTextEmailHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    TagHelper__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicTextEmailHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_pageContext := l_pageContext;
        this.f_hashMap := l_hashMap;
END BasicTextEmailHelper__init_2__pOO;
PROCEDURE BasicTextEmailHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: BasicTextEmailHelper;
BEGIN
    BasicTextEmailHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTextEmailHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTextEmailHelper__new_2__pOO;
PROCEDURE (VAR this: BasicTextEmailHelperDesc) m_send_0__p_rV*(), EXTENSIBLE;
  VAR
    l_adminEmailSubject: Object;
    l_adminEmailTextBody: Object;
    l_adminBasicEmailInfo: Object;
    l_adminEmailInfo: Object;
    l_adminUserEmailEventHandler: Object;
BEGIN
        l_adminEmailSubject := jcast_String(jm_get_1__hT__cHashMap(this.f_hashMap, jr_str("Subject")));
        IF jr_exc # NIL THEN RETURN END;
        l_adminEmailTextBody := jcast_String(jm_get_1__hT__cHashMap(this.f_hashMap, jr_str("Body")));
        IF jr_exc # NIL THEN RETURN END;
        l_adminBasicEmailInfo := jcast_BasicEmailInfo(AdminEmailInfo__new_2__hTT(l_adminEmailSubject, l_adminEmailTextBody));
        IF jr_exc # NIL THEN RETURN END;
        l_adminEmailInfo := EmailInfo__new_1__hO(l_adminBasicEmailInfo);
        IF jr_exc # NIL THEN RETURN END;
        l_adminUserEmailEventHandler := jm_getInstance_2__hOO__cAdminUserEmailEventHandlerSingletons(AdminUserEmailEventHandlerSingletons__s_getInstance_0__h(), this.f_abeClientInformation, UserEmailEventNameData__sget_INSTALLER());
        IF jr_exc # NIL THEN RETURN END;
        jm_receiveEmailInfo_2__hOO__cUserEmailEventHandler(l_adminUserEmailEventHandler, UserEmailEventNameData__sget_INSTALLER(), l_adminEmailInfo);
        IF jr_exc # NIL THEN RETURN END;
END m_send_0__p_rV;

