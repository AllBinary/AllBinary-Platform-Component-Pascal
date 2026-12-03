(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.server*)

(*jclass EmailServerConfigurationView extends Object implements DomNodeInterface*)
TYPE
  EmailServerConfigurationView* = POINTER TO EmailServerConfigurationViewDesc;
  EmailServerConfigurationViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_emailServerConfigurationInterface*: Object;
  END;
VAR
  EmailServerConfigurationView__sinit: BOOLEAN;
PROCEDURE EmailServerConfigurationView__clinit*();
BEGIN
    IF EmailServerConfigurationView__sinit THEN RETURN END;
    EmailServerConfigurationView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EmailServerConfigurationView__clinit;
PROCEDURE EmailServerConfigurationView__initFields*(this: EmailServerConfigurationView);
BEGIN
END EmailServerConfigurationView__initFields;
PROCEDURE EmailServerConfigurationView__init_1__pO*(this: EmailServerConfigurationView; l_node: Object);
  VAR
    l_childNodeList: Object;
    l_server: Object;
    l_accountName: Object;
    l_password: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EmailServerConfigurationView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_childNodeList := jm_getChildNodes_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN END;
        l_server := DomNodeHelper__s_getTextNodeValue_2__hTO(EmailServerConfigurationData__sget_SERVER(), l_childNodeList);
        IF jr_exc # NIL THEN RETURN END;
        l_accountName := DomNodeHelper__s_getTextNodeValue_2__hTO(EmailServerConfigurationData__sget_ACCOUNT(), l_childNodeList);
        IF jr_exc # NIL THEN RETURN END;
        l_password := DomNodeHelper__s_getTextNodeValue_2__hTO(EmailServerConfigurationData__sget_PASSWORD(), l_childNodeList);
        IF jr_exc # NIL THEN RETURN END;
        this.f_emailServerConfigurationInterface := jcast_EmailServerConfigurationInterface(EmailServerConfiguration__new_3__hTTT(l_accountName, l_password, l_server));
        IF jr_exc # NIL THEN RETURN END;
END EmailServerConfigurationView__init_1__pO;
PROCEDURE EmailServerConfigurationView__new_1__pO*(l_node: Object): Object;
  VAR this: EmailServerConfigurationView;
BEGIN
    EmailServerConfigurationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EmailServerConfigurationView__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EmailServerConfigurationView__new_1__pO;
PROCEDURE EmailServerConfigurationView__init_b_1__pO*(this: EmailServerConfigurationView; l_emailServerConfigurationInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EmailServerConfigurationView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_emailServerConfigurationInterface := l_emailServerConfigurationInterface;
END EmailServerConfigurationView__init_b_1__pO;
PROCEDURE EmailServerConfigurationView__new_b_1__pO*(l_emailServerConfigurationInterface: Object): Object;
  VAR this: EmailServerConfigurationView;
BEGIN
    EmailServerConfigurationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EmailServerConfigurationView__init_b_1__pO(this, l_emailServerConfigurationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EmailServerConfigurationView__new_b_1__pO;
PROCEDURE (VAR this: EmailServerConfigurationViewDesc) m_getEmailConfigurationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_emailServerConfigurationInterface;
    RETURN NIL;
END m_getEmailConfigurationInterface_0__p_rO;
PROCEDURE (VAR this: EmailServerConfigurationViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_emailConfigurationMapping: Object;
    l_hashMap: Object;
    l_node: Object;
BEGIN
        l_emailConfigurationMapping := EmailServerConfigurationMapping__new_1__hO(this.f_emailServerConfigurationInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_toHashMap_0__h__cEmailServerConfigurationMapping(l_emailConfigurationMapping);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := ModDomHelper__s_createNodeWithValueNodes_3__hOTO(l_document, EmailServerConfigurationData__sget_NAME(), l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

