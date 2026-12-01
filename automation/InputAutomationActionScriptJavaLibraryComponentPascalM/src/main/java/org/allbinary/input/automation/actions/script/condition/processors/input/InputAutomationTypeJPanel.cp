(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors.input*)

(*jclass InputAutomationTypeJPanel extends JPanel*)
TYPE
  InputAutomationTypeJPanel* = POINTER TO InputAutomationTypeJPanelDesc;
  InputAutomationTypeJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_inputAutomationTypeJComboBox*: Object;
    f_jLabel1*: Object;
  END;
VAR
  InputAutomationTypeJPanel__sinit: BOOLEAN;
PROCEDURE InputAutomationTypeJPanel__clinit*();
BEGIN
    IF InputAutomationTypeJPanel__sinit THEN RETURN END;
    InputAutomationTypeJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationTypeJPanel__clinit;
PROCEDURE InputAutomationTypeJPanel__initFields*(this: InputAutomationTypeJPanel);
BEGIN
END InputAutomationTypeJPanel__initFields;
PROCEDURE InputAutomationTypeJPanel__init_0__p*(this: InputAutomationTypeJPanel);
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationTypeJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationTypeJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationTypeJPanel__init_0__p;
PROCEDURE InputAutomationTypeJPanel__new_0__p*(): Object;
  VAR this: InputAutomationTypeJPanel;
BEGIN
    InputAutomationTypeJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationTypeJPanel__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationTypeJPanel__new_0__p;
PROCEDURE (VAR this: InputAutomationTypeJPanelDesc) m_getInputAutomationTypeJComboBox_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inputAutomationTypeJComboBox;
    RETURN NIL;
END m_getInputAutomationTypeJComboBox_0__p_rO;
PROCEDURE (VAR this: InputAutomationTypeJPanelDesc) m_setInputAutomationTypeJComboBox_1__pO_rV*(l_inputAutomationTypeJComboBox: Object), EXTENSIBLE;
BEGIN
        this.f_inputAutomationTypeJComboBox := l_inputAutomationTypeJComboBox;
END m_setInputAutomationTypeJComboBox_1__pO_rV;
PROCEDURE (VAR this: InputAutomationTypeJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_layout: Object;
BEGIN
        this.f_inputAutomationTypeJComboBox := JComboBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel1 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJComboBox(this.f_inputAutomationTypeJComboBox, DefaultComboBoxModel__new_1__hAT(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(4), 0, jr_str("DirectX")), 1, jr_str("DirectX 8")), 2, jr_str("Low Level")), 3, jr_str("Java Robot"))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel1, jr_str("Input Type:"));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationTypeJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_4__hOIII(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), InputAutomationTypeJPanel__uget_jLabel1(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), InputAutomationTypeJPanel__uget_inputAutomationTypeJComboBox(this.jself), 0, 98, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), InputAutomationTypeJPanel__uget_jLabel1(this.jself)), InputAutomationTypeJPanel__uget_inputAutomationTypeJComboBox(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;

