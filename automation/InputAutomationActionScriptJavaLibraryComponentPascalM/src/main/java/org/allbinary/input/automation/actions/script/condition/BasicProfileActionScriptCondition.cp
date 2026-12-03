(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition*)

(*jclass BasicProfileActionScriptCondition extends ProfileActionScriptItem implements ProfileActionScriptConditionInterface*)
TYPE
  BasicProfileActionScriptCondition* = POINTER TO BasicProfileActionScriptConditionDesc;
  BasicProfileActionScriptConditionDesc* = EXTENSIBLE RECORD (ProfileActionScriptItemDesc)
    f_logUtil*: Object;
    f_profileActionProcessorInterfaceVector*: Object;
    f_profileActionConditionInterfaceVector*: Object;
  END;
VAR
  BasicProfileActionScriptCondition__sinit: BOOLEAN;
PROCEDURE BasicProfileActionScriptCondition__clinit*();
BEGIN
    IF BasicProfileActionScriptCondition__sinit THEN RETURN END;
    BasicProfileActionScriptCondition__sinit := TRUE;
    ProfileActionScriptItem__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptCondition__clinit;
PROCEDURE BasicProfileActionScriptCondition__initFields*(this: BasicProfileActionScriptCondition);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptCondition__initFields;
PROCEDURE BasicProfileActionScriptCondition__init_2__pTO*(this: BasicProfileActionScriptCondition; l_label: Object; l_node: Object);
  VAR
    l_nodeList: Object;
    l_actionItemNode: Object;
    l_index: INTEGER;
BEGIN
        ProfileActionScriptItem__init_2__hTO(this, l_label, l_node);
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptCondition__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptCondition__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        l_nodeList := jm_getChildNodes_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_actionItemNode := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getNodeType_0__h__cNode(l_actionItemNode) = Node__sget_ELEMENT_NODE()) THEN
                IF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_actionItemNode), GenericProfileActionScriptConditionData__sget_NAME()) = 0) THEN
                    BasicProfileActionScriptCondition__u_addCondition_1__hO(this, ProfileActionScriptConditionFactory__s_getInstance_1__hO(l_actionItemNode));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_actionItemNode), GenericProfileActionScriptInputData__sget_NAME()) = 0) THEN
                    BasicProfileActionScriptCondition__u_addProcessor_1__hO(this, ProfileActionScriptInputFactory__s_getInstance_1__hO(l_actionItemNode));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_actionItemNode), GenericProfileActionScriptOutputData__sget_NAME()) = 0) THEN
                    BasicProfileActionScriptCondition__u_addProcessor_1__hO(this, ProfileActionScriptOutputFactory__s_getInstance_1__hO(l_actionItemNode));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptCondition__init_2__pTO;
PROCEDURE BasicProfileActionScriptCondition__new_2__pTO*(l_label: Object; l_node: Object): Object;
  VAR this: BasicProfileActionScriptCondition;
BEGIN
    BasicProfileActionScriptCondition__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProfileActionScriptCondition__init_2__pTO(this, l_label, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProfileActionScriptCondition__new_2__pTO;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_addProcessorNodes_1__pO_rV*(l_node: Object), EXTENSIBLE;
  VAR
    l_nodeList: Object;
    l_processorActionItemNode: Object;
    l_index: INTEGER;
BEGIN
        l_nodeList := jm_getChildNodes_0__h__cNode(l_node);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_processorActionItemNode := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_processorActionItemNode), GenericProfileActionScriptInputData__sget_NAME()) = 0) THEN
                BasicProfileActionScriptCondition__u_addProcessor_1__hO(this.jself, ProfileActionScriptInputFactory__s_getInstance_1__hO(l_processorActionItemNode));
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_processorActionItemNode), GenericProfileActionScriptOutputData__sget_NAME()) = 0) THEN
                BasicProfileActionScriptCondition__u_addProcessor_1__hO(this.jself, ProfileActionScriptOutputFactory__s_getInstance_1__hO(l_processorActionItemNode));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addProcessorNodes_1__pO_rV;
