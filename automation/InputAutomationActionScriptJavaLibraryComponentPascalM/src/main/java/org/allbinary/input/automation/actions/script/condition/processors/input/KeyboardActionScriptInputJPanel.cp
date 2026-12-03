(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors.input*)

(*jclass KeyboardActionScriptInputJPanel extends JPanel*)
TYPE
  KeyboardActionScriptInputJPanel* = POINTER TO KeyboardActionScriptInputJPanelDesc;
  KeyboardActionScriptInputJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_keyActionScriptInputInterface*: Object;
    f_addKeyJLabel*: Object;
    f_delayBetweenJLabel*: Object;
    f_delayJTextField*: Object;
    f_holdTimeJLabel*: Object;
    f_inputAutomationTypeJComboBox*: Object;
    f_inputTypeJLabel*: Object;
    f_jLabel1*: Object;
    f_jPanel1*: Object;
    f_keyActionJButton*: Object;
    f_keyActionJDialog*: Object;
    f_keyIntegerJComboBox*: Object;
    f_keyNameJComboBox*: Object;
    f_normalJRadioButton*: Object;
    f_okJButton*: Object;
    f_pressJRadioButton*: Object;
    f_releaseJRadioButton*: Object;
    f_sequenceJRadioButton*: Object;
    f_simultaneousJRadioButton*: Object;
    f_testJLabel*: Object;
    f_textJTextField*: Object;
    f_timeJTextField*: Object;
    f_titleJLabel*: Object;
  END;
VAR
  KeyboardActionScriptInputJPanel__sinit: BOOLEAN;
PROCEDURE KeyboardActionScriptInputJPanel__clinit*();
BEGIN
    IF KeyboardActionScriptInputJPanel__sinit THEN RETURN END;
    KeyboardActionScriptInputJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END KeyboardActionScriptInputJPanel__clinit;
