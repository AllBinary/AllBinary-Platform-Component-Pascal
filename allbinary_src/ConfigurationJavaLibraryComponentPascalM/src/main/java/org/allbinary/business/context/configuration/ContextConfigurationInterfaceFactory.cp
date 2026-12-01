(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.configuration*)

(*jclass ContextConfigurationInterfaceFactory extends Object*)
TYPE
  ContextConfigurationInterfaceFactory* = POINTER TO ContextConfigurationInterfaceFactoryDesc;
  ContextConfigurationInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ContextConfigurationInterfaceFactory__sinit: BOOLEAN;
  ContextConfigurationInterfaceFactory__sv_instance*: Object;
PROCEDURE ContextConfigurationInterfaceFactory__sget_instance*(): Object; BEGIN ContextConfigurationInterfaceFactory__clinit(); RETURN ContextConfigurationInterfaceFactory__sv_instance END ContextConfigurationInterfaceFactory__sget_instance;
PROCEDURE ContextConfigurationInterfaceFactory__sset_instance*(v: Object): Object; BEGIN ContextConfigurationInterfaceFactory__clinit(); ContextConfigurationInterfaceFactory__sv_instance := v; RETURN v END ContextConfigurationInterfaceFactory__sset_instance;
PROCEDURE ContextConfigurationInterfaceFactory__clinit*();
BEGIN
    IF ContextConfigurationInterfaceFactory__sinit THEN RETURN END;
    ContextConfigurationInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ContextConfigurationInterfaceFactory__sv_instance := ContextConfigurationInterfaceFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ContextConfigurationInterfaceFactory__clinit;
PROCEDURE ContextConfigurationInterfaceFactory__initFields*(this: ContextConfigurationInterfaceFactory);
BEGIN
END ContextConfigurationInterfaceFactory__initFields;
PROCEDURE ContextConfigurationInterfaceFactory__s_getInstance_0__p*(): Object;
BEGIN
    ContextConfigurationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ContextConfigurationInterfaceFactory__sget_instance();
    RETURN NIL;
END ContextConfigurationInterfaceFactory__s_getInstance_0__p;
PROCEDURE ContextConfigurationInterfaceFactory__init_0__p*(this: ContextConfigurationInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ContextConfigurationInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ContextConfigurationInterfaceFactory__init_0__p;
PROCEDURE ContextConfigurationInterfaceFactory__new_0__p*(): Object;
  VAR this: ContextConfigurationInterfaceFactory;
BEGIN
    ContextConfigurationInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ContextConfigurationInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ContextConfigurationInterfaceFactory__new_0__p;
PROCEDURE (VAR this: ContextConfigurationInterfaceFactoryDesc) m_getInstance_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_contextConfigurationData: Object;
    l_contextConfigurationNode: Object;
BEGIN
        l_contextConfigurationData := ContextConfigurationData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_contextConfigurationNode := DomSearchHelper__s_getNode_2__hTU(jgetf_NAME__cContextConfigurationData(l_contextConfigurationData), jm_getChildNodes_0__h__cDocument(l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_ContextConfigurationInterface(jm_getContextConfigurationInterface_0__h__cContextConfigurationView(ContextConfigurationView__new_1__hO(l_contextConfigurationNode)));
    RETURN NIL;
END m_getInstance_1__pO_rO;
PROCEDURE (VAR this: ContextConfigurationInterfaceFactoryDesc) m_getInstance_1__pT_rO*(l_contextName: Object): Object, EXTENSIBLE;
  VAR
    l_abPath: Object;
    l_contextConfigurationData: Object;
    l_documentString: Object;
    l_document: Object;
BEGIN
        l_abPath := ContextConfigurationPathUtil__s_getAbPath_1__hT(l_contextName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_contextConfigurationData := ContextConfigurationData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_documentString := jm_get_1__hO__cCryptFileReader(CryptFileReader__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cContextConfigurationData(l_contextConfigurationData), jgetf_ENCRYPTED_EXTENSION__cContextConfigurationData(l_contextConfigurationData)), l_abPath);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_document := DomDocumentHelper__s_create_1__hT(l_documentString);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ContextConfigurationInterfaceFactory__u_getInstance_1__hO(this.jself, l_document);
    RETURN NIL;
END m_getInstance_1__pT_rO;