PROCEDURE BasicProfileActionScriptCondition__init_1__pT*(this: BasicProfileActionScriptCondition; l_label: Object);
BEGIN
        ProfileActionScriptItem__init_1__hT(this, l_label);
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptCondition__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptCondition__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptCondition__init_1__pT;
PROCEDURE BasicProfileActionScriptCondition__new_1__pT*(l_label: Object): Object;
  VAR this: BasicProfileActionScriptCondition;
BEGIN
    BasicProfileActionScriptCondition__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProfileActionScriptCondition__init_1__pT(this, l_label);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProfileActionScriptCondition__new_1__pT;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        BasicProfileActionScriptCondition__u_setProfileActionProcessorInterfaceVector_1__hO(this.jself, BasicArrayListD__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptCondition__u_setProfileActionConditionInterfaceVector_1__hO(this.jself, BasicArrayListD__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPopupMenu(BasicProfileActionScriptCondition__u_getJPopupMenu_0__h(this.jself), BasicProfileActionScriptCondition__u_getConditionJPopupMenu_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPopupMenu(BasicProfileActionScriptCondition__u_getJPopupMenu_0__h(this.jself), BasicProfileActionScriptCondition__u_getInputJPopupMenu_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPopupMenu(BasicProfileActionScriptCondition__u_getJPopupMenu_0__h(this.jself), BasicProfileActionScriptCondition__u_getOutputJPopupMenu_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_getConditionJPopupMenu_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_jMenu: Object;
    l_jMenuItemColorAt: Object;
    l_jMenuItemAlways: Object;
    l_jMenuItemTimeInterval: Object;
BEGIN
        l_jMenu := JMenu__new_1__hU(BasicProfileActionScriptCondition__uget_NEW_CONDITION(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_jMenuItemColorAt := JMenuItem__new_1__hU(BasicProfileActionScriptCondition__uget_NEW_COLOR_AT(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_jMenuItemAlways := JMenuItem__new_1__hU(BasicProfileActionScriptCondition__uget_NEW_ALWAYS(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_jMenuItemTimeInterval := JMenuItem__new_1__hU(BasicProfileActionScriptCondition__uget_NEW_TIME_INTERVAL(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_addActionListener_1__hO__cJMenuItem(l_jMenuItemColorAt, this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_addActionListener_1__hO__cJMenuItem(l_jMenuItemAlways, this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_addActionListener_1__hO__cJMenuItem(l_jMenuItemTimeInterval, this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cJMenu(l_jMenu, l_jMenuItemColorAt);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cJMenu(l_jMenu, l_jMenuItemAlways);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cJMenu(l_jMenu, l_jMenuItemTimeInterval);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_jMenu;
    RETURN NIL;
END m_getConditionJPopupMenu_0__p_rO;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_getInputJPopupMenu_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_jMenu: Object;
    l_jMenuItemKey: Object;
    l_jMenuItemMouse: Object;
    l_jMenuItemJoystick: Object;
BEGIN
        l_jMenu := JMenu__new_1__hU(BasicProfileActionScriptCondition__uget_NEW_INPUT(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_jMenuItemKey := JMenuItem__new_1__hU(BasicProfileActionScriptCondition__uget_NEW_KEY_INPUT(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_jMenuItemMouse := JMenuItem__new_1__hU(BasicProfileActionScriptCondition__uget_NEW_MOUSE_INPUT(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_jMenuItemJoystick := JMenuItem__new_1__hU(BasicProfileActionScriptCondition__uget_NEW_JOYSTICK_INPUT(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_addActionListener_1__hO__cJMenuItem(l_jMenuItemKey, this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_addActionListener_1__hO__cJMenuItem(l_jMenuItemMouse, this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_addActionListener_1__hO__cJMenuItem(l_jMenuItemJoystick, this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cJMenu(l_jMenu, l_jMenuItemKey);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cJMenu(l_jMenu, l_jMenuItemMouse);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cJMenu(l_jMenu, l_jMenuItemJoystick);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_jMenu;
    RETURN NIL;
END m_getInputJPopupMenu_0__p_rO;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_getOutputJPopupMenu_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_jMenu: Object;
    l_jMenuItemImage: Object;
BEGIN
        l_jMenu := JMenu__new_1__hU(BasicProfileActionScriptCondition__uget_NEW_OUTPUT(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_jMenuItemImage := JMenuItem__new_1__hU(BasicProfileActionScriptCondition__uget_NEW_IMAGE_OUTPUT(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_addActionListener_1__hO__cJMenuItem(l_jMenuItemImage, this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cJMenu(l_jMenu, l_jMenuItemImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_jMenu;
    RETURN NIL;
END m_getOutputJPopupMenu_0__p_rO;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_addProcessor_1__pO_rV*(l_profileActionProcessorInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("addInput"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(BasicProfileActionScriptCondition__u_getProfileActionProcessorInterfaceVector_0__h(this.jself), l_profileActionProcessorInterface);
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptCondition__u_add_1__hO(this.jself, l_profileActionProcessorInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_addProcessor_1__pO_rV;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_removeProcessor_1__pO_rV*(l_profileActionProcessorInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("removeInput"));
        IF jr_exc # NIL THEN RETURN END;
        jm_remove_1__hO__cBasicArrayList(BasicProfileActionScriptCondition__u_getProfileActionProcessorInterfaceVector_0__h(this.jself), l_profileActionProcessorInterface);
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptCondition__u_remove_1__hO(this.jself, l_profileActionProcessorInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeProcessor_1__pO_rV;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_removeCondition_1__pO_rV*(l_profileActionScriptNodeInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("removeCondition"));
        IF jr_exc # NIL THEN RETURN END;
        jm_remove_1__hO__cBasicArrayList(BasicProfileActionScriptCondition__u_getProfileActionConditionInterfaceVector_0__h(this.jself), l_profileActionScriptNodeInterface);
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptCondition__u_remove_1__hO(this.jself, l_profileActionScriptNodeInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_removeCondition_1__pO_rV;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_addCondition_1__pO_rV*(l_profileActionScriptNodeInterface: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("addCondition"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(BasicProfileActionScriptCondition__u_getProfileActionConditionInterfaceVector_0__h(this.jself), l_profileActionScriptNodeInterface);
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptCondition__u_add_1__hO(this.jself, l_profileActionScriptNodeInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_addCondition_1__pO_rV;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_profileActionConditionInterfaceVector: Object;
    l_size: INTEGER;
    l_profileActionConditionInterface: Object;
    l_index: INTEGER;
    l_profileActionProcessorInterfaceVector: Object;
    l_size2: INTEGER;
    l_profileActionProcessorInterface: Object;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, GenericProfileActionScriptConditionData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_profileActionConditionInterfaceVector := BasicProfileActionScriptCondition__u_getProfileActionConditionInterfaceVector_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_profileActionConditionInterfaceVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_profileActionConditionInterface := jcast_ProfileActionScriptConditionInterface(jm_get_1__hI__cBasicArrayList(l_profileActionConditionInterfaceVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hU__cNode(l_node, jm_toXmlNode_1__hO__cProfileActionScriptConditionInterface(l_profileActionConditionInterface, l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_profileActionProcessorInterfaceVector := BasicProfileActionScriptCondition__u_getProfileActionProcessorInterfaceVector_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size2 := jm_size_0__h__cBasicArrayList(l_profileActionProcessorInterfaceVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size2) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_profileActionProcessorInterface := jcast_ProfileActionScriptProcessorInterface(jm_get_1__hI__cBasicArrayList(l_profileActionProcessorInterfaceVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hU__cNode(l_node, jm_toXmlNode_1__hO__cProfileActionScriptProcessorInterface(l_profileActionProcessorInterface, l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_getProfileActionConditionInterfaceVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_profileActionConditionInterfaceVector;
    RETURN NIL;
END m_getProfileActionConditionInterfaceVector_0__p_rO;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_setProfileActionConditionInterfaceVector_1__pO_rV*(l_profileActionConditionInterfaceVector: Object), EXTENSIBLE;
BEGIN
        this.f_profileActionConditionInterfaceVector := l_profileActionConditionInterfaceVector;
END m_setProfileActionConditionInterfaceVector_1__pO_rV;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_actionPerformed_1__pO_rV*(l_actionEvent: Object), EXTENSIBLE;
  VAR
    l_profileActionScriptNodeInterface: Object;
    l_e: Object;
    jres_N78016: Object;
    jexc_N78016: Object;
    jtbrk_N78016: BOOLEAN;
    jtcont_N78016: BOOLEAN;
  PROCEDURE jtry_N78016();
  BEGIN
            BasicProfileActionScriptCondition__super_actionPerformed_1__hO(this.jself, l_actionEvent);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_1__hU(jm_getActionCommand_0__h__cActionEvent(l_actionEvent), BasicProfileActionScriptCondition__uget_DELETE(this.jself)) = 0) THEN
                IF jisa_ProfileActionScriptNodeInterface(BasicProfileActionScriptCondition__u_getParent_0__h(this.jself)) THEN
                    l_profileActionScriptNodeInterface := jcast_ProfileActionScriptNodeInterface(BasicProfileActionScriptCondition__u_getParent_0__h(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_removeCondition_1__hO__cProfileActionScriptNodeInterface(l_profileActionScriptNodeInterface, this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_updateJTree_0__h__cJTreeInterface(jm_getJTreeInterface_0__h__cJTreeInterfaceFactory(JTreeInterfaceFactory__s_getInstance_0__h()));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_1__hU(jm_getActionCommand_0__h__cActionEvent(l_actionEvent), BasicProfileActionScriptCondition__uget_NEW_COLOR_AT(this.jself)) = 0) THEN
                BasicProfileActionScriptCondition__u_addCondition_1__hO(this.jself, ColorAtActionScriptCondition__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
                BasicProfileActionScriptCondition__u_updateTree_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_1__hU(jm_getActionCommand_0__h__cActionEvent(l_actionEvent), BasicProfileActionScriptCondition__uget_NEW_ALWAYS(this.jself)) = 0) THEN
                BasicProfileActionScriptCondition__u_addCondition_1__hO(this.jself, AlwaysActionScriptCondition__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
                BasicProfileActionScriptCondition__u_updateTree_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_1__hU(jm_getActionCommand_0__h__cActionEvent(l_actionEvent), BasicProfileActionScriptCondition__uget_NEW_TIME_INTERVAL(this.jself)) = 0) THEN
                BasicProfileActionScriptCondition__u_addCondition_1__hO(this.jself, TimeIntervalActionScriptCondition__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
                BasicProfileActionScriptCondition__u_updateTree_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_1__hU(jm_getActionCommand_0__h__cActionEvent(l_actionEvent), BasicProfileActionScriptCondition__uget_NEW_KEY_INPUT(this.jself)) = 0) THEN
                BasicProfileActionScriptCondition__u_addProcessor_1__hO(this.jself, KeyboardActionScriptInput__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
                BasicProfileActionScriptCondition__u_updateTree_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_1__hU(jm_getActionCommand_0__h__cActionEvent(l_actionEvent), BasicProfileActionScriptCondition__uget_NEW_MOUSE_INPUT(this.jself)) = 0) THEN
                BasicProfileActionScriptCondition__u_addProcessor_1__hO(this.jself, MouseActionScriptInput__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
                BasicProfileActionScriptCondition__u_updateTree_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_1__hU(jm_getActionCommand_0__h__cActionEvent(l_actionEvent), BasicProfileActionScriptCondition__uget_NEW_IMAGE_OUTPUT(this.jself)) = 0) THEN
                BasicProfileActionScriptCondition__u_addProcessor_1__hO(this.jself, ImageActionScriptOutput__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
                BasicProfileActionScriptCondition__u_updateTree_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78016;
BEGIN
        jtbrk_N78016 := FALSE; jtcont_N78016 := FALSE; jres_N78016 := NIL;
        jtry_N78016(); jres_N78016 := jr_takeExc();
        IF jres_N78016 # NIL THEN
            jexc_N78016 := jr_excObj(jres_N78016);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78016) THEN
                l_e := jexc_N78016;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Error"), this.jself, jr_str("actionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78016);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_actionPerformed_1__pO_rV;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_getProfileActionProcessorInterfaceVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_profileActionProcessorInterfaceVector;
    RETURN NIL;
END m_getProfileActionProcessorInterfaceVector_0__p_rO;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_setProfileActionProcessorInterfaceVector_1__pO_rV*(l_profileActionProcessorInterfaceVector: Object), EXTENSIBLE;
BEGIN
        this.f_profileActionProcessorInterfaceVector := l_profileActionProcessorInterfaceVector;
END m_setProfileActionProcessorInterfaceVector_1__pO_rV;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_updateTree_0__p_rV*(), EXTENSIBLE;
  VAR
    l_treePath: Object;
BEGIN
        jm_updateJTree_0__h__cJTreeInterface(jm_getJTreeInterface_0__h__cJTreeInterfaceFactory(JTreeInterfaceFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_treePath := TreePath__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_expandPath_1__hO__cJTree(jm_getActionScriptJTree_0__h__cJTreeInterface(jm_getJTreeInterface_0__h__cJTreeInterfaceFactory(JTreeInterfaceFactory__s_getInstance_0__h())), l_treePath);
        IF jr_exc # NIL THEN RETURN END;
END m_updateTree_0__p_rV;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_shouldProcess_1__pO_rZ*(l_frame: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_profileActionConditionInterfaceVector: Object;
    l_size: INTEGER;
    l_profileActionScriptConditionInterface: Object;
    l_index: INTEGER;
BEGIN
        l_profileActionConditionInterfaceVector := BasicProfileActionScriptCondition__u_getProfileActionConditionInterfaceVector_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_size := jm_size_0__h__cBasicArrayList(l_profileActionConditionInterfaceVector);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_profileActionScriptConditionInterface := jcast_ProfileActionScriptConditionInterface(jm_get_1__hI__cBasicArrayList(l_profileActionConditionInterfaceVector, l_index));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (~jm_shouldProcess_1__hO__cProfileActionScriptConditionInterface(l_profileActionScriptConditionInterface, l_frame)) THEN
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_shouldProcess_1__pO_rZ;
PROCEDURE (VAR this: BasicProfileActionScriptConditionDesc) m_process_1__pO_rV*(l_frame: Object), EXTENSIBLE;
  VAR
    l_profileActionProcessorInterfaceVector: Object;
    l_size: INTEGER;
    l_profileActionScriptProcessorInterface: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Start - Processing ")), jm_size_0__h__cBasicArrayList(BasicProfileActionScriptCondition__u_getProfileActionProcessorInterfaceVector_0__h(this.jself))), jr_str(" inputs"))), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_profileActionProcessorInterfaceVector := BasicProfileActionScriptCondition__u_getProfileActionProcessorInterfaceVector_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_profileActionProcessorInterfaceVector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_profileActionScriptProcessorInterface := jcast_ProfileActionScriptProcessorInterface(jm_get_1__hI__cBasicArrayList(l_profileActionProcessorInterfaceVector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_process_1__hO__cProfileActionScriptProcessorInterface(l_profileActionScriptProcessorInterface, l_frame);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;

