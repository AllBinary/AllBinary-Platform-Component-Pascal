(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.gui*)

(*jclass RotationImageJPanel extends JPanel implements ImageProcessedVisitor*)
TYPE
  RotationImageJPanel* = POINTER TO RotationImageJPanelDesc;
  RotationImageJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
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
    f_writeOverOriginalJCheckBox*: Object;
  END;
VAR
  RotationImageJPanel__sinit: BOOLEAN;
PROCEDURE RotationImageJPanel__clinit*();
BEGIN
    IF RotationImageJPanel__sinit THEN RETURN END;
    RotationImageJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RotationImageJPanel__clinit;
PROCEDURE RotationImageJPanel__initFields*(this: RotationImageJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageStrings := ImageStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RotationImageJPanel__initFields;
PROCEDURE RotationImageJPanel__init_1__pO*(this: RotationImageJPanel; l_imageProcessorInput: Object);
BEGIN
        JPanel__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        RotationImageJPanel__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        RotationImageJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageProcessorInput := l_imageProcessorInput;
END RotationImageJPanel__init_1__pO;
PROCEDURE RotationImageJPanel__new_1__pO*(l_imageProcessorInput: Object): Object;
  VAR this: RotationImageJPanel;
BEGIN
    RotationImageJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RotationImageJPanel__init_1__pO(this, l_imageProcessorInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotationImageJPanel__new_1__pO;
PROCEDURE (VAR this: RotationImageJPanelDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_start_0__h__cThread(RotationImageJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: RotationImageJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_jPanel1Layout: Object;
    l_jPanel2Layout: Object;
    l_jPanel3Layout: Object;
    l_layout: Object;
BEGIN
        this.f_jPanel1 := RotationImageJPanel_2__anew(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel2 := JPanel__new_0__h();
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
        jm_setText_1__hT__cJButton(this.f_generateJButton, jr_str("Generate"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_generateJButton, RotationImageJPanel_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJComboBox(this.f_totalAngleJComboBox, DefaultComboBoxModel__new_1__hAT(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(4), 0, jgetf_UP__cCommonStrings(this.f_commonStrings)), 1, jgetf_DOWN__cCommonStrings(this.f_commonStrings)), 2, jr_str("-90")), 3, jr_str("90"))));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJComboBox(this.f_totalAngleJComboBox, RotationImageJPanel_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel3, jr_str("Total Angle:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJCheckBox(this.f_writeOverOriginalJCheckBox, jr_str("Write Over Original"));
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel2Layout := GroupLayout__new_1__hO(this.f_jPanel2);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel2, l_jPanel2Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel2Layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel2Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_addContainerGap_2__hUI(jm_add_1__hO(jm_addPreferredGap_1__hU(jm_add_1__hO(jm_addPreferredGap_1__hU(jm_add_4__hOUUU(jm_addPreferredGap_1__hU(jm_add_1__hO(jm_addPreferredGap_1__hU(jm_add_1__hO(jm_add_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel2Layout), 8, 8, 8), RotationImageJPanel__uget_jLabel1(this.jself)), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), RotationImageJPanel__uget_jLabel3(this.jself)), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), RotationImageJPanel__uget_totalAngleJComboBox(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), RotationImageJPanel__uget_writeOverOriginalJCheckBox(this.jself)), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), RotationImageJPanel__uget_generateJButton(this.jself)), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel2Layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel2Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_add_1__hO(jm_add_1__hO(jm_add_4__hOUUU(jm_add_1__hO(jm_add_1__hO(jm_createParallelGroup_1__hI__cGroupLayout(l_jPanel2Layout, jgetf_BASELINE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), RotationImageJPanel__uget_jLabel1(this.jself)), RotationImageJPanel__uget_generateJButton(this.jself)), RotationImageJPanel__uget_totalAngleJComboBox(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), RotationImageJPanel__uget_jLabel3(this.jself)), RotationImageJPanel__uget_writeOverOriginalJCheckBox(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel2, jr_str("Results:"));
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel3Layout := GroupLayout__new_1__hO(this.f_jPanel3);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel3, l_jPanel3Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel3Layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel3Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_addContainerGap_2__hII(jm_add_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel3Layout), RotationImageJPanel__uget_jLabel2(this.jself)), 377, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel3Layout, jm_add_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel3Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), RotationImageJPanel__uget_jLabel2(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        RotationImageJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_add_4__hOUUI(jm_add_1__hU(jm_add_5__hUOUUI(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_TRAILING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), RotationImageJPanel__uget_jPanel2(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE()), jm_addContainerGap_0__h(jm_add_4__hOUUI(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_layout)), RotationImageJPanel__uget_jPanel3(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE()))), RotationImageJPanel__uget_jPanel1(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_add_4__hOUUI(jm_addPreferredGap_1__hU(jm_add_4__hOUUU(jm_addPreferredGap_1__hU(jm_add_4__hOUUU(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), RotationImageJPanel__uget_jPanel2(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_UNRELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), RotationImageJPanel__uget_jPanel3(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), RotationImageJPanel__uget_jPanel1(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: RotationImageJPanelDesc) m_generateJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        RotationImageJPanel__u_process_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_generateJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: RotationImageJPanelDesc) m_totalAngleJComboBoxActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_totalAngleJComboBoxActionPerformed_1__pO_rV;
PROCEDURE (VAR this: RotationImageJPanelDesc) m_getImageProcessorInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageProcessorInput;
    RETURN NIL;
END m_getImageProcessorInput_0__p_rO;
PROCEDURE (VAR this: RotationImageJPanelDesc) m_setImageProcessorInput_1__pO_rV*(l_imageProcessorInput: Object), EXTENSIBLE;
BEGIN
        this.f_imageProcessorInput := l_imageProcessorInput;
END m_setImageProcessorInput_1__pO_rV;
PROCEDURE (VAR this: RotationImageJPanelDesc) m_visit_3__pOTI_rV*(l_generatedBufferedImage: Object; l_name: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_file: Object;
    l_filePath: Object;
    l_extensionIndex: INTEGER;
    l_isWritten: BOOLEAN;
BEGIN
        this.f_result := l_generatedBufferedImage;
        jm_repaint_0__h(RotationImageJPanel__u_getParent_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_file := jr_elemObjArray(jm_getFiles_0__h__cImageProcessorInput(this.f_imageProcessorInput), l_index);
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isSelected_0__h__cJCheckBox(this.f_writeOverOriginalJCheckBox)) THEN
            l_filePath := jm_getAbsolutePath_0__h__cFile(l_file);
            IF jr_exc # NIL THEN RETURN END;
            l_extensionIndex := jm_indexOf_1__hT__cString(l_filePath, jgetf_PNG_EXTENSION__cImageStrings(this.f_imageStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_filePath := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_substring_2__hII__cString(l_filePath, 0, l_extensionIndex)), jgetf_UNDERSCORE__cCommonSeps(CommonSeps__s_getInstance_0__h())), l_name), jgetf_PNG_EXTENSION__cImageStrings(this.f_imageStrings)));
            IF jr_exc # NIL THEN RETURN END;
            l_file := File__new_1__hT(l_filePath);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_isWritten := ImageIO__s_write_3__hOTO(jcast_RenderedImage(jgetf_result(this.jself)), jgetf_PNG__cImageStrings(RotationImageJPanel__uget_imageStrings(this.jself)), l_file);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("File: "), jr_strO(l_file)), jr_str(" Wrote: ")), jr_strZ(l_isWritten)), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_visit_3__pOTI_rV;

(*jclass RotationImageJPanel_1 extends Thread*)
(*jouter RotationImageJPanel_1 RotationImageJPanel inner*)
TYPE
  RotationImageJPanel_1* = POINTER TO RotationImageJPanel_1Desc;
  RotationImageJPanel_1Desc* = EXTENSIBLE RECORD (ThreadDesc)
    f_jouter_RotationImageJPanel_1*: Object;
  END;
VAR
  RotationImageJPanel_1__sinit: BOOLEAN;
PROCEDURE RotationImageJPanel_1__clinit*(); BEGIN END RotationImageJPanel_1__clinit;
PROCEDURE RotationImageJPanel_1__initFields*(this: RotationImageJPanel_1);
BEGIN
END RotationImageJPanel_1__initFields;
PROCEDURE RotationImageJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: RotationImageJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_RotationImageJPanel_1 := l_jouter;
    Thread__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RotationImageJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotationImageJPanel_1__anew;
PROCEDURE (VAR this: RotationImageJPanel_1Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_angleAsString: Object;
    l_e: Object;
    jres_N72140: Object;
    jexc_N72140: Object;
    jtbrk_N72140: BOOLEAN;
    jtcont_N72140: BOOLEAN;
  PROCEDURE jtry_N72140();
  BEGIN
                    l_angleAsString := jcast_String(jm_getSelectedItem_0__h__cJComboBox(jgetf_totalAngleJComboBox(this.f_jouter_RotationImageJPanel_1)));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_process_3__hOTO__cImageArrayRotationUtil(ImageArrayRotationUtil__s_getInstance_0__h(), jm_getImageProcessorInput_0__h(this.f_jouter_RotationImageJPanel_1), l_angleAsString, this.f_jouter_RotationImageJPanel_1);
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N72140;
BEGIN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N72140 := FALSE; jtcont_N72140 := FALSE; jres_N72140 := NIL;
                jtry_N72140(); jres_N72140 := jr_takeExc();
                IF jres_N72140 # NIL THEN
                    jexc_N72140 := jr_excObj(jres_N72140);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N72140) THEN
                        l_e := jexc_N72140;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(RotationImageJPanel_1__uget_commonStrings(this.jself)), this.jself, jgetf_RUN__cCommonStrings(RotationImageJPanel_1__uget_commonStrings(this.jself)), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N72140);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

(*jclass RotationImageJPanel_2 extends JPanel*)
(*jouter RotationImageJPanel_2 RotationImageJPanel inner*)
TYPE
  RotationImageJPanel_2* = POINTER TO RotationImageJPanel_2Desc;
  RotationImageJPanel_2Desc* = EXTENSIBLE RECORD (JPanelDesc)
    f_jouter_RotationImageJPanel_2*: Object;
  END;
VAR
  RotationImageJPanel_2__sinit: BOOLEAN;
PROCEDURE RotationImageJPanel_2__clinit*(); BEGIN END RotationImageJPanel_2__clinit;
PROCEDURE RotationImageJPanel_2__initFields*(this: RotationImageJPanel_2);
BEGIN
END RotationImageJPanel_2__initFields;
PROCEDURE RotationImageJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: RotationImageJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_RotationImageJPanel_2 := l_jouter;
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RotationImageJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotationImageJPanel_2__anew;
PROCEDURE (VAR this: RotationImageJPanel_2Desc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
                IF (jgetf_result(this.f_jouter_RotationImageJPanel_2) # NIL) THEN
                    jm_drawImage_6__hUIIUUN__cGraphics(l_graphics, jgetf_result(this.f_jouter_RotationImageJPanel_2), 0, 0, jm_getWidth_1__hN__cBufferedImage(jgetf_result(this.f_jouter_RotationImageJPanel_2), NIL), jm_getHeight_1__hN__cBufferedImage(jgetf_result(this.f_jouter_RotationImageJPanel_2), NIL), NIL);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

(*jclass RotationImageJPanel_3 extends ActionListener*)
(*jouter RotationImageJPanel_3 RotationImageJPanel inner*)
TYPE
  RotationImageJPanel_3* = POINTER TO RotationImageJPanel_3Desc;
  RotationImageJPanel_3Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_RotationImageJPanel_3*: Object;
  END;
VAR
  RotationImageJPanel_3__sinit: BOOLEAN;
PROCEDURE RotationImageJPanel_3__clinit*(); BEGIN END RotationImageJPanel_3__clinit;
PROCEDURE RotationImageJPanel_3__initFields*(this: RotationImageJPanel_3);
BEGIN
END RotationImageJPanel_3__initFields;
PROCEDURE RotationImageJPanel_3__anew*(l_jouter: Object): Object;
  VAR this: RotationImageJPanel_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_RotationImageJPanel_3 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RotationImageJPanel_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotationImageJPanel_3__anew;
PROCEDURE (VAR this: RotationImageJPanel_3Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                RotationImageJPanel_3__u_generateJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass RotationImageJPanel_4 extends ActionListener*)
(*jouter RotationImageJPanel_4 RotationImageJPanel inner*)
TYPE
  RotationImageJPanel_4* = POINTER TO RotationImageJPanel_4Desc;
  RotationImageJPanel_4Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_RotationImageJPanel_4*: Object;
  END;
VAR
  RotationImageJPanel_4__sinit: BOOLEAN;
PROCEDURE RotationImageJPanel_4__clinit*(); BEGIN END RotationImageJPanel_4__clinit;
PROCEDURE RotationImageJPanel_4__initFields*(this: RotationImageJPanel_4);
BEGIN
END RotationImageJPanel_4__initFields;
PROCEDURE RotationImageJPanel_4__anew*(l_jouter: Object): Object;
  VAR this: RotationImageJPanel_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_RotationImageJPanel_4 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RotationImageJPanel_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotationImageJPanel_4__anew;
PROCEDURE (VAR this: RotationImageJPanel_4Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                RotationImageJPanel_4__u_totalAngleJComboBoxActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

