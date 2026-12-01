(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition*)

(*jclass ColorAtActionScriptConditionJPanel extends JPanel*)
TYPE
  ColorAtActionScriptConditionJPanel* = POINTER TO ColorAtActionScriptConditionJPanelDesc;
  ColorAtActionScriptConditionJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_colorAtActionScriptConditionInterface*: Object;
    f_blueJLabel*: Object;
    f_colorAtActionJButton*: Object;
    f_colorAtActionJDialog*: Object;
    f_colorAtXJTextField*: Object;
    f_colorAtYJTextField*: Object;
    f_colorRangeJLabel*: Object;
    f_greenJLabel*: Object;
    f_jLabel1*: Object;
    f_locationJLabel*: Object;
    f_maxBlueJTextField*: Object;
    f_maxGreenJTextField*: Object;
    f_maxJLabel*: Object;
    f_maxRedJTextField*: Object;
    f_minBlueJTextField*: Object;
    f_minGreenJTextField*: Object;
    f_minJLabel*: Object;
    f_minRedJTextField*: Object;
    f_okJButton*: Object;
    f_redJLabel*: Object;
    f_titleJLabel*: Object;
    f_xJLabel*: Object;
    f_yJLabel*: Object;
  END;
VAR
  ColorAtActionScriptConditionJPanel__sinit: BOOLEAN;
PROCEDURE ColorAtActionScriptConditionJPanel__clinit*();
BEGIN
    IF ColorAtActionScriptConditionJPanel__sinit THEN RETURN END;
    ColorAtActionScriptConditionJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ColorAtActionScriptConditionJPanel__clinit;
