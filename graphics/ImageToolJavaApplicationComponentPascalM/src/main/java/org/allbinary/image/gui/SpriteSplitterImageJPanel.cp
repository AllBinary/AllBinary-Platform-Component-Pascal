(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.gui*)

(*jclass SpriteSplitterImageJPanel extends JPanel implements ImageProcessedVisitor*)
TYPE
  SpriteSplitterImageJPanel* = POINTER TO SpriteSplitterImageJPanelDesc;
  SpriteSplitterImageJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_commonSeps*: Object;
    f_imageStrings*: Object;
    f_imageProcessorInput*: Object;
    f_result*: Object;
    f_generateJButton*: Object;
    f_heightReductionTextField*: Object;
    f_increaseHeightTextField*: Object;
    f_increaseWidthTextField*: Object;
    f_jLabel1*: Object;
    f_jLabel2*: Object;
    f_jLabel3*: Object;
    f_jLabel4*: Object;
    f_jLabel5*: Object;
    f_jLabel6*: Object;
    f_jLabel7*: Object;
    f_jLabel8*: Object;
    f_jPanel1*: Object;
    f_jPanel2*: Object;
    f_spriteTypeJComboBox*: Object;
    f_totalAnimationsJComboBox*: Object;
    f_totalFramesJComboBox*: Object;
    f_widthReductionTextField*: Object;
    f_writeOverOriginalJCheckBox*: Object;
  END;
VAR
  SpriteSplitterImageJPanel__sinit: BOOLEAN;
PROCEDURE SpriteSplitterImageJPanel__clinit*();
BEGIN
    IF SpriteSplitterImageJPanel__sinit THEN RETURN END;
    SpriteSplitterImageJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpriteSplitterImageJPanel__clinit;
PROCEDURE SpriteSplitterImageJPanel__initFields*(this: SpriteSplitterImageJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageStrings := ImageStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SpriteSplitterImageJPanel__initFields;
PROCEDURE SpriteSplitterImageJPanel__init_1__pO*(this: SpriteSplitterImageJPanel; l_imageProcessorInput: Object);
BEGIN
        JPanel__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        SpriteSplitterImageJPanel__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        SpriteSplitterImageJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageProcessorInput := l_imageProcessorInput;
END SpriteSplitterImageJPanel__init_1__pO;
PROCEDURE SpriteSplitterImageJPanel__new_1__pO*(l_imageProcessorInput: Object): Object;
  VAR this: SpriteSplitterImageJPanel;
BEGIN
    SpriteSplitterImageJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpriteSplitterImageJPanel__init_1__pO(this, l_imageProcessorInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpriteSplitterImageJPanel__new_1__pO;
PROCEDURE (VAR this: SpriteSplitterImageJPanelDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_start_0__h__cThread(SpriteSplitterImageJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: SpriteSplitterImageJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_animationStringArray2: JObjArray;
    l_index: INTEGER;
    l_animationStringArray: JObjArray;
    l_jPanel1Layout: Object;
    l_jPanel2Layout: Object;
    l_layout: Object;
BEGIN
        this.f_writeOverOriginalJCheckBox := JCheckBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_widthReductionTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel5 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel1 := SpriteSplitterImageJPanel_2__anew(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel4 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel6 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_heightReductionTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_generateJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel2 := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel1 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalFramesJComboBox := JComboBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := 70;
        l_animationStringArray2 := jr_newObjArray((l_size - 1));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 1;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_animationStringArray2.a[(l_index - 1)] := Integer__s_toString_1__hI(l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJComboBox(this.f_totalFramesJComboBox, DefaultComboBoxModel__new_1__hAT(l_animationStringArray2));
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel2 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalAnimationsJComboBox := JComboBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_animationStringArray := jr_newObjArray((l_size - 1));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 1;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_animationStringArray.a[(l_index - 1)] := Integer__s_toString_1__hI(l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJComboBox(this.f_totalAnimationsJComboBox, DefaultComboBoxModel__new_1__hAT(l_animationStringArray));
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel3 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_spriteTypeJComboBox := JComboBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJComboBox(this.f_spriteTypeJComboBox, DefaultComboBoxModel__new_1__hAT(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(3), 0, jgetf_DIRECTIONAL_ANIMATIONS__cSpriteSplitterUtil(SpriteSplitterUtil__s_getInstance_0__h())), 1, jgetf_HORIZONTAL_ANIMATIONS__cSpriteSplitterUtil(SpriteSplitterUtil__s_getInstance_0__h())), 2, jgetf_HORIZONTAL_SPRITE__cSpriteSplitterUtil(SpriteSplitterUtil__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(SpriteSplitterImageJPanel__uget_jLabel7(this.jself), JLabel__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_increaseWidthTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel8 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_increaseHeightTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJCheckBox(this.f_writeOverOriginalJCheckBox, jr_str("Write Over Original"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJCheckBox(this.f_writeOverOriginalJCheckBox, SpriteSplitterImageJPanel_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_widthReductionTextField, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJTextField(this.f_widthReductionTextField, SpriteSplitterImageJPanel_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel5, jr_str("Less Width:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel4, jr_str("Results:"));
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel1Layout := GroupLayout__new_1__hO(this.f_jPanel1);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel1, l_jPanel1Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel1Layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addGap_3__hIII(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel1Layout), SpriteSplitterImageJPanel__uget_jLabel4(this.jself)), 0, 0, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel1Layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addGap_3__hIII(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel1Layout), SpriteSplitterImageJPanel__uget_jLabel4(this.jself)), 0, 184, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel6, jr_str("Less Height:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_heightReductionTextField, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_generateJButton, jr_str("Generate"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_generateJButton, SpriteSplitterImageJPanel_5__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel1, jr_str("Row Total:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelectedIndex_1__hI__cJComboBox(this.f_totalFramesJComboBox, 1);
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJComboBox(this.f_totalFramesJComboBox, SpriteSplitterImageJPanel_6__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel2, jr_str("Column Total :"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelectedIndex_1__hI__cJComboBox(this.f_totalAnimationsJComboBox, 3);
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJComboBox(this.f_totalAnimationsJComboBox, SpriteSplitterImageJPanel_7__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel3, jr_str("Type:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJComboBox(this.f_spriteTypeJComboBox, SpriteSplitterImageJPanel_8__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel2Layout := GroupLayout__new_1__hO(this.f_jPanel2);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel2, l_jPanel2Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel2Layout, jm_addGroup_2__hUU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel2Layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jgetf_TRAILING(GroupLayout__sget_Alignment()), jm_addContainerGap_2__hUI(jm_addComponent_4__hOUIU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUIU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUIU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel2Layout)), SpriteSplitterImageJPanel__uget_jLabel1(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), SpriteSplitterImageJPanel__uget_totalFramesJComboBox(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 48, GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), SpriteSplitterImageJPanel__uget_jLabel2(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), SpriteSplitterImageJPanel__uget_totalAnimationsJComboBox(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 39, GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), SpriteSplitterImageJPanel__uget_jLabel3(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), SpriteSplitterImageJPanel__uget_spriteTypeJComboBox(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 172, GroupLayout__sget_PREFERRED_SIZE()), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel2Layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel2Layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addGroup_1__hU(jm_addContainerGap_2__hUI(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel2Layout), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE()), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hI__cGroupLayout(l_jPanel2Layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), SpriteSplitterImageJPanel__uget_jLabel1(this.jself)), SpriteSplitterImageJPanel__uget_totalFramesJComboBox(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), SpriteSplitterImageJPanel__uget_jLabel2(this.jself)), SpriteSplitterImageJPanel__uget_totalAnimationsJComboBox(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), SpriteSplitterImageJPanel__uget_jLabel3(this.jself)), SpriteSplitterImageJPanel__uget_spriteTypeJComboBox(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel7, jr_str("More Width:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_increaseWidthTextField, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJTextField(this.f_increaseWidthTextField, SpriteSplitterImageJPanel_9__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel8, jr_str("More Height:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_increaseHeightTextField, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        SpriteSplitterImageJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addGap_3__hIII(jm_addComponent_4__hOUII(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), SpriteSplitterImageJPanel__uget_jPanel2(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 415, Short__sget_MAX_VALUE()), 78, 78, 78)), jm_addContainerGap_0__h(jm_addGroup_1__hU(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_layout)), jm_addGroup_1__hU(jm_addComponent_4__hOUUI(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), SpriteSplitterImageJPanel__uget_jPanel1(this.jself), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE()), jm_addGap_3__hIII(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), SpriteSplitterImageJPanel__uget_writeOverOriginalJCheckBox(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), SpriteSplitterImageJPanel__uget_generateJButton(this.jself))), jm_addComponent_4__hOUIU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUIU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUIU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUIU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), SpriteSplitterImageJPanel__uget_jLabel5(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), SpriteSplitterImageJPanel__uget_widthReductionTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 41, GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), SpriteSplitterImageJPanel__uget_jLabel6(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), SpriteSplitterImageJPanel__uget_heightReductionTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 46, GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), SpriteSplitterImageJPanel__uget_jLabel7(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), SpriteSplitterImageJPanel__uget_increaseWidthTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 41, GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), SpriteSplitterImageJPanel__uget_jLabel8(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), SpriteSplitterImageJPanel__uget_increaseHeightTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 46, GroupLayout__sget_PREFERRED_SIZE()))), 0, 0, Short__sget_MAX_VALUE()))))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_4__hOUUI(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUUU(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), SpriteSplitterImageJPanel__uget_jPanel2(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_addComponent_4__hOUIU(jm_addComponent_1__hO(jm_createParallelGroup_1__hI__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), SpriteSplitterImageJPanel__uget_jLabel7(this.jself)), SpriteSplitterImageJPanel__uget_increaseWidthTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 22, GroupLayout__sget_PREFERRED_SIZE()), SpriteSplitterImageJPanel__uget_jLabel8(this.jself)), SpriteSplitterImageJPanel__uget_increaseHeightTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_addComponent_4__hOUIU(jm_addComponent_1__hO(jm_createParallelGroup_1__hI__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), SpriteSplitterImageJPanel__uget_jLabel5(this.jself)), SpriteSplitterImageJPanel__uget_widthReductionTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 22, GroupLayout__sget_PREFERRED_SIZE()), SpriteSplitterImageJPanel__uget_jLabel6(this.jself)), SpriteSplitterImageJPanel__uget_heightReductionTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hI__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), SpriteSplitterImageJPanel__uget_writeOverOriginalJCheckBox(this.jself)), SpriteSplitterImageJPanel__uget_generateJButton(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), SpriteSplitterImageJPanel__uget_jPanel1(this.jself), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: SpriteSplitterImageJPanelDesc) m_writeOverOriginalJCheckBoxActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_writeOverOriginalJCheckBoxActionPerformed_1__pO_rV;
PROCEDURE (VAR this: SpriteSplitterImageJPanelDesc) m_generateJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        SpriteSplitterImageJPanel__u_process_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_generateJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: SpriteSplitterImageJPanelDesc) m_spriteTypeJComboBoxActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_spriteSplitterUtil: Object;
BEGIN
        l_spriteSplitterUtil := SpriteSplitterUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hU__cJLabel(this.f_jLabel1, jr_elemObjArray(jgetf_ANIMATIONS_LABELS__cSpriteSplitterUtil(l_spriteSplitterUtil), jm_getSelectedIndex_0__h__cJComboBox(this.f_spriteTypeJComboBox)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hU__cJLabel(this.f_jLabel2, jr_elemObjArray(jgetf_ANIMATIONS_LABELS__cSpriteSplitterUtil(l_spriteSplitterUtil), (jm_getSelectedIndex_0__h__cJComboBox(this.f_spriteTypeJComboBox) + 1)));
        IF jr_exc # NIL THEN RETURN END;
END m_spriteTypeJComboBoxActionPerformed_1__pO_rV;
PROCEDURE (VAR this: SpriteSplitterImageJPanelDesc) m_totalAnimationsJComboBoxActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_totalAnimationsJComboBoxActionPerformed_1__pO_rV;
PROCEDURE (VAR this: SpriteSplitterImageJPanelDesc) m_totalFramesJComboBoxActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_totalFramesJComboBoxActionPerformed_1__pO_rV;
PROCEDURE (VAR this: SpriteSplitterImageJPanelDesc) m_widthReductionTextFieldActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_widthReductionTextFieldActionPerformed_1__pO_rV;
PROCEDURE (VAR this: SpriteSplitterImageJPanelDesc) m_increaseWidthTextFieldActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_increaseWidthTextFieldActionPerformed_1__pO_rV;
PROCEDURE (VAR this: SpriteSplitterImageJPanelDesc) m_getImageProcessorInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageProcessorInput;
    RETURN NIL;
END m_getImageProcessorInput_0__p_rO;
PROCEDURE (VAR this: SpriteSplitterImageJPanelDesc) m_setImageProcessorInput_1__pO_rV*(l_imageProcessorInput: Object), EXTENSIBLE;
BEGIN
        this.f_imageProcessorInput := l_imageProcessorInput;
END m_setImageProcessorInput_1__pO_rV;
PROCEDURE (VAR this: SpriteSplitterImageJPanelDesc) m_visit_3__pOTI_rV*(l_generatedBufferedImage: Object; l_name: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_file: Object;
    l_filePath: Object;
    l_extensionIndex: INTEGER;
    l_isWritten: BOOLEAN;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_VISIT__cCommonStrings(this.f_commonStrings), this.jself, jgetf_VISIT__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_result := l_generatedBufferedImage;
        jm_repaint_0__h(SpriteSplitterImageJPanel__u_getParent_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_file := jr_elemObjArray(jm_getFiles_0__h__cImageProcessorInput(this.f_imageProcessorInput), l_index);
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isSelected_0__h__cJCheckBox(this.f_writeOverOriginalJCheckBox)) THEN
            l_filePath := jm_getAbsolutePath_0__h__cFile(l_file);
            IF jr_exc # NIL THEN RETURN END;
            l_extensionIndex := jm_indexOf_1__hT__cString(l_filePath, jgetf_PNG_EXTENSION__cImageStrings(this.f_imageStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_filePath := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_substring_2__hII__cString(l_filePath, 0, l_extensionIndex)), jgetf_UNDERSCORE__cCommonSeps(this.f_commonSeps)), l_name), jgetf_PNG_EXTENSION__cImageStrings(this.f_imageStrings)));
            IF jr_exc # NIL THEN RETURN END;
            l_file := File__new_1__hT(l_filePath);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_isWritten := ImageIO__s_write_3__hOTO(jcast_RenderedImage(jgetf_result(this.jself)), jgetf_PNG__cImageStrings(SpriteSplitterImageJPanel__uget_imageStrings(this.jself)), l_file);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendboolean_1__hZ__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("File: ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_file)), jr_str(" Wrote: ")), l_isWritten)), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_visit_3__pOTI_rV;

(*jclass SpriteSplitterImageJPanel_1 extends Thread*)
(*jouter SpriteSplitterImageJPanel_1 SpriteSplitterImageJPanel inner*)
TYPE
  SpriteSplitterImageJPanel_1* = POINTER TO SpriteSplitterImageJPanel_1Desc;
  SpriteSplitterImageJPanel_1Desc* = EXTENSIBLE RECORD (ThreadDesc)
    f_jouter_SpriteSplitterImageJPanel_1*: Object;
  END;
VAR
  SpriteSplitterImageJPanel_1__sinit: BOOLEAN;
PROCEDURE SpriteSplitterImageJPanel_1__clinit*(); BEGIN END SpriteSplitterImageJPanel_1__clinit;
PROCEDURE SpriteSplitterImageJPanel_1__initFields*(this: SpriteSplitterImageJPanel_1);
BEGIN
END SpriteSplitterImageJPanel_1__initFields;
PROCEDURE SpriteSplitterImageJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: SpriteSplitterImageJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_SpriteSplitterImageJPanel_1 := l_jouter;
    Thread__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    SpriteSplitterImageJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpriteSplitterImageJPanel_1__anew;
PROCEDURE (VAR this: SpriteSplitterImageJPanel_1Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_spriteSplitterUtil: Object;
    l_spriteType: Object;
    l_totalFrames: Object;
    l_totalAnimations: Object;
    l_widthReduction: INTEGER;
    l_heightReduction: INTEGER;
    l_increaseWidth: INTEGER;
    l_increaseHeight: INTEGER;
    l_e: Object;
    jres_N72608: Object;
    jexc_N72608: Object;
    jtbrk_N72608: BOOLEAN;
    jtcont_N72608: BOOLEAN;
  PROCEDURE jtry_N72608();
  BEGIN
                    l_spriteSplitterUtil := SpriteSplitterUtil__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    l_spriteType := jcast_String(jm_getSelectedItem_0__h__cJComboBox(SpriteSplitterImageJPanel_1__uget_spriteTypeJComboBox(this.jself)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_totalFrames := Integer__s_valueOf_1__hT(jcast_String(jm_getSelectedItem_0__h__cJComboBox(SpriteSplitterImageJPanel_1__uget_totalFramesJComboBox(this.jself))));
                    IF jr_exc # NIL THEN RETURN END;
                    l_totalAnimations := Integer__s_valueOf_1__hT(jcast_String(jm_getSelectedItem_0__h__cJComboBox(SpriteSplitterImageJPanel_1__uget_totalAnimationsJComboBox(this.jself))));
                    IF jr_exc # NIL THEN RETURN END;
                    l_widthReduction := Integer__s_valueOf_1__hU(jm_getText_0__h__cJTextField(SpriteSplitterImageJPanel_1__uget_widthReductionTextField(this.jself)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_heightReduction := Integer__s_valueOf_1__hU(jm_getText_0__h__cJTextField(SpriteSplitterImageJPanel_1__uget_heightReductionTextField(this.jself)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_increaseWidth := Integer__s_valueOf_1__hU(jm_getText_0__h__cJTextField(SpriteSplitterImageJPanel_1__uget_increaseWidthTextField(this.jself)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_increaseHeight := Integer__s_valueOf_1__hU(jm_getText_0__h__cJTextField(SpriteSplitterImageJPanel_1__uget_increaseHeightTextField(this.jself)));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_process_9__hOOOIIIITO__cSpriteSplitterUtil(l_spriteSplitterUtil, jm_getImageProcessorInput_0__h(this.f_jouter_SpriteSplitterImageJPanel_1), l_totalFrames, l_totalAnimations, l_widthReduction, l_heightReduction, l_increaseWidth, l_increaseHeight, l_spriteType, this.f_jouter_SpriteSplitterImageJPanel_1);
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N72608;
BEGIN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N72608 := FALSE; jtcont_N72608 := FALSE; jres_N72608 := NIL;
                jtry_N72608(); jres_N72608 := jr_takeExc();
                IF jres_N72608 # NIL THEN
                    jexc_N72608 := jr_excObj(jres_N72608);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N72608) THEN
                        l_e := jexc_N72608;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(SpriteSplitterImageJPanel_1__uget_commonStrings(this.jself)), this.jself, jgetf_RUN__cCommonStrings(SpriteSplitterImageJPanel_1__uget_commonStrings(this.jself)), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N72608);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

(*jclass SpriteSplitterImageJPanel_2 extends JPanel*)
(*jouter SpriteSplitterImageJPanel_2 SpriteSplitterImageJPanel inner*)
TYPE
  SpriteSplitterImageJPanel_2* = POINTER TO SpriteSplitterImageJPanel_2Desc;
  SpriteSplitterImageJPanel_2Desc* = EXTENSIBLE RECORD (JPanelDesc)
    f_jouter_SpriteSplitterImageJPanel_2*: Object;
  END;
VAR
  SpriteSplitterImageJPanel_2__sinit: BOOLEAN;
PROCEDURE SpriteSplitterImageJPanel_2__clinit*(); BEGIN END SpriteSplitterImageJPanel_2__clinit;
PROCEDURE SpriteSplitterImageJPanel_2__initFields*(this: SpriteSplitterImageJPanel_2);
BEGIN
END SpriteSplitterImageJPanel_2__initFields;
PROCEDURE SpriteSplitterImageJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: SpriteSplitterImageJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_SpriteSplitterImageJPanel_2 := l_jouter;
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    SpriteSplitterImageJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpriteSplitterImageJPanel_2__anew;
PROCEDURE (VAR this: SpriteSplitterImageJPanel_2Desc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
                IF (jgetf_result(this.f_jouter_SpriteSplitterImageJPanel_2) # NIL) THEN
                    jm_drawImage_6__hUIIUUN__cGraphics(l_graphics, jgetf_result(this.f_jouter_SpriteSplitterImageJPanel_2), 0, 0, jm_getWidth_1__hN__cBufferedImage(jgetf_result(this.f_jouter_SpriteSplitterImageJPanel_2), NIL), jm_getHeight_1__hN__cBufferedImage(jgetf_result(this.f_jouter_SpriteSplitterImageJPanel_2), NIL), NIL);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

(*jclass SpriteSplitterImageJPanel_3 extends ActionListener*)
(*jouter SpriteSplitterImageJPanel_3 SpriteSplitterImageJPanel inner*)
TYPE
  SpriteSplitterImageJPanel_3* = POINTER TO SpriteSplitterImageJPanel_3Desc;
  SpriteSplitterImageJPanel_3Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_SpriteSplitterImageJPanel_3*: Object;
  END;
VAR
  SpriteSplitterImageJPanel_3__sinit: BOOLEAN;
PROCEDURE SpriteSplitterImageJPanel_3__clinit*(); BEGIN END SpriteSplitterImageJPanel_3__clinit;
PROCEDURE SpriteSplitterImageJPanel_3__initFields*(this: SpriteSplitterImageJPanel_3);
BEGIN
END SpriteSplitterImageJPanel_3__initFields;
PROCEDURE SpriteSplitterImageJPanel_3__anew*(l_jouter: Object): Object;
  VAR this: SpriteSplitterImageJPanel_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_SpriteSplitterImageJPanel_3 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    SpriteSplitterImageJPanel_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpriteSplitterImageJPanel_3__anew;
PROCEDURE (VAR this: SpriteSplitterImageJPanel_3Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                SpriteSplitterImageJPanel_3__u_writeOverOriginalJCheckBoxActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass SpriteSplitterImageJPanel_4 extends ActionListener*)
(*jouter SpriteSplitterImageJPanel_4 SpriteSplitterImageJPanel inner*)
TYPE
  SpriteSplitterImageJPanel_4* = POINTER TO SpriteSplitterImageJPanel_4Desc;
  SpriteSplitterImageJPanel_4Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_SpriteSplitterImageJPanel_4*: Object;
  END;
VAR
  SpriteSplitterImageJPanel_4__sinit: BOOLEAN;
PROCEDURE SpriteSplitterImageJPanel_4__clinit*(); BEGIN END SpriteSplitterImageJPanel_4__clinit;
PROCEDURE SpriteSplitterImageJPanel_4__initFields*(this: SpriteSplitterImageJPanel_4);
BEGIN
END SpriteSplitterImageJPanel_4__initFields;
PROCEDURE SpriteSplitterImageJPanel_4__anew*(l_jouter: Object): Object;
  VAR this: SpriteSplitterImageJPanel_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_SpriteSplitterImageJPanel_4 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    SpriteSplitterImageJPanel_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpriteSplitterImageJPanel_4__anew;
PROCEDURE (VAR this: SpriteSplitterImageJPanel_4Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                SpriteSplitterImageJPanel_4__u_widthReductionTextFieldActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass SpriteSplitterImageJPanel_5 extends ActionListener*)
(*jouter SpriteSplitterImageJPanel_5 SpriteSplitterImageJPanel inner*)
TYPE
  SpriteSplitterImageJPanel_5* = POINTER TO SpriteSplitterImageJPanel_5Desc;
  SpriteSplitterImageJPanel_5Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_SpriteSplitterImageJPanel_5*: Object;
  END;
VAR
  SpriteSplitterImageJPanel_5__sinit: BOOLEAN;
PROCEDURE SpriteSplitterImageJPanel_5__clinit*(); BEGIN END SpriteSplitterImageJPanel_5__clinit;
PROCEDURE SpriteSplitterImageJPanel_5__initFields*(this: SpriteSplitterImageJPanel_5);
BEGIN
END SpriteSplitterImageJPanel_5__initFields;
PROCEDURE SpriteSplitterImageJPanel_5__anew*(l_jouter: Object): Object;
  VAR this: SpriteSplitterImageJPanel_5;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_SpriteSplitterImageJPanel_5 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    SpriteSplitterImageJPanel_5__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpriteSplitterImageJPanel_5__anew;
PROCEDURE (VAR this: SpriteSplitterImageJPanel_5Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                SpriteSplitterImageJPanel_5__u_generateJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass SpriteSplitterImageJPanel_6 extends ActionListener*)
(*jouter SpriteSplitterImageJPanel_6 SpriteSplitterImageJPanel inner*)
TYPE
  SpriteSplitterImageJPanel_6* = POINTER TO SpriteSplitterImageJPanel_6Desc;
  SpriteSplitterImageJPanel_6Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_SpriteSplitterImageJPanel_6*: Object;
  END;
VAR
  SpriteSplitterImageJPanel_6__sinit: BOOLEAN;
PROCEDURE SpriteSplitterImageJPanel_6__clinit*(); BEGIN END SpriteSplitterImageJPanel_6__clinit;
PROCEDURE SpriteSplitterImageJPanel_6__initFields*(this: SpriteSplitterImageJPanel_6);
BEGIN
END SpriteSplitterImageJPanel_6__initFields;
PROCEDURE SpriteSplitterImageJPanel_6__anew*(l_jouter: Object): Object;
  VAR this: SpriteSplitterImageJPanel_6;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_SpriteSplitterImageJPanel_6 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    SpriteSplitterImageJPanel_6__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpriteSplitterImageJPanel_6__anew;
PROCEDURE (VAR this: SpriteSplitterImageJPanel_6Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                SpriteSplitterImageJPanel_6__u_totalFramesJComboBoxActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass SpriteSplitterImageJPanel_7 extends ActionListener*)
(*jouter SpriteSplitterImageJPanel_7 SpriteSplitterImageJPanel inner*)
TYPE
  SpriteSplitterImageJPanel_7* = POINTER TO SpriteSplitterImageJPanel_7Desc;
  SpriteSplitterImageJPanel_7Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_SpriteSplitterImageJPanel_7*: Object;
  END;
VAR
  SpriteSplitterImageJPanel_7__sinit: BOOLEAN;
PROCEDURE SpriteSplitterImageJPanel_7__clinit*(); BEGIN END SpriteSplitterImageJPanel_7__clinit;
PROCEDURE SpriteSplitterImageJPanel_7__initFields*(this: SpriteSplitterImageJPanel_7);
BEGIN
END SpriteSplitterImageJPanel_7__initFields;
PROCEDURE SpriteSplitterImageJPanel_7__anew*(l_jouter: Object): Object;
  VAR this: SpriteSplitterImageJPanel_7;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_SpriteSplitterImageJPanel_7 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    SpriteSplitterImageJPanel_7__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpriteSplitterImageJPanel_7__anew;
PROCEDURE (VAR this: SpriteSplitterImageJPanel_7Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                SpriteSplitterImageJPanel_7__u_totalAnimationsJComboBoxActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass SpriteSplitterImageJPanel_8 extends ActionListener*)
(*jouter SpriteSplitterImageJPanel_8 SpriteSplitterImageJPanel inner*)
TYPE
  SpriteSplitterImageJPanel_8* = POINTER TO SpriteSplitterImageJPanel_8Desc;
  SpriteSplitterImageJPanel_8Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_SpriteSplitterImageJPanel_8*: Object;
  END;
VAR
  SpriteSplitterImageJPanel_8__sinit: BOOLEAN;
PROCEDURE SpriteSplitterImageJPanel_8__clinit*(); BEGIN END SpriteSplitterImageJPanel_8__clinit;
PROCEDURE SpriteSplitterImageJPanel_8__initFields*(this: SpriteSplitterImageJPanel_8);
BEGIN
END SpriteSplitterImageJPanel_8__initFields;
PROCEDURE SpriteSplitterImageJPanel_8__anew*(l_jouter: Object): Object;
  VAR this: SpriteSplitterImageJPanel_8;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_SpriteSplitterImageJPanel_8 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    SpriteSplitterImageJPanel_8__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpriteSplitterImageJPanel_8__anew;
PROCEDURE (VAR this: SpriteSplitterImageJPanel_8Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                SpriteSplitterImageJPanel_8__u_spriteTypeJComboBoxActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass SpriteSplitterImageJPanel_9 extends ActionListener*)
(*jouter SpriteSplitterImageJPanel_9 SpriteSplitterImageJPanel inner*)
TYPE
  SpriteSplitterImageJPanel_9* = POINTER TO SpriteSplitterImageJPanel_9Desc;
  SpriteSplitterImageJPanel_9Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_SpriteSplitterImageJPanel_9*: Object;
  END;
VAR
  SpriteSplitterImageJPanel_9__sinit: BOOLEAN;
PROCEDURE SpriteSplitterImageJPanel_9__clinit*(); BEGIN END SpriteSplitterImageJPanel_9__clinit;
PROCEDURE SpriteSplitterImageJPanel_9__initFields*(this: SpriteSplitterImageJPanel_9);
BEGIN
END SpriteSplitterImageJPanel_9__initFields;
PROCEDURE SpriteSplitterImageJPanel_9__anew*(l_jouter: Object): Object;
  VAR this: SpriteSplitterImageJPanel_9;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_SpriteSplitterImageJPanel_9 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    SpriteSplitterImageJPanel_9__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpriteSplitterImageJPanel_9__anew;
PROCEDURE (VAR this: SpriteSplitterImageJPanel_9Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                SpriteSplitterImageJPanel_9__u_increaseWidthTextFieldActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

