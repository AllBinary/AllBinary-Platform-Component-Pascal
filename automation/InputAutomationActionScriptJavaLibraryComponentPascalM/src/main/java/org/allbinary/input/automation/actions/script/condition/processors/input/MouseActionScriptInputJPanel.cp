(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors.input*)

(*jclass MouseActionScriptInputJPanel extends JPanel*)
TYPE
  MouseActionScriptInputJPanel* = POINTER TO MouseActionScriptInputJPanelDesc;
  MouseActionScriptInputJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_mouseActionScriptInputInterface*: Object;
    f_button1JCheckBox*: Object;
    f_button2JCheckBox*: Object;
    f_inputAutomationTypeJComboBox*: Object;
    f_inputTypeJLabel*: Object;
    f_jLabel1*: Object;
    f_jLabel2*: Object;
    f_jLabel3*: Object;
    f_jLabel4*: Object;
    f_jLabel5*: Object;
    f_jLabel6*: Object;
    f_mouseActionJButton*: Object;
    f_mouseActionJDialog*: Object;
    f_mouseDelayJTextField*: Object;
    f_mouseXJTextField*: Object;
    f_mouseYJTextField*: Object;
    f_okJButton*: Object;
    f_titleJLabel*: Object;
  END;
VAR
  MouseActionScriptInputJPanel__sinit: BOOLEAN;
PROCEDURE MouseActionScriptInputJPanel__clinit*();
BEGIN
    IF MouseActionScriptInputJPanel__sinit THEN RETURN END;
    MouseActionScriptInputJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MouseActionScriptInputJPanel__clinit;
