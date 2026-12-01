(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.event.handler.factory*)

(*jclass AdminUserEmailEventHandlerSingletons extends Object*)
TYPE
  AdminUserEmailEventHandlerSingletons* = POINTER TO AdminUserEmailEventHandlerSingletonsDesc;
  AdminUserEmailEventHandlerSingletonsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_userEmailEventHandlerHashMap*: Object;
  END;
VAR
  AdminUserEmailEventHandlerSingletons__sinit: BOOLEAN;
  AdminUserEmailEventHandlerSingletons__sv_instance*: Object;
PROCEDURE AdminUserEmailEventHandlerSingletons__sget_instance*(): Object; BEGIN AdminUserEmailEventHandlerSingletons__clinit(); RETURN AdminUserEmailEventHandlerSingletons__sv_instance END AdminUserEmailEventHandlerSingletons__sget_instance;
PROCEDURE AdminUserEmailEventHandlerSingletons__sset_instance*(v: Object): Object; BEGIN AdminUserEmailEventHandlerSingletons__clinit(); AdminUserEmailEventHandlerSingletons__sv_instance := v; RETURN v END AdminUserEmailEventHandlerSingletons__sset_instance;
PROCEDURE AdminUserEmailEventHandlerSingletons__clinit*();
BEGIN
    IF AdminUserEmailEventHandlerSingletons__sinit THEN RETURN END;
    AdminUserEmailEventHandlerSingletons__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AdminUserEmailEventHandlerSingletons__sv_instance := AdminUserEmailEventHandlerSingletons__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdminUserEmailEventHandlerSingletons__clinit;
PROCEDURE AdminUserEmailEventHandlerSingletons__initFields*(this: AdminUserEmailEventHandlerSingletons);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_userEmailEventHandlerHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END AdminUserEmailEventHandlerSingletons__initFields;
PROCEDURE AdminUserEmailEventHandlerSingletons__s_getInstance_0__p*(): Object;
BEGIN
    AdminUserEmailEventHandlerSingletons__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AdminUserEmailEventHandlerSingletons__sget_instance();
    RETURN NIL;
END AdminUserEmailEventHandlerSingletons__s_getInstance_0__p;
PROCEDURE AdminUserEmailEventHandlerSingletons__init_0__p*(this: AdminUserEmailEventHandlerSingletons);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdminUserEmailEventHandlerSingletons__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END AdminUserEmailEventHandlerSingletons__init_0__p;
PROCEDURE AdminUserEmailEventHandlerSingletons__new_0__p*(): Object;
  VAR this: AdminUserEmailEventHandlerSingletons;
BEGIN
    AdminUserEmailEventHandlerSingletons__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminUserEmailEventHandlerSingletons__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminUserEmailEventHandlerSingletons__new_0__p;
PROCEDURE (VAR this: AdminUserEmailEventHandlerSingletonsDesc) m_getInstance_2__pOO_rO*(l_abeClientInformation: Object; l_userEmailEventNameData: Object): Object, EXTENSIBLE;
  VAR
    l_userEmailEventHandler: Object;
    l_userVector: Object;
    l_newUserEmailEventHandler: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_userEmailEventHandler := jcast_UserEmailEventHandler(jm_get_1__hO__cHashMap(this.f_userEmailEventHandlerHashMap, l_userEmailEventNameData));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_userEmailEventHandler = NIL) THEN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Creating New Named UserEmailEventHandler"), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_userVector := jm_getAdministrators_0__h__cUserEntity(UserEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
            l_newUserEmailEventHandler := jm_getEventHandler_3__hOOO__cEmailEventHandlerUtil(EmailEventHandlerUtil__s_getInstance_0__h(), l_abeClientInformation, l_userEmailEventNameData, l_userVector);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hOO__cHashMap(this.f_userEmailEventHandlerHashMap, l_userEmailEventNameData, l_newUserEmailEventHandler);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_newUserEmailEventHandler;
        ELSE
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Returning existing UserEmailEventHandler"), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_userEmailEventHandler;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

