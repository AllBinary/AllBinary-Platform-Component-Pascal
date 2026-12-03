(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.gui*)

(*jclass ResizeImageJPanel extends JPanel implements ImageProcessorInputCompositeInterface*)
TYPE
  ResizeImageJPanel* = POINTER TO ResizeImageJPanelDesc;
  ResizeImageJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_imageProcessorInput*: Object;
    f_aboveJButton*: Object;
    f_adjustFor16AboveJButton*: Object;
    f_adjustFor16BelowJButton*: Object;
    f_floatPercentJTextField*: Object;
    f_jComboBox1*: Object;
    f_jLabel1*: Object;
    f_jLabel2*: Object;
    f_jLabel3*: Object;
    f_jTextField1*: Object;
    f_jTextField2*: Object;
    f_updateJButton*: Object;
  END;
VAR
  ResizeImageJPanel__sinit: BOOLEAN;
PROCEDURE ResizeImageJPanel__clinit*();
BEGIN
    IF ResizeImageJPanel__sinit THEN RETURN END;
    ResizeImageJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ResizeImageJPanel__clinit;
PROCEDURE ResizeImageJPanel__initFields*(this: ResizeImageJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ResizeImageJPanel__initFields;
PROCEDURE ResizeImageJPanel__init_1__pO*(this: ResizeImageJPanel; l_imageProcessorInput: Object);
  VAR
    l_numberStringArray: JObjArray;
    l_index: INTEGER;
    l_araster: Object;
BEGIN
        JPanel__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        ResizeImageJPanel__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        ResizeImageJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageProcessorInput := l_imageProcessorInput;
        l_numberStringArray := jr_newObjArray(101);
        IF jr_exc # NIL THEN RETURN END;
        l_numberStringArray.a[0] := Integer__s_toString_1__hI((-1));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 1;
        WHILE (l_index < 100) DO
            IF jr_exc # NIL THEN RETURN END;
            l_numberStringArray.a[l_index] := Integer__s_toString_1__hI(l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJComboBox(this.f_jComboBox1, DefaultComboBoxModel__new_1__hAT(l_numberStringArray));
        IF jr_exc # NIL THEN RETURN END;
        l_araster := jm_getAlphaRaster_0__h(jr_elemObjArray(jm_getBufferedImageArray_0__h__cImageProcessorInput(this.f_imageProcessorInput), 0));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_araster = NIL) THEN
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_str("there is no Alpha channel!!!!!!!!!"));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_str("Alpha channel found !"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END ResizeImageJPanel__init_1__pO;
PROCEDURE ResizeImageJPanel__new_1__pO*(l_imageProcessorInput: Object): Object;
  VAR this: ResizeImageJPanel;
BEGIN
    ResizeImageJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ResizeImageJPanel__init_1__pO(this, l_imageProcessorInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResizeImageJPanel__new_1__pO;
PROCEDURE (VAR this: ResizeImageJPanelDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_start_0__h__cThread(ResizeImageJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: ResizeImageJPanelDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_start_0__h__cThread(ResizeImageJPanel_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: ResizeImageJPanelDesc) m_updateFor16Above_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_start_0__h__cThread(ResizeImageJPanel_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateFor16Above_0__p_rV;
PROCEDURE (VAR this: ResizeImageJPanelDesc) m_updateFor16Below_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_start_0__h__cThread(ResizeImageJPanel_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_updateFor16Below_0__p_rV;
PROCEDURE (VAR this: ResizeImageJPanelDesc) m_getImageProcessorInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageProcessorInput;
    RETURN NIL;
END m_getImageProcessorInput_0__p_rO;
PROCEDURE (VAR this: ResizeImageJPanelDesc) m_setImageProcessorInput_1__pO_rV*(l_imageProcessorInput: Object), EXTENSIBLE;
BEGIN
        this.f_imageProcessorInput := l_imageProcessorInput;
END m_setImageProcessorInput_1__pO_rV;
PROCEDURE (VAR this: ResizeImageJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_layout: Object;
BEGIN
        this.f_jLabel1 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jComboBox1 := JComboBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_aboveJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jTextField1 := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel2 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel3 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jTextField2 := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_floatPercentJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_adjustFor16AboveJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_adjustFor16BelowJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel1, jr_str("Percent:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJComboBox(this.f_jComboBox1, DefaultComboBoxModel__new_1__hAT(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(4), 0, jr_str("Item 1")), 1, jr_str("Item 2")), 2, jr_str("Item 3")), 3, jr_str("Item 4"))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_aboveJButton, jr_str("Process"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_aboveJButton, ResizeImageJPanel_5__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel2, jr_str("Width:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel3, jr_str("Height:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_updateJButton, jr_str("Update"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_updateJButton, ResizeImageJPanel_6__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_floatPercentJTextField, jr_str("-1.000000"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJTextField(this.f_floatPercentJTextField, Dimension__new_2__hII(120, 22));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_adjustFor16AboveJButton, jr_str("Adjust for 16 Above"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_adjustFor16AboveJButton, ResizeImageJPanel_7__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_adjustFor16BelowJButton, jr_str("Adjust for 16 Below"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_adjustFor16BelowJButton, ResizeImageJPanel_8__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        ResizeImageJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_2__hUI(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_layout)), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), ResizeImageJPanel__uget_jLabel1(this.jself)), ResizeImageJPanel__uget_jLabel2(this.jself)), ResizeImageJPanel__uget_jLabel3(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_addComponent_4__hOIUI(jm_createParallelGroup_2__hUZ__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment()), FALSE), ResizeImageJPanel__uget_jComboBox1(this.jself), 0, GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE()), ResizeImageJPanel__uget_jTextField1(this.jself)), ResizeImageJPanel__uget_jTextField2(this.jself))), jgetf_UNRELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_addComponent_4__hOUUU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), ResizeImageJPanel__uget_floatPercentJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), ResizeImageJPanel__uget_adjustFor16AboveJButton(this.jself)), ResizeImageJPanel__uget_adjustFor16BelowJButton(this.jself))), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE())), jm_addGap_3__hIII(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), ResizeImageJPanel__uget_updateJButton(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ResizeImageJPanel__uget_aboveJButton(this.jself)), 0, 250, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_2__hII(jm_addGroup_1__hU(jm_addGap_3__hIII(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_layout)), jm_addComponent_4__hOUUU(jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), ResizeImageJPanel__uget_jLabel1(this.jself)), ResizeImageJPanel__uget_jComboBox1(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), ResizeImageJPanel__uget_floatPercentJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE())), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_addComponent_4__hOUUU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), ResizeImageJPanel__uget_jTextField1(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), ResizeImageJPanel__uget_jLabel2(this.jself)), ResizeImageJPanel__uget_adjustFor16AboveJButton(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_1__hO(jm_addComponent_4__hOUUU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), ResizeImageJPanel__uget_jLabel3(this.jself)), ResizeImageJPanel__uget_jTextField2(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), ResizeImageJPanel__uget_adjustFor16BelowJButton(this.jself))), 18, 18, 18), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), ResizeImageJPanel__uget_aboveJButton(this.jself)), ResizeImageJPanel__uget_updateJButton(this.jself))), 175, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: ResizeImageJPanelDesc) m_aboveJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        ResizeImageJPanel__u_process_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_aboveJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ResizeImageJPanelDesc) m_updateJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        ResizeImageJPanel__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_updateJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ResizeImageJPanelDesc) m_adjustFor16AboveJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        ResizeImageJPanel__u_updateFor16Above_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_adjustFor16AboveJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ResizeImageJPanelDesc) m_adjustFor16BelowJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        ResizeImageJPanel__u_updateFor16Below_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_adjustFor16BelowJButtonActionPerformed_1__pO_rV;

(*jclass ResizeImageJPanel_1 extends Thread*)
(*jouter ResizeImageJPanel_1 ResizeImageJPanel inner*)
TYPE
  ResizeImageJPanel_1* = POINTER TO ResizeImageJPanel_1Desc;
  ResizeImageJPanel_1Desc* = EXTENSIBLE RECORD (ThreadDesc)
    f_jouter_ResizeImageJPanel_1*: Object;
  END;
VAR
  ResizeImageJPanel_1__sinit: BOOLEAN;
PROCEDURE ResizeImageJPanel_1__clinit*(); BEGIN END ResizeImageJPanel_1__clinit;
PROCEDURE ResizeImageJPanel_1__initFields*(this: ResizeImageJPanel_1);
BEGIN
END ResizeImageJPanel_1__initFields;
PROCEDURE ResizeImageJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: ResizeImageJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ResizeImageJPanel_1 := l_jouter;
    Thread__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ResizeImageJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResizeImageJPanel_1__anew;
PROCEDURE (VAR this: ResizeImageJPanel_1Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_imageUtil: Object;
    l_percent: Object;
    l_percentAsFloat: Object;
    l_imageProcessorInput: Object;
    l_files: JObjArray;
    l_generatedBufferedImageArray: JObjArray;
    l_width: Object;
    l_height: Object;
    l_araster: Object;
    l_imagePersistanceUtil: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N74195: Object;
    jexc_N74195: Object;
    jtbrk_N74195: BOOLEAN;
    jtcont_N74195: BOOLEAN;
  PROCEDURE jtry_N74195();
  BEGIN
                    l_imageUtil := ImageUtil__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    l_percent := Integer__s_valueOf_1__hT(jcast_String(jm_getSelectedItem_0__h__cJComboBox(jgetf_jComboBox1(this.f_jouter_ResizeImageJPanel_1))));
                    IF jr_exc # NIL THEN RETURN END;
                    l_percentAsFloat := Float__s_parseFloat_1__hU(jm_getText_0__h__cJTextField(jgetf_floatPercentJTextField(this.f_jouter_ResizeImageJPanel_1)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_imageProcessorInput := jm_getImageProcessorInput_0__h(this.f_jouter_ResizeImageJPanel_1);
                    IF jr_exc # NIL THEN RETURN END;
                    l_files := jm_getFiles_0__h__cImageProcessorInput(l_imageProcessorInput);
                    IF jr_exc # NIL THEN RETURN END;
                    l_generatedBufferedImageArray := NIL;
                    IF (jm_intValue_0__h__cFloat(l_percentAsFloat) # (-1)) THEN
                        l_generatedBufferedImageArray := jm_createBufferedImage2_3__hAOOZ__cImageUtil(l_imageUtil, jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput), l_percentAsFloat, TRUE);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (jm_intValue_0__h__cInteger(l_percent) # (-1)) THEN
                        l_generatedBufferedImageArray := jm_createBufferedImageForResize_3__hAOOZ__cImageUtil(l_imageUtil, jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput), l_percent, TRUE);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        l_width := Integer__s_valueOf_1__hT(jcast_String(jm_getText_0__h__cJTextField(jgetf_jTextField1(this.f_jouter_ResizeImageJPanel_1))));
                        IF jr_exc # NIL THEN RETURN END;
                        l_height := Integer__s_valueOf_1__hT(jcast_String(jm_getText_0__h__cJTextField(jgetf_jTextField2(this.f_jouter_ResizeImageJPanel_1))));
                        IF jr_exc # NIL THEN RETURN END;
                        l_generatedBufferedImageArray := jm_createBufferedImage3_4__hAOOOZ__cImageUtil(l_imageUtil, jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput), l_width, l_height, TRUE);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_araster := jm_getAlphaRaster_0__h(l_generatedBufferedImageArray.a[0]);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_araster = NIL) THEN
                        jm_println_1__hT__cPrintStream(System__sget_out(), jr_str("No Alpha Channel In Result"));
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jm_println_1__hT__cPrintStream(System__sget_out(), jr_str("Found Alpha Channel In Result"));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_imagePersistanceUtil := ImagePersistanceUtil__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := 0;
                    WHILE (l_index < jr_alen(l_generatedBufferedImageArray)) DO
                        IF jr_exc # NIL THEN RETURN END;
                        jm_saveWithBatik_2__hOO__cImagePersistanceUtil(l_imagePersistanceUtil, FileWrapperUtil__s_wrapFile_1__hO(l_files.a[l_index]), l_generatedBufferedImageArray.a[l_index]);
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := l_index + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_repaint_0__h(jm_getParent_0__h(this.f_jouter_ResizeImageJPanel_1));
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N74195;
BEGIN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N74195 := FALSE; jtcont_N74195 := FALSE; jres_N74195 := NIL;
                jtry_N74195(); jres_N74195 := jr_takeExc();
                IF jres_N74195 # NIL THEN
                    jexc_N74195 := jr_excObj(jres_N74195);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N74195) THEN
                        l_e := jexc_N74195;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(ResizeImageJPanel_1__uget_commonStrings(this.jself)), this.jself, jgetf_RUN__cCommonStrings(ResizeImageJPanel_1__uget_commonStrings(this.jself)), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N74195);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

(*jclass ResizeImageJPanel_2 extends Thread*)
(*jouter ResizeImageJPanel_2 ResizeImageJPanel inner*)
TYPE
  ResizeImageJPanel_2* = POINTER TO ResizeImageJPanel_2Desc;
  ResizeImageJPanel_2Desc* = EXTENSIBLE RECORD (ThreadDesc)
    f_jouter_ResizeImageJPanel_2*: Object;
  END;
VAR
  ResizeImageJPanel_2__sinit: BOOLEAN;
PROCEDURE ResizeImageJPanel_2__clinit*(); BEGIN END ResizeImageJPanel_2__clinit;
PROCEDURE ResizeImageJPanel_2__initFields*(this: ResizeImageJPanel_2);
BEGIN
END ResizeImageJPanel_2__initFields;
PROCEDURE ResizeImageJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: ResizeImageJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ResizeImageJPanel_2 := l_jouter;
    Thread__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ResizeImageJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResizeImageJPanel_2__anew;
PROCEDURE (VAR this: ResizeImageJPanel_2Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_imageProcessorInput: Object;
    l_size: INTEGER;
    l_bufferedImageArray: JObjArray;
    l_bufferedImage: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N75668: Object;
    jexc_N75668: Object;
    jtbrk_N75668: BOOLEAN;
    jtcont_N75668: BOOLEAN;
  PROCEDURE jtry_N75668();
  BEGIN
                    l_imageProcessorInput := jm_getImageProcessorInput_0__h(this.f_jouter_ResizeImageJPanel_2);
                    IF jr_exc # NIL THEN RETURN END;
                    l_size := jr_alen(jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput));
                    IF jr_exc # NIL THEN RETURN END;
                    l_bufferedImageArray := jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput);
                    IF jr_exc # NIL THEN RETURN END;
                    
                    l_index := 0;
                    WHILE (l_index < l_size) DO
                        IF jr_exc # NIL THEN RETURN END;
                        l_bufferedImage := l_bufferedImageArray.a[0];
                        jm_setText_1__hT__cJTextField(jgetf_jTextField1(this.f_jouter_ResizeImageJPanel_2), Integer__s_toString_1__hI(jm_getWidth_0__h__cBufferedImage(l_bufferedImage)));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_setText_1__hT__cJTextField(jgetf_jTextField2(this.f_jouter_ResizeImageJPanel_2), Integer__s_toString_1__hI(jm_getHeight_0__h__cBufferedImage(l_bufferedImage)));
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := l_index + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_repaint_0__h(jm_getParent_0__h(this.f_jouter_ResizeImageJPanel_2));
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N75668;
BEGIN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N75668 := FALSE; jtcont_N75668 := FALSE; jres_N75668 := NIL;
                jtry_N75668(); jres_N75668 := jr_takeExc();
                IF jres_N75668 # NIL THEN
                    jexc_N75668 := jr_excObj(jres_N75668);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N75668) THEN
                        l_e := jexc_N75668;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(ResizeImageJPanel_2__uget_commonStrings(this.jself)), this.jself, jgetf_RUN__cCommonStrings(ResizeImageJPanel_2__uget_commonStrings(this.jself)), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N75668);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

(*jclass ResizeImageJPanel_3 extends Thread*)
(*jouter ResizeImageJPanel_3 ResizeImageJPanel inner*)
TYPE
  ResizeImageJPanel_3* = POINTER TO ResizeImageJPanel_3Desc;
  ResizeImageJPanel_3Desc* = EXTENSIBLE RECORD (ThreadDesc)
    f_jouter_ResizeImageJPanel_3*: Object;
  END;
VAR
  ResizeImageJPanel_3__sinit: BOOLEAN;
PROCEDURE ResizeImageJPanel_3__clinit*(); BEGIN END ResizeImageJPanel_3__clinit;
PROCEDURE ResizeImageJPanel_3__initFields*(this: ResizeImageJPanel_3);
BEGIN
END ResizeImageJPanel_3__initFields;
PROCEDURE ResizeImageJPanel_3__anew*(l_jouter: Object): Object;
  VAR this: ResizeImageJPanel_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ResizeImageJPanel_3 := l_jouter;
    Thread__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ResizeImageJPanel_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResizeImageJPanel_3__anew;
PROCEDURE (VAR this: ResizeImageJPanel_3Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_imageProcessorInput: Object;
    l_size: INTEGER;
    l_bufferedImageArray: JObjArray;
    l_bufferedImage: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N76367: Object;
    jexc_N76367: Object;
    jtbrk_N76367: BOOLEAN;
    jtcont_N76367: BOOLEAN;
  PROCEDURE jtry_N76367();
  BEGIN
                    l_imageProcessorInput := jm_getImageProcessorInput_0__h(this.f_jouter_ResizeImageJPanel_3);
                    IF jr_exc # NIL THEN RETURN END;
                    l_size := jr_alen(jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput));
                    IF jr_exc # NIL THEN RETURN END;
                    l_bufferedImageArray := jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput);
                    IF jr_exc # NIL THEN RETURN END;
                    
                    l_index := 0;
                    WHILE (l_index < l_size) DO
                        IF jr_exc # NIL THEN RETURN END;
                        l_bufferedImage := l_bufferedImageArray.a[0];
                        jm_setText_1__hT__cJTextField(jgetf_jTextField1(this.f_jouter_ResizeImageJPanel_3), Integer__s_toString_1__hI((jr_idiv(jm_getWidth_0__h__cBufferedImage(l_bufferedImage), 16) * 16)));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_setText_1__hT__cJTextField(jgetf_jTextField2(this.f_jouter_ResizeImageJPanel_3), Integer__s_toString_1__hI((jr_idiv(jm_getHeight_0__h__cBufferedImage(l_bufferedImage), 16) * 16)));
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := l_index + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_repaint_0__h(jm_getParent_0__h(this.f_jouter_ResizeImageJPanel_3));
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N76367;
BEGIN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N76367 := FALSE; jtcont_N76367 := FALSE; jres_N76367 := NIL;
                jtry_N76367(); jres_N76367 := jr_takeExc();
                IF jres_N76367 # NIL THEN
                    jexc_N76367 := jr_excObj(jres_N76367);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N76367) THEN
                        l_e := jexc_N76367;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(ResizeImageJPanel_3__uget_commonStrings(this.jself)), this.jself, jgetf_RUN__cCommonStrings(ResizeImageJPanel_3__uget_commonStrings(this.jself)), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N76367);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

(*jclass ResizeImageJPanel_4 extends Thread*)
(*jouter ResizeImageJPanel_4 ResizeImageJPanel inner*)
TYPE
  ResizeImageJPanel_4* = POINTER TO ResizeImageJPanel_4Desc;
  ResizeImageJPanel_4Desc* = EXTENSIBLE RECORD (ThreadDesc)
    f_jouter_ResizeImageJPanel_4*: Object;
  END;
VAR
  ResizeImageJPanel_4__sinit: BOOLEAN;
PROCEDURE ResizeImageJPanel_4__clinit*(); BEGIN END ResizeImageJPanel_4__clinit;
PROCEDURE ResizeImageJPanel_4__initFields*(this: ResizeImageJPanel_4);
BEGIN
END ResizeImageJPanel_4__initFields;
PROCEDURE ResizeImageJPanel_4__anew*(l_jouter: Object): Object;
  VAR this: ResizeImageJPanel_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ResizeImageJPanel_4 := l_jouter;
    Thread__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ResizeImageJPanel_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResizeImageJPanel_4__anew;
PROCEDURE (VAR this: ResizeImageJPanel_4Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_imageProcessorInput: Object;
    l_size: INTEGER;
    l_bufferedImageArray: JObjArray;
    l_bufferedImage: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N77102: Object;
    jexc_N77102: Object;
    jtbrk_N77102: BOOLEAN;
    jtcont_N77102: BOOLEAN;
  PROCEDURE jtry_N77102();
  BEGIN
                    l_imageProcessorInput := jm_getImageProcessorInput_0__h(this.f_jouter_ResizeImageJPanel_4);
                    IF jr_exc # NIL THEN RETURN END;
                    l_size := jr_alen(jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput));
                    IF jr_exc # NIL THEN RETURN END;
                    l_bufferedImageArray := jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput);
                    IF jr_exc # NIL THEN RETURN END;
                    
                    l_index := 0;
                    WHILE (l_index < l_size) DO
                        IF jr_exc # NIL THEN RETURN END;
                        l_bufferedImage := l_bufferedImageArray.a[0];
                        jm_setText_1__hT__cJTextField(jgetf_jTextField1(this.f_jouter_ResizeImageJPanel_4), Integer__s_toString_1__hI(((((jr_idiv(jm_getWidth_0__h__cBufferedImage(l_bufferedImage), 16)) + 1)) * 16)));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_setText_1__hT__cJTextField(jgetf_jTextField2(this.f_jouter_ResizeImageJPanel_4), Integer__s_toString_1__hI(((((jr_idiv(jm_getHeight_0__h__cBufferedImage(l_bufferedImage), 16)) + 1)) * 16)));
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := l_index + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_repaint_0__h(jm_getParent_0__h(this.f_jouter_ResizeImageJPanel_4));
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N77102;
BEGIN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N77102 := FALSE; jtcont_N77102 := FALSE; jres_N77102 := NIL;
                jtry_N77102(); jres_N77102 := jr_takeExc();
                IF jres_N77102 # NIL THEN
                    jexc_N77102 := jr_excObj(jres_N77102);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N77102) THEN
                        l_e := jexc_N77102;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(ResizeImageJPanel_4__uget_commonStrings(this.jself)), this.jself, jgetf_RUN__cCommonStrings(ResizeImageJPanel_4__uget_commonStrings(this.jself)), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N77102);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

