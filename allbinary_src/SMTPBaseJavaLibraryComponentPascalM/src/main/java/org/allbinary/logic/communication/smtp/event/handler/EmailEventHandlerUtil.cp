(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.event.handler*)

(*jclass EmailEventHandlerUtil extends Object*)
TYPE
  EmailEventHandlerUtil* = POINTER TO EmailEventHandlerUtilDesc;
  EmailEventHandlerUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  EmailEventHandlerUtil__sinit: BOOLEAN;
  EmailEventHandlerUtil__sv_instance*: Object;
PROCEDURE EmailEventHandlerUtil__sget_instance*(): Object; BEGIN EmailEventHandlerUtil__clinit(); RETURN EmailEventHandlerUtil__sv_instance END EmailEventHandlerUtil__sget_instance;
PROCEDURE EmailEventHandlerUtil__sset_instance*(v: Object): Object; BEGIN EmailEventHandlerUtil__clinit(); EmailEventHandlerUtil__sv_instance := v; RETURN v END EmailEventHandlerUtil__sset_instance;
PROCEDURE EmailEventHandlerUtil__clinit*();
BEGIN
    IF EmailEventHandlerUtil__sinit THEN RETURN END;
    EmailEventHandlerUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    EmailEventHandlerUtil__sv_instance := EmailEventHandlerUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EmailEventHandlerUtil__clinit;
PROCEDURE EmailEventHandlerUtil__initFields*(this: EmailEventHandlerUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EmailEventHandlerUtil__initFields;
PROCEDURE EmailEventHandlerUtil__s_getInstance_0__p*(): Object;
BEGIN
    EmailEventHandlerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN EmailEventHandlerUtil__sget_instance();
    RETURN NIL;
END EmailEventHandlerUtil__s_getInstance_0__p;
PROCEDURE EmailEventHandlerUtil__init_0__p*(this: EmailEventHandlerUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EmailEventHandlerUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EmailEventHandlerUtil__init_0__p;
PROCEDURE EmailEventHandlerUtil__new_0__p*(): Object;
  VAR this: EmailEventHandlerUtil;
BEGIN
    EmailEventHandlerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EmailEventHandlerUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EmailEventHandlerUtil__new_0__p;
PROCEDURE (VAR this: EmailEventHandlerUtilDesc) m_getEventHandler_3__pOOO_rO*(l_abeClientInformation: Object; l_userEmailEventNameData: Object; l_userVector: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_userEmailEventHandler: Object;
    l_size: INTEGER;
    l_userInterface: Object;
    l_vector: Object;
    l_index: INTEGER;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Returning UserEmailEventHandler for "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(l_userVector));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" users."));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("getEventHandler"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_userEmailEventHandler := UserEmailEventHandler__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_addListener_1__hO__cUserEmailEventHandler(l_userEmailEventHandler, LogUserEmailEventListenerModule__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_userVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_userInterface := jcast_UserInterface(jm_get_1__hI__cBasicArrayList(l_userVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_vector := EmailEventHandlerUtil__s_getUserEmailEventListenerVector_3__hOOO(l_abeClientInformation, l_userEmailEventNameData, l_userInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_addListener_1__hO__cUserEmailEventHandler(l_userEmailEventHandler, l_vector);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_userEmailEventHandler;
    RETURN NIL;
END m_getEventHandler_3__pOOO_rO;
PROCEDURE EmailEventHandlerUtil__s_getUserEmailEventListenerVector_3__pOOO*(l_abeClientInformation: Object; l_userEmailEventNameData: Object; l_userInterface: Object): Object;
  VAR
    l_userConfigurationInterface: Object;
    l_userEmailConfigurationInterface: Object;
    l_userEmailEventsConfigurationInterface: Object;
    l_userEmailEventListenerInterface: Object;
    l_vector: Object;
BEGIN
    EmailEventHandlerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_userConfigurationInterface := jm_getUserConfigurationInterface_0__h__cUserInterface(l_userInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_userEmailConfigurationInterface := jm_getUserEmailConfigurationInterface_0__h__cUserConfigurationInterface(l_userConfigurationInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_userEmailEventsConfigurationInterface := jm_getUserEmailEventsConfigurationInterface_0__h__cUserEmailConfigurationInterface(l_userEmailConfigurationInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_userEmailEventListenerInterface := jm_getEventListener_3__hOOO__cUserEmailEventsConfigurationInterface(l_userEmailEventsConfigurationInterface, l_abeClientInformation, l_userEmailEventNameData, l_userInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_vector, l_userEmailEventListenerInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_vector;
    RETURN NIL;
END EmailEventHandlerUtil__s_getUserEmailEventListenerVector_3__pOOO;

