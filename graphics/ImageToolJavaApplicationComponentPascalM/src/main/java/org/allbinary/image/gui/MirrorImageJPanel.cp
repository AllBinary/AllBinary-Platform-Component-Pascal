(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.gui*)

(*jclass MirrorImageJPanel extends JPanel implements ImageProcessorInputCompositeInterface*)
TYPE
  MirrorImageJPanel* = POINTER TO MirrorImageJPanelDesc;
  MirrorImageJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_imageStrings*: Object;
    f_imageProcessorInput*: Object;
    f_result*: Object;
    f_buttonGroup*: Object;
    f_generateJButton*: Object;
    f_horizontalJCheckBox*: Object;
    f_jLabel2*: Object;
    f_jLayeredPane1*: Object;
    f_jPanel1*: Object;
    f_jPanel2*: Object;
    f_jPanel3*: Object;
    f_renameJRadioButton*: Object;
    f_verticleJCheckBox*: Object;
    f_writeOverOriginalJRadioButton*: Object;
  END;
VAR
  MirrorImageJPanel__sinit: BOOLEAN;
PROCEDURE MirrorImageJPanel__clinit*();
BEGIN
    IF MirrorImageJPanel__sinit THEN RETURN END;
    MirrorImageJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MirrorImageJPanel__clinit;