(*jclass ResizeImageJPanel_5 extends ActionListener*)
(*jouter ResizeImageJPanel_5 ResizeImageJPanel inner*)
TYPE
  ResizeImageJPanel_5* = POINTER TO ResizeImageJPanel_5Desc;
  ResizeImageJPanel_5Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ResizeImageJPanel_5*: Object;
  END;
VAR
  ResizeImageJPanel_5__sinit: BOOLEAN;
PROCEDURE ResizeImageJPanel_5__clinit*(); BEGIN END ResizeImageJPanel_5__clinit;
PROCEDURE ResizeImageJPanel_5__initFields*(this: ResizeImageJPanel_5);
BEGIN
END ResizeImageJPanel_5__initFields;
PROCEDURE ResizeImageJPanel_5__anew*(l_jouter: Object): Object;
  VAR this: ResizeImageJPanel_5;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ResizeImageJPanel_5 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ResizeImageJPanel_5__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResizeImageJPanel_5__anew;
PROCEDURE (VAR this: ResizeImageJPanel_5Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ResizeImageJPanel_5__u_aboveJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ResizeImageJPanel_6 extends ActionListener*)
(*jouter ResizeImageJPanel_6 ResizeImageJPanel inner*)
TYPE
  ResizeImageJPanel_6* = POINTER TO ResizeImageJPanel_6Desc;
  ResizeImageJPanel_6Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ResizeImageJPanel_6*: Object;
  END;
