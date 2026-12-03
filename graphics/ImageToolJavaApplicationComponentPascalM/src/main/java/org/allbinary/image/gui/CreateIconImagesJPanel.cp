(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.gui*)

(*jclass CreateIconImagesJPanel extends JPanel implements ImageProcessorInputCompositeInterface*)
TYPE
  CreateIconImagesJPanel* = POINTER TO CreateIconImagesJPanelDesc;
  CreateIconImagesJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_imageProcessorInput*: Object;
    f_aboveJButton*: Object;
  END;
VAR
  CreateIconImagesJPanel__sinit: BOOLEAN;
PROCEDURE CreateIconImagesJPanel__clinit*();
BEGIN
    IF CreateIconImagesJPanel__sinit THEN RETURN END;
    CreateIconImagesJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CreateIconImagesJPanel__clinit;
PROCEDURE CreateIconImagesJPanel__initFields*(this: CreateIconImagesJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CreateIconImagesJPanel__initFields;
PROCEDURE CreateIconImagesJPanel__init_1__pO*(this: CreateIconImagesJPanel; l_imageProcessorInput: Object);
  VAR
    l_numberStringArray: JObjArray;
    l_index: INTEGER;
    l_araster: Object;
BEGIN
        JPanel__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        CreateIconImagesJPanel__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        CreateIconImagesJPanel__u_initComponents_0__h(this);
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
END CreateIconImagesJPanel__init_1__pO;
PROCEDURE CreateIconImagesJPanel__new_1__pO*(l_imageProcessorInput: Object): Object;
  VAR this: CreateIconImagesJPanel;
BEGIN
    CreateIconImagesJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CreateIconImagesJPanel__init_1__pO(this, l_imageProcessorInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CreateIconImagesJPanel__new_1__pO;
PROCEDURE (VAR this: CreateIconImagesJPanelDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_start_0__h__cThread(CreateIconImagesJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;
PROCEDURE (VAR this: CreateIconImagesJPanelDesc) m_getImageProcessorInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageProcessorInput;
    RETURN NIL;
END m_getImageProcessorInput_0__p_rO;
PROCEDURE (VAR this: CreateIconImagesJPanelDesc) m_setImageProcessorInput_1__pO_rV*(l_imageProcessorInput: Object), EXTENSIBLE;
BEGIN
        this.f_imageProcessorInput := l_imageProcessorInput;
END m_setImageProcessorInput_1__pO_rV;
PROCEDURE (VAR this: CreateIconImagesJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_layout: Object;
BEGIN
        this.f_aboveJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_aboveJButton, jr_str("Process"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_aboveJButton, CreateIconImagesJPanel_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        CreateIconImagesJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addGap_3__hIII(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), CreateIconImagesJPanel__uget_aboveJButton(this.jself)), 0, 335, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_2__hII(jm_addComponent_1__hO(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_layout)), CreateIconImagesJPanel__uget_aboveJButton(this.jself)), 286, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: CreateIconImagesJPanelDesc) m_aboveJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        CreateIconImagesJPanel__u_process_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_aboveJButtonActionPerformed_1__pO_rV;

(*jclass CreateIconImagesJPanel_1 extends Thread*)
(*jouter CreateIconImagesJPanel_1 CreateIconImagesJPanel inner*)
TYPE
  CreateIconImagesJPanel_1* = POINTER TO CreateIconImagesJPanel_1Desc;
  CreateIconImagesJPanel_1Desc* = EXTENSIBLE RECORD (ThreadDesc)
    f_jouter_CreateIconImagesJPanel_1*: Object;
  END;
VAR
  CreateIconImagesJPanel_1__sinit: BOOLEAN;
PROCEDURE CreateIconImagesJPanel_1__clinit*(); BEGIN END CreateIconImagesJPanel_1__clinit;
PROCEDURE CreateIconImagesJPanel_1__initFields*(this: CreateIconImagesJPanel_1);
BEGIN
END CreateIconImagesJPanel_1__initFields;
PROCEDURE CreateIconImagesJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: CreateIconImagesJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_CreateIconImagesJPanel_1 := l_jouter;
    Thread__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    CreateIconImagesJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CreateIconImagesJPanel_1__anew;
PROCEDURE (VAR this: CreateIconImagesJPanel_1Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_imageUtil: Object;
    l_stringMaker: Object;
    l_imageProcessorInput: Object;
    l_files: JObjArray;
    l_iconWidthList: Object;
    l_iconHeightList: Object;
    l_ANDROID: Object;
    l_IOS: Object;
    l_size: INTEGER;
    l_width: INTEGER;
    l_height: INTEGER;
    l_generatedBufferedImageArray: JObjArray;
    l_imagePersistanceUtil: Object;
    l_filePath: Object;
    l_endIndex: INTEGER;
    l_path: Object;
    l_newFilePath: Object;
    l_index: INTEGER;
    l_index2: INTEGER;
    l_e: Object;
    jres_N74412: Object;
    jexc_N74412: Object;
    jtbrk_N74412: BOOLEAN;
    jtcont_N74412: BOOLEAN;
  PROCEDURE jtry_N74412();
  BEGIN
                    l_imageUtil := ImageUtil__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    l_stringMaker := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    l_imageProcessorInput := jm_getImageProcessorInput_0__h(this.f_jouter_CreateIconImagesJPanel_1);
                    IF jr_exc # NIL THEN RETURN END;
                    l_files := jm_getFiles_0__h__cImageProcessorInput(l_imageProcessorInput);
                    IF jr_exc # NIL THEN RETURN END;
                    l_iconWidthList := BasicArrayListD__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    l_iconHeightList := BasicArrayListD__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hI__cBasicArrayList(l_iconWidthList, 864);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hI__cBasicArrayList(l_iconHeightList, 864);
                    IF jr_exc # NIL THEN RETURN END;
                    l_ANDROID := jr_str("android-icon-");
                    IF jr_exc # NIL THEN RETURN END;
                    l_IOS := jr_str("ios-icon-");
                    IF jr_exc # NIL THEN RETURN END;
                    l_size := jm_size_0__h__cBasicArrayList(l_iconWidthList);
                    IF jr_exc # NIL THEN RETURN END;
                    l_width := 0;
                    l_height := 0;
                    l_index2 := 0;
                    WHILE (l_index2 < l_size) DO
                        IF jr_exc # NIL THEN RETURN END;
                        l_width := jm_intValue_0__h__cInteger((jcast_Integer(jm_get_1__hI__cBasicArrayList(l_iconWidthList, l_index2))));
                        IF jr_exc # NIL THEN RETURN END;
                        l_height := jm_intValue_0__h__cInteger((jcast_Integer(jm_get_1__hI__cBasicArrayList(l_iconHeightList, l_index2))));
                        IF jr_exc # NIL THEN RETURN END;
                        l_generatedBufferedImageArray := jm_createBufferedImage3_4__hAOIIZ__cImageUtil(l_imageUtil, jm_getBufferedImageArray_0__h__cImageProcessorInput(l_imageProcessorInput), l_width, l_height, TRUE);
                        IF jr_exc # NIL THEN RETURN END;
                        l_imagePersistanceUtil := ImagePersistanceUtil__s_getInstance_0__h();
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := 0;
                    WHILE (l_index < jr_alen(l_generatedBufferedImageArray)) DO
                        IF jr_exc # NIL THEN RETURN END;
                            l_filePath := jm_getAbsolutePath_0__h(l_files.a[l_index]);
                            IF jr_exc # NIL THEN RETURN END;
                            l_endIndex := jm_lastIndexOf_1__hC__cString(l_filePath, 92);
                            IF jr_exc # NIL THEN RETURN END;
                            l_path := jm_substring_2__hII__cString(l_filePath, 0, (l_endIndex + 1));
                            IF jr_exc # NIL THEN RETURN END;
                            jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                            IF jr_exc # NIL THEN RETURN END;
                            jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, l_path), l_ANDROID), l_width), jgetf__PNG__cCanvasStrings(CanvasStrings__s_getInstance_0__h()));
                            IF jr_exc # NIL THEN RETURN END;
                            l_newFilePath := jm_toString_0__h__cStringMaker(l_stringMaker);
                            IF jr_exc # NIL THEN RETURN END;
                            jm_saveWithBatik_2__hOO__cImagePersistanceUtil(l_imagePersistanceUtil, AbFile__s_createAbFile_1__hT(l_newFilePath), l_generatedBufferedImageArray.a[l_index]);
                            IF jr_exc # NIL THEN RETURN END;
                            jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                            IF jr_exc # NIL THEN RETURN END;
                            jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, l_path), l_IOS), l_width), jgetf__PNG__cCanvasStrings(CanvasStrings__s_getInstance_0__h()));
                            IF jr_exc # NIL THEN RETURN END;
                            l_newFilePath := jm_toString_0__h__cStringMaker(l_stringMaker);
                            IF jr_exc # NIL THEN RETURN END;
                            jm_saveWithBatik_2__hOO__cImagePersistanceUtil(l_imagePersistanceUtil, AbFile__s_createAbFile_1__hT(l_newFilePath), l_generatedBufferedImageArray.a[l_index]);
                            IF jr_exc # NIL THEN RETURN END;
                        l_index := l_index + 1;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        l_index2 := l_index2 + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_repaint_0__h(jm_getParent_0__h(this.f_jouter_CreateIconImagesJPanel_1));
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N74412;
BEGIN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N74412 := FALSE; jtcont_N74412 := FALSE; jres_N74412 := NIL;
                jtry_N74412(); jres_N74412 := jr_takeExc();
                IF jres_N74412 # NIL THEN
                    jexc_N74412 := jr_excObj(jres_N74412);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N74412) THEN
                        l_e := jexc_N74412;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(CreateIconImagesJPanel_1__uget_commonStrings(this.jself)), this.jself, jgetf_RUN__cCommonStrings(CreateIconImagesJPanel_1__uget_commonStrings(this.jself)), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N74412);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

(*jclass CreateIconImagesJPanel_2 extends ActionListener*)
(*jouter CreateIconImagesJPanel_2 CreateIconImagesJPanel inner*)
TYPE
  CreateIconImagesJPanel_2* = POINTER TO CreateIconImagesJPanel_2Desc;
  CreateIconImagesJPanel_2Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_CreateIconImagesJPanel_2*: Object;
  END;
VAR
  CreateIconImagesJPanel_2__sinit: BOOLEAN;
PROCEDURE CreateIconImagesJPanel_2__clinit*(); BEGIN END CreateIconImagesJPanel_2__clinit;
PROCEDURE CreateIconImagesJPanel_2__initFields*(this: CreateIconImagesJPanel_2);
BEGIN
END CreateIconImagesJPanel_2__initFields;
PROCEDURE CreateIconImagesJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: CreateIconImagesJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_CreateIconImagesJPanel_2 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    CreateIconImagesJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CreateIconImagesJPanel_2__anew;
PROCEDURE (VAR this: CreateIconImagesJPanel_2Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                CreateIconImagesJPanel_2__u_aboveJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