PROCEDURE MirrorImageJPanel__initFields*(this: MirrorImageJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageStrings := ImageStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MirrorImageJPanel__initFields;
PROCEDURE MirrorImageJPanel__init_1__pO*(this: MirrorImageJPanel; l_imageProcessorInput: Object);
BEGIN
        JPanel__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        MirrorImageJPanel__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Starting"), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        MirrorImageJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageProcessorInput := l_imageProcessorInput;
END MirrorImageJPanel__init_1__pO;
PROCEDURE MirrorImageJPanel__new_1__pO*(l_imageProcessorInput: Object): Object;
  VAR this: MirrorImageJPanel;
BEGIN
    MirrorImageJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MirrorImageJPanel__init_1__pO(this, l_imageProcessorInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MirrorImageJPanel__new_1__pO;
PROCEDURE (VAR this: MirrorImageJPanelDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_start_0__h__cThread(MirrorImageJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: MirrorImageJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_jPanel1Layout: Object;
    l_jPanel2Layout: Object;
    l_jPanel3Layout: Object;
    l_layout: Object;
BEGIN
        jr_setget(MirrorImageJPanel__uget_jLayeredPane1(this.jself), JLayeredPane__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_buttonGroup := ButtonGroup__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel1 := MirrorImageJPanel_2__anew(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel2 := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_horizontalJCheckBox := JCheckBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_verticleJCheckBox := JCheckBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_generateJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_renameJRadioButton := JRadioButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_writeOverOriginalJRadioButton := JRadioButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel3 := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel2 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel1Layout := GroupLayout__new_1__hO(this.f_jPanel1);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel1, l_jPanel1Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel1Layout, jm_add_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), 0, 522, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel1Layout, jm_add_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), 0, 230, Short__sget_MAX_VALUE()));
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
        jm_setText_1__hT__cJButton(this.f_generateJButton, jr_str("Generate"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_generateJButton, MirrorImageJPanel_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJRadioButton(this.f_renameJRadioButton, jr_str("Save As filename_mirror"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJRadioButton(this.f_renameJRadioButton, MirrorImageJPanel_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJRadioButton(this.f_writeOverOriginalJRadioButton, jr_str("Write Over Original"));
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel2Layout := GroupLayout__new_1__hO(this.f_jPanel2);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel2, l_jPanel2Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel2Layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel2Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_add_3__hIII(jm_add_1__hO(jm_addPreferredGap_1__hU(jm_add_1__hO(jm_addPreferredGap_1__hU(jm_add_1__hO(jm_addPreferredGap_1__hU(jm_add_1__hO(jm_addPreferredGap_1__hU(jm_add_1__hO(jm_addContainerGap_2__hUI(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel2Layout), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE()), MirrorImageJPanel__uget_verticleJCheckBox(this.jself)), jgetf_UNRELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), MirrorImageJPanel__uget_horizontalJCheckBox(this.jself)), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), MirrorImageJPanel__uget_writeOverOriginalJRadioButton(this.jself)), jgetf_UNRELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), MirrorImageJPanel__uget_renameJRadioButton(this.jself)), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), MirrorImageJPanel__uget_generateJButton(this.jself)), 37, 37, 37)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel2Layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel2Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_addContainerGap_0__h(jm_add_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel2Layout), jm_add_1__hO(jm_add_1__hO(jm_add_1__hO(jm_add_1__hO(jm_add_1__hO(jm_createParallelGroup_1__hI__cGroupLayout(l_jPanel2Layout, jgetf_BASELINE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), MirrorImageJPanel__uget_horizontalJCheckBox(this.jself)), MirrorImageJPanel__uget_verticleJCheckBox(this.jself)), MirrorImageJPanel__uget_writeOverOriginalJRadioButton(this.jself)), MirrorImageJPanel__uget_renameJRadioButton(this.jself)), MirrorImageJPanel__uget_generateJButton(this.jself))))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel2, jr_str("Results:"));
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel3Layout := GroupLayout__new_1__hO(this.f_jPanel3);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel3, l_jPanel3Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel3Layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel3Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_addContainerGap_2__hII(jm_add_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel3Layout), MirrorImageJPanel__uget_jLabel2(this.jself)), 433, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel3Layout, jm_add_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel3Layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), MirrorImageJPanel__uget_jLabel2(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        MirrorImageJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_add_1__hU(jm_add_4__hOUUI(jm_add_2__hUU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_TRAILING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jm_addContainerGap_0__h(jm_add_4__hOUUI(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_layout)), MirrorImageJPanel__uget_jPanel3(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE()))), MirrorImageJPanel__uget_jPanel1(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE()), jm_addContainerGap_2__hUI(jm_add_4__hOUUI(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), MirrorImageJPanel__uget_jPanel2(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE()), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_add_4__hOUUI(jm_addPreferredGap_1__hU(jm_add_4__hOUUU(jm_addPreferredGap_1__hU(jm_add_4__hOUIU(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), MirrorImageJPanel__uget_jPanel2(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), 25, jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), MirrorImageJPanel__uget_jPanel3(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), MirrorImageJPanel__uget_jPanel1(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: MirrorImageJPanelDesc) m_generateJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        MirrorImageJPanel__u_process_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_generateJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MirrorImageJPanelDesc) m_renameJRadioButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_renameJRadioButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MirrorImageJPanelDesc) m_getImageProcessorInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageProcessorInput;
    RETURN NIL;
END m_getImageProcessorInput_0__p_rO;
PROCEDURE (VAR this: MirrorImageJPanelDesc) m_setImageProcessorInput_1__pO_rV*(l_imageProcessorInput: Object), EXTENSIBLE;
BEGIN
        this.f_imageProcessorInput := l_imageProcessorInput;
END m_setImageProcessorInput_1__pO_rV;

(*jclass MirrorImageJPanel_1 extends Thread*)
(*jouter MirrorImageJPanel_1 MirrorImageJPanel inner*)
TYPE
  MirrorImageJPanel_1* = POINTER TO MirrorImageJPanel_1Desc;
  MirrorImageJPanel_1Desc* = EXTENSIBLE RECORD (ThreadDesc)
    f_jouter_MirrorImageJPanel_1*: Object;
  END;
VAR
  MirrorImageJPanel_1__sinit: BOOLEAN;
PROCEDURE MirrorImageJPanel_1__clinit*(); BEGIN END MirrorImageJPanel_1__clinit;
PROCEDURE MirrorImageJPanel_1__initFields*(this: MirrorImageJPanel_1);
BEGIN
END MirrorImageJPanel_1__initFields;
PROCEDURE MirrorImageJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: MirrorImageJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MirrorImageJPanel_1 := l_jouter;
    Thread__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MirrorImageJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MirrorImageJPanel_1__anew;
PROCEDURE (VAR this: MirrorImageJPanel_1Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_imageProcessorInput: Object;
    l_bufferedImageArray: JObjArray;
    l_file: Object;
    l_filePath: Object;
    l_extensionIndex: INTEGER;
    l_isWritten: BOOLEAN;
    l_index: INTEGER;
    l_e: Object;
    jres_N72273: Object;
    jexc_N72273: Object;
    jtbrk_N72273: BOOLEAN;
    jtcont_N72273: BOOLEAN;
  PROCEDURE jtry_N72273();
  BEGIN
                    l_imageProcessorInput := jm_getImageProcessorInput_0__h(this.f_jouter_MirrorImageJPanel_1);
                    IF jr_exc # NIL THEN RETURN END;
                    l_bufferedImageArray := jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := 0;
                    WHILE (l_index < jr_alen(l_bufferedImageArray)) DO
                        IF jr_exc # NIL THEN RETURN END;
                        jr_setget(jgetf_result(this.f_jouter_MirrorImageJPanel_1), jm_getImage_3__hOUU__cMirrorImageUtil(MirrorImageUtil__s_getInstance_0__h(), l_bufferedImageArray.a[l_index], jm_isSelected_0__h__cJCheckBox(jgetf_verticleJCheckBox(this.f_jouter_MirrorImageJPanel_1)), jm_isSelected_0__h__cJCheckBox(jgetf_horizontalJCheckBox(this.f_jouter_MirrorImageJPanel_1))));
                        IF jr_exc # NIL THEN RETURN END;
                        l_file := jr_elemObjArray(jm_getFiles_0__h__cImageProcessorInput(l_imageProcessorInput), l_index);
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_isSelected_0__h__cJRadioButton(jgetf_writeOverOriginalJRadioButton(this.f_jouter_MirrorImageJPanel_1)) THEN
                        ELSIF jm_isSelected_0__h__cJRadioButton(jgetf_renameJRadioButton(this.f_jouter_MirrorImageJPanel_1)) THEN
                            l_filePath := jm_getAbsolutePath_0__h__cFile(l_file);
                            IF jr_exc # NIL THEN RETURN END;
                            l_extensionIndex := jm_indexOf_1__hT__cString(l_filePath, jgetf_PNG_EXTENSION__cImageStrings(MirrorImageJPanel_1__uget_imageStrings(this.jself)));
                            IF jr_exc # NIL THEN RETURN END;
                            l_filePath := jr_concat(jr_concat(jm_substring_2__hII__cString(l_filePath, 0, l_extensionIndex), jr_str("_mirror")), jgetf_PNG_EXTENSION__cImageStrings(MirrorImageJPanel_1__uget_imageStrings(this.jself)));
                            IF jr_exc # NIL THEN RETURN END;
                            jm_putF_3__hTOT__cLogUtil(l_logUtil, jr_concat(jr_str("Renamed File: "), l_filePath), this.jself, jgetf_RUN__cCommonStrings(MirrorImageJPanel_1__uget_commonStrings(this.jself)));
                            IF jr_exc # NIL THEN RETURN END;
                            l_file := File__new_1__hT(l_filePath);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        l_isWritten := ImageIO__s_write_3__hOTO(jcast_RenderedImage(jgetf_result(this.f_jouter_MirrorImageJPanel_1)), jgetf_PNG__cImageStrings(MirrorImageJPanel_1__uget_imageStrings(this.jself)), l_file);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(l_logUtil, jr_concat(jr_concat(jr_concat(jr_str("File: "), jr_strO(l_file)), jr_str(" Wrote: ")), jr_strZ(l_isWritten)), this.jself, jgetf_RUN__cCommonStrings(MirrorImageJPanel_1__uget_commonStrings(this.jself)));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_repaint_0__h(jm_getParent_0__h(this.f_jouter_MirrorImageJPanel_1));
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := l_index + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N72273;
BEGIN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N72273 := FALSE; jtcont_N72273 := FALSE; jres_N72273 := NIL;
                jtry_N72273(); jres_N72273 := jr_takeExc();
                IF jres_N72273 # NIL THEN
                    jexc_N72273 := jr_excObj(jres_N72273);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N72273) THEN
                        l_e := jexc_N72273;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(MirrorImageJPanel_1__uget_commonStrings(this.jself)), this.jself, jgetf_RUN__cCommonStrings(MirrorImageJPanel_1__uget_commonStrings(this.jself)), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N72273);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

(*jclass MirrorImageJPanel_2 extends JPanel*)
(*jouter MirrorImageJPanel_2 MirrorImageJPanel inner*)
TYPE
  MirrorImageJPanel_2* = POINTER TO MirrorImageJPanel_2Desc;
  MirrorImageJPanel_2Desc* = EXTENSIBLE RECORD (JPanelDesc)
    f_jouter_MirrorImageJPanel_2*: Object;
  END;
VAR
  MirrorImageJPanel_2__sinit: BOOLEAN;
PROCEDURE MirrorImageJPanel_2__clinit*(); BEGIN END MirrorImageJPanel_2__clinit;
PROCEDURE MirrorImageJPanel_2__initFields*(this: MirrorImageJPanel_2);
BEGIN
END MirrorImageJPanel_2__initFields;
PROCEDURE MirrorImageJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: MirrorImageJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MirrorImageJPanel_2 := l_jouter;
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MirrorImageJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MirrorImageJPanel_2__anew;
PROCEDURE (VAR this: MirrorImageJPanel_2Desc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
                IF (jgetf_result(this.f_jouter_MirrorImageJPanel_2) # NIL) THEN
                    jm_drawImage_6__hUIIUUN__cGraphics(l_graphics, jgetf_result(this.f_jouter_MirrorImageJPanel_2), 0, 0, jm_getWidth_1__hN__cBufferedImage(jgetf_result(this.f_jouter_MirrorImageJPanel_2), NIL), jm_getHeight_1__hN__cBufferedImage(jgetf_result(this.f_jouter_MirrorImageJPanel_2), NIL), NIL);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

(*jclass MirrorImageJPanel_3 extends ActionListener*)
(*jouter MirrorImageJPanel_3 MirrorImageJPanel inner*)
TYPE
  MirrorImageJPanel_3* = POINTER TO MirrorImageJPanel_3Desc;
  MirrorImageJPanel_3Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MirrorImageJPanel_3*: Object;
  END;
VAR
  MirrorImageJPanel_3__sinit: BOOLEAN;
PROCEDURE MirrorImageJPanel_3__clinit*(); BEGIN END MirrorImageJPanel_3__clinit;
PROCEDURE MirrorImageJPanel_3__initFields*(this: MirrorImageJPanel_3);
BEGIN
END MirrorImageJPanel_3__initFields;
PROCEDURE MirrorImageJPanel_3__anew*(l_jouter: Object): Object;
  VAR this: MirrorImageJPanel_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MirrorImageJPanel_3 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MirrorImageJPanel_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MirrorImageJPanel_3__anew;
PROCEDURE (VAR this: MirrorImageJPanel_3Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MirrorImageJPanel_3__u_generateJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MirrorImageJPanel_4 extends ActionListener*)
(*jouter MirrorImageJPanel_4 MirrorImageJPanel inner*)
TYPE
  MirrorImageJPanel_4* = POINTER TO MirrorImageJPanel_4Desc;
  MirrorImageJPanel_4Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MirrorImageJPanel_4*: Object;
  END;
VAR
  MirrorImageJPanel_4__sinit: BOOLEAN;
PROCEDURE MirrorImageJPanel_4__clinit*(); BEGIN END MirrorImageJPanel_4__clinit;
PROCEDURE MirrorImageJPanel_4__initFields*(this: MirrorImageJPanel_4);
BEGIN
END MirrorImageJPanel_4__initFields;
PROCEDURE MirrorImageJPanel_4__anew*(l_jouter: Object): Object;
  VAR this: MirrorImageJPanel_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MirrorImageJPanel_4 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MirrorImageJPanel_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MirrorImageJPanel_4__anew;
PROCEDURE (VAR this: MirrorImageJPanel_4Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MirrorImageJPanel_4__u_renameJRadioButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

