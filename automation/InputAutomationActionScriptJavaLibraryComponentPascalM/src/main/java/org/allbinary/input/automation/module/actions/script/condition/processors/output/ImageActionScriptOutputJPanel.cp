(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.actions.script.condition.processors.output*)

(*jclass ImageActionScriptOutputJPanel extends JPanel*)
TYPE
  ImageActionScriptOutputJPanel* = POINTER TO ImageActionScriptOutputJPanelDesc;
  ImageActionScriptOutputJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_capturedImageActionScriptOutputInterface*: Object;
    f_capturedImageActionJButton*: Object;
    f_capturedImageActionJDialog*: Object;
    f_displayJCheckBox*: Object;
    f_itemTypesJList*: Object;
    f_jLabel1*: Object;
    f_jScrollPane1*: Object;
    f_okJButton*: Object;
    f_saveJCheckBox*: Object;
    f_titleJLabel*: Object;
  END;
VAR
  ImageActionScriptOutputJPanel__sinit: BOOLEAN;
PROCEDURE ImageActionScriptOutputJPanel__clinit*();
BEGIN
    IF ImageActionScriptOutputJPanel__sinit THEN RETURN END;
    ImageActionScriptOutputJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageActionScriptOutputJPanel__clinit;
PROCEDURE ImageActionScriptOutputJPanel__initFields*(this: ImageActionScriptOutputJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageActionScriptOutputJPanel__initFields;
PROCEDURE ImageActionScriptOutputJPanel__init_1__pO*(this: ImageActionScriptOutputJPanel; l_capturedImageActionScriptOutputInterface: Object);
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageActionScriptOutputJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        ImageActionScriptOutputJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_capturedImageActionScriptOutputInterface := l_capturedImageActionScriptOutputInterface;
        ImageActionScriptOutputJPanel__u_set_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END ImageActionScriptOutputJPanel__init_1__pO;
PROCEDURE ImageActionScriptOutputJPanel__new_1__pO*(l_capturedImageActionScriptOutputInterface: Object): Object;
  VAR this: ImageActionScriptOutputJPanel;
BEGIN
    ImageActionScriptOutputJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageActionScriptOutputJPanel__init_1__pO(this, l_capturedImageActionScriptOutputInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageActionScriptOutputJPanel__new_1__pO;
PROCEDURE (VAR this: ImageActionScriptOutputJPanelDesc) m_set_0__p_rV*(), EXTENSIBLE;
  VAR
    l_imageTypes: Object;
    l_vector: Object;
    l_selectedArray: JIntArray;
    l_size: INTEGER;
    l_imageType: Object;
    l_index: INTEGER;
BEGIN
        ImageActionScriptOutputJPanel__u_setImageTypeJlistModel_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_imageTypes := jm_getImageTypes_0__h__cImageActionScriptOutputInterface(this.f_capturedImageActionScriptOutputInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_vector := jm_getVector_0__h__cImageTypes(l_imageTypes);
        IF jr_exc # NIL THEN RETURN END;
        l_selectedArray := jr_newIntArray(jm_size_0__h__cBasicArrayList(l_vector));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_imageType := jcast_InputImageType(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_selectedArray.a[jr_postincI(l_index)] := jm_getIndex_0__h__cInputImageType(l_imageType);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelectedIndices_1__hAI__cJList(this.f_itemTypesJList, l_selectedArray);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isSaved_0__h__cImageActionScriptOutputInterface(this.f_capturedImageActionScriptOutputInterface) THEN
            jm_setSelected_1__hZ__cJCheckBox(this.f_saveJCheckBox, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isSaved_0__h__cImageActionScriptOutputInterface(this.f_capturedImageActionScriptOutputInterface) THEN
            jm_setSelected_1__hZ__cJCheckBox(this.f_displayJCheckBox, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_log_0__h__cImageActionScriptOutputInterface(this.f_capturedImageActionScriptOutputInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_set_0__p_rV;
PROCEDURE (VAR this: ImageActionScriptOutputJPanelDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_anyType: JObjArray;
    l_imageTypes: Object;
BEGIN
        l_anyType := jm_getSelectedValues_0__h__cJList(this.f_itemTypesJList);
        IF jr_exc # NIL THEN RETURN END;
        l_imageTypes := ImageTypes__s_valueOf_1__hAO(l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        jm_setImageTypes_1__hO__cImageActionScriptOutputInterface(this.f_capturedImageActionScriptOutputInterface, l_imageTypes);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isSelected_0__h__cJCheckBox(this.f_saveJCheckBox) THEN
            jm_setSaved_1__hZ__cImageActionScriptOutputInterface(this.f_capturedImageActionScriptOutputInterface, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_setSaved_1__hZ__cImageActionScriptOutputInterface(this.f_capturedImageActionScriptOutputInterface, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isSelected_0__h__cJCheckBox(this.f_displayJCheckBox) THEN
            jm_setDisplay_1__hZ__cImageActionScriptOutputInterface(this.f_capturedImageActionScriptOutputInterface, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_setDisplay_1__hZ__cImageActionScriptOutputInterface(this.f_capturedImageActionScriptOutputInterface, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_log_0__h__cImageActionScriptOutputInterface(this.f_capturedImageActionScriptOutputInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: ImageActionScriptOutputJPanelDesc) m_setImageTypeJlistModel_0__p_rV*(), EXTENSIBLE;
  VAR
    l_defaultListModel: Object;
    l_vector: Object;
    l_size: INTEGER;
    l_imageType: Object;
    l_index: INTEGER;
BEGIN
        l_defaultListModel := DefaultListModel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_vector := InputImageType__s_getAllAsVector_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_imageType := jcast_InputImageType(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_addElement_1__hT__cDefaultListModel(l_defaultListModel, jm_getName_0__h__cInputImageType(l_imageType));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJList(this.f_itemTypesJList, l_defaultListModel);
        IF jr_exc # NIL THEN RETURN END;
END m_setImageTypeJlistModel_0__p_rV;
PROCEDURE (VAR this: ImageActionScriptOutputJPanelDesc) m_getCapturedImageActionJDialog_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_capturedImageActionJDialog;
    RETURN NIL;
END m_getCapturedImageActionJDialog_0__p_rO;
PROCEDURE (VAR this: ImageActionScriptOutputJPanelDesc) m_setCapturedImageActionJDialog_1__pO_rV*(l_capturedImageActionJDialog: Object), EXTENSIBLE;
BEGIN
        this.f_capturedImageActionJDialog := l_capturedImageActionJDialog;
END m_setCapturedImageActionJDialog_1__pO_rV;
PROCEDURE (VAR this: ImageActionScriptOutputJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_capturedImageActionJDialogLayout: Object;
    l_layout: Object;
BEGIN
        this.f_capturedImageActionJDialog := JDialog__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_titleJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_okJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_saveJCheckBox := JCheckBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_displayJCheckBox := JCheckBox__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jScrollPane1 := JScrollPane__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemTypesJList := JList__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_capturedImageActionJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel1 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJDialog(this.f_capturedImageActionJDialog, Dimension__new_2__hII(250, 250));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_titleJLabel, jr_str("Image Output Options"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_okJButton, jr_str("OK"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_okJButton, ImageActionScriptOutputJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJCheckBox(this.f_saveJCheckBox, jr_str("Save To File"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBorder_1__hU__cJCheckBox(this.f_saveJCheckBox, BorderFactory__s_createEmptyBorder_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMargin_1__hO__cJCheckBox(this.f_saveJCheckBox, Insets__new_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJCheckBox(this.f_displayJCheckBox, jr_str("Display"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBorder_1__hU__cJCheckBox(this.f_displayJCheckBox, BorderFactory__s_createEmptyBorder_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMargin_1__hO__cJCheckBox(this.f_displayJCheckBox, Insets__new_4__hIIII(0, 0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJCheckBox(this.f_displayJCheckBox, ImageActionScriptOutputJPanel_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setModel_1__hO__cJList(this.f_itemTypesJList, ImageActionScriptOutputJPanel_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setViewportView_1__hO__cJScrollPane(this.f_jScrollPane1, this.f_itemTypesJList);
        IF jr_exc # NIL THEN RETURN END;
        l_capturedImageActionJDialogLayout := GroupLayout__new_1__hU(jm_getContentPane_0__h__cJDialog(this.f_capturedImageActionJDialog));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO(jm_getContentPane_0__h__cJDialog(this.f_capturedImageActionJDialog), l_capturedImageActionJDialogLayout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_capturedImageActionJDialogLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_capturedImageActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_0__h(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_capturedImageActionJDialogLayout), jm_addGroup_1__hU(jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_capturedImageActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_capturedImageActionJDialogLayout), 61, 61, 61), ImageActionScriptOutputJPanel__uget_titleJLabel(this.jself))), jm_addGroup_1__hU(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_capturedImageActionJDialogLayout)), jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_capturedImageActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_2__hOU(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_capturedImageActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), ImageActionScriptOutputJPanel__uget_displayJCheckBox(this.jself)), ImageActionScriptOutputJPanel__uget_saveJCheckBox(this.jself), jgetf_TRAILING(GroupLayout__sget_Alignment()))), jm_addComponent_1__hO(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_capturedImageActionJDialogLayout), 84, 84, 84), ImageActionScriptOutputJPanel__uget_okJButton(this.jself))))), jm_addComponent_4__hOUII(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_capturedImageActionJDialogLayout)), ImageActionScriptOutputJPanel__uget_jScrollPane1(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 216, Short__sget_MAX_VALUE()))))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_capturedImageActionJDialogLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_capturedImageActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_0__h(jm_addComponent_1__hO(jm_addGap_3__hIII(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUII(jm_addGap_3__hIII(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_capturedImageActionJDialogLayout), ImageActionScriptOutputJPanel__uget_titleJLabel(this.jself)), 5, 5, 5), ImageActionScriptOutputJPanel__uget_jScrollPane1(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 105, Short__sget_MAX_VALUE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ImageActionScriptOutputJPanel__uget_saveJCheckBox(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), ImageActionScriptOutputJPanel__uget_displayJCheckBox(this.jself)), 9, 9, 9), ImageActionScriptOutputJPanel__uget_okJButton(this.jself)))));
        IF jr_exc # NIL THEN RETURN END;
        ImageActionScriptOutputJPanel__u_setMinimumSize_1__hO(this.jself, Dimension__new_2__hII(100, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_capturedImageActionJButton, jr_str("Edit"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_capturedImageActionJButton, ImageActionScriptOutputJPanel_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel1, jr_str("Capture Image:"));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        ImageActionScriptOutputJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addPreferredGap_3__hUUI(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), ImageActionScriptOutputJPanel__uget_jLabel1(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE()), ImageActionScriptOutputJPanel__uget_capturedImageActionJButton(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), ImageActionScriptOutputJPanel__uget_jLabel1(this.jself)), ImageActionScriptOutputJPanel__uget_capturedImageActionJButton(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: ImageActionScriptOutputJPanelDesc) m_displayJCheckBoxActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_displayJCheckBoxActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageActionScriptOutputJPanelDesc) m_okJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        ImageActionScriptOutputJPanel__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setVisible_1__hZ__cJDialog(ImageActionScriptOutputJPanel__u_getCapturedImageActionJDialog_0__h(this.jself), FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_okJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageActionScriptOutputJPanelDesc) m_capturedImageActionJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setVisible_1__hZ__cJDialog(ImageActionScriptOutputJPanel__u_getCapturedImageActionJDialog_0__h(this.jself), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_capturedImageActionJButtonActionPerformed_1__pO_rV;

(*jclass ImageActionScriptOutputJPanel_1 extends ActionListener*)
(*jouter ImageActionScriptOutputJPanel_1 ImageActionScriptOutputJPanel inner*)
TYPE
  ImageActionScriptOutputJPanel_1* = POINTER TO ImageActionScriptOutputJPanel_1Desc;
  ImageActionScriptOutputJPanel_1Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageActionScriptOutputJPanel_1*: Object;
  END;
VAR
  ImageActionScriptOutputJPanel_1__sinit: BOOLEAN;
PROCEDURE ImageActionScriptOutputJPanel_1__clinit*(); BEGIN END ImageActionScriptOutputJPanel_1__clinit;
PROCEDURE ImageActionScriptOutputJPanel_1__initFields*(this: ImageActionScriptOutputJPanel_1);
BEGIN
END ImageActionScriptOutputJPanel_1__initFields;
PROCEDURE ImageActionScriptOutputJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: ImageActionScriptOutputJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageActionScriptOutputJPanel_1 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageActionScriptOutputJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageActionScriptOutputJPanel_1__anew;
PROCEDURE (VAR this: ImageActionScriptOutputJPanel_1Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageActionScriptOutputJPanel_1__u_okJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageActionScriptOutputJPanel_2 extends ActionListener*)
(*jouter ImageActionScriptOutputJPanel_2 ImageActionScriptOutputJPanel inner*)
TYPE
  ImageActionScriptOutputJPanel_2* = POINTER TO ImageActionScriptOutputJPanel_2Desc;
  ImageActionScriptOutputJPanel_2Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageActionScriptOutputJPanel_2*: Object;
  END;
VAR
  ImageActionScriptOutputJPanel_2__sinit: BOOLEAN;
PROCEDURE ImageActionScriptOutputJPanel_2__clinit*(); BEGIN END ImageActionScriptOutputJPanel_2__clinit;
PROCEDURE ImageActionScriptOutputJPanel_2__initFields*(this: ImageActionScriptOutputJPanel_2);
BEGIN
END ImageActionScriptOutputJPanel_2__initFields;
PROCEDURE ImageActionScriptOutputJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: ImageActionScriptOutputJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageActionScriptOutputJPanel_2 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageActionScriptOutputJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageActionScriptOutputJPanel_2__anew;
PROCEDURE (VAR this: ImageActionScriptOutputJPanel_2Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageActionScriptOutputJPanel_2__u_displayJCheckBoxActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageActionScriptOutputJPanel_3 extends AbstractListModel*)
(*jouter ImageActionScriptOutputJPanel_3 ImageActionScriptOutputJPanel inner*)
TYPE
  ImageActionScriptOutputJPanel_3* = POINTER TO ImageActionScriptOutputJPanel_3Desc;
  ImageActionScriptOutputJPanel_3Desc* = EXTENSIBLE RECORD (AbstractListModelDesc)
    f_jouter_ImageActionScriptOutputJPanel_3*: Object;
    f_strings*: JObjArray;
  END;
VAR
  ImageActionScriptOutputJPanel_3__sinit: BOOLEAN;
PROCEDURE ImageActionScriptOutputJPanel_3__clinit*(); BEGIN END ImageActionScriptOutputJPanel_3__clinit;
PROCEDURE ImageActionScriptOutputJPanel_3__initFields*(this: ImageActionScriptOutputJPanel_3);
BEGIN
    this.f_strings := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(5), 0, jr_str("Item 1")), 1, jr_str("Item 2")), 2, jr_str("Item 3")), 3, jr_str("Item 4")), 4, jr_str("Item 5"));
    IF jr_exc # NIL THEN RETURN END;
END ImageActionScriptOutputJPanel_3__initFields;
PROCEDURE ImageActionScriptOutputJPanel_3__anew*(l_jouter: Object): Object;
  VAR this: ImageActionScriptOutputJPanel_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageActionScriptOutputJPanel_3 := l_jouter;
    AbstractListModel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageActionScriptOutputJPanel_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageActionScriptOutputJPanel_3__anew;
PROCEDURE (VAR this: ImageActionScriptOutputJPanel_3Desc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
                RETURN jr_alen(l_strings);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: ImageActionScriptOutputJPanel_3Desc) m_getElementAt_1__pI_rO*(l_i: INTEGER): Object, EXTENSIBLE;
BEGIN
                RETURN l_strings.a[l_i];
    RETURN NIL;
END m_getElementAt_1__pI_rO;

(*jclass ImageActionScriptOutputJPanel_4 extends ActionListener*)
(*jouter ImageActionScriptOutputJPanel_4 ImageActionScriptOutputJPanel inner*)
TYPE
  ImageActionScriptOutputJPanel_4* = POINTER TO ImageActionScriptOutputJPanel_4Desc;
  ImageActionScriptOutputJPanel_4Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageActionScriptOutputJPanel_4*: Object;
  END;
VAR
  ImageActionScriptOutputJPanel_4__sinit: BOOLEAN;
PROCEDURE ImageActionScriptOutputJPanel_4__clinit*(); BEGIN END ImageActionScriptOutputJPanel_4__clinit;
PROCEDURE ImageActionScriptOutputJPanel_4__initFields*(this: ImageActionScriptOutputJPanel_4);
BEGIN
END ImageActionScriptOutputJPanel_4__initFields;
PROCEDURE ImageActionScriptOutputJPanel_4__anew*(l_jouter: Object): Object;
  VAR this: ImageActionScriptOutputJPanel_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageActionScriptOutputJPanel_4 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageActionScriptOutputJPanel_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageActionScriptOutputJPanel_4__anew;
PROCEDURE (VAR this: ImageActionScriptOutputJPanel_4Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageActionScriptOutputJPanel_4__u_capturedImageActionJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