VAR
  ResizeImageJPanel_6__sinit: BOOLEAN;
PROCEDURE ResizeImageJPanel_6__clinit*(); BEGIN END ResizeImageJPanel_6__clinit;
PROCEDURE ResizeImageJPanel_6__initFields*(this: ResizeImageJPanel_6);
BEGIN
END ResizeImageJPanel_6__initFields;
PROCEDURE ResizeImageJPanel_6__anew*(l_jouter: Object): Object;
  VAR this: ResizeImageJPanel_6;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ResizeImageJPanel_6 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ResizeImageJPanel_6__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResizeImageJPanel_6__anew;
PROCEDURE (VAR this: ResizeImageJPanel_6Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ResizeImageJPanel_6__u_updateJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ResizeImageJPanel_7 extends ActionListener*)
(*jouter ResizeImageJPanel_7 ResizeImageJPanel inner*)
TYPE
  ResizeImageJPanel_7* = POINTER TO ResizeImageJPanel_7Desc;
  ResizeImageJPanel_7Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ResizeImageJPanel_7*: Object;
  END;
VAR
  ResizeImageJPanel_7__sinit: BOOLEAN;
PROCEDURE ResizeImageJPanel_7__clinit*(); BEGIN END ResizeImageJPanel_7__clinit;
PROCEDURE ResizeImageJPanel_7__initFields*(this: ResizeImageJPanel_7);
BEGIN
END ResizeImageJPanel_7__initFields;
PROCEDURE ResizeImageJPanel_7__anew*(l_jouter: Object): Object;
  VAR this: ResizeImageJPanel_7;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ResizeImageJPanel_7 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ResizeImageJPanel_7__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResizeImageJPanel_7__anew;
PROCEDURE (VAR this: ResizeImageJPanel_7Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ResizeImageJPanel_7__u_adjustFor16AboveJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ResizeImageJPanel_8 extends ActionListener*)
(*jouter ResizeImageJPanel_8 ResizeImageJPanel inner*)
TYPE
  ResizeImageJPanel_8* = POINTER TO ResizeImageJPanel_8Desc;
  ResizeImageJPanel_8Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ResizeImageJPanel_8*: Object;
  END;
VAR
  ResizeImageJPanel_8__sinit: BOOLEAN;
PROCEDURE ResizeImageJPanel_8__clinit*(); BEGIN END ResizeImageJPanel_8__clinit;
PROCEDURE ResizeImageJPanel_8__initFields*(this: ResizeImageJPanel_8);
BEGIN
END ResizeImageJPanel_8__initFields;
PROCEDURE ResizeImageJPanel_8__anew*(l_jouter: Object): Object;
  VAR this: ResizeImageJPanel_8;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ResizeImageJPanel_8 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ResizeImageJPanel_8__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResizeImageJPanel_8__anew;
PROCEDURE (VAR this: ResizeImageJPanel_8Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ResizeImageJPanel_8__u_adjustFor16BelowJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