PROCEDURE MouseActionScriptInputJPanel__initFields*(this: MouseActionScriptInputJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MouseActionScriptInputJPanel__initFields;
PROCEDURE MouseActionScriptInputJPanel__init_1__pO*(this: MouseActionScriptInputJPanel; l_mouseActionScriptInputInterface: Object);
  VAR
    l_defaultComboBoxModel: Object;
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MouseActionScriptInputJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_START__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_strO(l_mouseActionScriptInputInterface)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        MouseActionScriptInputJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_mouseActionScriptInputInterface := l_mouseActionScriptInputInterface;
        l_defaultComboBoxModel := DefaultComboBoxModel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addElement_1__hT__cDefaultComboBoxModel(l_defaultComboBoxModel, TempInputRobotNames__sget_LOW_NAME());
        IF jr_exc # NIL THEN RETURN END;
        jm_addElement_1__hT__cDefaultComboBoxModel(l_defaultComboBoxModel, TempInputRobotNames__sget_SYS_NAME());
        IF jr_exc # NIL THEN RETURN END;
        jm_addElement_1__hT__cDefaultComboBoxModel(l_defaultComboBoxModel, InputRobot__sget_NAME());
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJComboBox(this.f_inputAutomationTypeJComboBox, l_defaultComboBoxModel);
        IF jr_exc # NIL THEN RETURN END;
        MouseActionScriptInputJPanel__u_set_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END MouseActionScriptInputJPanel__init_1__pO;
PROCEDURE MouseActionScriptInputJPanel__new_1__pO*(l_mouseActionScriptInputInterface: Object): Object;
  VAR this: MouseActionScriptInputJPanel;
BEGIN
    MouseActionScriptInputJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MouseActionScriptInputJPanel__init_1__pO(this, l_mouseActionScriptInputInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MouseActionScriptInputJPanel__new_1__pO;
PROCEDURE (VAR this: MouseActionScriptInputJPanelDesc) m_set_0__p_rV*(), EXTENSIBLE;
  VAR
    l_inputTypeComboBoxModel: Object;
BEGIN
        l_inputTypeComboBoxModel := jm_getModel_0__h__cJComboBox(this.f_inputAutomationTypeJComboBox);
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelectedItem_1__hT__cComboBoxModel(l_inputTypeComboBoxModel, jm_getName_0__h(jm_getInputRobotInterface_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface)));
        IF jr_exc # NIL THEN RETURN END;
        IF ((jr_bandI(jm_getButtonClicks_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface), InputEvent__sget_BUTTON1_MASK())) # 0) THEN
            jm_setSelected_1__hZ__cJCheckBox(this.f_button1JCheckBox, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_setSelected_1__hZ__cJCheckBox(this.f_button1JCheckBox, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF ((jr_bandI(jm_getButtonClicks_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface), InputEvent__sget_BUTTON2_MASK())) # 0) THEN
            jm_setSelected_1__hZ__cJCheckBox(this.f_button2JCheckBox, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_setSelected_1__hZ__cJCheckBox(this.f_button2JCheckBox, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_mouseDelayJTextField, Integer__s_toString_1__hI(jm_getTime_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_mouseXJTextField, Integer__s_toString_1__hI(jgetf_x__cPoint(jm_getPoint_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_mouseYJTextField, Integer__s_toString_1__hI(jgetf_y__cPoint(jm_getPoint_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface))));
        IF jr_exc # NIL THEN RETURN END;
        jm_log_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_set_0__p_rV;
PROCEDURE (VAR this: MouseActionScriptInputJPanelDesc) m_updateInputType_0__p_rV*(), EXTENSIBLE;
  VAR
    l_comboBoxModel: Object;
    l_selectedItem: Object;
BEGIN
        l_comboBoxModel := jm_getModel_0__h__cJComboBox(this.f_inputAutomationTypeJComboBox);
        IF jr_exc # NIL THEN RETURN END;
        l_selectedItem := jcast_String(jm_getSelectedItem_0__h__cComboBoxModel(l_comboBoxModel));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_selectedItem)) THEN
            jm_setInputRobotInterface_1__hO__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface, jm_get_1__hT__cInputRobotFactory(InputRobotFactory__s_getInstance_0__h(), l_selectedItem));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateInputType_0__p_rV;
PROCEDURE (VAR this: MouseActionScriptInputJPanelDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_mouseXString: Object;
    l_mouseYString: Object;
BEGIN
        MouseActionScriptInputJPanel__u_updateInputType_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setTime_1__hO__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface, Integer__s_valueOf_1__hT(jm_getText_0__h__cJTextField(this.f_mouseDelayJTextField)));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Button State: "), jr_strI(jm_getButtonClicks_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface))), this.jself, jr_str("update"));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isSelected_0__h__cJCheckBox(this.f_button1JCheckBox) THEN
            IF ((jr_bandI(jm_getButtonClicks_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface), InputEvent__sget_BUTTON1_MASK())) = 0) THEN
                jm_setButtonClicks_1__hU__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface, jr_borI(jm_getButtonClicks_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface), InputEvent__sget_BUTTON1_MASK()));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Button 1 Selected: "), jr_strI(jm_getButtonClicks_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface))), this.jself, jr_str("update"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            IF ((jr_bandI(jm_getButtonClicks_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface), InputEvent__sget_BUTTON1_MASK())) # 0) THEN
                jm_setButtonClicks_1__hU__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface, jr_bxorI(jm_getButtonClicks_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface), InputEvent__sget_BUTTON1_MASK()));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Button 1 Deselected: "), jr_strI(jm_getButtonClicks_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface))), this.jself, jr_str("update"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isSelected_0__h__cJCheckBox(this.f_button2JCheckBox) THEN
            IF ((jr_bandI(jm_getButtonClicks_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface), InputEvent__sget_BUTTON2_MASK())) = 0) THEN
                jm_setButtonClicks_1__hU__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface, jr_borI(jm_getButtonClicks_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface), InputEvent__sget_BUTTON2_MASK()));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Button 2 Selected: "), jr_strI(jm_getButtonClicks_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface))), this.jself, jr_str("update"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            IF ((jr_bandI(jm_getButtonClicks_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface), InputEvent__sget_BUTTON2_MASK())) # 0) THEN
                jm_setButtonClicks_1__hU__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface, jr_bxorI(jm_getButtonClicks_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface), InputEvent__sget_BUTTON2_MASK()));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Button 2 Deselected: "), jr_strI(jm_getButtonClicks_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface))), this.jself, jr_str("update"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_mouseXString := jm_getText_0__h__cJTextField(this.f_mouseXJTextField);
        IF jr_exc # NIL THEN RETURN END;
        IF ((~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_mouseXString)) & jm_isNumber_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_mouseXString)) THEN
            jr_setget(jgetf_x__cPoint(jm_getPoint_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface)), Integer__s_parseInt_1__hT(l_mouseXString));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_mouseYString := jm_getText_0__h__cJTextField(this.f_mouseYJTextField);
        IF jr_exc # NIL THEN RETURN END;
        IF ((~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_mouseYString)) & jm_isNumber_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_mouseYString)) THEN
            jr_setget(jgetf_y__cPoint(jm_getPoint_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface)), Integer__s_parseInt_1__hT(l_mouseYString));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_log_0__h__cMouseActionScriptInputInterface(this.f_mouseActionScriptInputInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: MouseActionScriptInputJPanelDesc) m_getMouseActionJDialog_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_mouseActionJDialog;
    RETURN NIL;
