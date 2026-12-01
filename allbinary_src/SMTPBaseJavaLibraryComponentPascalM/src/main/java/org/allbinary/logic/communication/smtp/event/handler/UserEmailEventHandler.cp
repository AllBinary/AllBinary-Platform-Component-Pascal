(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.event.handler*)

(*jclass UserEmailEventHandler extends Object*)
TYPE
  UserEmailEventHandler* = POINTER TO UserEmailEventHandlerDesc;
  UserEmailEventHandlerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_emailVector*: Object;
    f_emailInfo*: Object;
    f_userEmailEventNameData*: Object;
  END;
VAR
  UserEmailEventHandler__sinit: BOOLEAN;
PROCEDURE UserEmailEventHandler__clinit*();
BEGIN
    IF UserEmailEventHandler__sinit THEN RETURN END;
    UserEmailEventHandler__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventHandler__clinit;
PROCEDURE UserEmailEventHandler__initFields*(this: UserEmailEventHandler);
BEGIN
END UserEmailEventHandler__initFields;
PROCEDURE UserEmailEventHandler__init_0__p*(this: UserEmailEventHandler);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_emailVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END UserEmailEventHandler__init_0__p;
PROCEDURE UserEmailEventHandler__new_0__p*(): Object;
  VAR this: UserEmailEventHandler;
BEGIN
    UserEmailEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailEventHandler__new_0__p;
PROCEDURE (VAR this: UserEmailEventHandlerDesc) m_receiveEmailInfo_2__pOO_rV*(l_userEmailEventNameData: Object; l_emailInfo: Object), EXTENSIBLE;
BEGIN
        this.f_userEmailEventNameData := l_userEmailEventNameData;
        this.f_emailInfo := l_emailInfo;
        UserEmailEventHandler__u_fireEmailEvent_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_receiveEmailInfo_2__pOO_rV;
PROCEDURE (VAR this: UserEmailEventHandlerDesc) m_addListener_1__pO_rV*(l_vector: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_userEmailEventListenerInterface: Object;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_userEmailEventListenerInterface := jcast_UserEmailEventListenerInterface(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            UserEmailEventHandler__u_addListener_1__hO(this.jself, l_userEmailEventListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: UserEmailEventHandlerDesc) m_addListener_1__pO_rV*(l_emailEventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_emailVector, l_emailEventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: UserEmailEventHandlerDesc) m_removeListener_1__pO_rV*(l_emailEventListenerInterface: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_emailVector, l_emailEventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeListener_1__pO_rV;
PROCEDURE (VAR this: UserEmailEventHandlerDesc) m_fireEmailEvent_0__p_rV*(), EXTENSIBLE;
  VAR
    l_emailEvent: Object;
    l_size: INTEGER;
    l_emailEventListenerInterface: Object;
    l_index: INTEGER;
BEGIN
        l_emailEvent := EmailEvent__new_4__hOOOI(this.jself, this.f_userEmailEventNameData, this.f_emailInfo, 0);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_emailVector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_emailEventListenerInterface := jcast_UserEmailEventListenerInterface(jm_get_1__hI__cBasicArrayList(this.f_emailVector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_onEmailSendRequest_1__hO__cUserEmailEventListenerInterface(l_emailEventListenerInterface, l_emailEvent);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fireEmailEvent_0__p_rV;

