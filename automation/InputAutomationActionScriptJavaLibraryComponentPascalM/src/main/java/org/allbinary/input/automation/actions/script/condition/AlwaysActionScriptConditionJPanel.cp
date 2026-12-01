(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition*)

(*jclass AlwaysActionScriptConditionJPanel extends JPanel*)
TYPE
  AlwaysActionScriptConditionJPanel* = POINTER TO AlwaysActionScriptConditionJPanelDesc;
  AlwaysActionScriptConditionJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_alwaysActionScriptConditionInterface*: Object;
    f_alwaysActionJButton*: Object;
    f_alwaysActionJDialog*: Object;
    f_alwaysJComboBox*: Object;
    f_jLabel1*: Object;
    f_jLabel2*: Object;
    f_okJButton*: Object;
    f_titleJLabel*: Object;
  END;
VAR
  AlwaysActionScriptConditionJPanel__sinit: BOOLEAN;
PROCEDURE AlwaysActionScriptConditionJPanel__clinit*();
BEGIN
    IF AlwaysActionScriptConditionJPanel__sinit THEN RETURN END;
    AlwaysActionScriptConditionJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AlwaysActionScriptConditionJPanel__clinit;
PROCEDURE AlwaysActionScriptConditionJPanel__initFields*(this: AlwaysActionScriptConditionJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AlwaysActionScriptConditionJPanel__initFields;
PROCEDURE AlwaysActionScriptConditionJPanel__init_1__pO*(this: AlwaysActionScriptConditionJPanel; l_alwaysActionScriptConditionInterface: Object);
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AlwaysActionScriptConditionJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        AlwaysActionScriptConditionJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_alwaysActionScriptConditionInterface := l_alwaysActionScriptConditionInterface;
        AlwaysActionScriptConditionJPanel__u_set_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END AlwaysActionScriptConditionJPanel__init_1__pO;
PROCEDURE AlwaysActionScriptConditionJPanel__new_1__pO*(l_alwaysActionScriptConditionInterface: Object): Object;
  VAR this: AlwaysActionScriptConditionJPanel;
BEGIN
    AlwaysActionScriptConditionJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AlwaysActionScriptConditionJPanel__init_1__pO(this, l_alwaysActionScriptConditionInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AlwaysActionScriptConditionJPanel__new_1__pO;
PROCEDURE (VAR this: AlwaysActionScriptConditionJPanelDesc) m_set_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF jm_isIsOn_0__h__cAlwaysActionScriptConditionInterface(this.f_alwaysActionScriptConditionInterface) THEN
            jm_setSelectedIndex_1__hI__cJComboBox(this.f_alwaysJComboBox, 0);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_setSelectedIndex_1__hI__cJComboBox(this.f_alwaysJComboBox, 1);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_log_0__h__cAlwaysActionScriptConditionInterface(this.f_alwaysActionScriptConditionInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_set_0__p_rV;
PROCEDURE (VAR this: AlwaysActionScriptConditionJPanelDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (jm_getSelectedIndex_0__h__cJComboBox(this.f_alwaysJComboBox) = 0) THEN
            jm_setIsOn_1__hZ__cAlwaysActionScriptConditionInterface(this.f_alwaysActionScriptConditionInterface, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_setIsOn_1__hZ__cAlwaysActionScriptConditionInterface(this.f_alwaysActionScriptConditionInterface, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_log_0__h__cAlwaysActionScriptConditionInterface(this.f_alwaysActionScriptConditionInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: AlwaysActionScriptConditionJPanelDesc) m_getAlwaysActionJDialog_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_alwaysActionJDialog;
    RETURN NIL;
END m_getAlwaysActionJDialog_0__p_rO;
PROCEDURE (VAR this: AlwaysActionScriptConditionJPanelDesc) m_setAlwaysActionJDialog_1__pO_rV*(l_alwaysActionJDialog: Object), EXTENSIBLE;
BEGIN
        this.f_alwaysActionJDialog := l_alwaysActionJDialog;
END m_setAlwaysActionJDialog_1__pO_rV;
PROCEDURE (VAR this: AlwaysActionScriptConditionJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_alwaysActionJDialogLayout: Object;
    l_layout: Object;
BEGIN
        this.f_alwaysActionJDialog := JDialog__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_titleJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_okJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel2 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_alwaysJComboBox := JComboBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_alwaysActionJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel1 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJDialog(this.f_alwaysActionJDialog, Dimension__new_2__hII(250, 150));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_titleJLabel, jr_str("Always Condition Options"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_okJButton, jr_str("OK"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_okJButton, AlwaysActionScriptConditionJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel2, jr_str("On:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJComboBox(this.f_alwaysJComboBox, DefaultComboBoxModel__new_1__hAT(jr_putObj(jr_putObj(jr_newObjArray(2), 0, jr_str("true")), 1, jr_str("false"))));
        IF jr_exc # NIL THEN RETURN END;
        l_alwaysActionJDialogLayout := GroupLayout__new_1__hU(jm_getContentPane_0__h__cJDialog(this.f_alwaysActionJDialog));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO(jm_getContentPane_0__h__cJDialog(this.f_alwaysActionJDialog), l_alwaysActionJDialogLayout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_alwaysActionJDialogLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_alwaysActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_2__hII(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_alwaysActionJDialogLayout), jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_alwaysActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addGroup_1__hU(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_alwaysActionJDialogLayout), 47, 47, 47), jm_addComponent_1__hO(jm_addGroup_2__hUU(jm_createParallelGroup_2__hUZ__cGroupLayout(l_alwaysActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment()), FALSE), jgetf_TRAILING(GroupLayout__sget_Alignment()), jm_addComponent_4__hOUUU(jm_addPreferredGap_3__hUUI(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_alwaysActionJDialogLayout), AlwaysActionScriptConditionJPanel__uget_jLabel2(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE()), AlwaysActionScriptConditionJPanel__uget_alwaysJComboBox(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), AlwaysActionScriptConditionJPanel__uget_titleJLabel(this.jself)))), jm_addComponent_1__hO(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_alwaysActionJDialogLayout), 79, 79, 79), AlwaysActionScriptConditionJPanel__uget_okJButton(this.jself)))), 45, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_alwaysActionJDialogLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_alwaysActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_0__h(jm_addComponent_1__hO(jm_addGap_3__hIII(jm_addGroup_1__hU(jm_addGap_3__hIII(jm_addComponent_1__hO(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_alwaysActionJDialogLayout)), AlwaysActionScriptConditionJPanel__uget_titleJLabel(this.jself)), 20, 20, 20), jm_addComponent_1__hO(jm_addComponent_4__hOUUU(jm_createParallelGroup_1__hU__cGroupLayout(l_alwaysActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), AlwaysActionScriptConditionJPanel__uget_alwaysJComboBox(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), AlwaysActionScriptConditionJPanel__uget_jLabel2(this.jself))), 15, 15, 15), AlwaysActionScriptConditionJPanel__uget_okJButton(this.jself)))));
        IF jr_exc # NIL THEN RETURN END;
        AlwaysActionScriptConditionJPanel__u_setMinimumSize_1__hO(this.jself, Dimension__new_2__hII(100, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_alwaysActionJButton, jr_str("Edit"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_alwaysActionJButton, AlwaysActionScriptConditionJPanel_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel1, jr_str("Always:"));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AlwaysActionScriptConditionJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addPreferredGap_3__hUII(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), AlwaysActionScriptConditionJPanel__uget_jLabel1(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), 33, Short__sget_MAX_VALUE()), AlwaysActionScriptConditionJPanel__uget_alwaysActionJButton(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), AlwaysActionScriptConditionJPanel__uget_jLabel1(this.jself)), AlwaysActionScriptConditionJPanel__uget_alwaysActionJButton(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: AlwaysActionScriptConditionJPanelDesc) m_okJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        AlwaysActionScriptConditionJPanel__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setVisible_1__hZ__cJDialog(AlwaysActionScriptConditionJPanel__u_getAlwaysActionJDialog_0__h(this.jself), FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_okJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: AlwaysActionScriptConditionJPanelDesc) m_alwaysActionJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setVisible_1__hZ__cJDialog(AlwaysActionScriptConditionJPanel__u_getAlwaysActionJDialog_0__h(this.jself), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_alwaysActionJButtonActionPerformed_1__pO_rV;

(*jclass AlwaysActionScriptConditionJPanel_1 extends ActionListener*)
(*jouter AlwaysActionScriptConditionJPanel_1 AlwaysActionScriptConditionJPanel inner*)
TYPE
  AlwaysActionScriptConditionJPanel_1* = POINTER TO AlwaysActionScriptConditionJPanel_1Desc;
  AlwaysActionScriptConditionJPanel_1Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_AlwaysActionScriptConditionJPanel_1*: Object;
  END;
VAR
  AlwaysActionScriptConditionJPanel_1__sinit: BOOLEAN;
PROCEDURE AlwaysActionScriptConditionJPanel_1__clinit*(); BEGIN END AlwaysActionScriptConditionJPanel_1__clinit;
PROCEDURE AlwaysActionScriptConditionJPanel_1__initFields*(this: AlwaysActionScriptConditionJPanel_1);
BEGIN
END AlwaysActionScriptConditionJPanel_1__initFields;
PROCEDURE AlwaysActionScriptConditionJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: AlwaysActionScriptConditionJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_AlwaysActionScriptConditionJPanel_1 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    AlwaysActionScriptConditionJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AlwaysActionScriptConditionJPanel_1__anew;
PROCEDURE (VAR this: AlwaysActionScriptConditionJPanel_1Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                AlwaysActionScriptConditionJPanel_1__u_okJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass AlwaysActionScriptConditionJPanel_2 extends ActionListener*)
(*jouter AlwaysActionScriptConditionJPanel_2 AlwaysActionScriptConditionJPanel inner*)
TYPE
  AlwaysActionScriptConditionJPanel_2* = POINTER TO AlwaysActionScriptConditionJPanel_2Desc;
  AlwaysActionScriptConditionJPanel_2Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_AlwaysActionScriptConditionJPanel_2*: Object;
  END;
VAR
  AlwaysActionScriptConditionJPanel_2__sinit: BOOLEAN;
PROCEDURE AlwaysActionScriptConditionJPanel_2__clinit*(); BEGIN END AlwaysActionScriptConditionJPanel_2__clinit;
PROCEDURE AlwaysActionScriptConditionJPanel_2__initFields*(this: AlwaysActionScriptConditionJPanel_2);
BEGIN
END AlwaysActionScriptConditionJPanel_2__initFields;
PROCEDURE AlwaysActionScriptConditionJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: AlwaysActionScriptConditionJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_AlwaysActionScriptConditionJPanel_2 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    AlwaysActionScriptConditionJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AlwaysActionScriptConditionJPanel_2__anew;
PROCEDURE (VAR this: AlwaysActionScriptConditionJPanel_2Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                AlwaysActionScriptConditionJPanel_2__u_alwaysActionJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

