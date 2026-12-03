(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.gui*)

(*jclass CanvasImageJPanel extends JPanel implements ImageProcessedVisitor*)
TYPE
  CanvasImageJPanel* = POINTER TO CanvasImageJPanelDesc;
  CanvasImageJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_commonSeps*: Object;
    f_imageStrings*: Object;
    f_imageProcessorInput*: Object;
    f_result*: Object;
    f_generateJButton*: Object;
    f_heightReductionTextField*: Object;
    f_heightReductionTextField1*: Object;
    f_jLabel4*: Object;
    f_jLabel5*: Object;
    f_jLabel6*: Object;
    f_jLabel7*: Object;
    f_jLabel8*: Object;
    f_jPanel1*: Object;
    f_jPanel2*: Object;
    f_widthReductionTextField*: Object;
    f_widthReductionTextField1*: Object;
    f_writeOverOriginalJCheckBox*: Object;
  END;
VAR
  CanvasImageJPanel__sinit: BOOLEAN;
PROCEDURE CanvasImageJPanel__clinit*();
BEGIN
    IF CanvasImageJPanel__sinit THEN RETURN END;
    CanvasImageJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CanvasImageJPanel__clinit;
PROCEDURE CanvasImageJPanel__initFields*(this: CanvasImageJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageStrings := ImageStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CanvasImageJPanel__initFields;
PROCEDURE CanvasImageJPanel__init_1__pO*(this: CanvasImageJPanel; l_imageProcessorInput: Object);
BEGIN
        JPanel__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        CanvasImageJPanel__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        CanvasImageJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageProcessorInput := l_imageProcessorInput;
END CanvasImageJPanel__init_1__pO;
PROCEDURE CanvasImageJPanel__new_1__pO*(l_imageProcessorInput: Object): Object;
  VAR this: CanvasImageJPanel;
BEGIN
    CanvasImageJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CanvasImageJPanel__init_1__pO(this, l_imageProcessorInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CanvasImageJPanel__new_1__pO;
PROCEDURE (VAR this: CanvasImageJPanelDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_start_0__h__cThread(CanvasImageJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: CanvasImageJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_jPanel1Layout: Object;
    l_jPanel2Layout: Object;
    l_layout: Object;
BEGIN
        this.f_writeOverOriginalJCheckBox := JCheckBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel1 := CanvasImageJPanel_2__anew(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_generateJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel4 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel2 := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel5 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_widthReductionTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel6 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_heightReductionTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_widthReductionTextField1 := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel7 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel8 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_heightReductionTextField1 := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelected_1__hZ__cJCheckBox(this.f_writeOverOriginalJCheckBox, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJCheckBox(this.f_writeOverOriginalJCheckBox, jr_str("Write Over Original"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJCheckBox(this.f_writeOverOriginalJCheckBox, CanvasImageJPanel_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel1Layout := GroupLayout__new_1__hO(this.f_jPanel1);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel1, l_jPanel1Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel1Layout, jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 0, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel1Layout, jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 196, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_generateJButton, jr_str("Generate"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_generateJButton, CanvasImageJPanel_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel4, jr_str("Results:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel5, jr_str("Right:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_widthReductionTextField, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJTextField(this.f_widthReductionTextField, CanvasImageJPanel_5__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel6, jr_str("Bottom"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_heightReductionTextField, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_widthReductionTextField1, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJTextField(this.f_widthReductionTextField1, CanvasImageJPanel_6__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel7, jr_str("Top"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel8, jr_str("Left:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_heightReductionTextField1, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel2Layout := GroupLayout__new_1__hO(this.f_jPanel2);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel2, l_jPanel2Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel2Layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel2Layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_2__hII(jm_addComponent_4__hOUIU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUIU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUIU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUIU(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel2Layout)), CanvasImageJPanel__uget_jLabel8(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), CanvasImageJPanel__uget_widthReductionTextField1(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 41, GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), CanvasImageJPanel__uget_jLabel5(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), CanvasImageJPanel__uget_widthReductionTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 41, GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), CanvasImageJPanel__uget_jLabel7(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), CanvasImageJPanel__uget_heightReductionTextField1(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 46, GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), CanvasImageJPanel__uget_jLabel6(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), CanvasImageJPanel__uget_heightReductionTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 46, GroupLayout__sget_PREFERRED_SIZE()), 140, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel2Layout, jm_addGroup_2__hUU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel2Layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jgetf_TRAILING(GroupLayout__sget_Alignment()), jm_addGroup_1__hU(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel2Layout), 0, 16, Short__sget_MAX_VALUE()), jm_addGroup_1__hU(jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel2Layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hI__cGroupLayout(l_jPanel2Layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), CanvasImageJPanel__uget_jLabel6(this.jself)), CanvasImageJPanel__uget_heightReductionTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_addComponent_4__hOUIU(jm_addComponent_1__hO(jm_createParallelGroup_1__hI__cGroupLayout(l_jPanel2Layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), CanvasImageJPanel__uget_jLabel8(this.jself)), CanvasImageJPanel__uget_widthReductionTextField1(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 22, GroupLayout__sget_PREFERRED_SIZE()), CanvasImageJPanel__uget_jLabel7(this.jself)), CanvasImageJPanel__uget_heightReductionTextField1(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jm_addComponent_4__hOUIU(jm_addComponent_1__hO(jm_createParallelGroup_1__hI__cGroupLayout(l_jPanel2Layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), CanvasImageJPanel__uget_jLabel5(this.jself)), CanvasImageJPanel__uget_widthReductionTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 22, GroupLayout__sget_PREFERRED_SIZE())))));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        CanvasImageJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addGap_3__hIII(jm_addComponent_4__hOUUI(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), CanvasImageJPanel__uget_jPanel2(this.jself), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE()), 78, 78, 78)), jm_addContainerGap_0__h(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_4__hOUUI(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_layout)), CanvasImageJPanel__uget_jPanel1(this.jself), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE())), jm_addGap_3__hIII(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), jm_addGroup_1__hU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), CanvasImageJPanel__uget_jLabel4(this.jself)), jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), CanvasImageJPanel__uget_writeOverOriginalJCheckBox(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), CanvasImageJPanel__uget_generateJButton(this.jself)))), 0, 0, Short__sget_MAX_VALUE()))))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_4__hOUUI(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUUU(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), CanvasImageJPanel__uget_jPanel2(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), CanvasImageJPanel__uget_generateJButton(this.jself)), CanvasImageJPanel__uget_writeOverOriginalJCheckBox(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), CanvasImageJPanel__uget_jLabel4(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), CanvasImageJPanel__uget_jPanel1(this.jself), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: CanvasImageJPanelDesc) m_writeOverOriginalJCheckBoxActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_writeOverOriginalJCheckBoxActionPerformed_1__pO_rV;
PROCEDURE (VAR this: CanvasImageJPanelDesc) m_generateJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        CanvasImageJPanel__u_process_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_generateJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: CanvasImageJPanelDesc) m_widthReductionTextFieldActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_widthReductionTextFieldActionPerformed_1__pO_rV;
PROCEDURE (VAR this: CanvasImageJPanelDesc) m_widthReductionTextField1ActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_widthReductionTextField1ActionPerformed_1__pO_rV;
PROCEDURE (VAR this: CanvasImageJPanelDesc) m_getImageProcessorInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageProcessorInput;
    RETURN NIL;
END m_getImageProcessorInput_0__p_rO;
PROCEDURE (VAR this: CanvasImageJPanelDesc) m_setImageProcessorInput_1__pO_rV*(l_imageProcessorInput: Object), EXTENSIBLE;
BEGIN
        this.f_imageProcessorInput := l_imageProcessorInput;
END m_setImageProcessorInput_1__pO_rV;
PROCEDURE (VAR this: CanvasImageJPanelDesc) m_visit_3__pOTI_rV*(l_generatedBufferedImage: Object; l_name: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_file: Object;
    l_filePath: Object;
    l_extensionIndex: INTEGER;
    l_isWritten: BOOLEAN;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_VISIT__cCommonStrings(this.f_commonStrings), this.jself, jgetf_VISIT__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_result := l_generatedBufferedImage;
        jm_repaint_0__h(CanvasImageJPanel__u_getParent_0__h(this.jself));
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
        l_isWritten := ImageIO__s_write_3__hOTO(jcast_RenderedImage(jgetf_result(this.jself)), jgetf_PNG__cImageStrings(CanvasImageJPanel__uget_imageStrings(this.jself)), l_file);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendboolean_1__hZ__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("File: ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_file)), jr_str(" Wrote: ")), l_isWritten)), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_visit_3__pOTI_rV;

(*jclass CanvasImageJPanel_1 extends Thread*)
(*jouter CanvasImageJPanel_1 CanvasImageJPanel inner*)
TYPE
  CanvasImageJPanel_1* = POINTER TO CanvasImageJPanel_1Desc;
  CanvasImageJPanel_1Desc* = EXTENSIBLE RECORD (ThreadDesc)
    f_jouter_CanvasImageJPanel_1*: Object;
  END;
VAR
  CanvasImageJPanel_1__sinit: BOOLEAN;
PROCEDURE CanvasImageJPanel_1__clinit*(); BEGIN END CanvasImageJPanel_1__clinit;
PROCEDURE CanvasImageJPanel_1__initFields*(this: CanvasImageJPanel_1);
BEGIN
END CanvasImageJPanel_1__initFields;
PROCEDURE CanvasImageJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: CanvasImageJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_CanvasImageJPanel_1 := l_jouter;
    Thread__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    CanvasImageJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CanvasImageJPanel_1__anew;
PROCEDURE (VAR this: CanvasImageJPanel_1Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_canvasTrimUtil: Object;
    l_canvasExpandUtil: Object;
    l_leftReduction: INTEGER;
    l_topReduction: INTEGER;
    l_widthReduction: INTEGER;
    l_heightReduction: INTEGER;
    l_e: Object;
    jres_N72550: Object;
    jexc_N72550: Object;
    jtbrk_N72550: BOOLEAN;
    jtcont_N72550: BOOLEAN;
  PROCEDURE jtry_N72550();
  BEGIN
                    l_canvasTrimUtil := CanvasTrimUtil__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    l_canvasExpandUtil := CanvasExpandUtil__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    l_leftReduction := Integer__s_valueOf_1__hU(jm_getText_0__h__cJTextField(CanvasImageJPanel_1__uget_widthReductionTextField1(this.jself)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_topReduction := Integer__s_valueOf_1__hU(jm_getText_0__h__cJTextField(CanvasImageJPanel_1__uget_heightReductionTextField1(this.jself)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_widthReduction := Integer__s_valueOf_1__hU(jm_getText_0__h__cJTextField(CanvasImageJPanel_1__uget_widthReductionTextField(this.jself)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_heightReduction := Integer__s_valueOf_1__hU(jm_getText_0__h__cJTextField(CanvasImageJPanel_1__uget_heightReductionTextField(this.jself)));
                    IF jr_exc # NIL THEN RETURN END;
                    IF ((((l_leftReduction <= 0) OR (l_topReduction <= 0)) OR (l_widthReduction <= 0)) OR (l_heightReduction <= 0)) THEN
                        jm_process_6__hOIIIIO__cCanvasTrimUtil(l_canvasTrimUtil, jm_getImageProcessorInput_0__h(this.f_jouter_CanvasImageJPanel_1), (-l_leftReduction), (-l_topReduction), (-l_widthReduction), (-l_heightReduction), this.f_jouter_CanvasImageJPanel_1);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jm_process_4__hOIIO__cCanvasExpandUtil(l_canvasExpandUtil, jm_getImageProcessorInput_0__h(this.f_jouter_CanvasImageJPanel_1), l_leftReduction, l_topReduction, this.f_jouter_CanvasImageJPanel_1);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N72550;
BEGIN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N72550 := FALSE; jtcont_N72550 := FALSE; jres_N72550 := NIL;
                jtry_N72550(); jres_N72550 := jr_takeExc();
                IF jres_N72550 # NIL THEN
                    jexc_N72550 := jr_excObj(jres_N72550);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N72550) THEN
                        l_e := jexc_N72550;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(CanvasImageJPanel_1__uget_commonStrings(this.jself)), this.jself, jgetf_RUN__cCommonStrings(CanvasImageJPanel_1__uget_commonStrings(this.jself)), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N72550);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

(*jclass CanvasImageJPanel_2 extends JPanel*)
(*jouter CanvasImageJPanel_2 CanvasImageJPanel inner*)
TYPE
  CanvasImageJPanel_2* = POINTER TO CanvasImageJPanel_2Desc;
  CanvasImageJPanel_2Desc* = EXTENSIBLE RECORD (JPanelDesc)
    f_jouter_CanvasImageJPanel_2*: Object;
  END;
VAR
  CanvasImageJPanel_2__sinit: BOOLEAN;
PROCEDURE CanvasImageJPanel_2__clinit*(); BEGIN END CanvasImageJPanel_2__clinit;
PROCEDURE CanvasImageJPanel_2__initFields*(this: CanvasImageJPanel_2);
BEGIN
END CanvasImageJPanel_2__initFields;
PROCEDURE CanvasImageJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: CanvasImageJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_CanvasImageJPanel_2 := l_jouter;
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    CanvasImageJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CanvasImageJPanel_2__anew;
PROCEDURE (VAR this: CanvasImageJPanel_2Desc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
                IF (jgetf_result(this.f_jouter_CanvasImageJPanel_2) # NIL) THEN
                    jm_drawImage_6__hUIIUUN__cGraphics(l_graphics, jgetf_result(this.f_jouter_CanvasImageJPanel_2), 0, 0, jm_getWidth_1__hN__cBufferedImage(jgetf_result(this.f_jouter_CanvasImageJPanel_2), NIL), jm_getHeight_1__hN__cBufferedImage(jgetf_result(this.f_jouter_CanvasImageJPanel_2), NIL), NIL);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

(*jclass CanvasImageJPanel_3 extends ActionListener*)
(*jouter CanvasImageJPanel_3 CanvasImageJPanel inner*)
TYPE
  CanvasImageJPanel_3* = POINTER TO CanvasImageJPanel_3Desc;
  CanvasImageJPanel_3Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_CanvasImageJPanel_3*: Object;
  END;
VAR
  CanvasImageJPanel_3__sinit: BOOLEAN;
PROCEDURE CanvasImageJPanel_3__clinit*(); BEGIN END CanvasImageJPanel_3__clinit;
PROCEDURE CanvasImageJPanel_3__initFields*(this: CanvasImageJPanel_3);
BEGIN
END CanvasImageJPanel_3__initFields;
PROCEDURE CanvasImageJPanel_3__anew*(l_jouter: Object): Object;
  VAR this: CanvasImageJPanel_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_CanvasImageJPanel_3 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    CanvasImageJPanel_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CanvasImageJPanel_3__anew;
PROCEDURE (VAR this: CanvasImageJPanel_3Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                CanvasImageJPanel_3__u_writeOverOriginalJCheckBoxActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass CanvasImageJPanel_4 extends ActionListener*)
(*jouter CanvasImageJPanel_4 CanvasImageJPanel inner*)
TYPE
  CanvasImageJPanel_4* = POINTER TO CanvasImageJPanel_4Desc;
  CanvasImageJPanel_4Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_CanvasImageJPanel_4*: Object;
  END;
VAR
  CanvasImageJPanel_4__sinit: BOOLEAN;
PROCEDURE CanvasImageJPanel_4__clinit*(); BEGIN END CanvasImageJPanel_4__clinit;
PROCEDURE CanvasImageJPanel_4__initFields*(this: CanvasImageJPanel_4);
BEGIN
END CanvasImageJPanel_4__initFields;
PROCEDURE CanvasImageJPanel_4__anew*(l_jouter: Object): Object;
  VAR this: CanvasImageJPanel_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_CanvasImageJPanel_4 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    CanvasImageJPanel_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CanvasImageJPanel_4__anew;
PROCEDURE (VAR this: CanvasImageJPanel_4Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                CanvasImageJPanel_4__u_generateJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass CanvasImageJPanel_5 extends ActionListener*)
(*jouter CanvasImageJPanel_5 CanvasImageJPanel inner*)
TYPE
  CanvasImageJPanel_5* = POINTER TO CanvasImageJPanel_5Desc;
  CanvasImageJPanel_5Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_CanvasImageJPanel_5*: Object;
  END;
VAR
  CanvasImageJPanel_5__sinit: BOOLEAN;
PROCEDURE CanvasImageJPanel_5__clinit*(); BEGIN END CanvasImageJPanel_5__clinit;
PROCEDURE CanvasImageJPanel_5__initFields*(this: CanvasImageJPanel_5);
BEGIN
END CanvasImageJPanel_5__initFields;
PROCEDURE CanvasImageJPanel_5__anew*(l_jouter: Object): Object;
  VAR this: CanvasImageJPanel_5;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_CanvasImageJPanel_5 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    CanvasImageJPanel_5__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CanvasImageJPanel_5__anew;
PROCEDURE (VAR this: CanvasImageJPanel_5Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                CanvasImageJPanel_5__u_widthReductionTextFieldActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass CanvasImageJPanel_6 extends ActionListener*)
(*jouter CanvasImageJPanel_6 CanvasImageJPanel inner*)
TYPE
  CanvasImageJPanel_6* = POINTER TO CanvasImageJPanel_6Desc;
  CanvasImageJPanel_6Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_CanvasImageJPanel_6*: Object;
  END;
VAR
  CanvasImageJPanel_6__sinit: BOOLEAN;
PROCEDURE CanvasImageJPanel_6__clinit*(); BEGIN END CanvasImageJPanel_6__clinit;
PROCEDURE CanvasImageJPanel_6__initFields*(this: CanvasImageJPanel_6);
BEGIN
END CanvasImageJPanel_6__initFields;
PROCEDURE CanvasImageJPanel_6__anew*(l_jouter: Object): Object;
  VAR this: CanvasImageJPanel_6;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_CanvasImageJPanel_6 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    CanvasImageJPanel_6__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CanvasImageJPanel_6__anew;
PROCEDURE (VAR this: CanvasImageJPanel_6Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                CanvasImageJPanel_6__u_widthReductionTextField1ActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

