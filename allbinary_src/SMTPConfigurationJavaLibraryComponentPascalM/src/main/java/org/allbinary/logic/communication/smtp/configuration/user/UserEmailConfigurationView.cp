(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.user*)

(*jclass UserEmailConfigurationView extends Object implements DomNodeInterface*)
TYPE
  UserEmailConfigurationView* = POINTER TO UserEmailConfigurationViewDesc;
  UserEmailConfigurationViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_userEmailConfigurationInterface*: Object;
  END;
VAR
  UserEmailConfigurationView__sinit: BOOLEAN;
PROCEDURE UserEmailConfigurationView__clinit*();
BEGIN
    IF UserEmailConfigurationView__sinit THEN RETURN END;
    UserEmailConfigurationView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailConfigurationView__clinit;
PROCEDURE UserEmailConfigurationView__initFields*(this: UserEmailConfigurationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailConfigurationView__initFields;
PROCEDURE UserEmailConfigurationView__init_1__pO*(this: UserEmailConfigurationView; l_node: Object);
  VAR
    l_childNodeList: Object;
    l_userEmailEventsConfigurationNode: Object;
    l_userEmailEventsConfigurationView: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailConfigurationView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_userEmailConfigurationInterface := jcast_UserEmailConfigurationInterface(UserEmailConfiguration__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_childNodeList := jm_getChildNodes_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN END;
        l_userEmailEventsConfigurationNode := DomSearchHelper__s_getNodeNoThrow_2__hTO(UserEmailEventsConfigurationData__sget_NAME(), l_childNodeList);
        IF jr_exc # NIL THEN RETURN END;
        l_userEmailEventsConfigurationView := UserEmailEventsConfigurationView__new_1__hO(l_userEmailEventsConfigurationNode);
        IF jr_exc # NIL THEN RETURN END;
        jm_setUserEmailEventsConfigurationInterface_1__hO__cUserEmailConfigurationInterface(this.f_userEmailConfigurationInterface, jm_getUserEmailEventsConfigurationInterface_0__h__cUserEmailEventsConfigurationView(l_userEmailEventsConfigurationView));
        IF jr_exc # NIL THEN RETURN END;
END UserEmailConfigurationView__init_1__pO;
PROCEDURE UserEmailConfigurationView__new_1__pO*(l_node: Object): Object;
  VAR this: UserEmailConfigurationView;
BEGIN
    UserEmailConfigurationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailConfigurationView__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailConfigurationView__new_1__pO;
PROCEDURE UserEmailConfigurationView__init_b_1__pO*(this: UserEmailConfigurationView; l_userEmailConfigurationInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailConfigurationView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_userEmailConfigurationInterface := l_userEmailConfigurationInterface;
END UserEmailConfigurationView__init_b_1__pO;
PROCEDURE UserEmailConfigurationView__new_b_1__pO*(l_userEmailConfigurationInterface: Object): Object;
  VAR this: UserEmailConfigurationView;
BEGIN
    UserEmailConfigurationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailConfigurationView__init_b_1__pO(this, l_userEmailConfigurationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailConfigurationView__new_b_1__pO;
PROCEDURE (VAR this: UserEmailConfigurationViewDesc) m_getEmailConfigurationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userEmailConfigurationInterface;
    RETURN NIL;
END m_getEmailConfigurationInterface_0__p_rO;
PROCEDURE (VAR this: UserEmailConfigurationViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_emailConfigurationMapping: Object;
    l_hashMap: Object;
    l_node: Object;
    l_userEmailConfigurationInterface: Object;
    l_userEmailEventsConfigurationInterface: Object;
    l_userEmailEventsConfigurationView: Object;
BEGIN
        l_emailConfigurationMapping := UserEmailConfigurationMapping__new_1__hO(this.f_userEmailConfigurationInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_toHashMap_0__h__cUserEmailConfigurationMapping(l_emailConfigurationMapping);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, UserEmailConfigurationData__sget_NAME(), l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_userEmailConfigurationInterface := UserEmailConfigurationView__u_getEmailConfigurationInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_userEmailEventsConfigurationInterface := jm_getUserEmailEventsConfigurationInterface_0__h__cUserEmailConfigurationInterface(l_userEmailConfigurationInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_userEmailEventsConfigurationView := UserEmailEventsConfigurationView__new_1__hO(l_userEmailEventsConfigurationInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cUserEmailEventsConfigurationView(l_userEmailEventsConfigurationView, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

