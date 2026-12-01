(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.user.event*)

(*jclass UserEmailEventsConfiguration extends Object implements UserEmailEventsConfigurationInterface*)
TYPE
  UserEmailEventsConfiguration* = POINTER TO UserEmailEventsConfigurationDesc;
  UserEmailEventsConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_emailEventHashMap*: Object;
  END;
VAR
  UserEmailEventsConfiguration__sinit: BOOLEAN;
PROCEDURE UserEmailEventsConfiguration__clinit*();
BEGIN
    IF UserEmailEventsConfiguration__sinit THEN RETURN END;
    UserEmailEventsConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventsConfiguration__clinit;
PROCEDURE UserEmailEventsConfiguration__initFields*(this: UserEmailEventsConfiguration);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventsConfiguration__initFields;
PROCEDURE UserEmailEventsConfiguration__init_0__p*(this: UserEmailEventsConfiguration);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventsConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        UserEmailEventsConfiguration__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END UserEmailEventsConfiguration__init_0__p;
PROCEDURE UserEmailEventsConfiguration__new_0__p*(): Object;
  VAR this: UserEmailEventsConfiguration;
BEGIN
    UserEmailEventsConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailEventsConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailEventsConfiguration__new_0__p;
PROCEDURE UserEmailEventsConfiguration__init_1__pO*(this: UserEmailEventsConfiguration; l_hashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventsConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        UserEmailEventsConfiguration__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END UserEmailEventsConfiguration__init_1__pO;
PROCEDURE UserEmailEventsConfiguration__new_1__pO*(l_hashMap: Object): Object;
  VAR this: UserEmailEventsConfiguration;
BEGIN
    UserEmailEventsConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailEventsConfiguration__init_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailEventsConfiguration__new_1__pO;
PROCEDURE (VAR this: UserEmailEventsConfigurationDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_emailEventHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), this.jself, jr_str(" Constructor"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: UserEmailEventsConfigurationDesc) m_getEventConfigurationHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_emailEventHashMap;
    RETURN NIL;
END m_getEventConfigurationHashMap_0__p_rO;
PROCEDURE (VAR this: UserEmailEventsConfigurationDesc) m_addUserEmailEventConfiguration_1__pO_rV*(l_userEmailEventConfigurationInterface: Object), EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Adding: "), jm_log_0__h__cUserEmailEventConfigurationInterface(l_userEmailEventConfigurationInterface)), this.jself, jr_str("addUserEmailEventConfiguration"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cHashMap(this.f_emailEventHashMap, jm_getName_0__h__cUserEmailEventConfigurationInterface(l_userEmailEventConfigurationInterface), l_userEmailEventConfigurationInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_addUserEmailEventConfiguration_1__pO_rV;
PROCEDURE (VAR this: UserEmailEventsConfigurationDesc) m_getEventListener_3__pOOO_rO*(l_abeClientInformation: Object; l_userEmailEventNameData: Object; l_userInterface: Object): Object, EXTENSIBLE;
  VAR
    l_userEmailEventConfigurationInterface: Object;
BEGIN
        l_userEmailEventConfigurationInterface := jcast_UserEmailEventConfigurationInterface(jm_get_1__hT__cHashMap(this.f_emailEventHashMap, jm_toString_0__h__cUserEmailEventNameData(l_userEmailEventNameData)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN UserEmailEventListenerFactory__s_getInstance_3__hOOO(l_abeClientInformation, l_userEmailEventConfigurationInterface, l_userInterface);
    RETURN NIL;
END m_getEventListener_3__pOOO_rO;

