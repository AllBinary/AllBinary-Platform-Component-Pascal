(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic.configuration.profile*)

(*jclass GenericProfile extends Object*)
TYPE
  GenericProfile* = POINTER TO GenericProfileDesc;
  GenericProfileDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_name*: Object;
    f_vector*: Object;
    f_genericProfileActions*: Object;
  END;
VAR
  GenericProfile__sinit: BOOLEAN;
PROCEDURE GenericProfile__clinit*();
BEGIN
    IF GenericProfile__sinit THEN RETURN END;
    GenericProfile__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GenericProfile__clinit;
PROCEDURE GenericProfile__initFields*(this: GenericProfile);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GenericProfile__initFields;
PROCEDURE GenericProfile__init_1__pO*(this: GenericProfile; l_node: Object);
  VAR
    l_nodeList: Object;
    l_profileNode: Object;
    l_genericProfileDataWorkerType: Object;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfile__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        GenericProfile__u_setName_1__hT(this, DomNodeHelper__s_getTextNodeValue_1__hO(l_node));
        IF jr_exc # NIL THEN RETURN END;
        this.f_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_nodeList := jm_getChildNodes_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("Name: "), GenericProfile__u_getName_0__h(this)), jr_str(" Child Nodes: ")), jr_strO(jm_getLength_0__h__cNodeList(l_nodeList))), this, jr_str("Contructor"));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_profileNode := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_profileNode), GenericProfileDataWorkerData__sget_NAME()) = 0) THEN
                l_genericProfileDataWorkerType := GenericProfileDataWorkerType__s_getInstance_1__hO(l_profileNode);
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Adding GenericProfileDataWorkerType: "), jm_toString_0__h__cGenericProfileDataWorkerType(l_genericProfileDataWorkerType)), this, jr_str("Contructor"));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(this.f_vector, l_genericProfileDataWorkerType);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END GenericProfile__init_1__pO;
PROCEDURE GenericProfile__new_1__pO*(l_node: Object): Object;
  VAR this: GenericProfile;
BEGIN
    GenericProfile__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfile__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfile__new_1__pO;
PROCEDURE GenericProfile__init_1__pT*(this: GenericProfile; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfile__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        GenericProfile__u_setName_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        this.f_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END GenericProfile__init_1__pT;
PROCEDURE GenericProfile__new_1__pT*(l_name: Object): Object;
  VAR this: GenericProfile;
BEGIN
    GenericProfile__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfile__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfile__new_1__pT;
PROCEDURE (VAR this: GenericProfileDesc) m_getGenericProfileDataWorkerTypeVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_vector;
    RETURN NIL;
END m_getGenericProfileDataWorkerTypeVector_0__p_rO;
PROCEDURE (VAR this: GenericProfileDesc) m_add_1__pO_rV*(l_genericProfileDataWorkerType: Object), EXTENSIBLE;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(this.f_vector, l_genericProfileDataWorkerType)) THEN
            jm_add_1__hO__cBasicArrayList(this.f_vector, l_genericProfileDataWorkerType);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: GenericProfileDesc) m_remove_1__pO_rV*(l_genericProfileDataWorkerType: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_vector, l_genericProfileDataWorkerType);
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pO_rV;
PROCEDURE (VAR this: GenericProfileDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_size: INTEGER;
    l_genericProfileDataWorkerType: Object;
    l_index: INTEGER;
BEGIN
        l_node := ModDomHelper__s_createTextNode_3__hOTT(l_document, GenericProfileData__sget_NAME(), this.f_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_genericProfileDataWorkerType := jcast_GenericProfileDataWorkerType(jm_get_1__hI__cBasicArrayList(this.f_vector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cGenericProfileDataWorkerType(l_genericProfileDataWorkerType, l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: GenericProfileDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: GenericProfileDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: GenericProfileDesc) m_getGenericProfileActions_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_genericProfileActions;
    RETURN NIL;
END m_getGenericProfileActions_0__p_rO;
PROCEDURE (VAR this: GenericProfileDesc) m_setGenericProfileActions_1__pO_rV*(l_genericProfileActions: Object), EXTENSIBLE;
BEGIN
        this.f_genericProfileActions := l_genericProfileActions;
END m_setGenericProfileActions_1__pO_rV;

