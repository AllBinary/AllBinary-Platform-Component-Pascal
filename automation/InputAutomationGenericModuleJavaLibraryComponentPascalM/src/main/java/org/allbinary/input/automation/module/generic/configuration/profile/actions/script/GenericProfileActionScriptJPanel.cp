(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic.configuration.profile.actions.script*)

(*jclass GenericProfileActionScriptJPanel extends JPanel implements JTreeInterface*)
TYPE
  GenericProfileActionScriptJPanel* = POINTER TO GenericProfileActionScriptJPanelDesc;
  GenericProfileActionScriptJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_defaultMutableTreeNode*: Object;
    f_genericProfileActionScript*: Object;
    f_actionScriptJTree*: Object;
    f_jScrollPane1*: Object;
  END;
VAR
  GenericProfileActionScriptJPanel__sinit: BOOLEAN;
PROCEDURE GenericProfileActionScriptJPanel__clinit*();
BEGIN
    IF GenericProfileActionScriptJPanel__sinit THEN RETURN END;
    GenericProfileActionScriptJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionScriptJPanel__clinit;
PROCEDURE GenericProfileActionScriptJPanel__initFields*(this: GenericProfileActionScriptJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_defaultMutableTreeNode := DefaultMutableTreeNode__new_1__hT(jr_str("Root"));
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionScriptJPanel__initFields;
PROCEDURE GenericProfileActionScriptJPanel__init_0__p*(this: GenericProfileActionScriptJPanel);
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActionScriptJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionScriptJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionScriptJPanel__init_0__p;
PROCEDURE GenericProfileActionScriptJPanel__new_0__p*(): Object;
  VAR this: GenericProfileActionScriptJPanel;
BEGIN
    GenericProfileActionScriptJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileActionScriptJPanel__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionScriptJPanel__new_0__p;
PROCEDURE (VAR this: GenericProfileActionScriptJPanelDesc) m_updateJTree_0__p_rV*(), EXTENSIBLE;
  VAR
    l_defaultTreeModel: Object;
BEGIN
        l_defaultTreeModel := DefaultTreeModel__new_1__hO(GenericProfileActionScriptJPanel__u_getGenericProfileActionScript_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJTree(GenericProfileActionScriptJPanel__u_getActionScriptJTree_0__h(this.jself), l_defaultTreeModel);
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionScriptJPanel__u_repaint_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Updated UI"), this.jself, jr_str("updateJTree"));
        IF jr_exc # NIL THEN RETURN END;
END m_updateJTree_0__p_rV;
PROCEDURE (VAR this: GenericProfileActionScriptJPanelDesc) m_getGenericProfileActionScript_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_genericProfileActionScript;
    RETURN NIL;
END m_getGenericProfileActionScript_0__p_rO;
PROCEDURE (VAR this: GenericProfileActionScriptJPanelDesc) m_setGenericProfileActionScript_1__pO_rV*(l_genericProfileActionScript: Object), EXTENSIBLE;
BEGIN
        this.f_genericProfileActionScript := l_genericProfileActionScript;
END m_setGenericProfileActionScript_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionScriptJPanelDesc) m_getActionScriptJTree_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_actionScriptJTree;
    RETURN NIL;
END m_getActionScriptJTree_0__p_rO;
PROCEDURE (VAR this: GenericProfileActionScriptJPanelDesc) m_setActionScriptJTree_1__pO_rV*(l_actionScriptJTree: Object), EXTENSIBLE;
BEGIN
        this.f_actionScriptJTree := l_actionScriptJTree;
END m_setActionScriptJTree_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionScriptJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_jScrollPane1 := JScrollPane__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_actionScriptJTree := JTree__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionScriptJPanel__u_setLayout_1__hO(this.jself, GridLayout__new_2__hII(1, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setPreferredSize_1__hO__cJTree(this.f_actionScriptJTree, Dimension__new_2__hII(500, 500));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJTree(this.f_actionScriptJTree, GenericProfileActionScriptJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setViewportView_1__hO__cJScrollPane(this.f_jScrollPane1, this.f_actionScriptJTree);
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionScriptJPanel__u_add_1__hO(this.jself, this.f_jScrollPane1);
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: GenericProfileActionScriptJPanelDesc) m_actionScriptJTreeMouseReleased_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_button: INTEGER;
    l_treePath: Object;
    l_anyType: Object;
    l_customTreeNodeInterface: Object;
    l_jPopupMenu: Object;
BEGIN
        l_button := jm_getButton_0__h__cMouseEvent(l_evt);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_button = MouseEvent__sget_BUTTON3()) THEN
            l_treePath := jm_getSelectionPath_0__h__cJTree(GenericProfileActionScriptJPanel__u_getActionScriptJTree_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_treePath # NIL) THEN
                l_anyType := jm_getLastPathComponent_0__h__cTreePath(l_treePath);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_CustomTreeNodeInterface(l_anyType) THEN
                    l_customTreeNodeInterface := jcast_CustomTreeNodeInterface(l_anyType);
                    IF jr_exc # NIL THEN RETURN END;
                    l_jPopupMenu := jm_getJPopupMenu_0__h__cCustomTreeNodeInterface(l_customTreeNodeInterface);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_show_3__hOUU__cJPopupMenu(l_jPopupMenu, jcast_JComponent(jm_getSource_0__h__cMouseEvent(l_evt)), jm_getX_0__h__cMouseEvent(l_evt), jm_getY_0__h__cMouseEvent(l_evt));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_actionScriptJTreeMouseReleased_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionScriptJPanelDesc) m_actionScriptJTreeMouseClicked_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_actionScriptJTreeMouseClicked_1__pO_rV;

(*jclass GenericProfileActionScriptJPanel_1 extends MouseAdapter*)
(*jouter GenericProfileActionScriptJPanel_1 GenericProfileActionScriptJPanel inner*)
TYPE
  GenericProfileActionScriptJPanel_1* = POINTER TO GenericProfileActionScriptJPanel_1Desc;
  GenericProfileActionScriptJPanel_1Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_GenericProfileActionScriptJPanel_1*: Object;
  END;
VAR
  GenericProfileActionScriptJPanel_1__sinit: BOOLEAN;
PROCEDURE GenericProfileActionScriptJPanel_1__clinit*(); BEGIN END GenericProfileActionScriptJPanel_1__clinit;
PROCEDURE GenericProfileActionScriptJPanel_1__initFields*(this: GenericProfileActionScriptJPanel_1);
BEGIN
END GenericProfileActionScriptJPanel_1__initFields;
PROCEDURE GenericProfileActionScriptJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: GenericProfileActionScriptJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_GenericProfileActionScriptJPanel_1 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    GenericProfileActionScriptJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionScriptJPanel_1__anew;
PROCEDURE (VAR this: GenericProfileActionScriptJPanel_1Desc) m_mouseClicked_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                GenericProfileActionScriptJPanel_1__u_actionScriptJTreeMouseClicked_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mouseClicked_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionScriptJPanel_1Desc) m_mouseReleased_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                GenericProfileActionScriptJPanel_1__u_actionScriptJTreeMouseReleased_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mouseReleased_1__pO_rV;

