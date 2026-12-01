(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic.configuration.profile.actions*)

(*jclass GenericProfileActionJPanel extends JPanel*)
TYPE
  GenericProfileActionJPanel* = POINTER TO GenericProfileActionJPanelDesc;
  GenericProfileActionJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_genericProfileAction*: Object;
    f_genericProfileActionScriptJPanel*: Object;
    f_blankProfileActionScriptJPanel*: Object;
    f_genericProfileActionScriptJScrollPane*: Object;
    f_ifJLabel*: Object;
    f_newAlwaysJButton*: Object;
    f_newColorAtJButton*: Object;
    f_newTimeIntervalJButton*: Object;
  END;
VAR
  GenericProfileActionJPanel__sinit: BOOLEAN;
PROCEDURE GenericProfileActionJPanel__clinit*();
BEGIN
    IF GenericProfileActionJPanel__sinit THEN RETURN END;
    GenericProfileActionJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionJPanel__clinit;
PROCEDURE GenericProfileActionJPanel__initFields*(this: GenericProfileActionJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionJPanel__initFields;
PROCEDURE GenericProfileActionJPanel__init_0__p*(this: GenericProfileActionJPanel);
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActionJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionJPanel__init_0__p;
PROCEDURE GenericProfileActionJPanel__new_0__p*(): Object;
  VAR this: GenericProfileActionJPanel;
BEGIN
    GenericProfileActionJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileActionJPanel__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionJPanel__new_0__p;
PROCEDURE (VAR this: GenericProfileActionJPanelDesc) m_updateProfileActionUI_0__p_rV*(), EXTENSIBLE;
  VAR
    l_genericProfileActionScriptJPanel: Object;
    l_layout: Object;
BEGIN
        jm_removeAll_0__h__cJPanel(this.f_blankProfileActionScriptJPanel);
        IF jr_exc # NIL THEN RETURN END;
        l_genericProfileActionScriptJPanel := GenericProfileActionScriptJPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_set_1__hO__cJTreeInterfaceFactory(JTreeInterfaceFactory__s_getInstance_0__h(), l_genericProfileActionScriptJPanel);
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionJPanel__u_setGenericProfileActionScriptJPanel_1__hO(this.jself, l_genericProfileActionScriptJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_setGenericProfileActionScript_1__hO__cGenericProfileActionScriptJPanel(GenericProfileActionJPanel__u_getGenericProfileActionScriptJPanel_0__h(this.jself), jm_getGenericProfileActionScript_0__h__cGenericProfileAction(GenericProfileActionJPanel__u_getGenericProfileAction_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        jm_updateJTree_0__h__cGenericProfileActionScriptJPanel(GenericProfileActionJPanel__u_getGenericProfileActionScriptJPanel_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := jcast_GroupLayout(jm_getLayout_0__h__cJPanel(this.f_blankProfileActionScriptJPanel));
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addComponent_4__hOUUU(jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 395, Short__sget_MAX_VALUE()), GenericProfileActionJPanel__u_getGenericProfileActionScriptJPanel_0__h(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addComponent_4__hOUUU(jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 256, Short__sget_MAX_VALUE()), GenericProfileActionJPanel__u_getGenericProfileActionScriptJPanel_0__h(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Updated UI"), this.jself, jr_str("updateUI"));
        IF jr_exc # NIL THEN RETURN END;
END m_updateProfileActionUI_0__p_rV;
PROCEDURE (VAR this: GenericProfileActionJPanelDesc) m_getGenericProfileAction_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_genericProfileAction;
    RETURN NIL;
END m_getGenericProfileAction_0__p_rO;
PROCEDURE (VAR this: GenericProfileActionJPanelDesc) m_setGenericProfileAction_1__pO_rV*(l_genericProfileAction: Object), EXTENSIBLE;
BEGIN
        this.f_genericProfileAction := l_genericProfileAction;
END m_setGenericProfileAction_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionJPanelDesc) m_getGenericProfileActionScriptJPanel_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_genericProfileActionScriptJPanel;
    RETURN NIL;
END m_getGenericProfileActionScriptJPanel_0__p_rO;
PROCEDURE (VAR this: GenericProfileActionJPanelDesc) m_setGenericProfileActionScriptJPanel_1__pO_rV*(l_genericProfileActionScriptJPanel: Object), EXTENSIBLE;
BEGIN
        this.f_genericProfileActionScriptJPanel := l_genericProfileActionScriptJPanel;
END m_setGenericProfileActionScriptJPanel_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_blankProfileActionScriptJPanelLayout: Object;
    l_layout: Object;
BEGIN
        this.f_genericProfileActionScriptJScrollPane := JScrollPane__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_blankProfileActionScriptJPanel := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_ifJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_newColorAtJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_newTimeIntervalJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_newAlwaysJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionJPanel__u_setMinimumSize_1__hO(this.jself, Dimension__new_2__hII(440, 275));
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionJPanel__u_setPreferredSize_1__hO(this.jself, Dimension__new_2__hII(440, 275));
        IF jr_exc # NIL THEN RETURN END;
        jm_setPreferredSize_1__hO__cJScrollPane(this.f_genericProfileActionScriptJScrollPane, Dimension__new_2__hII(474, 270));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJPanel(this.f_blankProfileActionScriptJPanel, Dimension__new_2__hII(400, 200));
        IF jr_exc # NIL THEN RETURN END;
        l_blankProfileActionScriptJPanelLayout := GroupLayout__new_1__hO(this.f_blankProfileActionScriptJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_blankProfileActionScriptJPanel, l_blankProfileActionScriptJPanelLayout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_blankProfileActionScriptJPanelLayout, jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_blankProfileActionScriptJPanelLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 9996, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_blankProfileActionScriptJPanelLayout, jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_blankProfileActionScriptJPanelLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 9967, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setViewportView_1__hO__cJScrollPane(this.f_genericProfileActionScriptJScrollPane, this.f_blankProfileActionScriptJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_ifJLabel, jr_str("Conditions:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_newColorAtJButton, jr_str("Color Range At"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_newColorAtJButton, GenericProfileActionJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_newTimeIntervalJButton, jr_str("Time Interval"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_newTimeIntervalJButton, GenericProfileActionJPanel_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_newAlwaysJButton, jr_str("Always On/Off"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_newAlwaysJButton, GenericProfileActionJPanel_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addComponent_4__hOUII(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_2__hII(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), GenericProfileActionJPanel__uget_ifJLabel(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), GenericProfileActionJPanel__uget_newColorAtJButton(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), GenericProfileActionJPanel__uget_newTimeIntervalJButton(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), GenericProfileActionJPanel__uget_newAlwaysJButton(this.jself)), 61, Short__sget_MAX_VALUE())), GenericProfileActionJPanel__uget_genericProfileActionScriptJScrollPane(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 440, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_4__hOUII(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_addComponent_1__hO(jm_addComponent_4__hOUIU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), GenericProfileActionJPanel__uget_ifJLabel(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 14, GroupLayout__sget_PREFERRED_SIZE()), GenericProfileActionJPanel__uget_newColorAtJButton(this.jself)), GenericProfileActionJPanel__uget_newTimeIntervalJButton(this.jself)), GenericProfileActionJPanel__uget_newAlwaysJButton(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), GenericProfileActionJPanel__uget_genericProfileActionScriptJScrollPane(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 246, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: GenericProfileActionJPanelDesc) m_newTimeIntervalJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("New Time Interval Action Condition"), this.jself, jr_str("newTimeIntervalJButtonActionPerformed"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addCondition_1__hO__cGenericProfileActionScript(jm_getGenericProfileActionScript_0__h__cGenericProfileAction(GenericProfileActionJPanel__u_getGenericProfileAction_0__h(this.jself)), jcast_ProfileActionScriptConditionInterface(TimeIntervalActionScriptCondition__new_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionJPanel__u_updateProfileActionUI_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_newTimeIntervalJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionJPanelDesc) m_newAlwaysJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("New EveryTime Action Condition"), this.jself, jr_str("newEveryTimeJButtonActionPerformed"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addCondition_1__hO__cGenericProfileActionScript(jm_getGenericProfileActionScript_0__h__cGenericProfileAction(GenericProfileActionJPanel__u_getGenericProfileAction_0__h(this.jself)), jcast_ProfileActionScriptConditionInterface(AlwaysActionScriptCondition__new_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionJPanel__u_updateProfileActionUI_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_newAlwaysJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionJPanelDesc) m_newColorAtJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("New Color At Action Condition"), this.jself, jr_str("newColorAtJButtonActionPerformed"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addCondition_1__hO__cGenericProfileActionScript(jm_getGenericProfileActionScript_0__h__cGenericProfileAction(GenericProfileActionJPanel__u_getGenericProfileAction_0__h(this.jself)), jcast_ProfileActionScriptConditionInterface(ColorAtActionScriptCondition__new_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionJPanel__u_updateProfileActionUI_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_newColorAtJButtonActionPerformed_1__pO_rV;

(*jclass GenericProfileActionJPanel_1 extends ActionListener*)
(*jouter GenericProfileActionJPanel_1 GenericProfileActionJPanel inner*)
TYPE
  GenericProfileActionJPanel_1* = POINTER TO GenericProfileActionJPanel_1Desc;
  GenericProfileActionJPanel_1Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_GenericProfileActionJPanel_1*: Object;
  END;
VAR
  GenericProfileActionJPanel_1__sinit: BOOLEAN;
PROCEDURE GenericProfileActionJPanel_1__clinit*(); BEGIN END GenericProfileActionJPanel_1__clinit;
PROCEDURE GenericProfileActionJPanel_1__initFields*(this: GenericProfileActionJPanel_1);
BEGIN
END GenericProfileActionJPanel_1__initFields;
PROCEDURE GenericProfileActionJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: GenericProfileActionJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_GenericProfileActionJPanel_1 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    GenericProfileActionJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionJPanel_1__anew;
PROCEDURE (VAR this: GenericProfileActionJPanel_1Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                GenericProfileActionJPanel_1__u_newColorAtJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass GenericProfileActionJPanel_2 extends ActionListener*)
(*jouter GenericProfileActionJPanel_2 GenericProfileActionJPanel inner*)
TYPE
  GenericProfileActionJPanel_2* = POINTER TO GenericProfileActionJPanel_2Desc;
  GenericProfileActionJPanel_2Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_GenericProfileActionJPanel_2*: Object;
  END;
VAR
  GenericProfileActionJPanel_2__sinit: BOOLEAN;
PROCEDURE GenericProfileActionJPanel_2__clinit*(); BEGIN END GenericProfileActionJPanel_2__clinit;
PROCEDURE GenericProfileActionJPanel_2__initFields*(this: GenericProfileActionJPanel_2);
BEGIN
END GenericProfileActionJPanel_2__initFields;
PROCEDURE GenericProfileActionJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: GenericProfileActionJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_GenericProfileActionJPanel_2 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    GenericProfileActionJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionJPanel_2__anew;
PROCEDURE (VAR this: GenericProfileActionJPanel_2Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                GenericProfileActionJPanel_2__u_newTimeIntervalJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass GenericProfileActionJPanel_3 extends ActionListener*)
(*jouter GenericProfileActionJPanel_3 GenericProfileActionJPanel inner*)
TYPE
  GenericProfileActionJPanel_3* = POINTER TO GenericProfileActionJPanel_3Desc;
  GenericProfileActionJPanel_3Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_GenericProfileActionJPanel_3*: Object;
  END;
VAR
  GenericProfileActionJPanel_3__sinit: BOOLEAN;
PROCEDURE GenericProfileActionJPanel_3__clinit*(); BEGIN END GenericProfileActionJPanel_3__clinit;
PROCEDURE GenericProfileActionJPanel_3__initFields*(this: GenericProfileActionJPanel_3);
BEGIN
END GenericProfileActionJPanel_3__initFields;
PROCEDURE GenericProfileActionJPanel_3__anew*(l_jouter: Object): Object;
  VAR this: GenericProfileActionJPanel_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_GenericProfileActionJPanel_3 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    GenericProfileActionJPanel_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionJPanel_3__anew;
PROCEDURE (VAR this: GenericProfileActionJPanel_3Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                GenericProfileActionJPanel_3__u_newAlwaysJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