PROCEDURE ColorAtActionScriptConditionJPanel__initFields*(this: ColorAtActionScriptConditionJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ColorAtActionScriptConditionJPanel__initFields;
PROCEDURE ColorAtActionScriptConditionJPanel__init_1__pO*(this: ColorAtActionScriptConditionJPanel; l_colorAtActionScriptConditionInterface: Object);
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorAtActionScriptConditionJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        ColorAtActionScriptConditionJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_colorAtActionScriptConditionInterface := l_colorAtActionScriptConditionInterface;
        ColorAtActionScriptConditionJPanel__u_set_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END ColorAtActionScriptConditionJPanel__init_1__pO;
PROCEDURE ColorAtActionScriptConditionJPanel__new_1__pO*(l_colorAtActionScriptConditionInterface: Object): Object;
  VAR this: ColorAtActionScriptConditionJPanel;
BEGIN
    ColorAtActionScriptConditionJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorAtActionScriptConditionJPanel__init_1__pO(this, l_colorAtActionScriptConditionInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorAtActionScriptConditionJPanel__new_1__pO;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_set_0__p_rV*(), EXTENSIBLE;
  VAR
    l_colorRangeInterface: Object;
BEGIN
        l_colorRangeInterface := jm_getColorRangeInterface_0__h__cColorAtActionScriptConditionInterface(this.f_colorAtActionScriptConditionInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(ColorAtActionScriptConditionJPanel__u_getMinRedJTextField_0__h(this.jself), Integer__s_toString_1__hI(jm_getMinRed_0__h__cColorRangeInterface(l_colorRangeInterface)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(ColorAtActionScriptConditionJPanel__u_getMaxRedJTextField_0__h(this.jself), Integer__s_toString_1__hI(jm_getMaxRed_0__h__cColorRangeInterface(l_colorRangeInterface)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(ColorAtActionScriptConditionJPanel__u_getMinGreenJTextField_0__h(this.jself), Integer__s_toString_1__hI(jm_getMinGreen_0__h__cColorRangeInterface(l_colorRangeInterface)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(ColorAtActionScriptConditionJPanel__u_getMaxGreenJTextField_0__h(this.jself), Integer__s_toString_1__hI(jm_getMaxGreen_0__h__cColorRangeInterface(l_colorRangeInterface)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(ColorAtActionScriptConditionJPanel__u_getMinBlueJTextField_0__h(this.jself), Integer__s_toString_1__hI(jm_getMinBlue_0__h__cColorRangeInterface(l_colorRangeInterface)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(ColorAtActionScriptConditionJPanel__u_getMaxBlueJTextField_0__h(this.jself), Integer__s_toString_1__hI(jm_getMaxBlue_0__h__cColorRangeInterface(l_colorRangeInterface)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(ColorAtActionScriptConditionJPanel__u_getColorAtXJTextField_0__h(this.jself), Integer__s_toString_1__hI(jgetf_x__cPoint(jm_getPoint_0__h__cColorAtActionScriptConditionInterface(this.f_colorAtActionScriptConditionInterface))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(ColorAtActionScriptConditionJPanel__u_getColorAtYJTextField_0__h(this.jself), Integer__s_toString_1__hI(jgetf_y__cPoint(jm_getPoint_0__h__cColorAtActionScriptConditionInterface(this.f_colorAtActionScriptConditionInterface))));
        IF jr_exc # NIL THEN RETURN END;
        jm_log_0__h__cColorAtActionScriptConditionInterface(this.f_colorAtActionScriptConditionInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_set_0__p_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_colorRangeInterface: Object;
    l_xString: Object;
    l_yString: Object;
BEGIN
        l_colorRangeInterface := jm_getColorRangeInterface_0__h__cColorAtActionScriptConditionInterface(this.f_colorAtActionScriptConditionInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinRed_1__hI__cColorRangeInterface(l_colorRangeInterface, jm_intValue_0__h__cInteger(Integer__s_valueOf_1__hU(jm_getText_0__h__cJTextField(ColorAtActionScriptConditionJPanel__u_getMinRedJTextField_0__h(this.jself)))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMaxRed_1__hI__cColorRangeInterface(l_colorRangeInterface, jm_intValue_0__h__cInteger(Integer__s_valueOf_1__hU(jm_getText_0__h__cJTextField(ColorAtActionScriptConditionJPanel__u_getMaxRedJTextField_0__h(this.jself)))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinGreen_1__hI__cColorRangeInterface(l_colorRangeInterface, jm_intValue_0__h__cInteger(Integer__s_valueOf_1__hU(jm_getText_0__h__cJTextField(ColorAtActionScriptConditionJPanel__u_getMinGreenJTextField_0__h(this.jself)))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMaxGreen_1__hI__cColorRangeInterface(l_colorRangeInterface, jm_intValue_0__h__cInteger(Integer__s_valueOf_1__hU(jm_getText_0__h__cJTextField(ColorAtActionScriptConditionJPanel__u_getMaxGreenJTextField_0__h(this.jself)))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinBlue_1__hI__cColorRangeInterface(l_colorRangeInterface, jm_intValue_0__h__cInteger(Integer__s_valueOf_1__hU(jm_getText_0__h__cJTextField(ColorAtActionScriptConditionJPanel__u_getMinBlueJTextField_0__h(this.jself)))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMaxBlue_1__hI__cColorRangeInterface(l_colorRangeInterface, jm_intValue_0__h__cInteger(Integer__s_valueOf_1__hU(jm_getText_0__h__cJTextField(ColorAtActionScriptConditionJPanel__u_getMaxBlueJTextField_0__h(this.jself)))));
        IF jr_exc # NIL THEN RETURN END;
        l_xString := jm_getText_0__h__cJTextField(ColorAtActionScriptConditionJPanel__u_getColorAtXJTextField_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF ((~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_xString)) & jm_isNumber_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_xString)) THEN
            jr_setget(jgetf_x__cPoint(jm_getPoint_0__h__cColorAtActionScriptConditionInterface(this.f_colorAtActionScriptConditionInterface)), Integer__s_parseInt_1__hT(l_xString));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_yString := jm_getText_0__h__cJTextField(ColorAtActionScriptConditionJPanel__u_getColorAtYJTextField_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF ((~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_yString)) & jm_isNumber_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_yString)) THEN
            jr_setget(jgetf_y__cPoint(jm_getPoint_0__h__cColorAtActionScriptConditionInterface(this.f_colorAtActionScriptConditionInterface)), Integer__s_parseInt_1__hT(l_xString));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_log_0__h__cColorAtActionScriptConditionInterface(this.f_colorAtActionScriptConditionInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_getColorAtXJTextField_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_colorAtXJTextField;
    RETURN NIL;
END m_getColorAtXJTextField_0__p_rO;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_setColorAtXJTextField_1__pO_rV*(l_colorAtXJTextField: Object), EXTENSIBLE;
BEGIN
        this.f_colorAtXJTextField := l_colorAtXJTextField;
END m_setColorAtXJTextField_1__pO_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_getColorAtYJTextField_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_colorAtYJTextField;
    RETURN NIL;
END m_getColorAtYJTextField_0__p_rO;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_setColorAtYJTextField_1__pO_rV*(l_colorAtYJTextField: Object), EXTENSIBLE;
BEGIN
        this.f_colorAtYJTextField := l_colorAtYJTextField;
END m_setColorAtYJTextField_1__pO_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_getMaxBlueJTextField_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_maxBlueJTextField;
    RETURN NIL;
END m_getMaxBlueJTextField_0__p_rO;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_setMaxBlueJTextField_1__pO_rV*(l_maxBlueJTextField: Object), EXTENSIBLE;
BEGIN
        this.f_maxBlueJTextField := l_maxBlueJTextField;
END m_setMaxBlueJTextField_1__pO_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_getMaxGreenJTextField_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_maxGreenJTextField;
    RETURN NIL;
END m_getMaxGreenJTextField_0__p_rO;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_setMaxGreenJTextField_1__pO_rV*(l_maxGreenJTextField: Object), EXTENSIBLE;
BEGIN
        this.f_maxGreenJTextField := l_maxGreenJTextField;
END m_setMaxGreenJTextField_1__pO_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_getMaxRedJTextField_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_maxRedJTextField;
    RETURN NIL;
END m_getMaxRedJTextField_0__p_rO;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_setMaxRedJTextField_1__pO_rV*(l_maxRedJTextField: Object), EXTENSIBLE;
BEGIN
        this.f_maxRedJTextField := l_maxRedJTextField;
END m_setMaxRedJTextField_1__pO_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_getMinBlueJTextField_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_minBlueJTextField;
    RETURN NIL;
END m_getMinBlueJTextField_0__p_rO;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_setMinBlueJTextField_1__pO_rV*(l_minBlueJTextField: Object), EXTENSIBLE;
BEGIN
        this.f_minBlueJTextField := l_minBlueJTextField;
END m_setMinBlueJTextField_1__pO_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_getMinGreenJTextField_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_minGreenJTextField;
    RETURN NIL;
END m_getMinGreenJTextField_0__p_rO;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_setMinGreenJTextField_1__pO_rV*(l_minGreenJTextField: Object), EXTENSIBLE;
BEGIN
        this.f_minGreenJTextField := l_minGreenJTextField;
END m_setMinGreenJTextField_1__pO_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_getMinRedJTextField_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_minRedJTextField;
    RETURN NIL;
END m_getMinRedJTextField_0__p_rO;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_setMinRedJTextField_1__pO_rV*(l_minRedJTextField: Object), EXTENSIBLE;
BEGIN
        this.f_minRedJTextField := l_minRedJTextField;
END m_setMinRedJTextField_1__pO_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_getYJLabel_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_yJLabel;
    RETURN NIL;
END m_getYJLabel_0__p_rO;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_setYJLabel_1__pO_rV*(l_yJLabel: Object), EXTENSIBLE;
BEGIN
        this.f_yJLabel := l_yJLabel;
END m_setYJLabel_1__pO_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_getColorAtActionJDialog_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_colorAtActionJDialog;
    RETURN NIL;
END m_getColorAtActionJDialog_0__p_rO;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_setColorAtActionJDialog_1__pO_rV*(l_colorAtActionJDialog: Object), EXTENSIBLE;
BEGIN
        this.f_colorAtActionJDialog := l_colorAtActionJDialog;
END m_setColorAtActionJDialog_1__pO_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_colorAtActionJDialogLayout: Object;
    l_layout: Object;
BEGIN
        this.f_colorAtActionJDialog := JDialog__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_titleJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_locationJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_colorAtXJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_xJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_yJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_colorAtYJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_colorRangeJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_redJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_minJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_greenJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_blueJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_minRedJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxRedJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxGreenJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_minBlueJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxBlueJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_okJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_minGreenJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_colorAtActionJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel1 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJDialog(this.f_colorAtActionJDialog, Dimension__new_2__hII(350, 250));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_titleJLabel, jr_str("              Color At Action Options            "));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_locationJLabel, jr_str("Location:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_xJLabel, jr_str("X:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_yJLabel, jr_str("Y:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_colorRangeJLabel, jr_str("Color Range"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_redJLabel, jr_str("Red:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_minJLabel, jr_str("Minimum"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_maxJLabel, jr_str("Maximum"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_greenJLabel, jr_str("Green:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_blueJLabel, jr_str("Blue:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_okJButton, jr_str("OK"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_okJButton, ColorAtActionScriptConditionJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_colorAtActionJDialogLayout := GroupLayout__new_1__hU(jm_getContentPane_0__h__cJDialog(this.f_colorAtActionJDialog));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO(jm_getContentPane_0__h__cJDialog(this.f_colorAtActionJDialog), l_colorAtActionJDialogLayout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_colorAtActionJDialogLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_colorAtActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addGroup_1__hU(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_colorAtActionJDialogLayout)), jm_addGroup_2__hUU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_colorAtActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addGap_3__hIII(jm_addGroup_1__hU(jm_addGap_3__hIII(jm_addComponent_1__hO(jm_addGap_3__hIII(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_colorAtActionJDialogLayout), jm_addGroup_1__hU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_colorAtActionJDialogLayout, jgetf_TRAILING(GroupLayout__sget_Alignment())), ColorAtActionScriptConditionJPanel__uget_okJButton(this.jself)), jm_addGap_3__hIII(jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_colorAtActionJDialogLayout), jm_addGroup_2__hUU(jm_addGroup_1__hU(jm_createParallelGroup_2__hUZ__cGroupLayout(l_colorAtActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment()), FALSE), jm_addGap_3__hIII(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_colorAtActionJDialogLayout), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_colorAtActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), ColorAtActionScriptConditionJPanel__uget_blueJLabel(this.jself)), ColorAtActionScriptConditionJPanel__uget_greenJLabel(this.jself)), ColorAtActionScriptConditionJPanel__uget_redJLabel(this.jself)), ColorAtActionScriptConditionJPanel__uget_colorRangeJLabel(this.jself))), 29, 29, 29)), jgetf_TRAILING(GroupLayout__sget_Alignment()), jm_addGap_3__hIII(jm_addComponent_1__hO(jm_addPreferredGap_3__hUUI(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_colorAtActionJDialogLayout), ColorAtActionScriptConditionJPanel__uget_locationJLabel(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE()), ColorAtActionScriptConditionJPanel__uget_xJLabel(this.jself)), 18, 18, 18))), jm_addComponent_4__hOUII(jm_addComponent_4__hOUII(jm_addComponent_5__hOUUUI(jm_addComponent_4__hOUII(jm_addComponent_4__hOUII(jm_createParallelGroup_1__hU__cGroupLayout(l_colorAtActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), ColorAtActionScriptConditionJPanel__uget_minBlueJTextField(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 40, Short__sget_MAX_VALUE()), ColorAtActionScriptConditionJPanel__uget_minGreenJTextField(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 40, Short__sget_MAX_VALUE()), ColorAtActionScriptConditionJPanel__uget_minJLabel(this.jself), jgetf_TRAILING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE()), ColorAtActionScriptConditionJPanel__uget_minRedJTextField(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 40, Short__sget_MAX_VALUE()), ColorAtActionScriptConditionJPanel__uget_colorAtXJTextField(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 40, Short__sget_MAX_VALUE())), 16, 16, 16))), 6, 6, 6), ColorAtActionScriptConditionJPanel__uget_yJLabel(this.jself)), 24, 24, 24), jm_addComponent_5__hOUUII(jm_addGroup_2__hUU(jm_addComponent_5__hOUUUI(jm_createParallelGroup_1__hU__cGroupLayout(l_colorAtActionJDialogLayout, jgetf_TRAILING(GroupLayout__sget_Alignment())), ColorAtActionScriptConditionJPanel__uget_maxJLabel(this.jself), jgetf_LEADING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE()), jgetf_LEADING(GroupLayout__sget_Alignment()), jm_addGroup_1__hU(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_colorAtActionJDialogLayout), 1, 1, 1), jm_addComponent_5__hOUUIU(jm_addComponent_5__hOUUII(jm_addComponent_2__hOU(jm_createParallelGroup_2__hUZ__cGroupLayout(l_colorAtActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment()), FALSE), ColorAtActionScriptConditionJPanel__uget_maxBlueJTextField(this.jself), jgetf_TRAILING(GroupLayout__sget_Alignment())), ColorAtActionScriptConditionJPanel__uget_maxRedJTextField(this.jself), jgetf_TRAILING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 43, Short__sget_MAX_VALUE()), ColorAtActionScriptConditionJPanel__uget_maxGreenJTextField(this.jself), jgetf_TRAILING(GroupLayout__sget_Alignment()), GroupLayout__sget_PREFERRED_SIZE(), 43, GroupLayout__sget_PREFERRED_SIZE()))), ColorAtActionScriptConditionJPanel__uget_colorAtYJTextField(this.jself), jgetf_LEADING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 44, Short__sget_MAX_VALUE())), 22, 22, 22)), jgetf_TRAILING(GroupLayout__sget_Alignment()), jm_addGap_3__hIII(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_colorAtActionJDialogLayout), ColorAtActionScriptConditionJPanel__uget_titleJLabel(this.jself)), 33, 33, 33)))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_colorAtActionJDialogLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_colorAtActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_0__h(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_colorAtActionJDialogLayout)), ColorAtActionScriptConditionJPanel__uget_titleJLabel(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_colorAtActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addPreferredGap_3__hUII(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_colorAtActionJDialogLayout), 15, 15, 15), jm_addComponent_1__hO(jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_colorAtActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), ColorAtActionScriptConditionJPanel__uget_xJLabel(this.jself)), ColorAtActionScriptConditionJPanel__uget_locationJLabel(this.jself)), ColorAtActionScriptConditionJPanel__uget_colorAtXJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), ColorAtActionScriptConditionJPanel__uget_yJLabel(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_colorAtActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), ColorAtActionScriptConditionJPanel__uget_minJLabel(this.jself)), ColorAtActionScriptConditionJPanel__uget_colorRangeJLabel(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_1__hO(jm_addComponent_4__hOUUU(jm_createParallelGroup_1__hU__cGroupLayout(l_colorAtActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), ColorAtActionScriptConditionJPanel__uget_minRedJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), ColorAtActionScriptConditionJPanel__uget_redJLabel(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_colorAtActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), ColorAtActionScriptConditionJPanel__uget_greenJLabel(this.jself)), ColorAtActionScriptConditionJPanel__uget_minGreenJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_colorAtActionJDialogLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), ColorAtActionScriptConditionJPanel__uget_blueJLabel(this.jself)), ColorAtActionScriptConditionJPanel__uget_minBlueJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), 17, Short__sget_MAX_VALUE()), ColorAtActionScriptConditionJPanel__uget_okJButton(this.jself))), jm_addComponent_4__hOUUU(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUUU(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUUU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUUU(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_colorAtActionJDialogLayout), 14, 14, 14), ColorAtActionScriptConditionJPanel__uget_colorAtYJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ColorAtActionScriptConditionJPanel__uget_maxJLabel(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ColorAtActionScriptConditionJPanel__uget_maxRedJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ColorAtActionScriptConditionJPanel__uget_maxGreenJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ColorAtActionScriptConditionJPanel__uget_maxBlueJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()))))));
        IF jr_exc # NIL THEN RETURN END;
        ColorAtActionScriptConditionJPanel__u_setPreferredSize_1__hO(this.jself, Dimension__new_2__hII(100, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_colorAtActionJButton, jr_str("Edit"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_colorAtActionJButton, ColorAtActionScriptConditionJPanel_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel1, jr_str("Color At:"));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        ColorAtActionScriptConditionJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addPreferredGap_3__hUII(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), ColorAtActionScriptConditionJPanel__uget_jLabel1(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), 15, Short__sget_MAX_VALUE()), ColorAtActionScriptConditionJPanel__uget_colorAtActionJButton(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), ColorAtActionScriptConditionJPanel__uget_jLabel1(this.jself)), ColorAtActionScriptConditionJPanel__uget_colorAtActionJButton(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_okJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        ColorAtActionScriptConditionJPanel__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setVisible_1__hZ__cJDialog(ColorAtActionScriptConditionJPanel__u_getColorAtActionJDialog_0__h(this.jself), FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_okJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanelDesc) m_colorAtActionJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setVisible_1__hZ__cJDialog(ColorAtActionScriptConditionJPanel__u_getColorAtActionJDialog_0__h(this.jself), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_colorAtActionJButtonActionPerformed_1__pO_rV;

(*jclass ColorAtActionScriptConditionJPanel_1 extends ActionListener*)
(*jouter ColorAtActionScriptConditionJPanel_1 ColorAtActionScriptConditionJPanel inner*)
TYPE
  ColorAtActionScriptConditionJPanel_1* = POINTER TO ColorAtActionScriptConditionJPanel_1Desc;
  ColorAtActionScriptConditionJPanel_1Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ColorAtActionScriptConditionJPanel_1*: Object;
  END;
VAR
  ColorAtActionScriptConditionJPanel_1__sinit: BOOLEAN;
PROCEDURE ColorAtActionScriptConditionJPanel_1__clinit*(); BEGIN END ColorAtActionScriptConditionJPanel_1__clinit;
PROCEDURE ColorAtActionScriptConditionJPanel_1__initFields*(this: ColorAtActionScriptConditionJPanel_1);
BEGIN
END ColorAtActionScriptConditionJPanel_1__initFields;
PROCEDURE ColorAtActionScriptConditionJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: ColorAtActionScriptConditionJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ColorAtActionScriptConditionJPanel_1 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ColorAtActionScriptConditionJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorAtActionScriptConditionJPanel_1__anew;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanel_1Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ColorAtActionScriptConditionJPanel_1__u_okJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ColorAtActionScriptConditionJPanel_2 extends ActionListener*)
(*jouter ColorAtActionScriptConditionJPanel_2 ColorAtActionScriptConditionJPanel inner*)
TYPE
  ColorAtActionScriptConditionJPanel_2* = POINTER TO ColorAtActionScriptConditionJPanel_2Desc;
  ColorAtActionScriptConditionJPanel_2Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ColorAtActionScriptConditionJPanel_2*: Object;
  END;
VAR
  ColorAtActionScriptConditionJPanel_2__sinit: BOOLEAN;
PROCEDURE ColorAtActionScriptConditionJPanel_2__clinit*(); BEGIN END ColorAtActionScriptConditionJPanel_2__clinit;
PROCEDURE ColorAtActionScriptConditionJPanel_2__initFields*(this: ColorAtActionScriptConditionJPanel_2);
BEGIN
END ColorAtActionScriptConditionJPanel_2__initFields;
PROCEDURE ColorAtActionScriptConditionJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: ColorAtActionScriptConditionJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ColorAtActionScriptConditionJPanel_2 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ColorAtActionScriptConditionJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorAtActionScriptConditionJPanel_2__anew;
PROCEDURE (VAR this: ColorAtActionScriptConditionJPanel_2Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ColorAtActionScriptConditionJPanel_2__u_colorAtActionJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

