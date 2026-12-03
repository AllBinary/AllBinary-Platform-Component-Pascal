(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.configuration*)

(*jclass ContextConfigurationView extends Object implements DomNodeInterface*)
TYPE
  ContextConfigurationView* = POINTER TO ContextConfigurationViewDesc;
  ContextConfigurationViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_contextConfigurationInterface*: Object;
  END;
VAR
  ContextConfigurationView__sinit: BOOLEAN;
PROCEDURE ContextConfigurationView__clinit*();
BEGIN
    IF ContextConfigurationView__sinit THEN RETURN END;
    ContextConfigurationView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ContextConfigurationView__clinit;
PROCEDURE ContextConfigurationView__initFields*(this: ContextConfigurationView);
BEGIN
END ContextConfigurationView__initFields;
PROCEDURE ContextConfigurationView__init_1__pO*(this: ContextConfigurationView; l_node: Object);
  VAR
    l_childNodeList: Object;
    l_emailConfigurationNode: Object;
    l_emailServerConfigurationView: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ContextConfigurationView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_childNodeList := jm_getChildNodes_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN END;
        this.f_contextConfigurationInterface := ContextConfiguration__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_emailConfigurationNode := DomSearchHelper__s_getNode_2__hTO(EmailServerConfigurationData__sget_NAME(), l_childNodeList);
        IF jr_exc # NIL THEN RETURN END;
        l_emailServerConfigurationView := EmailServerConfigurationView__new_1__hO(l_emailConfigurationNode);
        IF jr_exc # NIL THEN RETURN END;
        jm_setEmailServerConfigurationInterface_1__hO__cContextConfigurationInterface(this.f_contextConfigurationInterface, jcast_EmailServerConfigurationInterface(jm_getEmailConfigurationInterface_0__h__cEmailServerConfigurationView(l_emailServerConfigurationView)));
        IF jr_exc # NIL THEN RETURN END;
END ContextConfigurationView__init_1__pO;
PROCEDURE ContextConfigurationView__new_1__pO*(l_node: Object): Object;
  VAR this: ContextConfigurationView;
BEGIN
    ContextConfigurationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ContextConfigurationView__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ContextConfigurationView__new_1__pO;
PROCEDURE ContextConfigurationView__init_b_1__pO*(this: ContextConfigurationView; l_contextConfigurationInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ContextConfigurationView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_contextConfigurationInterface := l_contextConfigurationInterface;
END ContextConfigurationView__init_b_1__pO;
PROCEDURE ContextConfigurationView__new_b_1__pO*(l_contextConfigurationInterface: Object): Object;
  VAR this: ContextConfigurationView;
BEGIN
    ContextConfigurationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ContextConfigurationView__init_b_1__pO(this, l_contextConfigurationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ContextConfigurationView__new_b_1__pO;
PROCEDURE (VAR this: ContextConfigurationViewDesc) m_getContextConfigurationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_contextConfigurationInterface;
    RETURN NIL;
END m_getContextConfigurationInterface_0__p_rO;
PROCEDURE (VAR this: ContextConfigurationViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_emailServerConfigurationView: Object;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, jgetf_NAME__cContextConfigurationData(ContextConfigurationData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_emailServerConfigurationView := EmailServerConfigurationView__new_1__hO(jm_getEmailServerConfigurationInterface_0__h__cContextConfigurationInterface(ContextConfigurationView__u_getContextConfigurationInterface_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cEmailServerConfigurationView(l_emailServerConfigurationView, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

