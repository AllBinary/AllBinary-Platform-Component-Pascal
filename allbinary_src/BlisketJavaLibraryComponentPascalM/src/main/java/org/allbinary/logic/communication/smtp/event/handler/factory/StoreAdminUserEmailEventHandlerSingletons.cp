(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.event.handler.factory*)

(*jclass StoreAdminUserEmailEventHandlerSingletons extends Object*)
TYPE
  StoreAdminUserEmailEventHandlerSingletons* = POINTER TO StoreAdminUserEmailEventHandlerSingletonsDesc;
  StoreAdminUserEmailEventHandlerSingletonsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_userEmailEventHandlerHashMap*: Object;
  END;
VAR
  StoreAdminUserEmailEventHandlerSingletons__sinit: BOOLEAN;
  StoreAdminUserEmailEventHandlerSingletons__sv_instance*: Object;
PROCEDURE StoreAdminUserEmailEventHandlerSingletons__sget_instance*(): Object; BEGIN StoreAdminUserEmailEventHandlerSingletons__clinit(); RETURN StoreAdminUserEmailEventHandlerSingletons__sv_instance END StoreAdminUserEmailEventHandlerSingletons__sget_instance;
PROCEDURE StoreAdminUserEmailEventHandlerSingletons__sset_instance*(v: Object): Object; BEGIN StoreAdminUserEmailEventHandlerSingletons__clinit(); StoreAdminUserEmailEventHandlerSingletons__sv_instance := v; RETURN v END StoreAdminUserEmailEventHandlerSingletons__sset_instance;
PROCEDURE StoreAdminUserEmailEventHandlerSingletons__clinit*();
BEGIN
    IF StoreAdminUserEmailEventHandlerSingletons__sinit THEN RETURN END;
    StoreAdminUserEmailEventHandlerSingletons__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreAdminUserEmailEventHandlerSingletons__sv_instance := StoreAdminUserEmailEventHandlerSingletons__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreAdminUserEmailEventHandlerSingletons__clinit;
PROCEDURE StoreAdminUserEmailEventHandlerSingletons__initFields*(this: StoreAdminUserEmailEventHandlerSingletons);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_userEmailEventHandlerHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END StoreAdminUserEmailEventHandlerSingletons__initFields;
PROCEDURE StoreAdminUserEmailEventHandlerSingletons__s_getInstance_0__p*(): Object;
BEGIN
    StoreAdminUserEmailEventHandlerSingletons__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StoreAdminUserEmailEventHandlerSingletons__sget_instance();
    RETURN NIL;
END StoreAdminUserEmailEventHandlerSingletons__s_getInstance_0__p;
PROCEDURE StoreAdminUserEmailEventHandlerSingletons__init_0__p*(this: StoreAdminUserEmailEventHandlerSingletons);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreAdminUserEmailEventHandlerSingletons__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END StoreAdminUserEmailEventHandlerSingletons__init_0__p;
PROCEDURE StoreAdminUserEmailEventHandlerSingletons__new_0__p*(): Object;
  VAR this: StoreAdminUserEmailEventHandlerSingletons;
BEGIN
    StoreAdminUserEmailEventHandlerSingletons__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreAdminUserEmailEventHandlerSingletons__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreAdminUserEmailEventHandlerSingletons__new_0__p;
PROCEDURE (VAR this: StoreAdminUserEmailEventHandlerSingletonsDesc) m_getInstance_3__pOOO_rO*(l_userEmailEventNameData: Object; l_abeClientInformation: Object; l_storeFrontInterface: Object): Object, EXTENSIBLE;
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
            l_userVector := jm_getStoreManagers_1__hO__cUserEntity(UserEntityFactory__s_getInstance_0__h(), l_storeFrontInterface);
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
END m_getInstance_3__pOOO_rO;

