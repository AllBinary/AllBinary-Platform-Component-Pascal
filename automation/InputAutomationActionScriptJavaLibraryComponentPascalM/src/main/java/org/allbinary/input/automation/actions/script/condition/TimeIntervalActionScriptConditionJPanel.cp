(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition*)

(*jclass TimeIntervalActionScriptConditionJPanel extends JPanel*)
TYPE
  TimeIntervalActionScriptConditionJPanel* = POINTER TO TimeIntervalActionScriptConditionJPanelDesc;
  TimeIntervalActionScriptConditionJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_timeIntervalActionScriptConditionInterface*: Object;
    f_jLabel1*: Object;
    f_jLabel2*: Object;
    f_okJButton*: Object;
    f_timeIntervalActionJButton*: Object;
    f_timeIntervalActionJDialog*: Object;
    f_timeIntervalJTextField*: Object;
    f_titleJLabel*: Object;
  END;
VAR
  TimeIntervalActionScriptConditionJPanel__sinit: BOOLEAN;
PROCEDURE TimeIntervalActionScriptConditionJPanel__clinit*();
BEGIN
    IF TimeIntervalActionScriptConditionJPanel__sinit THEN RETURN END;
    TimeIntervalActionScriptConditionJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TimeIntervalActionScriptConditionJPanel__clinit;