END m_getMouseActionJDialog_0__p_rO;
PROCEDURE (VAR this: MouseActionScriptInputJPanelDesc) m_setMouseActionJDialog_1__pO_rV*(l_mouseActionJDialog: Object), EXTENSIBLE;
BEGIN
        this.f_mouseActionJDialog := l_mouseActionJDialog;
END m_setMouseActionJDialog_1__pO_rV;
PROCEDURE (VAR this: MouseActionScriptInputJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_mouseActionJDialogLayout: Object;
    l_layout: Object;
BEGIN
        this.f_mouseActionJDialog := JDialog__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_titleJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_okJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel2 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel3 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_button1JCheckBox := JCheckBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_button2JCheckBox := JCheckBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel4 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_mouseXJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel5 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_mouseYJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputTypeJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputAutomationTypeJComboBox := JComboBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel6 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_mouseDelayJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_mouseActionJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel1 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJDialog(this.f_mouseActionJDialog, Dimension__new_2__hII(275, 185));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_titleJLabel, jr_str("Mouse Input Options"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_okJButton, jr_str("OK"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_okJButton, MouseActionScriptInputJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel2, jr_str("Buttons:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel3, jr_str("Move To:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJCheckBox(this.f_button1JCheckBox, jgetf_ONE__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBorder_1__hU__cJCheckBox(this.f_button1JCheckBox, BorderFactory__s_createEmptyBorder_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMargin_1__hO__cJCheckBox(this.f_button1JCheckBox, Insets__new_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJCheckBox(this.f_button2JCheckBox, jgetf_TWO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBorder_1__hU__cJCheckBox(this.f_button2JCheckBox, BorderFactory__s_createEmptyBorder_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMargin_1__hO__cJCheckBox(this.f_button2JCheckBox, Insets__new_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJCheckBox(this.f_button2JCheckBox, MouseActionScriptInputJPanel_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel4, jr_str("x:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_mouseXJTextField, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel5, jr_str("y:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_mouseYJTextField, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_inputTypeJLabel, jr_str("Input Type:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel6, jr_str("Delay:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_mouseDelayJTextField, jr_str("100"));
        IF jr_exc # NIL THEN RETURN END;
        l_mouseActionJDialogLayout := GroupLayout__new_1__hU(jm_getContentPane_0__h__cJDialog(this.f_mouseActionJDialog));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO(jm_getContentPane_0__h__cJDialog(this.f_mouseActionJDialog), l_mouseActionJDialogLayout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_mouseActionJDialogLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_mouseActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_0__h(jm_addGroup_1__hU(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_mouseActionJDialogLayout)), jm_addGroup_2__hUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_mouseActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), MouseActionScriptInputJPanel__uget_inputTypeJLabel(this.jself)), jgetf_TRAILING(GroupLayout__sget_Alignment()), jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_mouseActionJDialogLayout), jm_addGroup_1__hU(jm_addGroup_2__hUU(jm_createParallelGroup_1__hU__cGroupLayout(l_mouseActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jgetf_TRAILING(GroupLayout__sget_Alignment()), jm_addGap_3__hIII(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_mouseActionJDialogLayout), MouseActionScriptInputJPanel__uget_jLabel2(this.jself)), 25, 25, 25)), jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_mouseActionJDialogLayout), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_mouseActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), MouseActionScriptInputJPanel__uget_jLabel3(this.jself)), MouseActionScriptInputJPanel__uget_jLabel6(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())))), jm_addGroup_1__hU(jm_addGroup_1__hU(jm_addGroup_2__hUU(jm_addGroup_1__hU(jm_addComponent_5__hOUUII(jm_createParallelGroup_1__hU__cGroupLayout(l_mouseActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), MouseActionScriptInputJPanel__uget_mouseDelayJTextField(this.jself), jgetf_TRAILING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 154, Short__sget_MAX_VALUE()), jm_addGap_3__hIII(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_mouseActionJDialogLayout), MouseActionScriptInputJPanel__uget_titleJLabel(this.jself)), 45, 45, 45)), jgetf_TRAILING(GroupLayout__sget_Alignment()), jm_addComponent_4__hOIII(jm_addPreferredGap_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_mouseActionJDialogLayout), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), MouseActionScriptInputJPanel__uget_inputAutomationTypeJComboBox(this.jself), 0, 154, Short__sget_MAX_VALUE())), jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_mouseActionJDialogLayout), MouseActionScriptInputJPanel__uget_button1JCheckBox(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), MouseActionScriptInputJPanel__uget_button2JCheckBox(this.jself))), jm_addComponent_4__hOUII(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_mouseActionJDialogLayout), jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_mouseActionJDialogLayout, jgetf_TRAILING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_mouseActionJDialogLayout), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), MouseActionScriptInputJPanel__uget_okJButton(this.jself))), jm_addComponent_4__hOUIU(jm_addPreferredGap_3__hUII(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_mouseActionJDialogLayout), MouseActionScriptInputJPanel__uget_jLabel4(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), 5, Short__sget_MAX_VALUE()), MouseActionScriptInputJPanel__uget_mouseXJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 59, GroupLayout__sget_PREFERRED_SIZE()))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), MouseActionScriptInputJPanel__uget_jLabel5(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), MouseActionScriptInputJPanel__uget_mouseYJTextField(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 62, Short__sget_MAX_VALUE()))))))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_mouseActionJDialogLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_mouseActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_0__h(jm_addComponent_1__hO(jm_addPreferredGap_3__hUUI(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_mouseActionJDialogLayout), MouseActionScriptInputJPanel__uget_titleJLabel(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_mouseActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), MouseActionScriptInputJPanel__uget_inputTypeJLabel(this.jself)), MouseActionScriptInputJPanel__uget_inputAutomationTypeJComboBox(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addGroup_1__hU(jm_addComponent_4__hOUIU(jm_createParallelGroup_1__hU__cGroupLayout(l_mouseActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), MouseActionScriptInputJPanel__uget_jLabel2(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 15, GroupLayout__sget_PREFERRED_SIZE()), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_mouseActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), MouseActionScriptInputJPanel__uget_button1JCheckBox(this.jself)), MouseActionScriptInputJPanel__uget_button2JCheckBox(this.jself)))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_mouseActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), MouseActionScriptInputJPanel__uget_jLabel6(this.jself)), MouseActionScriptInputJPanel__uget_mouseDelayJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_4__hOUUU(jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_mouseActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), MouseActionScriptInputJPanel__uget_jLabel3(this.jself)), MouseActionScriptInputJPanel__uget_jLabel4(this.jself)), MouseActionScriptInputJPanel__uget_jLabel5(this.jself)), MouseActionScriptInputJPanel__uget_mouseYJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), MouseActionScriptInputJPanel__uget_mouseXJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE()), MouseActionScriptInputJPanel__uget_okJButton(this.jself)))));
        IF jr_exc # NIL THEN RETURN END;
        MouseActionScriptInputJPanel__u_setMinimumSize_1__hO(this.jself, Dimension__new_2__hII(100, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_mouseActionJButton, jr_str("Edit"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_mouseActionJButton, MouseActionScriptInputJPanel_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel1, jr_str("Mouse:"));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        MouseActionScriptInputJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addPreferredGap_3__hUII(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), MouseActionScriptInputJPanel__uget_jLabel1(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), 36, Short__sget_MAX_VALUE()), MouseActionScriptInputJPanel__uget_mouseActionJButton(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), MouseActionScriptInputJPanel__uget_jLabel1(this.jself)), MouseActionScriptInputJPanel__uget_mouseActionJButton(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: MouseActionScriptInputJPanelDesc) m_button2JCheckBoxActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_button2JCheckBoxActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MouseActionScriptInputJPanelDesc) m_okJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N78091: Object;
    jexc_N78091: Object;
    jtbrk_N78091: BOOLEAN;
    jtcont_N78091: BOOLEAN;
  PROCEDURE jtry_N78091();
  BEGIN
            MouseActionScriptInputJPanel__u_update_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_setVisible_1__hZ__cJDialog(MouseActionScriptInputJPanel__u_getMouseActionJDialog_0__h(this.jself), FALSE);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78091;
