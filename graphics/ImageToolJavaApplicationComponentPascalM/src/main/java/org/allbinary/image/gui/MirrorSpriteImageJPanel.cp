(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.gui*)

(*jclass MirrorSpriteImageJPanel extends JPanel implements ImageProcessorInputCompositeInterface*)
TYPE
  MirrorSpriteImageJPanel* = POINTER TO MirrorSpriteImageJPanelDesc;
  MirrorSpriteImageJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_imageStrings*: Object;
    f_imageProcessorInput*: Object;
    f_result*: Object;
    f_generateJButton*: Object;
    f_horizontalJCheckBox*: Object;
    f_imageHeightIsFrameSizeJCheckBox*: Object;
    f_jLabel2*: Object;
    f_jLayeredPane1*: Object;
    f_jPanel1*: Object;
    f_jPanel2*: Object;
    f_jPanel3*: Object;
    f_verticleJCheckBox*: Object;
    f_writeOverOriginalJCheckBox*: Object;
  END;
VAR
  MirrorSpriteImageJPanel__sinit: BOOLEAN;
PROCEDURE MirrorSpriteImageJPanel__clinit*();
BEGIN
    IF MirrorSpriteImageJPanel__sinit THEN RETURN END;
    MirrorSpriteImageJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MirrorSpriteImageJPanel__clinit;
