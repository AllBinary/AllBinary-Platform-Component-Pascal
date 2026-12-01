(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.event.handler.factory*)

(*jclass UserEmailEventHandlerSingletons extends Object*)
TYPE
  UserEmailEventHandlerSingletons* = POINTER TO UserEmailEventHandlerSingletonsDesc;
  UserEmailEventHandlerSingletonsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_userEmailEventHandlerHashMap*: Object;
  END;
VAR
  UserEmailEventHandlerSingletons__sinit: BOOLEAN;
  UserEmailEventHandlerSingletons__sv_instance*: Object;
PROCEDURE UserEmailEventHandlerSingletons__sget_instance*(): Object; BEGIN UserEmailEventHandlerSingletons__clinit(); RETURN UserEmailEventHandlerSingletons__sv_instance END UserEmailEventHandlerSingletons__sget_instance;
PROCEDURE UserEmailEventHandlerSingletons__sset_instance*(v: Object): Object; BEGIN UserEmailEventHandlerSingletons__clinit(); UserEmailEventHandlerSingletons__sv_instance := v; RETURN v END UserEmailEventHandlerSingletons__sset_instance;
PROCEDURE UserEmailEventHandlerSingletons__clinit*();
BEGIN
    IF UserEmailEventHandlerSingletons__sinit THEN RETURN END;
    UserEmailEventHandlerSingletons__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventHandlerSingletons__sv_instance := UserEmailEventHandlerSingletons__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventHandlerSingletons__clinit;
PROCEDURE UserEmailEventHandlerSingletons__initFields*(this: UserEmailEventHandlerSingletons);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_userEmailEventHandlerHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventHandlerSingletons__initFields;
PROCEDURE UserEmailEventHandlerSingletons__s_getInstance_0__p*(): Object;
BEGIN
    UserEmailEventHandlerSingletons__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN UserEmailEventHandlerSingletons__sget_instance();
    RETURN NIL;
END UserEmailEventHandlerSingletons__s_getInstance_0__p;
PROCEDURE UserEmailEventHandlerSingletons__init_0__p*(this: UserEmailEventHandlerSingletons);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventHandlerSingletons__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END UserEmailEventHandlerSingletons__init_0__p;
PROCEDURE UserEmailEventHandlerSingletons__new_0__p*(): Object;
  VAR this: UserEmailEventHandlerSingletons;
BEGIN
    UserEmailEventHandlerSingletons__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailEventHandlerSingletons__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailEventHandlerSingletons__new_0__p;
PROCEDURE (VAR this: UserEmailEventHandlerSingletonsDesc) m_getInstance_3__pOOO_rO*(l_abeClientInformation: Object; l_userEmailEventNameData: Object; l_userInterface: Object): Object, EXTENSIBLE;
  VAR
    l_userEmailEventHandler: Object;
    l_newUserEmailEventHandler: Object;
    l_vector: Object;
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
            l_newUserEmailEventHandler := UserEmailEventHandler__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_vector := EmailEventHandlerUtil__s_getUserEmailEventListenerVector_3__hOOO(l_abeClientInformation, l_userEmailEventNameData, l_userInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_addListener_1__hO__cUserEmailEventHandler(l_newUserEmailEventHandler, l_vector);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_addListener_1__hO__cUserEmailEventHandler(l_newUserEmailEventHandler, LogUserEmailEventListenerModule__new_0__h());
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

