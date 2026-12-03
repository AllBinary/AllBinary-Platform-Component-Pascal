(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.gui*)

(*jclass RotationSpriteImageJPanel extends JPanel implements ImageProcessorInputCompositeInterface*)
TYPE
  RotationSpriteImageJPanel* = POINTER TO RotationSpriteImageJPanelDesc;
  RotationSpriteImageJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_imageStrings*: Object;
    f_imageProcessorInput*: Object;
    f_result*: Object;
    f_generateJButton*: Object;
    f_jLabel1*: Object;
    f_jLabel2*: Object;
    f_jLabel3*: Object;
    f_jPanel1*: Object;
    f_jPanel2*: Object;
    f_jPanel3*: Object;
    f_totalAngleJComboBox*: Object;
    f_totalFramesJComboBox*: Object;
    f_writeOverOriginalJCheckBox*: Object;
  END;
VAR
  RotationSpriteImageJPanel__sinit: BOOLEAN;
PROCEDURE RotationSpriteImageJPanel__clinit*();
BEGIN
    IF RotationSpriteImageJPanel__sinit THEN RETURN END;
    RotationSpriteImageJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RotationSpriteImageJPanel__clinit;
PROCEDURE RotationSpriteImageJPanel__initFields*(this: RotationSpriteImageJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageStrings := ImageStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RotationSpriteImageJPanel__initFields;
PROCEDURE RotationSpriteImageJPanel__init_1__pO*(this: RotationSpriteImageJPanel; l_imageProcessorInput: Object);
BEGIN
        JPanel__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        RotationSpriteImageJPanel__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        RotationSpriteImageJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageProcessorInput := l_imageProcessorInput;
END RotationSpriteImageJPanel__init_1__pO;
PROCEDURE RotationSpriteImageJPanel__new_1__pO*(l_imageProcessorInput: Object): Object;
  VAR this: RotationSpriteImageJPanel;
BEGIN
    RotationSpriteImageJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RotationSpriteImageJPanel__init_1__pO(this, l_imageProcessorInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotationSpriteImageJPanel__new_1__pO;
PROCEDURE (VAR this: RotationSpriteImageJPanelDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_start_0__h__cThread(RotationSpriteImageJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: RotationSpriteImageJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_jPanel1Layout: Object;
    l_jPanel2Layout: Object;
    l_jPanel3Layout: Object;
    l_layout: Object;
BEGIN
        this.f_jPanel1 := RotationSpriteImageJPanel_2__anew(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel2 := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalFramesJComboBox := JComboBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel1 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_generateJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalAngleJComboBox := JComboBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel3 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_writeOverOriginalJCheckBox := JCheckBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel3 := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel2 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel1Layout := GroupLayout__new_1__hO(this.f_jPanel1);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel1, l_jPanel1Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel1Layout, jm_add_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), 0, 436, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel1Layout, jm_add_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), 0, 227, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJComboBox(this.f_totalFramesJComboBox, DefaultComboBoxModel__new_1__hAT(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(5), 0, jgetf_FOUR__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h())), 1, jgetf_NINE__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h())), 2, jr_str("18")), 3, jr_str("20")), 4, jr_str("36"))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel1, jr_str("Total Frames:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_generateJButton, jr_str("Generate"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_generateJButton, RotationSpriteImageJPanel_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJComboBox(this.f_totalAngleJComboBox, DefaultComboBoxModel__new_1__hAT(jr_putObj(jr_putObj(jr_newObjArray(2), 0, jr_str("360")), 1, jr_str("90"))));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJComboBox(this.f_totalAngleJComboBox, RotationSpriteImageJPanel_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel3, jr_str("Total Angle:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJCheckBox(this.f_writeOverOriginalJCheckBox, jr_str("Write Over Original"));
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel2Layout := GroupLayout__new_1__hO(this.f_jPanel2);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel2, l_jPanel2Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel2Layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel2Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_addContainerGap_2__hUI(jm_add_1__hO(jm_addPreferredGap_1__hU(jm_add_1__hO(jm_addPreferredGap_1__hU(jm_add_4__hOUUU(jm_addPreferredGap_1__hU(jm_add_1__hO(jm_addPreferredGap_1__hU(jm_add_4__hOUUU(jm_addPreferredGap_1__hU(jm_add_1__hO(jm_add_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel2Layout), 8, 8, 8), RotationSpriteImageJPanel__uget_jLabel1(this.jself)), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), RotationSpriteImageJPanel__uget_totalFramesJComboBox(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), RotationSpriteImageJPanel__uget_jLabel3(this.jself)), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), RotationSpriteImageJPanel__uget_totalAngleJComboBox(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), RotationSpriteImageJPanel__uget_writeOverOriginalJCheckBox(this.jself)), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), RotationSpriteImageJPanel__uget_generateJButton(this.jself)), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel2Layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel2Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_add_1__hO(jm_add_1__hO(jm_add_4__hOUUU(jm_add_1__hO(jm_add_4__hOUUU(jm_add_1__hO(jm_createParallelGroup_1__hI__cGroupLayout(l_jPanel2Layout, jgetf_BASELINE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), RotationSpriteImageJPanel__uget_jLabel1(this.jself)), RotationSpriteImageJPanel__uget_totalFramesJComboBox(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), RotationSpriteImageJPanel__uget_generateJButton(this.jself)), RotationSpriteImageJPanel__uget_totalAngleJComboBox(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), RotationSpriteImageJPanel__uget_jLabel3(this.jself)), RotationSpriteImageJPanel__uget_writeOverOriginalJCheckBox(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel2, jr_str("Results:"));
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel3Layout := GroupLayout__new_1__hO(this.f_jPanel3);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel3, l_jPanel3Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel3Layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel3Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_addContainerGap_2__hII(jm_add_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel3Layout), RotationSpriteImageJPanel__uget_jLabel2(this.jself)), 377, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel3Layout, jm_add_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel3Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), RotationSpriteImageJPanel__uget_jLabel2(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        RotationSpriteImageJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_add_4__hOUUI(jm_add_1__hU(jm_add_5__hUOUUI(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_TRAILING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), RotationSpriteImageJPanel__uget_jPanel2(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE()), jm_addContainerGap_0__h(jm_add_4__hOUUI(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_layout)), RotationSpriteImageJPanel__uget_jPanel3(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE()))), RotationSpriteImageJPanel__uget_jPanel1(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_add_4__hOUUI(jm_addPreferredGap_1__hU(jm_add_4__hOUUU(jm_addPreferredGap_1__hU(jm_add_4__hOUUU(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), RotationSpriteImageJPanel__uget_jPanel2(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_UNRELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), RotationSpriteImageJPanel__uget_jPanel3(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), RotationSpriteImageJPanel__uget_jPanel1(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: RotationSpriteImageJPanelDesc) m_generateJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        RotationSpriteImageJPanel__u_process_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_generateJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: RotationSpriteImageJPanelDesc) m_totalAngleJComboBoxActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_totalAngleJComboBoxActionPerformed_1__pO_rV;
PROCEDURE (VAR this: RotationSpriteImageJPanelDesc) m_getImageProcessorInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageProcessorInput;
    RETURN NIL;
END m_getImageProcessorInput_0__p_rO;
PROCEDURE (VAR this: RotationSpriteImageJPanelDesc) m_setImageProcessorInput_1__pO_rV*(l_imageProcessorInput: Object), EXTENSIBLE;
BEGIN
        this.f_imageProcessorInput := l_imageProcessorInput;
END m_setImageProcessorInput_1__pO_rV;

(*jclass RotationSpriteImageJPanel_1 extends Thread*)
(*jouter RotationSpriteImageJPanel_1 RotationSpriteImageJPanel inner*)
TYPE
  RotationSpriteImageJPanel_1* = POINTER TO RotationSpriteImageJPanel_1Desc;
  RotationSpriteImageJPanel_1Desc* = EXTENSIBLE RECORD (ThreadDesc)
    f_jouter_RotationSpriteImageJPanel_1*: Object;
  END;
VAR
  RotationSpriteImageJPanel_1__sinit: BOOLEAN;
PROCEDURE RotationSpriteImageJPanel_1__clinit*(); BEGIN END RotationSpriteImageJPanel_1__clinit;
PROCEDURE RotationSpriteImageJPanel_1__initFields*(this: RotationSpriteImageJPanel_1);
BEGIN
END RotationSpriteImageJPanel_1__initFields;
PROCEDURE RotationSpriteImageJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: RotationSpriteImageJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_RotationSpriteImageJPanel_1 := l_jouter;
    Thread__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RotationSpriteImageJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotationSpriteImageJPanel_1__anew;
PROCEDURE (VAR this: RotationSpriteImageJPanel_1Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_generatedBufferedImageArray: JObjArray;
    l_imageProcessorInput: Object;
    l_bufferedImageArray: JObjArray;
    l_totalFrames: Object;
    l_totalAngle: Object;
    l_file: Object;
    l_filePath: Object;
    l_extensionIndex: INTEGER;
    l_isWritten: BOOLEAN;
    l_index: INTEGER;
    l_e: Object;
    jres_N72439: Object;
    jexc_N72439: Object;
    jtbrk_N72439: BOOLEAN;
    jtcont_N72439: BOOLEAN;
  PROCEDURE jtry_N72439();
  BEGIN
                    
                    l_imageProcessorInput := jm_getImageProcessorInput_0__h(this.f_jouter_RotationSpriteImageJPanel_1);
                    IF jr_exc # NIL THEN RETURN END;
                    l_bufferedImageArray := jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := 0;
                    WHILE (l_index < jr_alen(l_bufferedImageArray)) DO
                        IF jr_exc # NIL THEN RETURN END;
                        l_totalFrames := Integer__s_valueOf_1__hT(jcast_String(jm_getSelectedItem_0__h__cJComboBox(jgetf_totalFramesJComboBox(this.f_jouter_RotationSpriteImageJPanel_1))));
                        IF jr_exc # NIL THEN RETURN END;
                        l_totalAngle := Integer__s_valueOf_1__hT(jcast_String(jm_getSelectedItem_0__h__cJComboBox(jgetf_totalAngleJComboBox(this.f_jouter_RotationSpriteImageJPanel_1))));
                        IF jr_exc # NIL THEN RETURN END;
                        l_generatedBufferedImageArray := jm_getRotatedImages_3__hOOO__cImageJ2SERotationUtil(ImageJ2SERotationUtil__s_getInstance_0__h(), l_bufferedImageArray.a[l_index], l_totalFrames, l_totalAngle);
                        IF jr_exc # NIL THEN RETURN END;
                        jr_setget(jgetf_result(this.f_jouter_RotationSpriteImageJPanel_1), jm_createSpriteImage_1__hAO__cImageJ2SERotationUtil(ImageJ2SERotationUtil__s_getInstance_0__h(), l_generatedBufferedImageArray));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_repaint_0__h(jm_getParent_0__h(this.f_jouter_RotationSpriteImageJPanel_1));
                        IF jr_exc # NIL THEN RETURN END;
                        l_file := jr_elemObjArray(jm_getFiles_0__h__cImageProcessorInput(l_imageProcessorInput), l_index);
                        IF jr_exc # NIL THEN RETURN END;
                        IF (~jm_isSelected_0__h__cJCheckBox(jgetf_writeOverOriginalJCheckBox(this.f_jouter_RotationSpriteImageJPanel_1))) THEN
                            l_filePath := jm_getAbsolutePath_0__h__cFile(l_file);
                            IF jr_exc # NIL THEN RETURN END;
                            l_extensionIndex := jm_indexOf_1__hT__cString(l_filePath, jgetf_PNG_EXTENSION__cImageStrings(RotationSpriteImageJPanel_1__uget_imageStrings(this.jself)));
                            IF jr_exc # NIL THEN RETURN END;
                            l_filePath := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_substring_2__hII__cString(l_filePath, 0, l_extensionIndex)), jgetf_UNDERSCORE__cCommonSeps(CommonSeps__s_getInstance_0__h())), jr_str("sprite")), jgetf_PNG_EXTENSION__cImageStrings(RotationSpriteImageJPanel_1__uget_imageStrings(this.jself))));
                            IF jr_exc # NIL THEN RETURN END;
                            jm_putF_3__hTOT__cLogUtil(l_logUtil, jr_concat(jr_str("New File Path: "), l_filePath), this.jself, jgetf_RUN__cCommonStrings(RotationSpriteImageJPanel_1__uget_commonStrings(this.jself)));
                            IF jr_exc # NIL THEN RETURN END;
                            l_file := File__new_1__hT(l_filePath);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        l_isWritten := ImageIO__s_write_3__hOTO(jcast_RenderedImage(jgetf_result(this.f_jouter_RotationSpriteImageJPanel_1)), jgetf_PNG__cImageStrings(RotationSpriteImageJPanel_1__uget_imageStrings(this.jself)), l_file);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(l_logUtil, jr_concat(jr_concat(jr_concat(jr_str("File: "), jr_strO(l_file)), jr_str(" Wrote: ")), jr_strZ(l_isWritten)), this.jself, jgetf_RUN__cCommonStrings(RotationSpriteImageJPanel_1__uget_commonStrings(this.jself)));
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := l_index + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N72439;
BEGIN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N72439 := FALSE; jtcont_N72439 := FALSE; jres_N72439 := NIL;
                jtry_N72439(); jres_N72439 := jr_takeExc();
                IF jres_N72439 # NIL THEN
                    jexc_N72439 := jr_excObj(jres_N72439);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N72439) THEN
                        l_e := jexc_N72439;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(RotationSpriteImageJPanel_1__uget_commonStrings(this.jself)), this.jself, jgetf_RUN__cCommonStrings(RotationSpriteImageJPanel_1__uget_commonStrings(this.jself)), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N72439);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

(*jclass RotationSpriteImageJPanel_2 extends JPanel*)
(*jouter RotationSpriteImageJPanel_2 RotationSpriteImageJPanel inner*)
TYPE
  RotationSpriteImageJPanel_2* = POINTER TO RotationSpriteImageJPanel_2Desc;
  RotationSpriteImageJPanel_2Desc* = EXTENSIBLE RECORD (JPanelDesc)
    f_jouter_RotationSpriteImageJPanel_2*: Object;
  END;
VAR
  RotationSpriteImageJPanel_2__sinit: BOOLEAN;
PROCEDURE RotationSpriteImageJPanel_2__clinit*(); BEGIN END RotationSpriteImageJPanel_2__clinit;
PROCEDURE RotationSpriteImageJPanel_2__initFields*(this: RotationSpriteImageJPanel_2);
BEGIN
END RotationSpriteImageJPanel_2__initFields;
PROCEDURE RotationSpriteImageJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: RotationSpriteImageJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_RotationSpriteImageJPanel_2 := l_jouter;
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RotationSpriteImageJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotationSpriteImageJPanel_2__anew;
PROCEDURE (VAR this: RotationSpriteImageJPanel_2Desc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
                IF (jgetf_result(this.f_jouter_RotationSpriteImageJPanel_2) # NIL) THEN
                    jm_drawImage_6__hUIIUUN__cGraphics(l_graphics, jgetf_result(this.f_jouter_RotationSpriteImageJPanel_2), 0, 0, jm_getWidth_1__hN__cBufferedImage(jgetf_result(this.f_jouter_RotationSpriteImageJPanel_2), NIL), jm_getHeight_1__hN__cBufferedImage(jgetf_result(this.f_jouter_RotationSpriteImageJPanel_2), NIL), NIL);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

(*jclass RotationSpriteImageJPanel_3 extends ActionListener*)
(*jouter RotationSpriteImageJPanel_3 RotationSpriteImageJPanel inner*)
TYPE
  RotationSpriteImageJPanel_3* = POINTER TO RotationSpriteImageJPanel_3Desc;
  RotationSpriteImageJPanel_3Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_RotationSpriteImageJPanel_3*: Object;
  END;
VAR
  RotationSpriteImageJPanel_3__sinit: BOOLEAN;
PROCEDURE RotationSpriteImageJPanel_3__clinit*(); BEGIN END RotationSpriteImageJPanel_3__clinit;
PROCEDURE RotationSpriteImageJPanel_3__initFields*(this: RotationSpriteImageJPanel_3);
BEGIN
END RotationSpriteImageJPanel_3__initFields;
PROCEDURE RotationSpriteImageJPanel_3__anew*(l_jouter: Object): Object;
  VAR this: RotationSpriteImageJPanel_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_RotationSpriteImageJPanel_3 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RotationSpriteImageJPanel_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotationSpriteImageJPanel_3__anew;
PROCEDURE (VAR this: RotationSpriteImageJPanel_3Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                RotationSpriteImageJPanel_3__u_generateJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass RotationSpriteImageJPanel_4 extends ActionListener*)
(*jouter RotationSpriteImageJPanel_4 RotationSpriteImageJPanel inner*)
TYPE
  RotationSpriteImageJPanel_4* = POINTER TO RotationSpriteImageJPanel_4Desc;
  RotationSpriteImageJPanel_4Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_RotationSpriteImageJPanel_4*: Object;
  END;
VAR
  RotationSpriteImageJPanel_4__sinit: BOOLEAN;
PROCEDURE RotationSpriteImageJPanel_4__clinit*(); BEGIN END RotationSpriteImageJPanel_4__clinit;
PROCEDURE RotationSpriteImageJPanel_4__initFields*(this: RotationSpriteImageJPanel_4);
BEGIN
END RotationSpriteImageJPanel_4__initFields;
PROCEDURE RotationSpriteImageJPanel_4__anew*(l_jouter: Object): Object;
  VAR this: RotationSpriteImageJPanel_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_RotationSpriteImageJPanel_4 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RotationSpriteImageJPanel_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotationSpriteImageJPanel_4__anew;
PROCEDURE (VAR this: RotationSpriteImageJPanel_4Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                RotationSpriteImageJPanel_4__u_totalAngleJComboBoxActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

