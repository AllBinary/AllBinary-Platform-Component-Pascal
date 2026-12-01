(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic.configuration.profile.actions*)

(*jclass GenericProfileAction extends Object implements DomNodeInterface*)
TYPE
  GenericProfileAction* = POINTER TO GenericProfileActionDesc;
  GenericProfileActionDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_name*: Object;
    f_genericProfileActionScript*: Object;
    f_genericProfileActionJPanel*: Object;
  END;
VAR
  GenericProfileAction__sinit: BOOLEAN;
PROCEDURE GenericProfileAction__clinit*();
BEGIN
    IF GenericProfileAction__sinit THEN RETURN END;
    GenericProfileAction__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileAction__clinit;
PROCEDURE GenericProfileAction__initFields*(this: GenericProfileAction);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileAction__initFields;
PROCEDURE GenericProfileAction__init_2__pOO*(this: GenericProfileAction; l_genericProfileActionJPanel: Object; l_node: Object);
  VAR
    l_actionNameNode: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileAction__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_actionNameNode := DomSearchHelper__s_getNode_2__hTU(GenericProfileActionData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_actionNameNode # NIL) THEN
            this.f_name := DomNodeHelper__s_getTextNodeValue_1__hO(l_actionNameNode);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Profile Action Name Node Null")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileAction__u_setGenericProfileActionScript_1__hO(this, GenericProfileActionScript__new_2__hOO(this.f_genericProfileActionJPanel, l_node));
        IF jr_exc # NIL THEN RETURN END;
END GenericProfileAction__init_2__pOO;
PROCEDURE GenericProfileAction__new_2__pOO*(l_genericProfileActionJPanel: Object; l_node: Object): Object;
  VAR this: GenericProfileAction;
BEGIN
    GenericProfileAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileAction__init_2__pOO(this, l_genericProfileActionJPanel, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileAction__new_2__pOO;
PROCEDURE GenericProfileAction__init_1__pT*(this: GenericProfileAction; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileAction__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        GenericProfileAction__u_setGenericProfileActionScript_1__hO(this, GenericProfileActionScript__new_1__hO(this.f_genericProfileActionJPanel));
        IF jr_exc # NIL THEN RETURN END;
END GenericProfileAction__init_1__pT;
PROCEDURE GenericProfileAction__new_1__pT*(l_name: Object): Object;
  VAR this: GenericProfileAction;
BEGIN
    GenericProfileAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileAction__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileAction__new_1__pT;
PROCEDURE (VAR this: GenericProfileActionDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: GenericProfileActionDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: GenericProfileActionDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, GenericProfileActionData__sget_NAME(), this.f_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("HashMap: "), jm_toString_0__h__cHashMap(l_hashMap)), this.jself, jr_str("toHashMap()"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: GenericProfileActionDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := ModDomHelper__s_createNodeWithValueNodes_3__hOTO(l_document, GenericProfileActionData__sget_NAME(), GenericProfileAction__u_toHashMap_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cGenericProfileActionScript(GenericProfileAction__u_getGenericProfileActionScript_0__h(this.jself), l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: GenericProfileActionDesc) m_getGenericProfileActionScript_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_genericProfileActionScript;
    RETURN NIL;
END m_getGenericProfileActionScript_0__p_rO;
PROCEDURE (VAR this: GenericProfileActionDesc) m_setGenericProfileActionScript_1__pO_rV*(l_genericProfileActionScript: Object), EXTENSIBLE;
BEGIN
        this.f_genericProfileActionScript := l_genericProfileActionScript;
END m_setGenericProfileActionScript_1__pO_rV;