PROCEDURE TimeIntervalActionScriptConditionJPanel__initFields*(this: TimeIntervalActionScriptConditionJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TimeIntervalActionScriptConditionJPanel__initFields;
PROCEDURE TimeIntervalActionScriptConditionJPanel__init_1__pO*(this: TimeIntervalActionScriptConditionJPanel; l_timeIntervalActionScriptConditionInterface: Object);
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TimeIntervalActionScriptConditionJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        TimeIntervalActionScriptConditionJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeIntervalActionScriptConditionInterface := l_timeIntervalActionScriptConditionInterface;
        TimeIntervalActionScriptConditionJPanel__u_set_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END TimeIntervalActionScriptConditionJPanel__init_1__pO;
PROCEDURE TimeIntervalActionScriptConditionJPanel__new_1__pO*(l_timeIntervalActionScriptConditionInterface: Object): Object;
  VAR this: TimeIntervalActionScriptConditionJPanel;
BEGIN
    TimeIntervalActionScriptConditionJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeIntervalActionScriptConditionJPanel__init_1__pO(this, l_timeIntervalActionScriptConditionInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeIntervalActionScriptConditionJPanel__new_1__pO;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionJPanelDesc) m_set_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setText_1__hT__cJTextField(TimeIntervalActionScriptConditionJPanel__u_getTimeIntervalJTextField_0__h(this.jself), Integer__s_toString_1__hI(jgetf_delay__cTimeDelayHelper(jm_getTimeDelayHelper_0__h__cTimeIntervalActionScriptConditionInterface(this.f_timeIntervalActionScriptConditionInterface))));
        IF jr_exc # NIL THEN RETURN END;
        jm_log_0__h__cTimeIntervalActionScriptConditionInterface(this.f_timeIntervalActionScriptConditionInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_set_0__p_rV;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionJPanelDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_setget(jgetf_delay__cTimeDelayHelper(jm_getTimeDelayHelper_0__h__cTimeIntervalActionScriptConditionInterface(this.f_timeIntervalActionScriptConditionInterface)), Integer__s_valueOf_1__hU(jm_getText_0__h__cJTextField(TimeIntervalActionScriptConditionJPanel__u_getTimeIntervalJTextField_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        jm_log_0__h__cTimeIntervalActionScriptConditionInterface(this.f_timeIntervalActionScriptConditionInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionJPanelDesc) m_getTimeIntervalJTextField_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeIntervalJTextField;
    RETURN NIL;
END m_getTimeIntervalJTextField_0__p_rO;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionJPanelDesc) m_setTimeIntervalJTextField_1__pO_rV*(l_timeIntervalJTextField: Object), EXTENSIBLE;
BEGIN
        this.f_timeIntervalJTextField := l_timeIntervalJTextField;
END m_setTimeIntervalJTextField_1__pO_rV;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionJPanelDesc) m_getTimeIntervalActionJDialog_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeIntervalActionJDialog;
    RETURN NIL;
END m_getTimeIntervalActionJDialog_0__p_rO;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionJPanelDesc) m_setTimeIntervalActionJDialog_1__pO_rV*(l_timeIntervalActionJDialog: Object), EXTENSIBLE;
BEGIN
        this.f_timeIntervalActionJDialog := l_timeIntervalActionJDialog;
END m_setTimeIntervalActionJDialog_1__pO_rV;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_timeIntervalActionJDialogLayout: Object;
    l_layout: Object;
BEGIN
        this.f_timeIntervalActionJDialog := JDialog__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_titleJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_okJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel2 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeIntervalJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeIntervalActionJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel1 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJDialog(this.f_timeIntervalActionJDialog, Dimension__new_2__hII(250, 150));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_titleJLabel, jr_str("Time Interval Condition Options"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_okJButton, jr_str("OK"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_okJButton, TimeIntervalActionScriptConditionJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel2, jr_str("Time (ms):"));
        IF jr_exc # NIL THEN RETURN END;
        l_timeIntervalActionJDialogLayout := GroupLayout__new_1__hU(jm_getContentPane_0__h__cJDialog(this.f_timeIntervalActionJDialog));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO(jm_getContentPane_0__h__cJDialog(this.f_timeIntervalActionJDialog), l_timeIntervalActionJDialogLayout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_timeIntervalActionJDialogLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_timeIntervalActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_2__hII(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_timeIntervalActionJDialogLayout), jm_addGroup_2__hUU(jm_addGroup_2__hUU(jm_createParallelGroup_1__hU__cGroupLayout(l_timeIntervalActionJDialogLayout, jgetf_TRAILING(GroupLayout__sget_Alignment())), jgetf_LEADING(GroupLayout__sget_Alignment()), jm_addComponent_1__hO(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_timeIntervalActionJDialogLayout), 82, 82, 82), TimeIntervalActionScriptConditionJPanel__uget_okJButton(this.jself))), jgetf_LEADING(GroupLayout__sget_Alignment()), jm_addGroup_1__hU(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_timeIntervalActionJDialogLayout), 32, 32, 32), jm_addComponent_1__hO(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_timeIntervalActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_4__hOUII(jm_addGap_3__hIII(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_timeIntervalActionJDialogLayout), TimeIntervalActionScriptConditionJPanel__uget_jLabel2(this.jself)), 16, 16, 16), TimeIntervalActionScriptConditionJPanel__uget_timeIntervalJTextField(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 85, Short__sget_MAX_VALUE())), TimeIntervalActionScriptConditionJPanel__uget_titleJLabel(this.jself))))), 36, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_timeIntervalActionJDialogLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_timeIntervalActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_0__h(jm_addComponent_1__hO(jm_addGap_3__hIII(jm_addGroup_1__hU(jm_addGap_3__hIII(jm_addComponent_1__hO(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_timeIntervalActionJDialogLayout)), TimeIntervalActionScriptConditionJPanel__uget_titleJLabel(this.jself)), 20, 20, 20), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_timeIntervalActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), TimeIntervalActionScriptConditionJPanel__uget_jLabel2(this.jself)), TimeIntervalActionScriptConditionJPanel__uget_timeIntervalJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), 15, 15, 15), TimeIntervalActionScriptConditionJPanel__uget_okJButton(this.jself)))));
        IF jr_exc # NIL THEN RETURN END;
        TimeIntervalActionScriptConditionJPanel__u_setMinimumSize_1__hO(this.jself, Dimension__new_2__hII(100, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_timeIntervalActionJButton, jr_str("Edit"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_timeIntervalActionJButton, TimeIntervalActionScriptConditionJPanel_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel1, jr_str("Time Interval:"));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        TimeIntervalActionScriptConditionJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addPreferredGap_3__hUUI(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), TimeIntervalActionScriptConditionJPanel__uget_jLabel1(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE()), TimeIntervalActionScriptConditionJPanel__uget_timeIntervalActionJButton(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), TimeIntervalActionScriptConditionJPanel__uget_jLabel1(this.jself)), TimeIntervalActionScriptConditionJPanel__uget_timeIntervalActionJButton(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionJPanelDesc) m_okJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        TimeIntervalActionScriptConditionJPanel__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setVisible_1__hZ__cJDialog(TimeIntervalActionScriptConditionJPanel__u_getTimeIntervalActionJDialog_0__h(this.jself), FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_okJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionJPanelDesc) m_timeIntervalActionJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setVisible_1__hZ__cJDialog(TimeIntervalActionScriptConditionJPanel__u_getTimeIntervalActionJDialog_0__h(this.jself), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_timeIntervalActionJButtonActionPerformed_1__pO_rV;

(*jclass TimeIntervalActionScriptConditionJPanel_1 extends ActionListener*)
(*jouter TimeIntervalActionScriptConditionJPanel_1 TimeIntervalActionScriptConditionJPanel inner*)
TYPE
  TimeIntervalActionScriptConditionJPanel_1* = POINTER TO TimeIntervalActionScriptConditionJPanel_1Desc;
  TimeIntervalActionScriptConditionJPanel_1Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_TimeIntervalActionScriptConditionJPanel_1*: Object;
  END;
VAR
  TimeIntervalActionScriptConditionJPanel_1__sinit: BOOLEAN;
PROCEDURE TimeIntervalActionScriptConditionJPanel_1__clinit*(); BEGIN END TimeIntervalActionScriptConditionJPanel_1__clinit;
PROCEDURE TimeIntervalActionScriptConditionJPanel_1__initFields*(this: TimeIntervalActionScriptConditionJPanel_1);
BEGIN
END TimeIntervalActionScriptConditionJPanel_1__initFields;
PROCEDURE TimeIntervalActionScriptConditionJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: TimeIntervalActionScriptConditionJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_TimeIntervalActionScriptConditionJPanel_1 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    TimeIntervalActionScriptConditionJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeIntervalActionScriptConditionJPanel_1__anew;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionJPanel_1Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                TimeIntervalActionScriptConditionJPanel_1__u_okJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass TimeIntervalActionScriptConditionJPanel_2 extends ActionListener*)
(*jouter TimeIntervalActionScriptConditionJPanel_2 TimeIntervalActionScriptConditionJPanel inner*)
TYPE
  TimeIntervalActionScriptConditionJPanel_2* = POINTER TO TimeIntervalActionScriptConditionJPanel_2Desc;
  TimeIntervalActionScriptConditionJPanel_2Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_TimeIntervalActionScriptConditionJPanel_2*: Object;
  END;
VAR
  TimeIntervalActionScriptConditionJPanel_2__sinit: BOOLEAN;
PROCEDURE TimeIntervalActionScriptConditionJPanel_2__clinit*(); BEGIN END TimeIntervalActionScriptConditionJPanel_2__clinit;
PROCEDURE TimeIntervalActionScriptConditionJPanel_2__initFields*(this: TimeIntervalActionScriptConditionJPanel_2);
BEGIN
END TimeIntervalActionScriptConditionJPanel_2__initFields;
PROCEDURE TimeIntervalActionScriptConditionJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: TimeIntervalActionScriptConditionJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_TimeIntervalActionScriptConditionJPanel_2 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    TimeIntervalActionScriptConditionJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeIntervalActionScriptConditionJPanel_2__anew;
PROCEDURE (VAR this: TimeIntervalActionScriptConditionJPanel_2Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                TimeIntervalActionScriptConditionJPanel_2__u_timeIntervalActionJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

