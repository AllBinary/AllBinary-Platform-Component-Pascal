(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules.configuration*)

(*jclass UserConfigurationDomDocumentMapping extends Object implements DomDocumentMappingInterface*)
TYPE
  UserConfigurationDomDocumentMapping* = POINTER TO UserConfigurationDomDocumentMappingDesc;
  UserConfigurationDomDocumentMappingDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_userConfigurationInterface*: Object;
  END;
VAR
  UserConfigurationDomDocumentMapping__sinit: BOOLEAN;
PROCEDURE UserConfigurationDomDocumentMapping__clinit*();
BEGIN
    IF UserConfigurationDomDocumentMapping__sinit THEN RETURN END;
    UserConfigurationDomDocumentMapping__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserConfigurationDomDocumentMapping__clinit;
PROCEDURE UserConfigurationDomDocumentMapping__initFields*(this: UserConfigurationDomDocumentMapping);
BEGIN
END UserConfigurationDomDocumentMapping__initFields;
PROCEDURE UserConfigurationDomDocumentMapping__init_1__pO*(this: UserConfigurationDomDocumentMapping; l_userConfigurationInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserConfigurationDomDocumentMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_userConfigurationInterface := l_userConfigurationInterface;
END UserConfigurationDomDocumentMapping__init_1__pO;
PROCEDURE UserConfigurationDomDocumentMapping__new_1__pO*(l_userConfigurationInterface: Object): Object;
  VAR this: UserConfigurationDomDocumentMapping;
BEGIN
    UserConfigurationDomDocumentMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserConfigurationDomDocumentMapping__init_1__pO(this, l_userConfigurationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserConfigurationDomDocumentMapping__new_1__pO;
PROCEDURE (VAR this: UserConfigurationDomDocumentMappingDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_document: Object;
    l_node: Object;
BEGIN
        l_document := DomDocumentHelper__s_create_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := jm_toXmlNode_1__hO__cUserConfigurationView(UserConfigurationView__new_1__hO(this.f_userConfigurationInterface), l_document);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cDocument(l_document, l_node);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_document;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: UserConfigurationDomDocumentMappingDesc) m_toDomDocumentString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN XmlDocumentHelper__s_toString_1__hO(UserConfigurationDomDocumentMapping__u_toXmlDoc_0__h(this.jself));
    RETURN NIL;
END m_toDomDocumentString_0__p_rT;

