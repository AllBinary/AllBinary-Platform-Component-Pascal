(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.configuration*)

(*jclass UserConfigurationView extends Object implements DomNodeInterface*)
TYPE
  UserConfigurationView* = POINTER TO UserConfigurationViewDesc;
  UserConfigurationViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_userConfigurationInterface*: Object;
  END;
VAR
  UserConfigurationView__sinit: BOOLEAN;
PROCEDURE UserConfigurationView__clinit*();
BEGIN
    IF UserConfigurationView__sinit THEN RETURN END;
    UserConfigurationView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserConfigurationView__clinit;
PROCEDURE UserConfigurationView__initFields*(this: UserConfigurationView);
BEGIN
END UserConfigurationView__initFields;
PROCEDURE UserConfigurationView__init_1__pO*(this: UserConfigurationView; l_node: Object);
  VAR
    l_childNodeList: Object;
    l_emailConfigurationNode: Object;
    l_userEmailConfigurationView: Object;
    l_userEmailConfigurationInterface: Object;
    l_timeCreatedNode: Object;
    l_timeCreatedView: Object;
    l_timeLastModifiedNode: Object;
    l_timeLastModifiedView: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserConfigurationView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_userConfigurationInterface := jcast_UserConfigurationInterface(UserConfiguration__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_childNodeList := jm_getChildNodes_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN END;
        l_emailConfigurationNode := DomSearchHelper__s_getNode_2__hTO(UserEmailConfigurationData__sget_NAME(), l_childNodeList);
        IF jr_exc # NIL THEN RETURN END;
        l_userEmailConfigurationView := UserEmailConfigurationView__new_1__hO(l_emailConfigurationNode);
        IF jr_exc # NIL THEN RETURN END;
        l_userEmailConfigurationInterface := jcast_UserEmailConfigurationInterface(jm_getEmailConfigurationInterface_0__h__cUserEmailConfigurationView(l_userEmailConfigurationView));
        IF jr_exc # NIL THEN RETURN END;
        jm_setUserEmailConfigurationInterface_1__hO__cUserConfigurationInterface(this.f_userConfigurationInterface, l_userEmailConfigurationInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_timeCreatedNode := DomSearchHelper__s_getNode_2__hTO(jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h()), l_childNodeList);
        IF jr_exc # NIL THEN RETURN END;
        l_timeCreatedView := TimeCreatedView__new_1__hO(l_timeCreatedNode);
        IF jr_exc # NIL THEN RETURN END;
        jm_setTimeCreated_1__hO__cUserConfigurationInterface(this.f_userConfigurationInterface, jm_getTimeCreated_0__h__cTimeCreatedView(l_timeCreatedView));
        IF jr_exc # NIL THEN RETURN END;
        l_timeLastModifiedNode := DomSearchHelper__s_getNode_2__hTO(jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()), l_childNodeList);
        IF jr_exc # NIL THEN RETURN END;
        l_timeLastModifiedView := TimeLastModifiedView__new_1__hO(l_timeLastModifiedNode);
        IF jr_exc # NIL THEN RETURN END;
        jm_setTimeLastModified_1__hO__cUserConfigurationInterface(this.f_userConfigurationInterface, jm_getTimeLastModified_0__h__cTimeLastModifiedView(l_timeLastModifiedView));
        IF jr_exc # NIL THEN RETURN END;
END UserConfigurationView__init_1__pO;
PROCEDURE UserConfigurationView__new_1__pO*(l_node: Object): Object;
  VAR this: UserConfigurationView;
BEGIN
    UserConfigurationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserConfigurationView__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserConfigurationView__new_1__pO;
PROCEDURE UserConfigurationView__init_b_1__pO*(this: UserConfigurationView; l_userConfigurationInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserConfigurationView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_userConfigurationInterface := l_userConfigurationInterface;
END UserConfigurationView__init_b_1__pO;
PROCEDURE UserConfigurationView__new_b_1__pO*(l_userConfigurationInterface: Object): Object;
  VAR this: UserConfigurationView;
BEGIN
    UserConfigurationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserConfigurationView__init_b_1__pO(this, l_userConfigurationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserConfigurationView__new_b_1__pO;
PROCEDURE (VAR this: UserConfigurationViewDesc) m_getUserConfigurationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userConfigurationInterface;
    RETURN NIL;
END m_getUserConfigurationInterface_0__p_rO;
PROCEDURE (VAR this: UserConfigurationViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_userEmailConfigurationView: Object;
    l_timeCreatedView: Object;
    l_timeLastModifiedView: Object;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, UserConfigurationData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_userEmailConfigurationView := UserEmailConfigurationView__new_1__hO(jm_getUserEmailConfigurationInterface_0__h__cUserConfigurationInterface(this.f_userConfigurationInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cUserEmailConfigurationView(l_userEmailConfigurationView, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_timeCreatedView := TimeCreatedView__new_1__hO(jm_getTimeCreated_0__h__cUserConfigurationInterface(this.f_userConfigurationInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cTimeCreatedView(l_timeCreatedView, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_timeLastModifiedView := TimeLastModifiedView__new_1__hO(jm_getTimeLastModified_0__h__cUserConfigurationInterface(this.f_userConfigurationInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cTimeLastModifiedView(l_timeLastModifiedView, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

