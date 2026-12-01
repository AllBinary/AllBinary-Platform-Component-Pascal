(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic.configuration.profile.actions.script*)

(*jclass GenericProfileActionScript extends DefaultMutableTreeNode implements ProfileActionScriptNodeInterface*)
TYPE
  GenericProfileActionScript* = POINTER TO GenericProfileActionScriptDesc;
  GenericProfileActionScriptDesc* = EXTENSIBLE RECORD (DefaultMutableTreeNodeDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_genericProfileActionJPanel*: Object;
    f_profileActionConditionInterfaceVector*: Object;
  END;
VAR
  GenericProfileActionScript__sinit: BOOLEAN;
  GenericProfileActionScript__sv_NAME*: Object;
PROCEDURE GenericProfileActionScript__sget_NAME*(): Object; BEGIN GenericProfileActionScript__clinit(); RETURN GenericProfileActionScript__sv_NAME END GenericProfileActionScript__sget_NAME;
PROCEDURE GenericProfileActionScript__sset_NAME*(v: Object): Object; BEGIN GenericProfileActionScript__clinit(); GenericProfileActionScript__sv_NAME := v; RETURN v END GenericProfileActionScript__sset_NAME;
PROCEDURE GenericProfileActionScript__clinit*();
BEGIN
    IF GenericProfileActionScript__sinit THEN RETURN END;
    GenericProfileActionScript__sinit := TRUE;
    DefaultMutableTreeNode__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActionScript__sv_NAME := jr_str("Root");
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionScript__clinit;
PROCEDURE GenericProfileActionScript__initFields*(this: GenericProfileActionScript);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionScript__initFields;
PROCEDURE GenericProfileActionScript__init_2__pOO*(this: GenericProfileActionScript; l_genericProfileActionJPanel: Object; l_node: Object);
  VAR
    l_actionScriptNode: Object;
    l_nodeList: Object;
    l_actionConditionNode: Object;
    l_index: INTEGER;
BEGIN
        DefaultMutableTreeNode__init_1__hT(this, GenericProfileActionScript__uget_NAME(this));
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionScript__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_genericProfileActionJPanel := l_genericProfileActionJPanel;
        GenericProfileActionScript__u_setProfileActionConditionInterfaceVector_1__hO(this, BasicArrayListD__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_actionScriptNode := DomSearchHelper__s_getNode_2__hTU(GenericProfileActionData__sget_SCRIPT(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_actionScriptNode # NIL) THEN
            l_nodeList := jm_getChildNodes_0__h__cNode(l_actionScriptNode);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_actionConditionNode := jm_item_1__hI__cNodeList(l_nodeList, l_index);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_getNodeType_0__h__cNode(l_actionConditionNode) = Node__sget_ELEMENT_NODE()) THEN
                    GenericProfileActionScript__u_addCondition_1__hO(this, ProfileActionScriptConditionFactory__s_getInstance_1__hO(l_actionConditionNode));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Profile Action Script Node Null")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionScript__init_2__pOO;
PROCEDURE GenericProfileActionScript__new_2__pOO*(l_genericProfileActionJPanel: Object; l_node: Object): Object;
  VAR this: GenericProfileActionScript;
BEGIN
    GenericProfileActionScript__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileActionScript__init_2__pOO(this, l_genericProfileActionJPanel, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionScript__new_2__pOO;
PROCEDURE GenericProfileActionScript__init_1__pO*(this: GenericProfileActionScript; l_genericProfileActionJPanel: Object);
BEGIN
    DefaultMutableTreeNode__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActionScript__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_genericProfileActionJPanel := l_genericProfileActionJPanel;
        GenericProfileActionScript__u_setProfileActionConditionInterfaceVector_1__hO(this, BasicArrayListD__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionScript__init_1__pO;
PROCEDURE GenericProfileActionScript__new_1__pO*(l_genericProfileActionJPanel: Object): Object;
  VAR this: GenericProfileActionScript;
BEGIN
    GenericProfileActionScript__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileActionScript__init_1__pO(this, l_genericProfileActionJPanel);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionScript__new_1__pO;
PROCEDURE (VAR this: GenericProfileActionScriptDesc) m_addCondition_1__pO_rV*(l_profileActionScriptNodeInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("addCondition"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(GenericProfileActionScript__u_getProfileActionConditionInterfaceVector_0__h(this.jself), l_profileActionScriptNodeInterface);
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionScript__u_add_1__hO(this.jself, l_profileActionScriptNodeInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_addCondition_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionScriptDesc) m_removeCondition_1__pO_rV*(l_profileActionScriptNodeInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("removeCondition"));
        IF jr_exc # NIL THEN RETURN END;
        jm_remove_1__hO__cBasicArrayList(GenericProfileActionScript__u_getProfileActionConditionInterfaceVector_0__h(this.jself), l_profileActionScriptNodeInterface);
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionScript__u_remove_1__hO(this.jself, l_profileActionScriptNodeInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeCondition_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionScriptDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("HashMap: "), jm_toString_0__h__cHashMap(l_hashMap)), this.jself, jr_str("toHashMap()"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: GenericProfileActionScriptDesc) m_getProfileActionConditionInterfaceVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_profileActionConditionInterfaceVector;
    RETURN NIL;
END m_getProfileActionConditionInterfaceVector_0__p_rO;
PROCEDURE (VAR this: GenericProfileActionScriptDesc) m_setProfileActionConditionInterfaceVector_1__pO_rV*(l_profileActionConditionInterfaceVector: Object), EXTENSIBLE;
BEGIN
        this.f_profileActionConditionInterfaceVector := l_profileActionConditionInterfaceVector;
END m_setProfileActionConditionInterfaceVector_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionScriptDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_vector: Object;
    l_size: INTEGER;
    l_profileActionConditionInterface: Object;
    l_index: INTEGER;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, GenericProfileActionData__sget_SCRIPT());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_vector := GenericProfileActionScript__u_getProfileActionConditionInterfaceVector_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_profileActionConditionInterface := jcast_ProfileActionScriptConditionInterface(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hU__cNode(l_node, jm_toXmlNode_1__hO__cProfileActionScriptConditionInterface(l_profileActionConditionInterface, l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