BEGIN
        jtbrk_N78091 := FALSE; jtcont_N78091 := FALSE; jres_N78091 := NIL;
        jtry_N78091(); jres_N78091 := jr_takeExc();
        IF jres_N78091 # NIL THEN
            jexc_N78091 := jr_excObj(jres_N78091);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78091) THEN
                l_e := jexc_N78091;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("okButtonActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78091);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_okJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MouseActionScriptInputJPanelDesc) m_mouseActionJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setVisible_1__hZ__cJDialog(MouseActionScriptInputJPanel__u_getMouseActionJDialog_0__h(this.jself), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_mouseActionJButtonActionPerformed_1__pO_rV;

(*jclass MouseActionScriptInputJPanel_1 extends ActionListener*)
(*jouter MouseActionScriptInputJPanel_1 MouseActionScriptInputJPanel inner*)
TYPE
  MouseActionScriptInputJPanel_1* = POINTER TO MouseActionScriptInputJPanel_1Desc;
  MouseActionScriptInputJPanel_1Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MouseActionScriptInputJPanel_1*: Object;
  END;
VAR
  MouseActionScriptInputJPanel_1__sinit: BOOLEAN;
PROCEDURE MouseActionScriptInputJPanel_1__clinit*(); BEGIN END MouseActionScriptInputJPanel_1__clinit;
PROCEDURE MouseActionScriptInputJPanel_1__initFields*(this: MouseActionScriptInputJPanel_1);
BEGIN
END MouseActionScriptInputJPanel_1__initFields;
PROCEDURE MouseActionScriptInputJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: MouseActionScriptInputJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MouseActionScriptInputJPanel_1 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MouseActionScriptInputJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MouseActionScriptInputJPanel_1__anew;
PROCEDURE (VAR this: MouseActionScriptInputJPanel_1Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MouseActionScriptInputJPanel_1__u_okJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MouseActionScriptInputJPanel_2 extends ActionListener*)
(*jouter MouseActionScriptInputJPanel_2 MouseActionScriptInputJPanel inner*)
TYPE
  MouseActionScriptInputJPanel_2* = POINTER TO MouseActionScriptInputJPanel_2Desc;
  MouseActionScriptInputJPanel_2Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MouseActionScriptInputJPanel_2*: Object;
  END;
VAR
  MouseActionScriptInputJPanel_2__sinit: BOOLEAN;
PROCEDURE MouseActionScriptInputJPanel_2__clinit*(); BEGIN END MouseActionScriptInputJPanel_2__clinit;
PROCEDURE MouseActionScriptInputJPanel_2__initFields*(this: MouseActionScriptInputJPanel_2);
BEGIN
END MouseActionScriptInputJPanel_2__initFields;
PROCEDURE MouseActionScriptInputJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: MouseActionScriptInputJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MouseActionScriptInputJPanel_2 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MouseActionScriptInputJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MouseActionScriptInputJPanel_2__anew;
PROCEDURE (VAR this: MouseActionScriptInputJPanel_2Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MouseActionScriptInputJPanel_2__u_button2JCheckBoxActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MouseActionScriptInputJPanel_3 extends ActionListener*)
(*jouter MouseActionScriptInputJPanel_3 MouseActionScriptInputJPanel inner*)
TYPE
  MouseActionScriptInputJPanel_3* = POINTER TO MouseActionScriptInputJPanel_3Desc;
  MouseActionScriptInputJPanel_3Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MouseActionScriptInputJPanel_3*: Object;
  END;
VAR
  MouseActionScriptInputJPanel_3__sinit: BOOLEAN;
PROCEDURE MouseActionScriptInputJPanel_3__clinit*(); BEGIN END MouseActionScriptInputJPanel_3__clinit;
PROCEDURE MouseActionScriptInputJPanel_3__initFields*(this: MouseActionScriptInputJPanel_3);
BEGIN
END MouseActionScriptInputJPanel_3__initFields;
PROCEDURE MouseActionScriptInputJPanel_3__anew*(l_jouter: Object): Object;
  VAR this: MouseActionScriptInputJPanel_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MouseActionScriptInputJPanel_3 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MouseActionScriptInputJPanel_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MouseActionScriptInputJPanel_3__anew;
PROCEDURE (VAR this: MouseActionScriptInputJPanel_3Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MouseActionScriptInputJPanel_3__u_mouseActionJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

