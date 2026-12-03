(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.user.event*)

(*jclass UserEmailEventConfigurationView extends Object implements DomNodeInterface*)
TYPE
  UserEmailEventConfigurationView* = POINTER TO UserEmailEventConfigurationViewDesc;
  UserEmailEventConfigurationViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_userEmailEventConfigurationInterface*: Object;
  END;
VAR
  UserEmailEventConfigurationView__sinit: BOOLEAN;
PROCEDURE UserEmailEventConfigurationView__clinit*();
BEGIN
    IF UserEmailEventConfigurationView__sinit THEN RETURN END;
    UserEmailEventConfigurationView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventConfigurationView__clinit;
PROCEDURE UserEmailEventConfigurationView__initFields*(this: UserEmailEventConfigurationView);
BEGIN
END UserEmailEventConfigurationView__initFields;
PROCEDURE UserEmailEventConfigurationView__init_1__pO*(this: UserEmailEventConfigurationView; l_node: Object);
  VAR
    l_childNodeList: Object;
    l_hashMap: Object;
    l_name: Object;
    l_eventListenerClassPath: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventConfigurationView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_childNodeList := jm_getChildNodes_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN END;
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_name := DomNodeHelper__s_getTextNodeValue_2__hTO(UserEmailEventConfigurationData__sget_NAME(), l_childNodeList);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTT__cHashMap(l_hashMap, UserEmailEventConfigurationData__sget_NAME(), l_name);
        IF jr_exc # NIL THEN RETURN END;
        l_eventListenerClassPath := DomNodeHelper__s_getTextNodeValue_2__hTO(UserEmailEventConfigurationData__sget_LISTENER_CLASSPATH(), l_childNodeList);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTT__cHashMap(l_hashMap, UserEmailEventConfigurationData__sget_LISTENER_CLASSPATH(), l_eventListenerClassPath);
        IF jr_exc # NIL THEN RETURN END;
        UserEmailEventConfigurationView__u_setUserEmailEventConfigurationInterface_1__hO(this, jcast_UserEmailEventConfigurationInterface(UserEmailEventConfiguration__new_1__hO(l_hashMap)));
        IF jr_exc # NIL THEN RETURN END;
END UserEmailEventConfigurationView__init_1__pO;
PROCEDURE UserEmailEventConfigurationView__new_1__pO*(l_node: Object): Object;
  VAR this: UserEmailEventConfigurationView;
BEGIN
    UserEmailEventConfigurationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailEventConfigurationView__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailEventConfigurationView__new_1__pO;
PROCEDURE UserEmailEventConfigurationView__init_b_1__pO*(this: UserEmailEventConfigurationView; l_userEmailEventConfigurationInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventConfigurationView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        UserEmailEventConfigurationView__u_setUserEmailEventConfigurationInterface_1__hO(this, l_userEmailEventConfigurationInterface);
        IF jr_exc # NIL THEN RETURN END;
END UserEmailEventConfigurationView__init_b_1__pO;
PROCEDURE UserEmailEventConfigurationView__new_b_1__pO*(l_userEmailEventConfigurationInterface: Object): Object;
  VAR this: UserEmailEventConfigurationView;
BEGIN
    UserEmailEventConfigurationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailEventConfigurationView__init_b_1__pO(this, l_userEmailEventConfigurationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailEventConfigurationView__new_b_1__pO;
PROCEDURE (VAR this: UserEmailEventConfigurationViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_userEmailEventConfigurationMapping: Object;
    l_hashMap: Object;
    l_node: Object;
BEGIN
        l_userEmailEventConfigurationMapping := UserEmailEventConfigurationMapping__new_1__hO(UserEmailEventConfigurationView__u_getUserEmailEventConfigurationInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_toHashMap_0__h__cUserEmailEventConfigurationMapping(l_userEmailEventConfigurationMapping);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, UserEmailEventConfigurationData__sget_NAME(), l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: UserEmailEventConfigurationViewDesc) m_getUserEmailEventConfigurationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userEmailEventConfigurationInterface;
    RETURN NIL;
END m_getUserEmailEventConfigurationInterface_0__p_rO;
PROCEDURE (VAR this: UserEmailEventConfigurationViewDesc) m_setUserEmailEventConfigurationInterface_1__pO_rV*(l_userEmailEventConfigurationInterface: Object), EXTENSIBLE;
BEGIN
        this.f_userEmailEventConfigurationInterface := l_userEmailEventConfigurationInterface;
END m_setUserEmailEventConfigurationInterface_1__pO_rV;