PROCEDURE MirrorSpriteImageJPanel__initFields*(this: MirrorSpriteImageJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageStrings := ImageStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MirrorSpriteImageJPanel__initFields;
PROCEDURE MirrorSpriteImageJPanel__init_1__pO*(this: MirrorSpriteImageJPanel; l_imageProcessorInput: Object);
BEGIN
        JPanel__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        MirrorSpriteImageJPanel__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Starting"), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        MirrorSpriteImageJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageProcessorInput := l_imageProcessorInput;
END MirrorSpriteImageJPanel__init_1__pO;
PROCEDURE MirrorSpriteImageJPanel__new_1__pO*(l_imageProcessorInput: Object): Object;
  VAR this: MirrorSpriteImageJPanel;
BEGIN
    MirrorSpriteImageJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MirrorSpriteImageJPanel__init_1__pO(this, l_imageProcessorInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MirrorSpriteImageJPanel__new_1__pO;
PROCEDURE (VAR this: MirrorSpriteImageJPanelDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_start_0__h__cThread(MirrorSpriteImageJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: MirrorSpriteImageJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_jPanel1Layout: Object;
    l_jPanel2Layout: Object;
    l_jPanel3Layout: Object;
    l_layout: Object;
BEGIN
        jr_setget(MirrorSpriteImageJPanel__uget_jLayeredPane1(this.jself), JLayeredPane__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel1 := MirrorSpriteImageJPanel_2__anew(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel2 := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageHeightIsFrameSizeJCheckBox := JCheckBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_horizontalJCheckBox := JCheckBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_verticleJCheckBox := JCheckBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_writeOverOriginalJCheckBox := JCheckBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_generateJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel3 := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel2 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel1Layout := GroupLayout__new_1__hO(this.f_jPanel1);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel1, l_jPanel1Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel1Layout, jm_add_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), 0, 507, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel1Layout, jm_add_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), 0, 230, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelected_1__hZ__cJCheckBox(this.f_imageHeightIsFrameSizeJCheckBox, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJCheckBox(this.f_imageHeightIsFrameSizeJCheckBox, jr_str("Image Height Is Frame Size"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setEnabled_1__hZ__cJCheckBox(this.f_imageHeightIsFrameSizeJCheckBox, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJCheckBox(this.f_imageHeightIsFrameSizeJCheckBox, MirrorSpriteImageJPanel_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelected_1__hZ__cJCheckBox(this.f_horizontalJCheckBox, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJCheckBox(this.f_horizontalJCheckBox, jr_str("Horizontal"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setEnabled_1__hZ__cJCheckBox(this.f_horizontalJCheckBox, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJCheckBox(this.f_verticleJCheckBox, jr_str("Verticle"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setEnabled_1__hZ__cJCheckBox(this.f_verticleJCheckBox, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJCheckBox(this.f_writeOverOriginalJCheckBox, jr_str("Write Over Original"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_generateJButton, jr_str("Generate"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_generateJButton, MirrorSpriteImageJPanel_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel2Layout := GroupLayout__new_1__hO(this.f_jPanel2);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel2, l_jPanel2Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel2Layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel2Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_add_1__hO(jm_addPreferredGap_1__hU(jm_add_1__hO(jm_addPreferredGap_1__hU(jm_add_1__hO(jm_addPreferredGap_1__hU(jm_add_1__hO(jm_addPreferredGap_1__hU(jm_add_1__hO(jm_addContainerGap_2__hUI(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel2Layout), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE()), MirrorSpriteImageJPanel__uget_verticleJCheckBox(this.jself)), jgetf_UNRELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), MirrorSpriteImageJPanel__uget_horizontalJCheckBox(this.jself)), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), MirrorSpriteImageJPanel__uget_imageHeightIsFrameSizeJCheckBox(this.jself)), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), MirrorSpriteImageJPanel__uget_writeOverOriginalJCheckBox(this.jself)), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), MirrorSpriteImageJPanel__uget_generateJButton(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel2Layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel2Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_addContainerGap_0__h(jm_add_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel2Layout), jm_add_4__hOUIU(jm_add_1__hO(jm_add_1__hO(jm_add_1__hO(jm_add_4__hOUUI(jm_createParallelGroup_1__hI__cGroupLayout(l_jPanel2Layout, jgetf_BASELINE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), MirrorSpriteImageJPanel__uget_imageHeightIsFrameSizeJCheckBox(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE()), MirrorSpriteImageJPanel__uget_horizontalJCheckBox(this.jself)), MirrorSpriteImageJPanel__uget_verticleJCheckBox(this.jself)), MirrorSpriteImageJPanel__uget_writeOverOriginalJCheckBox(this.jself)), MirrorSpriteImageJPanel__uget_generateJButton(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), 25, jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))))))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel2, jr_str("Results:"));
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel3Layout := GroupLayout__new_1__hO(this.f_jPanel3);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel3, l_jPanel3Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel3Layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel3Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_addContainerGap_2__hII(jm_add_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel3Layout), MirrorSpriteImageJPanel__uget_jLabel2(this.jself)), 448, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel3Layout, jm_add_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel3Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), MirrorSpriteImageJPanel__uget_jLabel2(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        MirrorSpriteImageJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_add_1__hU(jm_add_4__hOUUI(jm_add_2__hUU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_TRAILING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jm_addContainerGap_0__h(jm_add_4__hOUUI(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_layout)), MirrorSpriteImageJPanel__uget_jPanel3(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE()))), MirrorSpriteImageJPanel__uget_jPanel1(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE()), jm_addContainerGap_2__hUI(jm_add_4__hOUUU(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), MirrorSpriteImageJPanel__uget_jPanel2(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_add_4__hOUUI(jm_addPreferredGap_1__hU(jm_add_4__hOUUU(jm_addPreferredGap_1__hU(jm_add_4__hOUIU(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), MirrorSpriteImageJPanel__uget_jPanel2(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), 25, jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), MirrorSpriteImageJPanel__uget_jPanel3(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), MirrorSpriteImageJPanel__uget_jPanel1(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: MirrorSpriteImageJPanelDesc) m_generateJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        MirrorSpriteImageJPanel__u_process_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_generateJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MirrorSpriteImageJPanelDesc) m_imageHeightIsFrameSizeJCheckBoxActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_imageHeightIsFrameSizeJCheckBoxActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MirrorSpriteImageJPanelDesc) m_getImageProcessorInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageProcessorInput;
    RETURN NIL;
END m_getImageProcessorInput_0__p_rO;
PROCEDURE (VAR this: MirrorSpriteImageJPanelDesc) m_setImageProcessorInput_1__pO_rV*(l_imageProcessorInput: Object), EXTENSIBLE;
BEGIN
        this.f_imageProcessorInput := l_imageProcessorInput;
END m_setImageProcessorInput_1__pO_rV;

(*jclass MirrorSpriteImageJPanel_1 extends Thread*)
(*jouter MirrorSpriteImageJPanel_1 MirrorSpriteImageJPanel inner*)
TYPE
  MirrorSpriteImageJPanel_1* = POINTER TO MirrorSpriteImageJPanel_1Desc;
  MirrorSpriteImageJPanel_1Desc* = EXTENSIBLE RECORD (ThreadDesc)
    f_jouter_MirrorSpriteImageJPanel_1*: Object;
  END;
VAR
  MirrorSpriteImageJPanel_1__sinit: BOOLEAN;
PROCEDURE MirrorSpriteImageJPanel_1__clinit*(); BEGIN END MirrorSpriteImageJPanel_1__clinit;
PROCEDURE MirrorSpriteImageJPanel_1__initFields*(this: MirrorSpriteImageJPanel_1);
BEGIN
END MirrorSpriteImageJPanel_1__initFields;
PROCEDURE MirrorSpriteImageJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: MirrorSpriteImageJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MirrorSpriteImageJPanel_1 := l_jouter;
    Thread__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MirrorSpriteImageJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MirrorSpriteImageJPanel_1__anew;
PROCEDURE (VAR this: MirrorSpriteImageJPanel_1Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_generatedBufferedImageArray: JObjArray;
    l_imageProcessorInput: Object;
    l_bufferedImageArray: JObjArray;
    l_file: Object;
    l_filePath: Object;
    l_extensionIndex: INTEGER;
    l_isWritten: BOOLEAN;
    l_index: INTEGER;
    l_e: Object;
    jres_N72288: Object;
    jexc_N72288: Object;
    jtbrk_N72288: BOOLEAN;
    jtcont_N72288: BOOLEAN;
  PROCEDURE jtry_N72288();
  BEGIN
                    
                    l_imageProcessorInput := jm_getImageProcessorInput_0__h(this.f_jouter_MirrorSpriteImageJPanel_1);
                    IF jr_exc # NIL THEN RETURN END;
                    l_bufferedImageArray := jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := 0;
                    WHILE (l_index < jr_alen(l_bufferedImageArray)) DO
                        IF jr_exc # NIL THEN RETURN END;
                        l_generatedBufferedImageArray := jm_getImages_3__hOUU__cMirrorImageUtil(MirrorImageUtil__s_getInstance_0__h(), l_bufferedImageArray.a[l_index], jm_isSelected_0__h__cJCheckBox(jgetf_verticleJCheckBox(this.f_jouter_MirrorSpriteImageJPanel_1)), jm_isSelected_0__h__cJCheckBox(jgetf_horizontalJCheckBox(this.f_jouter_MirrorSpriteImageJPanel_1)));
                        IF jr_exc # NIL THEN RETURN END;
                        jr_setget(jgetf_result(this.f_jouter_MirrorSpriteImageJPanel_1), jm_createSpriteImage_1__hAO__cBufferedImageUtil2(BufferedImageUtil2__s_getInstance_0__h(), l_generatedBufferedImageArray));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_repaint_0__h(jm_getParent_0__h(this.f_jouter_MirrorSpriteImageJPanel_1));
                        IF jr_exc # NIL THEN RETURN END;
                        l_file := jr_elemObjArray(jm_getFiles_0__h__cImageProcessorInput(l_imageProcessorInput), l_index);
                        IF jr_exc # NIL THEN RETURN END;
                        IF (~jm_isSelected_0__h__cJCheckBox(jgetf_writeOverOriginalJCheckBox(this.f_jouter_MirrorSpriteImageJPanel_1))) THEN
                            l_filePath := jm_getAbsolutePath_0__h__cFile(l_file);
                            IF jr_exc # NIL THEN RETURN END;
                            l_extensionIndex := jm_indexOf_1__hT__cString(l_filePath, jgetf_PNG_EXTENSION__cImageStrings(MirrorSpriteImageJPanel_1__uget_imageStrings(this.jself)));
                            IF jr_exc # NIL THEN RETURN END;
                            l_filePath := jr_concat(jr_concat(jm_substring_2__hII__cString(l_filePath, 0, l_extensionIndex), jr_str("_mirror")), jgetf_PNG_EXTENSION__cImageStrings(MirrorSpriteImageJPanel_1__uget_imageStrings(this.jself)));
                            IF jr_exc # NIL THEN RETURN END;
                            jm_putF_3__hTOT__cLogUtil(l_logUtil, jr_concat(jr_str("Renamed File: "), l_filePath), this.jself, jgetf_RUN__cCommonStrings(MirrorSpriteImageJPanel_1__uget_commonStrings(this.jself)));
                            IF jr_exc # NIL THEN RETURN END;
                            l_file := File__new_1__hT(l_filePath);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        l_isWritten := ImageIO__s_write_3__hOTO(jcast_RenderedImage(jgetf_result(this.f_jouter_MirrorSpriteImageJPanel_1)), jgetf_PNG__cImageStrings(MirrorSpriteImageJPanel_1__uget_imageStrings(this.jself)), l_file);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(l_logUtil, jr_concat(jr_concat(jr_concat(jr_str("File: "), jr_strO(l_file)), jr_str(" Wrote: ")), jr_strZ(l_isWritten)), this.jself, jgetf_RUN__cCommonStrings(MirrorSpriteImageJPanel_1__uget_commonStrings(this.jself)));
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := l_index + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N72288;
BEGIN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N72288 := FALSE; jtcont_N72288 := FALSE; jres_N72288 := NIL;
                jtry_N72288(); jres_N72288 := jr_takeExc();
                IF jres_N72288 # NIL THEN
                    jexc_N72288 := jr_excObj(jres_N72288);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N72288) THEN
                        l_e := jexc_N72288;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(MirrorSpriteImageJPanel_1__uget_commonStrings(this.jself)), this.jself, jgetf_RUN__cCommonStrings(MirrorSpriteImageJPanel_1__uget_commonStrings(this.jself)), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N72288);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

(*jclass MirrorSpriteImageJPanel_2 extends JPanel*)
(*jouter MirrorSpriteImageJPanel_2 MirrorSpriteImageJPanel inner*)
TYPE
  MirrorSpriteImageJPanel_2* = POINTER TO MirrorSpriteImageJPanel_2Desc;
  MirrorSpriteImageJPanel_2Desc* = EXTENSIBLE RECORD (JPanelDesc)
    f_jouter_MirrorSpriteImageJPanel_2*: Object;
  END;
VAR
  MirrorSpriteImageJPanel_2__sinit: BOOLEAN;
PROCEDURE MirrorSpriteImageJPanel_2__clinit*(); BEGIN END MirrorSpriteImageJPanel_2__clinit;
PROCEDURE MirrorSpriteImageJPanel_2__initFields*(this: MirrorSpriteImageJPanel_2);
BEGIN
END MirrorSpriteImageJPanel_2__initFields;
PROCEDURE MirrorSpriteImageJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: MirrorSpriteImageJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MirrorSpriteImageJPanel_2 := l_jouter;
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MirrorSpriteImageJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MirrorSpriteImageJPanel_2__anew;
PROCEDURE (VAR this: MirrorSpriteImageJPanel_2Desc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
                IF (jgetf_result(this.f_jouter_MirrorSpriteImageJPanel_2) # NIL) THEN
                    jm_drawImage_6__hUIIUUN__cGraphics(l_graphics, jgetf_result(this.f_jouter_MirrorSpriteImageJPanel_2), 0, 0, jm_getWidth_1__hN__cBufferedImage(jgetf_result(this.f_jouter_MirrorSpriteImageJPanel_2), NIL), jm_getHeight_1__hN__cBufferedImage(jgetf_result(this.f_jouter_MirrorSpriteImageJPanel_2), NIL), NIL);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

(*jclass MirrorSpriteImageJPanel_3 extends ActionListener*)
(*jouter MirrorSpriteImageJPanel_3 MirrorSpriteImageJPanel inner*)
TYPE
  MirrorSpriteImageJPanel_3* = POINTER TO MirrorSpriteImageJPanel_3Desc;
  MirrorSpriteImageJPanel_3Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MirrorSpriteImageJPanel_3*: Object;
  END;
VAR
  MirrorSpriteImageJPanel_3__sinit: BOOLEAN;
PROCEDURE MirrorSpriteImageJPanel_3__clinit*(); BEGIN END MirrorSpriteImageJPanel_3__clinit;
PROCEDURE MirrorSpriteImageJPanel_3__initFields*(this: MirrorSpriteImageJPanel_3);
BEGIN
END MirrorSpriteImageJPanel_3__initFields;
PROCEDURE MirrorSpriteImageJPanel_3__anew*(l_jouter: Object): Object;
  VAR this: MirrorSpriteImageJPanel_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MirrorSpriteImageJPanel_3 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MirrorSpriteImageJPanel_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MirrorSpriteImageJPanel_3__anew;
PROCEDURE (VAR this: MirrorSpriteImageJPanel_3Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MirrorSpriteImageJPanel_3__u_imageHeightIsFrameSizeJCheckBoxActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MirrorSpriteImageJPanel_4 extends ActionListener*)
(*jouter MirrorSpriteImageJPanel_4 MirrorSpriteImageJPanel inner*)
TYPE
  MirrorSpriteImageJPanel_4* = POINTER TO MirrorSpriteImageJPanel_4Desc;
  MirrorSpriteImageJPanel_4Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MirrorSpriteImageJPanel_4*: Object;
  END;
VAR
  MirrorSpriteImageJPanel_4__sinit: BOOLEAN;
PROCEDURE MirrorSpriteImageJPanel_4__clinit*(); BEGIN END MirrorSpriteImageJPanel_4__clinit;
PROCEDURE MirrorSpriteImageJPanel_4__initFields*(this: MirrorSpriteImageJPanel_4);
BEGIN
END MirrorSpriteImageJPanel_4__initFields;
PROCEDURE MirrorSpriteImageJPanel_4__anew*(l_jouter: Object): Object;
  VAR this: MirrorSpriteImageJPanel_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MirrorSpriteImageJPanel_4 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MirrorSpriteImageJPanel_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MirrorSpriteImageJPanel_4__anew;
PROCEDURE (VAR this: MirrorSpriteImageJPanel_4Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MirrorSpriteImageJPanel_4__u_generateJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

