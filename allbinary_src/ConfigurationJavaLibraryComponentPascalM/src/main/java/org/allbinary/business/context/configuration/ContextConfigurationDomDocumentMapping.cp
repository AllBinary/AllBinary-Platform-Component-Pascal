(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.configuration*)

(*jclass ContextConfigurationDomDocumentMapping extends Object implements DomDocumentMappingInterface*)
TYPE
  ContextConfigurationDomDocumentMapping* = POINTER TO ContextConfigurationDomDocumentMappingDesc;
  ContextConfigurationDomDocumentMappingDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_contextConfigurationInterface*: Object;
  END;
VAR
  ContextConfigurationDomDocumentMapping__sinit: BOOLEAN;
PROCEDURE ContextConfigurationDomDocumentMapping__clinit*();
BEGIN
    IF ContextConfigurationDomDocumentMapping__sinit THEN RETURN END;
    ContextConfigurationDomDocumentMapping__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ContextConfigurationDomDocumentMapping__clinit;
PROCEDURE ContextConfigurationDomDocumentMapping__initFields*(this: ContextConfigurationDomDocumentMapping);
BEGIN
END ContextConfigurationDomDocumentMapping__initFields;
PROCEDURE ContextConfigurationDomDocumentMapping__init_1__pO*(this: ContextConfigurationDomDocumentMapping; l_contextConfigurationInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ContextConfigurationDomDocumentMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_contextConfigurationInterface := l_contextConfigurationInterface;
END ContextConfigurationDomDocumentMapping__init_1__pO;
PROCEDURE ContextConfigurationDomDocumentMapping__new_1__pO*(l_contextConfigurationInterface: Object): Object;
  VAR this: ContextConfigurationDomDocumentMapping;
BEGIN
    ContextConfigurationDomDocumentMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ContextConfigurationDomDocumentMapping__init_1__pO(this, l_contextConfigurationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ContextConfigurationDomDocumentMapping__new_1__pO;
PROCEDURE (VAR this: ContextConfigurationDomDocumentMappingDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_document: Object;
    l_node: Object;
BEGIN
        l_document := DomDocumentHelper__s_create_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := jm_toXmlNode_1__hO__cContextConfigurationView(ContextConfigurationView__new_1__hO(this.f_contextConfigurationInterface), l_document);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cDocument(l_document, l_node);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_document;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: ContextConfigurationDomDocumentMappingDesc) m_toDomDocumentString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN XmlDocumentHelper__s_toString_1__hO(ContextConfigurationDomDocumentMapping__u_toXmlDoc_0__h(this.jself));
    RETURN NIL;
END m_toDomDocumentString_0__p_rT;