PROCEDURE KeyboardActionScriptInputJPanel__initFields*(this: KeyboardActionScriptInputJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END KeyboardActionScriptInputJPanel__initFields;
PROCEDURE KeyboardActionScriptInputJPanel__init_1__pO*(this: KeyboardActionScriptInputJPanel; l_keyActionScriptInputInterface: Object);
  VAR
    l_defaultComboBoxModel: Object;
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    KeyboardActionScriptInputJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        KeyboardActionScriptInputJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_keyActionScriptInputInterface := l_keyActionScriptInputInterface;
        l_defaultComboBoxModel := DefaultComboBoxModel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addElement_1__hT__cDefaultComboBoxModel(l_defaultComboBoxModel, TempInputRobotNames__sget_DX_NAME());
        IF jr_exc # NIL THEN RETURN END;
        jm_addElement_1__hT__cDefaultComboBoxModel(l_defaultComboBoxModel, InputRobot__sget_NAME());
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJComboBox(this.f_inputAutomationTypeJComboBox, l_defaultComboBoxModel);
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJComboBox(this.f_keyNameJComboBox, KeyNameDefaultComboBoxModelFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJComboBox(this.f_keyIntegerJComboBox, KeyCharDefaultComboBoxModelFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isNormal_0__h__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface) THEN
            jm_setSelected_1__hZ__cJRadioButton(this.f_normalJRadioButton, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelected_1__hZ__cJRadioButton(this.f_pressJRadioButton, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelected_1__hZ__cJRadioButton(this.f_releaseJRadioButton, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF jm_isPress_0__h__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface) THEN
            jm_setSelected_1__hZ__cJRadioButton(this.f_normalJRadioButton, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelected_1__hZ__cJRadioButton(this.f_pressJRadioButton, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelected_1__hZ__cJRadioButton(this.f_releaseJRadioButton, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF jm_isRelease_0__h__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface) THEN
            jm_setSelected_1__hZ__cJRadioButton(this.f_normalJRadioButton, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelected_1__hZ__cJRadioButton(this.f_pressJRadioButton, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelected_1__hZ__cJRadioButton(this.f_releaseJRadioButton, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        KeyboardActionScriptInputJPanel__u_set_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END KeyboardActionScriptInputJPanel__init_1__pO;
PROCEDURE KeyboardActionScriptInputJPanel__new_1__pO*(l_keyActionScriptInputInterface: Object): Object;
  VAR this: KeyboardActionScriptInputJPanel;
BEGIN
    KeyboardActionScriptInputJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeyboardActionScriptInputJPanel__init_1__pO(this, l_keyActionScriptInputInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyboardActionScriptInputJPanel__new_1__pO;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_set_0__p_rV*(), EXTENSIBLE;
  VAR
    l_inputTypeComboBoxModel: Object;
BEGIN
        l_inputTypeComboBoxModel := jm_getModel_0__h__cJComboBox(this.f_inputAutomationTypeJComboBox);
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelectedItem_1__hT__cComboBoxModel(l_inputTypeComboBoxModel, jm_getName_0__h(jm_getInputRobotInterface_0__h__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_textJTextField, jm_getText_0__h__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_delayJTextField, Integer__s_toString_1__hI(jm_getDelayBetweenKeys_0__h__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_timeJTextField, Integer__s_toString_1__hI(jm_getTime_0__h__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface)));
        IF jr_exc # NIL THEN RETURN END;
        jm_log_0__h__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_set_0__p_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_updateInputType_0__p_rV*(), EXTENSIBLE;
  VAR
    l_comboBoxModel: Object;
    l_selectedItem: Object;
BEGIN
        l_comboBoxModel := jm_getModel_0__h__cJComboBox(this.f_inputAutomationTypeJComboBox);
        IF jr_exc # NIL THEN RETURN END;
        l_selectedItem := jcast_String(jm_getSelectedItem_0__h__cComboBoxModel(l_comboBoxModel));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_selectedItem)) THEN
            jm_setInputRobotInterface_1__hO__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface, jm_get_1__hT__cInputRobotFactory(InputRobotFactory__s_getInstance_0__h(), l_selectedItem));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateInputType_0__p_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_getSelectedKey_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_comboBoxModel: Object;
    l_selectedItem: Object;
BEGIN
        l_comboBoxModel := jm_getModel_0__h__cJComboBox(this.f_keyNameJComboBox);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_selectedItem := jcast_String(jm_getSelectedItem_0__h__cComboBoxModel(l_comboBoxModel));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_selectedItem)) THEN
            RETURN jcast_Integer(jm_get_1__hT__cABHashtable(KeySingletonFactory__s_getHashtable_0__h(), l_selectedItem));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NIL;
    RETURN NIL;
END m_getSelectedKey_0__p_rO;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_updateKeys_0__p_rV*(), EXTENSIBLE;
  VAR
    l_text: Object;
BEGIN
        l_text := jm_getText_0__h__cJTextField(this.f_textJTextField);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface, l_text);
        IF jr_exc # NIL THEN RETURN END;
END m_updateKeys_0__p_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        KeyboardActionScriptInputJPanel__u_updateInputType_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        KeyboardActionScriptInputJPanel__u_updateKeys_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setTime_1__hI__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface, jm_intValue_0__h__cInteger(Integer__s_valueOf_1__hT(jm_getText_0__h__cJTextField(this.f_timeJTextField))));
        IF jr_exc # NIL THEN RETURN END;
        jm_log_0__h__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_getKeyActionJDialog_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_keyActionJDialog;
    RETURN NIL;
END m_getKeyActionJDialog_0__p_rO;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_setKeyActionJDialog_1__pO_rV*(l_keyActionJDialog: Object), EXTENSIBLE;
BEGIN
        this.f_keyActionJDialog := l_keyActionJDialog;
END m_setKeyActionJDialog_1__pO_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_keyActionJDialogLayout: Object;
    l_layout: Object;
BEGIN
        this.f_keyActionJDialog := JDialog__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_titleJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_addKeyJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_keyNameJComboBox := JComboBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_holdTimeJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputAutomationTypeJComboBox := JComboBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputTypeJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_delayJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_delayBetweenJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_testJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_textJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_pressJRadioButton := JRadioButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_releaseJRadioButton := JRadioButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_normalJRadioButton := JRadioButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_simultaneousJRadioButton := JRadioButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_sequenceJRadioButton := JRadioButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel1 := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_okJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_keyIntegerJComboBox := JComboBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_keyActionJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel1 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJDialog(this.f_keyActionJDialog, Dimension__new_2__hII(255, 280));
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalAlignment_1__hU__cJLabel(this.f_titleJLabel, SwingConstants__sget_CENTER());
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_titleJLabel, jr_str("Keyboard Input Options"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_addKeyJLabel, jr_str("Add Key:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJComboBox(this.f_keyNameJComboBox, KeyboardActionScriptInputJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_timeJTextField, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_holdTimeJLabel, jr_str("Hold Time (ms):"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_inputTypeJLabel, jr_str("Input Type:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_delayJTextField, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_delayBetweenJLabel, jr_str("Delay Between Keys (ms):"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_testJLabel, jr_str("Text:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_textJTextField, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJRadioButton(this.f_pressJRadioButton, jr_str("Press"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBorder_1__hU__cJRadioButton(this.f_pressJRadioButton, BorderFactory__s_createEmptyBorder_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMargin_1__hO__cJRadioButton(this.f_pressJRadioButton, Insets__new_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJRadioButton(this.f_pressJRadioButton, KeyboardActionScriptInputJPanel_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJRadioButton(this.f_releaseJRadioButton, jr_str("Release"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBorder_1__hU__cJRadioButton(this.f_releaseJRadioButton, BorderFactory__s_createEmptyBorder_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMargin_1__hO__cJRadioButton(this.f_releaseJRadioButton, Insets__new_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJRadioButton(this.f_releaseJRadioButton, KeyboardActionScriptInputJPanel_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelected_1__hZ__cJRadioButton(this.f_normalJRadioButton, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJRadioButton(this.f_normalJRadioButton, jr_str("Normal"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBorder_1__hU__cJRadioButton(this.f_normalJRadioButton, BorderFactory__s_createEmptyBorder_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMargin_1__hO__cJRadioButton(this.f_normalJRadioButton, Insets__new_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJRadioButton(this.f_normalJRadioButton, KeyboardActionScriptInputJPanel_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelected_1__hZ__cJRadioButton(this.f_simultaneousJRadioButton, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJRadioButton(this.f_simultaneousJRadioButton, jr_str("Simultaneous"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBorder_1__hU__cJRadioButton(this.f_simultaneousJRadioButton, BorderFactory__s_createEmptyBorder_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMargin_1__hO__cJRadioButton(this.f_simultaneousJRadioButton, Insets__new_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJRadioButton(this.f_simultaneousJRadioButton, KeyboardActionScriptInputJPanel_5__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJRadioButton(this.f_sequenceJRadioButton, jr_str("Sequence"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBorder_1__hU__cJRadioButton(this.f_sequenceJRadioButton, BorderFactory__s_createEmptyBorder_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMargin_1__hO__cJRadioButton(this.f_sequenceJRadioButton, Insets__new_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJRadioButton(this.f_sequenceJRadioButton, KeyboardActionScriptInputJPanel_6__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_okJButton, jr_str("OK"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalTextPosition_1__hU__cJButton(this.f_okJButton, SwingConstants__sget_CENTER());
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_okJButton, KeyboardActionScriptInputJPanel_7__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPanel(this.f_jPanel1, this.f_okJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJComboBox(this.f_keyIntegerJComboBox, KeyboardActionScriptInputJPanel_8__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_keyActionJDialogLayout := GroupLayout__new_1__hU(jm_getContentPane_0__h__cJDialog(this.f_keyActionJDialog));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO(jm_getContentPane_0__h__cJDialog(this.f_keyActionJDialog), l_keyActionJDialogLayout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_keyActionJDialogLayout, jm_addComponent_4__hOUII(jm_addComponent_5__hOUUII(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_keyActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_0__h(jm_addGroup_1__hU(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_keyActionJDialogLayout)), jm_addGroup_1__hU(jm_addGroup_1__hU(jm_addGroup_2__hUU(jm_addGroup_1__hU(jm_addComponent_4__hOUIU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_keyActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_keyActionJDialogLayout), jm_addComponent_4__hOUUI(jm_addComponent_4__hOUUI(jm_createParallelGroup_2__hUZ__cGroupLayout(l_keyActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment()), FALSE), KeyboardActionScriptInputJPanel__uget_addKeyJLabel(this.jself), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE()), KeyboardActionScriptInputJPanel__uget_inputTypeJLabel(this.jself), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE())), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addGroup_1__hU(jm_addComponent_5__hOUUII(jm_addComponent_4__hOIII(jm_createParallelGroup_1__hU__cGroupLayout(l_keyActionJDialogLayout, jgetf_TRAILING(GroupLayout__sget_Alignment())), KeyboardActionScriptInputJPanel__uget_inputAutomationTypeJComboBox(this.jself), 0, 148, Short__sget_MAX_VALUE()), KeyboardActionScriptInputJPanel__uget_textJTextField(this.jself), jgetf_LEADING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 148, Short__sget_MAX_VALUE()), jm_addComponent_4__hOUIU(jm_addPreferredGap_1__hU(jm_addComponent_4__hOIII(jm_createSequentialGroup_0__h__cGroupLayout(l_keyActionJDialogLayout), KeyboardActionScriptInputJPanel__uget_keyNameJComboBox(this.jself), 0, 101, Short__sget_MAX_VALUE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), KeyboardActionScriptInputJPanel__uget_keyIntegerJComboBox(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 41, GroupLayout__sget_PREFERRED_SIZE())))), KeyboardActionScriptInputJPanel__uget_testJLabel(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 60, GroupLayout__sget_PREFERRED_SIZE()), jm_addPreferredGap_3__hUIU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_keyActionJDialogLayout), KeyboardActionScriptInputJPanel__uget_normalJRadioButton(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), KeyboardActionScriptInputJPanel__uget_pressJRadioButton(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), KeyboardActionScriptInputJPanel__uget_releaseJRadioButton(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), 48, GroupLayout__sget_PREFERRED_SIZE())), jgetf_TRAILING(GroupLayout__sget_Alignment()), jm_addComponent_4__hOUII(jm_addGap_3__hIII(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_keyActionJDialogLayout), KeyboardActionScriptInputJPanel__uget_holdTimeJLabel(this.jself)), 22, 22, 22), KeyboardActionScriptInputJPanel__uget_timeJTextField(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 113, Short__sget_MAX_VALUE())), jm_addComponent_4__hOUIU(jm_addPreferredGap_3__hUII(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_keyActionJDialogLayout), KeyboardActionScriptInputJPanel__uget_delayBetweenJLabel(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), 15, Short__sget_MAX_VALUE()), KeyboardActionScriptInputJPanel__uget_delayJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 68, GroupLayout__sget_PREFERRED_SIZE())), jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_keyActionJDialogLayout), KeyboardActionScriptInputJPanel__uget_simultaneousJRadioButton(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), KeyboardActionScriptInputJPanel__uget_sequenceJRadioButton(this.jself)))))), KeyboardActionScriptInputJPanel__uget_titleJLabel(this.jself), jgetf_TRAILING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 229, Short__sget_MAX_VALUE()), KeyboardActionScriptInputJPanel__uget_jPanel1(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 229, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_keyActionJDialogLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_keyActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_0__h(jm_addComponent_4__hOUUU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_keyActionJDialogLayout), KeyboardActionScriptInputJPanel__uget_titleJLabel(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_keyActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), KeyboardActionScriptInputJPanel__uget_inputTypeJLabel(this.jself)), KeyboardActionScriptInputJPanel__uget_inputAutomationTypeJComboBox(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_4__hOUUU(jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_keyActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), KeyboardActionScriptInputJPanel__uget_addKeyJLabel(this.jself)), KeyboardActionScriptInputJPanel__uget_keyIntegerJComboBox(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), KeyboardActionScriptInputJPanel__uget_keyNameJComboBox(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_keyActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), KeyboardActionScriptInputJPanel__uget_testJLabel(this.jself)), KeyboardActionScriptInputJPanel__uget_textJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_keyActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), KeyboardActionScriptInputJPanel__uget_pressJRadioButton(this.jself)), KeyboardActionScriptInputJPanel__uget_normalJRadioButton(this.jself)), KeyboardActionScriptInputJPanel__uget_releaseJRadioButton(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_keyActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), KeyboardActionScriptInputJPanel__uget_holdTimeJLabel(this.jself)), KeyboardActionScriptInputJPanel__uget_timeJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_keyActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), KeyboardActionScriptInputJPanel__uget_delayBetweenJLabel(this.jself)), KeyboardActionScriptInputJPanel__uget_delayJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_keyActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), KeyboardActionScriptInputJPanel__uget_simultaneousJRadioButton(this.jself)), KeyboardActionScriptInputJPanel__uget_sequenceJRadioButton(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), KeyboardActionScriptInputJPanel__uget_jPanel1(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()))));
        IF jr_exc # NIL THEN RETURN END;
        KeyboardActionScriptInputJPanel__u_setMinimumSize_1__hO(this.jself, Dimension__new_2__hII(100, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_keyActionJButton, jr_str("Edit"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_keyActionJButton, KeyboardActionScriptInputJPanel_9__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel1, jr_str("Key:"));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        KeyboardActionScriptInputJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addPreferredGap_3__hUII(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), KeyboardActionScriptInputJPanel__uget_jLabel1(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), 49, Short__sget_MAX_VALUE()), KeyboardActionScriptInputJPanel__uget_keyActionJButton(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), KeyboardActionScriptInputJPanel__uget_jLabel1(this.jself)), KeyboardActionScriptInputJPanel__uget_keyActionJButton(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_prependText_1__pO_rV*(l_integer: Object), EXTENSIBLE;
  VAR
    l_newKey: Object;
BEGIN
        IF (l_integer # NIL) THEN
            l_newKey := jr_concat(jr_concat(jr_str("&#"), jm_toString_0__h__cInteger(l_integer)), jr_str(";"));
            IF jr_exc # NIL THEN RETURN END;
            jm_setText_1__hT__cJTextField(this.f_textJTextField, jr_concat(l_newKey, jm_getText_0__h__cJTextField(this.f_textJTextField)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_prependText_1__pO_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_keyIntegerJComboBoxActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_getSelectedIndex_0__h__cJComboBox(this.f_keyIntegerJComboBox);
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelectedIndex_1__hU__cJComboBox(this.f_keyNameJComboBox, jm_getSelectedIndex_0__h__cJComboBox(this.f_keyIntegerJComboBox));
        IF jr_exc # NIL THEN RETURN END;
END m_keyIntegerJComboBoxActionPerformed_1__pO_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_sequenceJRadioButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        IF jm_isSelected_0__h__cJRadioButton(this.f_sequenceJRadioButton) THEN
            jm_setText_1__hT__cJTextField(this.f_delayJTextField, jgetf_ONE__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelected_1__hZ__cJRadioButton(this.f_simultaneousJRadioButton, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_sequenceJRadioButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_simultaneousJRadioButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        IF jm_isSelected_0__h__cJRadioButton(this.f_simultaneousJRadioButton) THEN
            jm_setText_1__hT__cJTextField(this.f_delayJTextField, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelected_1__hZ__cJRadioButton(this.f_sequenceJRadioButton, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_simultaneousJRadioButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_keyNameJComboBoxActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_integer: Object;
BEGIN
        l_integer := KeyboardActionScriptInputJPanel__u_getSelectedKey_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        KeyboardActionScriptInputJPanel__u_prependText_1__hO(this.jself, l_integer);
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelectedIndex_1__hU__cJComboBox(this.f_keyIntegerJComboBox, jm_getSelectedIndex_0__h__cJComboBox(this.f_keyNameJComboBox));
        IF jr_exc # NIL THEN RETURN END;
END m_keyNameJComboBoxActionPerformed_1__pO_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_okJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N79988: Object;
    jexc_N79988: Object;
    jtbrk_N79988: BOOLEAN;
    jtcont_N79988: BOOLEAN;
  PROCEDURE jtry_N79988();
  BEGIN
            KeyboardActionScriptInputJPanel__u_update_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_setVisible_1__hZ__cJDialog(KeyboardActionScriptInputJPanel__u_getKeyActionJDialog_0__h(this.jself), FALSE);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79988;
BEGIN
        jtbrk_N79988 := FALSE; jtcont_N79988 := FALSE; jres_N79988 := NIL;
        jtry_N79988(); jres_N79988 := jr_takeExc();
        IF jres_N79988 # NIL THEN
            jexc_N79988 := jr_excObj(jres_N79988);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N79988) THEN
                l_e := jexc_N79988;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("okButtonActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N79988);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_okJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_keyActionJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setVisible_1__hZ__cJDialog(KeyboardActionScriptInputJPanel__u_getKeyActionJDialog_0__h(this.jself), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_keyActionJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_normalJRadioButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        IF jm_isSelected_0__h__cJRadioButton(this.f_normalJRadioButton) THEN
            jm_setNormal_0__h__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelected_1__hZ__cJRadioButton(this.f_pressJRadioButton, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelected_1__hZ__cJRadioButton(this.f_releaseJRadioButton, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_normalJRadioButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_releaseJRadioButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        IF jm_isSelected_0__h__cJRadioButton(this.f_releaseJRadioButton) THEN
            jm_setRelease_1__hZ__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setPress_1__hZ__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelected_1__hZ__cJRadioButton(this.f_pressJRadioButton, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelected_1__hZ__cJRadioButton(this.f_normalJRadioButton, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_releaseJRadioButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanelDesc) m_pressJRadioButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        IF jm_isSelected_0__h__cJRadioButton(this.f_pressJRadioButton) THEN
            jm_setPress_1__hZ__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setRelease_1__hZ__cKeyboardActionScriptInputInterface(this.f_keyActionScriptInputInterface, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelected_1__hZ__cJRadioButton(this.f_releaseJRadioButton, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelected_1__hZ__cJRadioButton(this.f_normalJRadioButton, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_pressJRadioButtonActionPerformed_1__pO_rV;

(*jclass KeyboardActionScriptInputJPanel_1 extends ActionListener*)
(*jouter KeyboardActionScriptInputJPanel_1 KeyboardActionScriptInputJPanel inner*)
TYPE
  KeyboardActionScriptInputJPanel_1* = POINTER TO KeyboardActionScriptInputJPanel_1Desc;
  KeyboardActionScriptInputJPanel_1Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_KeyboardActionScriptInputJPanel_1*: Object;
  END;
VAR
  KeyboardActionScriptInputJPanel_1__sinit: BOOLEAN;
PROCEDURE KeyboardActionScriptInputJPanel_1__clinit*(); BEGIN END KeyboardActionScriptInputJPanel_1__clinit;
PROCEDURE KeyboardActionScriptInputJPanel_1__initFields*(this: KeyboardActionScriptInputJPanel_1);
BEGIN
END KeyboardActionScriptInputJPanel_1__initFields;
PROCEDURE KeyboardActionScriptInputJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: KeyboardActionScriptInputJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_KeyboardActionScriptInputJPanel_1 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    KeyboardActionScriptInputJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyboardActionScriptInputJPanel_1__anew;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanel_1Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                KeyboardActionScriptInputJPanel_1__u_keyNameJComboBoxActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass KeyboardActionScriptInputJPanel_2 extends ActionListener*)
(*jouter KeyboardActionScriptInputJPanel_2 KeyboardActionScriptInputJPanel inner*)
TYPE
  KeyboardActionScriptInputJPanel_2* = POINTER TO KeyboardActionScriptInputJPanel_2Desc;
  KeyboardActionScriptInputJPanel_2Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_KeyboardActionScriptInputJPanel_2*: Object;
  END;
VAR
  KeyboardActionScriptInputJPanel_2__sinit: BOOLEAN;
PROCEDURE KeyboardActionScriptInputJPanel_2__clinit*(); BEGIN END KeyboardActionScriptInputJPanel_2__clinit;
PROCEDURE KeyboardActionScriptInputJPanel_2__initFields*(this: KeyboardActionScriptInputJPanel_2);
BEGIN
END KeyboardActionScriptInputJPanel_2__initFields;
PROCEDURE KeyboardActionScriptInputJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: KeyboardActionScriptInputJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_KeyboardActionScriptInputJPanel_2 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    KeyboardActionScriptInputJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyboardActionScriptInputJPanel_2__anew;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanel_2Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                KeyboardActionScriptInputJPanel_2__u_pressJRadioButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass KeyboardActionScriptInputJPanel_3 extends ActionListener*)
(*jouter KeyboardActionScriptInputJPanel_3 KeyboardActionScriptInputJPanel inner*)
TYPE
  KeyboardActionScriptInputJPanel_3* = POINTER TO KeyboardActionScriptInputJPanel_3Desc;
  KeyboardActionScriptInputJPanel_3Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_KeyboardActionScriptInputJPanel_3*: Object;
  END;
VAR
  KeyboardActionScriptInputJPanel_3__sinit: BOOLEAN;
PROCEDURE KeyboardActionScriptInputJPanel_3__clinit*(); BEGIN END KeyboardActionScriptInputJPanel_3__clinit;
PROCEDURE KeyboardActionScriptInputJPanel_3__initFields*(this: KeyboardActionScriptInputJPanel_3);
BEGIN
END KeyboardActionScriptInputJPanel_3__initFields;
PROCEDURE KeyboardActionScriptInputJPanel_3__anew*(l_jouter: Object): Object;
  VAR this: KeyboardActionScriptInputJPanel_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_KeyboardActionScriptInputJPanel_3 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    KeyboardActionScriptInputJPanel_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyboardActionScriptInputJPanel_3__anew;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanel_3Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                KeyboardActionScriptInputJPanel_3__u_releaseJRadioButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass KeyboardActionScriptInputJPanel_4 extends ActionListener*)
(*jouter KeyboardActionScriptInputJPanel_4 KeyboardActionScriptInputJPanel inner*)
TYPE
  KeyboardActionScriptInputJPanel_4* = POINTER TO KeyboardActionScriptInputJPanel_4Desc;
  KeyboardActionScriptInputJPanel_4Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_KeyboardActionScriptInputJPanel_4*: Object;
  END;
VAR
  KeyboardActionScriptInputJPanel_4__sinit: BOOLEAN;
PROCEDURE KeyboardActionScriptInputJPanel_4__clinit*(); BEGIN END KeyboardActionScriptInputJPanel_4__clinit;
PROCEDURE KeyboardActionScriptInputJPanel_4__initFields*(this: KeyboardActionScriptInputJPanel_4);
BEGIN
END KeyboardActionScriptInputJPanel_4__initFields;
PROCEDURE KeyboardActionScriptInputJPanel_4__anew*(l_jouter: Object): Object;
  VAR this: KeyboardActionScriptInputJPanel_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_KeyboardActionScriptInputJPanel_4 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    KeyboardActionScriptInputJPanel_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyboardActionScriptInputJPanel_4__anew;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanel_4Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                KeyboardActionScriptInputJPanel_4__u_normalJRadioButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass KeyboardActionScriptInputJPanel_5 extends ActionListener*)
(*jouter KeyboardActionScriptInputJPanel_5 KeyboardActionScriptInputJPanel inner*)
TYPE
  KeyboardActionScriptInputJPanel_5* = POINTER TO KeyboardActionScriptInputJPanel_5Desc;
  KeyboardActionScriptInputJPanel_5Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_KeyboardActionScriptInputJPanel_5*: Object;
  END;
VAR
  KeyboardActionScriptInputJPanel_5__sinit: BOOLEAN;
PROCEDURE KeyboardActionScriptInputJPanel_5__clinit*(); BEGIN END KeyboardActionScriptInputJPanel_5__clinit;
PROCEDURE KeyboardActionScriptInputJPanel_5__initFields*(this: KeyboardActionScriptInputJPanel_5);
BEGIN
END KeyboardActionScriptInputJPanel_5__initFields;
PROCEDURE KeyboardActionScriptInputJPanel_5__anew*(l_jouter: Object): Object;
  VAR this: KeyboardActionScriptInputJPanel_5;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_KeyboardActionScriptInputJPanel_5 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    KeyboardActionScriptInputJPanel_5__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyboardActionScriptInputJPanel_5__anew;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanel_5Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                KeyboardActionScriptInputJPanel_5__u_simultaneousJRadioButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass KeyboardActionScriptInputJPanel_6 extends ActionListener*)
(*jouter KeyboardActionScriptInputJPanel_6 KeyboardActionScriptInputJPanel inner*)
TYPE
  KeyboardActionScriptInputJPanel_6* = POINTER TO KeyboardActionScriptInputJPanel_6Desc;
  KeyboardActionScriptInputJPanel_6Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_KeyboardActionScriptInputJPanel_6*: Object;
  END;
VAR
  KeyboardActionScriptInputJPanel_6__sinit: BOOLEAN;
PROCEDURE KeyboardActionScriptInputJPanel_6__clinit*(); BEGIN END KeyboardActionScriptInputJPanel_6__clinit;
PROCEDURE KeyboardActionScriptInputJPanel_6__initFields*(this: KeyboardActionScriptInputJPanel_6);
BEGIN
END KeyboardActionScriptInputJPanel_6__initFields;
PROCEDURE KeyboardActionScriptInputJPanel_6__anew*(l_jouter: Object): Object;
  VAR this: KeyboardActionScriptInputJPanel_6;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_KeyboardActionScriptInputJPanel_6 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    KeyboardActionScriptInputJPanel_6__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyboardActionScriptInputJPanel_6__anew;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanel_6Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                KeyboardActionScriptInputJPanel_6__u_sequenceJRadioButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass KeyboardActionScriptInputJPanel_7 extends ActionListener*)
(*jouter KeyboardActionScriptInputJPanel_7 KeyboardActionScriptInputJPanel inner*)
TYPE
  KeyboardActionScriptInputJPanel_7* = POINTER TO KeyboardActionScriptInputJPanel_7Desc;
  KeyboardActionScriptInputJPanel_7Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_KeyboardActionScriptInputJPanel_7*: Object;
  END;
VAR
  KeyboardActionScriptInputJPanel_7__sinit: BOOLEAN;
PROCEDURE KeyboardActionScriptInputJPanel_7__clinit*(); BEGIN END KeyboardActionScriptInputJPanel_7__clinit;
PROCEDURE KeyboardActionScriptInputJPanel_7__initFields*(this: KeyboardActionScriptInputJPanel_7);
BEGIN
END KeyboardActionScriptInputJPanel_7__initFields;
PROCEDURE KeyboardActionScriptInputJPanel_7__anew*(l_jouter: Object): Object;
  VAR this: KeyboardActionScriptInputJPanel_7;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_KeyboardActionScriptInputJPanel_7 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    KeyboardActionScriptInputJPanel_7__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyboardActionScriptInputJPanel_7__anew;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanel_7Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                KeyboardActionScriptInputJPanel_7__u_okJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass KeyboardActionScriptInputJPanel_8 extends ActionListener*)
(*jouter KeyboardActionScriptInputJPanel_8 KeyboardActionScriptInputJPanel inner*)
TYPE
  KeyboardActionScriptInputJPanel_8* = POINTER TO KeyboardActionScriptInputJPanel_8Desc;
  KeyboardActionScriptInputJPanel_8Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_KeyboardActionScriptInputJPanel_8*: Object;
  END;
VAR
  KeyboardActionScriptInputJPanel_8__sinit: BOOLEAN;
PROCEDURE KeyboardActionScriptInputJPanel_8__clinit*(); BEGIN END KeyboardActionScriptInputJPanel_8__clinit;
PROCEDURE KeyboardActionScriptInputJPanel_8__initFields*(this: KeyboardActionScriptInputJPanel_8);
BEGIN
END KeyboardActionScriptInputJPanel_8__initFields;
PROCEDURE KeyboardActionScriptInputJPanel_8__anew*(l_jouter: Object): Object;
  VAR this: KeyboardActionScriptInputJPanel_8;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_KeyboardActionScriptInputJPanel_8 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    KeyboardActionScriptInputJPanel_8__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyboardActionScriptInputJPanel_8__anew;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanel_8Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                KeyboardActionScriptInputJPanel_8__u_keyIntegerJComboBoxActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass KeyboardActionScriptInputJPanel_9 extends ActionListener*)
(*jouter KeyboardActionScriptInputJPanel_9 KeyboardActionScriptInputJPanel inner*)
TYPE
  KeyboardActionScriptInputJPanel_9* = POINTER TO KeyboardActionScriptInputJPanel_9Desc;
  KeyboardActionScriptInputJPanel_9Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_KeyboardActionScriptInputJPanel_9*: Object;
  END;
VAR
  KeyboardActionScriptInputJPanel_9__sinit: BOOLEAN;
PROCEDURE KeyboardActionScriptInputJPanel_9__clinit*(); BEGIN END KeyboardActionScriptInputJPanel_9__clinit;
PROCEDURE KeyboardActionScriptInputJPanel_9__initFields*(this: KeyboardActionScriptInputJPanel_9);
BEGIN
END KeyboardActionScriptInputJPanel_9__initFields;
PROCEDURE KeyboardActionScriptInputJPanel_9__anew*(l_jouter: Object): Object;
  VAR this: KeyboardActionScriptInputJPanel_9;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_KeyboardActionScriptInputJPanel_9 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    KeyboardActionScriptInputJPanel_9__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyboardActionScriptInputJPanel_9__anew;
PROCEDURE (VAR this: KeyboardActionScriptInputJPanel_9Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                KeyboardActionScriptInputJPanel_9__u_keyActionJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

