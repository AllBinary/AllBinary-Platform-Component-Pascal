(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.ftp.configuration*)

(*jclass FtpConfigurationView extends Object implements DomNodeInterface*)
TYPE
  FtpConfigurationView* = POINTER TO FtpConfigurationViewDesc;
  FtpConfigurationViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ftpConfigurationInterface*: Object;
  END;
VAR
  FtpConfigurationView__sinit: BOOLEAN;
PROCEDURE FtpConfigurationView__clinit*();
BEGIN
    IF FtpConfigurationView__sinit THEN RETURN END;
    FtpConfigurationView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FtpConfigurationView__clinit;
PROCEDURE FtpConfigurationView__initFields*(this: FtpConfigurationView);
BEGIN
END FtpConfigurationView__initFields;
PROCEDURE FtpConfigurationView__init_1__pO*(this: FtpConfigurationView; l_node: Object);
  VAR
    l_chileNodeList: Object;
    l_server: Object;
    l_userName: Object;
    l_password: Object;
    l_path: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FtpConfigurationView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        FtpConfigurationView__u_setFtpConfigurationInterface_1__hO(this, jcast_FtpConfigurationInterface(FtpConfiguration__new_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_chileNodeList := jm_getChildNodes_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN END;
        l_server := DomNodeHelper__s_getTextNodeValue_2__hTO(FtpConfigurationData__sget_SERVER(), l_chileNodeList);
        IF jr_exc # NIL THEN RETURN END;
        jm_setServer_1__hT__cFtpConfigurationInterface(FtpConfigurationView__u_getFtpConfigurationInterface_0__h(this), l_server);
        IF jr_exc # NIL THEN RETURN END;
        l_userName := DomNodeHelper__s_getTextNodeValue_2__hTO(FtpConfigurationData__sget_USERNAME(), l_chileNodeList);
        IF jr_exc # NIL THEN RETURN END;
        jm_setUserName_1__hT__cFtpConfigurationInterface(FtpConfigurationView__u_getFtpConfigurationInterface_0__h(this), l_userName);
        IF jr_exc # NIL THEN RETURN END;
        l_password := DomNodeHelper__s_getTextNodeValue_2__hTO(FtpConfigurationData__sget_PASSWORD(), l_chileNodeList);
        IF jr_exc # NIL THEN RETURN END;
        jm_setPassword_1__hT__cFtpConfigurationInterface(FtpConfigurationView__u_getFtpConfigurationInterface_0__h(this), l_password);
        IF jr_exc # NIL THEN RETURN END;
        l_path := DomNodeHelper__s_getTextNodeValue_2__hTO(FtpConfigurationData__sget_PATH(), l_chileNodeList);
        IF jr_exc # NIL THEN RETURN END;
        jm_setPath_1__hT__cFtpConfigurationInterface(FtpConfigurationView__u_getFtpConfigurationInterface_0__h(this), l_path);
        IF jr_exc # NIL THEN RETURN END;
END FtpConfigurationView__init_1__pO;
PROCEDURE FtpConfigurationView__new_1__pO*(l_node: Object): Object;
  VAR this: FtpConfigurationView;
BEGIN
    FtpConfigurationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FtpConfigurationView__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FtpConfigurationView__new_1__pO;
PROCEDURE FtpConfigurationView__init_b_1__pO*(this: FtpConfigurationView; l_ftpConfigurationInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FtpConfigurationView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        FtpConfigurationView__u_setFtpConfigurationInterface_1__hO(this, l_ftpConfigurationInterface);
        IF jr_exc # NIL THEN RETURN END;
END FtpConfigurationView__init_b_1__pO;
PROCEDURE FtpConfigurationView__new_b_1__pO*(l_ftpConfigurationInterface: Object): Object;
  VAR this: FtpConfigurationView;
BEGIN
    FtpConfigurationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FtpConfigurationView__init_b_1__pO(this, l_ftpConfigurationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FtpConfigurationView__new_b_1__pO;
PROCEDURE (VAR this: FtpConfigurationViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_ftpConfigurationMapping: Object;
    l_hashMap: Object;
    l_node: Object;
BEGIN
        l_ftpConfigurationMapping := FtpConfigurationMapping__new_1__hO(FtpConfigurationView__u_getFtpConfigurationInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_toHashMap_0__h__cFtpConfigurationMapping(l_ftpConfigurationMapping);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, FtpConfigurationData__sget_NAME(), l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: FtpConfigurationViewDesc) m_getFtpConfigurationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ftpConfigurationInterface;
    RETURN NIL;
END m_getFtpConfigurationInterface_0__p_rO;
PROCEDURE (VAR this: FtpConfigurationViewDesc) m_setFtpConfigurationInterface_1__pO_rV*(l_ftpConfigurationInterface: Object), EXTENSIBLE;
BEGIN
        this.f_ftpConfigurationInterface := l_ftpConfigurationInterface;
END m_setFtpConfigurationInterface_1__pO_rV;

