(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic.configuration.profile.actions*)

(*jclass GenericProfileActionsJPanel extends JPanel*)
TYPE
  GenericProfileActionsJPanel* = POINTER TO GenericProfileActionsJPanelDesc;
  GenericProfileActionsJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_genericProfileActions*: Object;
    f_genericProfileActionJPanel*: Object;
    f_blankGenericProfileActionJPanel*: Object;
    f_deleteActionJButton*: Object;
    f_genericProfileActionsJList*: Object;
    f_genericProfileActionsJPanel*: Object;
    f_genericProfileActionsJScrollPane*: Object;
    f_newActionJButton*: Object;
    f_newProfileActionJDialog*: Object;
    f_newProfileActionJLabel*: Object;
    f_newProfileActionJTextField*: Object;
    f_okNewProfileActionJButton*: Object;
    f_saveJButton*: Object;
  END;
VAR
  GenericProfileActionsJPanel__sinit: BOOLEAN;
PROCEDURE GenericProfileActionsJPanel__clinit*();
BEGIN
    IF GenericProfileActionsJPanel__sinit THEN RETURN END;
    GenericProfileActionsJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionsJPanel__clinit;
PROCEDURE GenericProfileActionsJPanel__initFields*(this: GenericProfileActionsJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionsJPanel__initFields;
PROCEDURE GenericProfileActionsJPanel__init_0__p*(this: GenericProfileActionsJPanel);
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericProfileActionsJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionsJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END GenericProfileActionsJPanel__init_0__p;
PROCEDURE GenericProfileActionsJPanel__new_0__p*(): Object;
  VAR this: GenericProfileActionsJPanel;
BEGIN
    GenericProfileActionsJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericProfileActionsJPanel__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionsJPanel__new_0__p;
PROCEDURE (VAR this: GenericProfileActionsJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_newProfileActionJDialogLayout: Object;
    l_blankGenericProfileActionJPanelLayout: Object;
    l_genericProfileActionsJPanelLayout: Object;
    l_layout: Object;
BEGIN
        this.f_newProfileActionJDialog := JDialog__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_newProfileActionJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_okNewProfileActionJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_newProfileActionJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_genericProfileActionsJPanel := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_genericProfileActionsJScrollPane := JScrollPane__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_genericProfileActionsJList := JList__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_newActionJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_deleteActionJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_saveJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_blankGenericProfileActionJPanel := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJDialog(this.f_newProfileActionJDialog, Dimension__new_2__hII(250, 150));
        IF jr_exc # NIL THEN RETURN END;
        jm_setResizable_1__hZ__cJDialog(this.f_newProfileActionJDialog, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_newProfileActionJLabel, jr_str("New Action Name"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_okNewProfileActionJButton, jr_str("Ok"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_okNewProfileActionJButton, GenericProfileActionsJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_newProfileActionJDialogLayout := GroupLayout__new_1__hU(jm_getContentPane_0__h__cJDialog(this.f_newProfileActionJDialog));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO(jm_getContentPane_0__h__cJDialog(this.f_newProfileActionJDialog), l_newProfileActionJDialogLayout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_newProfileActionJDialogLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_newProfileActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_2__hII(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_newProfileActionJDialogLayout), jm_addGroup_1__hU(jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_newProfileActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_newProfileActionJDialogLayout), 93, 93, 93), GenericProfileActionsJPanel__uget_okNewProfileActionJButton(this.jself))), jm_addComponent_1__hO(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_newProfileActionJDialogLayout), 75, 75, 75), GenericProfileActionsJPanel__uget_newProfileActionJLabel(this.jself))), jm_addComponent_4__hOUIU(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_newProfileActionJDialogLayout), 29, 29, 29), GenericProfileActionsJPanel__uget_newProfileActionJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 178, GroupLayout__sget_PREFERRED_SIZE()))), 34, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_newProfileActionJDialogLayout, jm_addGroup_2__hUU(jm_createParallelGroup_1__hU__cGroupLayout(l_newProfileActionJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jgetf_TRAILING(GroupLayout__sget_Alignment()), jm_addContainerGap_0__h(jm_addComponent_1__hO(jm_addPreferredGap_3__hUII(jm_addComponent_4__hOUUU(jm_addGap_3__hIII(jm_addComponent_1__hO(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_newProfileActionJDialogLayout)), GenericProfileActionsJPanel__uget_newProfileActionJLabel(this.jself)), 21, 21, 21), GenericProfileActionsJPanel__uget_newProfileActionJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), 20, Short__sget_MAX_VALUE()), GenericProfileActionsJPanel__uget_okNewProfileActionJButton(this.jself)))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setPreferredSize_1__hO__cJPanel(this.f_genericProfileActionsJPanel, Dimension__new_2__hII(10000, 10000));
        IF jr_exc # NIL THEN RETURN END;
        jm_addListSelectionListener_1__hO__cJList(this.f_genericProfileActionsJList, GenericProfileActionsJPanel_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setViewportView_1__hO__cJScrollPane(this.f_genericProfileActionsJScrollPane, this.f_genericProfileActionsJList);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_newActionJButton, jr_str("New"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_newActionJButton, GenericProfileActionsJPanel_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_deleteActionJButton, jr_str("Delete"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_deleteActionJButton, GenericProfileActionsJPanel_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_saveJButton, jr_str("Save"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_saveJButton, GenericProfileActionsJPanel_5__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJPanel(this.f_blankGenericProfileActionJPanel, Dimension__new_2__hII(500, 300));
        IF jr_exc # NIL THEN RETURN END;
        l_blankGenericProfileActionJPanelLayout := GroupLayout__new_1__hO(this.f_blankGenericProfileActionJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_blankGenericProfileActionJPanel, l_blankGenericProfileActionJPanelLayout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_blankGenericProfileActionJPanelLayout, jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_blankGenericProfileActionJPanelLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 500, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_blankGenericProfileActionJPanelLayout, jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_blankGenericProfileActionJPanelLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 296, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        l_genericProfileActionsJPanelLayout := GroupLayout__new_1__hO(this.f_genericProfileActionsJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_genericProfileActionsJPanel, l_genericProfileActionsJPanelLayout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_genericProfileActionsJPanelLayout, jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_genericProfileActionsJPanelLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_4__hOUUI(jm_addPreferredGap_1__hU(jm_addComponent_4__hOUIU(jm_createSequentialGroup_0__h__cGroupLayout(l_genericProfileActionsJPanelLayout), GenericProfileActionsJPanel__uget_genericProfileActionsJScrollPane(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 95, GroupLayout__sget_PREFERRED_SIZE()), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), GenericProfileActionsJPanel__uget_blankGenericProfileActionJPanel(this.jself), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE())), jm_addContainerGap_0__h(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_addPreferredGap_1__hU(jm_addComponent_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_genericProfileActionsJPanelLayout), GenericProfileActionsJPanel__uget_newActionJButton(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), GenericProfileActionsJPanel__uget_deleteActionJButton(this.jself)), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), GenericProfileActionsJPanel__uget_saveJButton(this.jself)))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_genericProfileActionsJPanelLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_genericProfileActionsJPanelLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_2__hUI(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_genericProfileActionsJPanelLayout), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_genericProfileActionsJPanelLayout, jgetf_BASELINE(GroupLayout__sget_Alignment())), GenericProfileActionsJPanel__uget_newActionJButton(this.jself)), GenericProfileActionsJPanel__uget_deleteActionJButton(this.jself)), GenericProfileActionsJPanel__uget_saveJButton(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_4__hOUII(jm_addComponent_4__hOIII(jm_createParallelGroup_2__hUZ__cGroupLayout(l_genericProfileActionsJPanelLayout, jgetf_LEADING(GroupLayout__sget_Alignment()), FALSE), GenericProfileActionsJPanel__uget_blankGenericProfileActionJPanel(this.jself), 0, 296, Short__sget_MAX_VALUE()), GenericProfileActionsJPanel__uget_genericProfileActionsJScrollPane(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 296, Short__sget_MAX_VALUE())), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        GenericProfileActionsJPanel__u_setLayout_1__hO(this.jself, l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_2__hUI(jm_addComponent_4__hOUIU(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), GenericProfileActionsJPanel__uget_genericProfileActionsJPanel(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 596, GroupLayout__sget_PREFERRED_SIZE()), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addComponent_4__hOUIU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), GenericProfileActionsJPanel__uget_genericProfileActionsJPanel(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 336, GroupLayout__sget_PREFERRED_SIZE()));
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: GenericProfileActionsJPanelDesc) m_setModel_0__p_rV*(), EXTENSIBLE;
  VAR
    l_defaultListModelHelper: Object;
BEGIN
        l_defaultListModelHelper := jm_getDefaultListModelHelper_0__h__cGenericProfileActions(GenericProfileActionsJPanel__u_getGenericProfileActions_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getSize_0__h__cListModel(jm_getListModel_0__h__cDefaultListModelHelper(l_defaultListModelHelper)) > 0) THEN
            jm_setModel_1__hO__cJList(this.f_genericProfileActionsJList, jm_getListModel_0__h__cDefaultListModelHelper(l_defaultListModelHelper));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setModel_0__p_rV;
PROCEDURE (VAR this: GenericProfileActionsJPanelDesc) m_saveJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N74761: Object;
    jexc_N74761: Object;
    jtbrk_N74761: BOOLEAN;
    jtcont_N74761: BOOLEAN;
  PROCEDURE jtry_N74761();
  BEGIN
            jm_save_0__h__cGenericProfileActions(GenericProfileActionsJPanel__u_getGenericProfileActions_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74761;
BEGIN
        jtbrk_N74761 := FALSE; jtcont_N74761 := FALSE; jres_N74761 := NIL;
        jtry_N74761(); jres_N74761 := jr_takeExc();
        IF jres_N74761 # NIL THEN
            jexc_N74761 := jr_excObj(jres_N74761);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74761) THEN
                l_e := jexc_N74761;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("saveJButtonActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N74761);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_saveJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionsJPanelDesc) m_updateProfileActionUI_1__pT_rV*(l_profileActionNameString: Object), EXTENSIBLE;
  VAR
    l_genericProfileAction: Object;
    l_layout: Object;
BEGIN
        jm_removeAll_0__h__cJPanel(this.f_blankGenericProfileActionJPanel);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_profileActionNameString # NIL) THEN
            l_genericProfileAction := jm_getAction_1__hT__cGenericProfileActions(GenericProfileActionsJPanel__u_getGenericProfileActions_0__h(this.jself), l_profileActionNameString);
            IF jr_exc # NIL THEN RETURN END;
            GenericProfileActionsJPanel__u_setGenericProfileActionJPanel_1__hO(this.jself, GenericProfileActionJPanel__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_setGenericProfileAction_1__hO__cGenericProfileActionJPanel(GenericProfileActionsJPanel__u_getGenericProfileActionJPanel_0__h(this.jself), l_genericProfileAction);
            IF jr_exc # NIL THEN RETURN END;
            jm_updateProfileActionUI_0__h__cGenericProfileActionJPanel(GenericProfileActionsJPanel__u_getGenericProfileActionJPanel_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_layout := jcast_GroupLayout(jm_getLayout_0__h__cJPanel(this.f_blankGenericProfileActionJPanel));
            IF jr_exc # NIL THEN RETURN END;
            jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addComponent_4__hOUUU(jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 395, Short__sget_MAX_VALUE()), GenericProfileActionsJPanel__u_getGenericProfileActionJPanel_0__h(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()));
            IF jr_exc # NIL THEN RETURN END;
            jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addComponent_4__hOUUU(jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 256, Short__sget_MAX_VALUE()), GenericProfileActionsJPanel__u_getGenericProfileActionJPanel_0__h(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Setting Configuration Profile Actions JPanel"), this.jself, jr_str("genericProfileActionsJListValueChanged"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateProfileActionUI_1__pT_rV;
PROCEDURE (VAR this: GenericProfileActionsJPanelDesc) m_genericProfileActionsJListValueChanged_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_profileActionNameString: Object;
    l_e: Object;
    jres_N75629: Object;
    jexc_N75629: Object;
    jtbrk_N75629: BOOLEAN;
    jtcont_N75629: BOOLEAN;
  PROCEDURE jtry_N75629();
  BEGIN
            l_profileActionNameString := jcast_String(jm_getSelectedValue_0__h__cJList(this.f_genericProfileActionsJList));
            IF jr_exc # NIL THEN RETURN END;
            GenericProfileActionsJPanel__u_updateProfileActionUI_1__hT(this.jself, l_profileActionNameString);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75629;
BEGIN
        jtbrk_N75629 := FALSE; jtcont_N75629 := FALSE; jres_N75629 := NIL;
        jtry_N75629(); jres_N75629 := jr_takeExc();
        IF jres_N75629 # NIL THEN
            jexc_N75629 := jr_excObj(jres_N75629);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75629) THEN
                l_e := jexc_N75629;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("genericProfileActionsJListValueChanged"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75629);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_genericProfileActionsJListValueChanged_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionsJPanelDesc) m_okNewProfileActionJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_newActionName: Object;
    l_e: Object;
    jres_N75878: Object;
    jexc_N75878: Object;
    jtbrk_N75878: BOOLEAN;
    jtcont_N75878: BOOLEAN;
  PROCEDURE jtry_N75878();
  BEGIN
            l_newActionName := jm_getText_0__h__cJTextField(this.f_newProfileActionJTextField);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cGenericProfileActions(GenericProfileActionsJPanel__u_getGenericProfileActions_0__h(this.jself), l_newActionName);
            IF jr_exc # NIL THEN RETURN END;
            GenericProfileActionsJPanel__u_setModel_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelectedValue_2__hTZ__cJList(this.f_genericProfileActionsJList, l_newActionName, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setVisible_1__hZ__cJDialog(this.f_newProfileActionJDialog, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            GenericProfileActionsJPanel__u_updateProfileActionUI_1__hT(this.jself, l_newActionName);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75878;
BEGIN
        jtbrk_N75878 := FALSE; jtcont_N75878 := FALSE; jres_N75878 := NIL;
        jtry_N75878(); jres_N75878 := jr_takeExc();
        IF jres_N75878 # NIL THEN
            jexc_N75878 := jr_excObj(jres_N75878);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75878) THEN
                l_e := jexc_N75878;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("okNewProfileActionJButtonActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75878);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_okNewProfileActionJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionsJPanelDesc) m_deleteActionJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_anyType: JObjArray;
    l_nextSelectedValueString: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N76236: Object;
    jexc_N76236: Object;
    jtbrk_N76236: BOOLEAN;
    jtcont_N76236: BOOLEAN;
  PROCEDURE jtry_N76236();
  BEGIN
            l_anyType := jm_getSelectedValues_0__h__cJList(this.f_genericProfileActionsJList);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_anyType)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_nextSelectedValueString := jcast_String(l_anyType.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                jm_remove_1__hT__cGenericProfileActions(GenericProfileActionsJPanel__u_getGenericProfileActions_0__h(this.jself), l_nextSelectedValueString);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            GenericProfileActionsJPanel__u_selectFirstElement_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76236;
BEGIN
        jtbrk_N76236 := FALSE; jtcont_N76236 := FALSE; jres_N76236 := NIL;
        jtry_N76236(); jres_N76236 := jr_takeExc();
        IF jres_N76236 # NIL THEN
            jexc_N76236 := jr_excObj(jres_N76236);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76236) THEN
                l_e := jexc_N76236;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("deleteActionJButtonActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76236);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_deleteActionJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionsJPanelDesc) m_selectFirstElement_0__p_rV*(), EXTENSIBLE;
BEGIN
        GenericProfileActionsJPanel__u_setModel_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getSize_0__h(jm_getModel_0__h__cJList(this.f_genericProfileActionsJList)) > 0) THEN
            jm_setSelectedValue_2__hUZ__cJList(this.f_genericProfileActionsJList, jm_getElementAt_1__hI(jm_getModel_0__h__cJList(this.f_genericProfileActionsJList), 0), TRUE);
            IF jr_exc # NIL THEN RETURN END;
            GenericProfileActionsJPanel__u_updateProfileActionUI_1__hT(this.jself, jcast_String(jm_getElementAt_1__hI(jm_getModel_0__h__cJList(this.f_genericProfileActionsJList), 0)));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_removeAll_0__h__cJPanel(this.f_blankGenericProfileActionJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_repaint_0__h__cJPanel(this.f_blankGenericProfileActionJPanel);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_selectFirstElement_0__p_rV;
PROCEDURE (VAR this: GenericProfileActionsJPanelDesc) m_getGenericProfileActionJPanel_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_genericProfileActionJPanel;
    RETURN NIL;
END m_getGenericProfileActionJPanel_0__p_rO;
PROCEDURE (VAR this: GenericProfileActionsJPanelDesc) m_setGenericProfileActionJPanel_1__pO_rV*(l_genericProfileActionJPanel: Object), EXTENSIBLE;
BEGIN
        this.f_genericProfileActionJPanel := l_genericProfileActionJPanel;
END m_setGenericProfileActionJPanel_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionsJPanelDesc) m_getGenericProfileActions_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_genericProfileActions;
    RETURN NIL;
END m_getGenericProfileActions_0__p_rO;
PROCEDURE (VAR this: GenericProfileActionsJPanelDesc) m_setGenericProfileActions_1__pO_rV*(l_genericProfileActions: Object), EXTENSIBLE;
BEGIN
        this.f_genericProfileActions := l_genericProfileActions;
END m_setGenericProfileActions_1__pO_rV;
PROCEDURE (VAR this: GenericProfileActionsJPanelDesc) m_newActionJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setVisible_1__hZ__cJDialog(this.f_newProfileActionJDialog, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_newActionJButtonActionPerformed_1__pO_rV;

(*jclass GenericProfileActionsJPanel_1 extends ActionListener*)
(*jouter GenericProfileActionsJPanel_1 GenericProfileActionsJPanel inner*)
TYPE
  GenericProfileActionsJPanel_1* = POINTER TO GenericProfileActionsJPanel_1Desc;
  GenericProfileActionsJPanel_1Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_GenericProfileActionsJPanel_1*: Object;
  END;
VAR
  GenericProfileActionsJPanel_1__sinit: BOOLEAN;
PROCEDURE GenericProfileActionsJPanel_1__clinit*(); BEGIN END GenericProfileActionsJPanel_1__clinit;
PROCEDURE GenericProfileActionsJPanel_1__initFields*(this: GenericProfileActionsJPanel_1);
BEGIN
END GenericProfileActionsJPanel_1__initFields;
PROCEDURE GenericProfileActionsJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: GenericProfileActionsJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_GenericProfileActionsJPanel_1 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    GenericProfileActionsJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionsJPanel_1__anew;
PROCEDURE (VAR this: GenericProfileActionsJPanel_1Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                GenericProfileActionsJPanel_1__u_okNewProfileActionJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass GenericProfileActionsJPanel_2 extends ListSelectionListener*)
(*jouter GenericProfileActionsJPanel_2 GenericProfileActionsJPanel inner*)
TYPE
  GenericProfileActionsJPanel_2* = POINTER TO GenericProfileActionsJPanel_2Desc;
  GenericProfileActionsJPanel_2Desc* = EXTENSIBLE RECORD (ListSelectionListenerDesc)
    f_jouter_GenericProfileActionsJPanel_2*: Object;
  END;
VAR
  GenericProfileActionsJPanel_2__sinit: BOOLEAN;
PROCEDURE GenericProfileActionsJPanel_2__clinit*(); BEGIN END GenericProfileActionsJPanel_2__clinit;
PROCEDURE GenericProfileActionsJPanel_2__initFields*(this: GenericProfileActionsJPanel_2);
BEGIN
END GenericProfileActionsJPanel_2__initFields;
PROCEDURE GenericProfileActionsJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: GenericProfileActionsJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_GenericProfileActionsJPanel_2 := l_jouter;
    ListSelectionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    GenericProfileActionsJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionsJPanel_2__anew;
PROCEDURE (VAR this: GenericProfileActionsJPanel_2Desc) m_valueChanged_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                GenericProfileActionsJPanel_2__u_genericProfileActionsJListValueChanged_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_valueChanged_1__pO_rV;

(*jclass GenericProfileActionsJPanel_3 extends ActionListener*)
(*jouter GenericProfileActionsJPanel_3 GenericProfileActionsJPanel inner*)
TYPE
  GenericProfileActionsJPanel_3* = POINTER TO GenericProfileActionsJPanel_3Desc;
  GenericProfileActionsJPanel_3Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_GenericProfileActionsJPanel_3*: Object;
  END;
VAR
  GenericProfileActionsJPanel_3__sinit: BOOLEAN;
PROCEDURE GenericProfileActionsJPanel_3__clinit*(); BEGIN END GenericProfileActionsJPanel_3__clinit;
PROCEDURE GenericProfileActionsJPanel_3__initFields*(this: GenericProfileActionsJPanel_3);
BEGIN
END GenericProfileActionsJPanel_3__initFields;
PROCEDURE GenericProfileActionsJPanel_3__anew*(l_jouter: Object): Object;
  VAR this: GenericProfileActionsJPanel_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_GenericProfileActionsJPanel_3 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    GenericProfileActionsJPanel_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionsJPanel_3__anew;
PROCEDURE (VAR this: GenericProfileActionsJPanel_3Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                GenericProfileActionsJPanel_3__u_newActionJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass GenericProfileActionsJPanel_4 extends ActionListener*)
(*jouter GenericProfileActionsJPanel_4 GenericProfileActionsJPanel inner*)
TYPE
  GenericProfileActionsJPanel_4* = POINTER TO GenericProfileActionsJPanel_4Desc;
  GenericProfileActionsJPanel_4Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_GenericProfileActionsJPanel_4*: Object;
  END;
VAR
  GenericProfileActionsJPanel_4__sinit: BOOLEAN;
PROCEDURE GenericProfileActionsJPanel_4__clinit*(); BEGIN END GenericProfileActionsJPanel_4__clinit;
PROCEDURE GenericProfileActionsJPanel_4__initFields*(this: GenericProfileActionsJPanel_4);
BEGIN
END GenericProfileActionsJPanel_4__initFields;
PROCEDURE GenericProfileActionsJPanel_4__anew*(l_jouter: Object): Object;
  VAR this: GenericProfileActionsJPanel_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_GenericProfileActionsJPanel_4 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    GenericProfileActionsJPanel_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionsJPanel_4__anew;
PROCEDURE (VAR this: GenericProfileActionsJPanel_4Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                GenericProfileActionsJPanel_4__u_deleteActionJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass GenericProfileActionsJPanel_5 extends ActionListener*)
(*jouter GenericProfileActionsJPanel_5 GenericProfileActionsJPanel inner*)
TYPE
  GenericProfileActionsJPanel_5* = POINTER TO GenericProfileActionsJPanel_5Desc;
  GenericProfileActionsJPanel_5Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_GenericProfileActionsJPanel_5*: Object;
  END;
VAR
  GenericProfileActionsJPanel_5__sinit: BOOLEAN;
PROCEDURE GenericProfileActionsJPanel_5__clinit*(); BEGIN END GenericProfileActionsJPanel_5__clinit;
PROCEDURE GenericProfileActionsJPanel_5__initFields*(this: GenericProfileActionsJPanel_5);
BEGIN
END GenericProfileActionsJPanel_5__initFields;
PROCEDURE GenericProfileActionsJPanel_5__anew*(l_jouter: Object): Object;
  VAR this: GenericProfileActionsJPanel_5;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_GenericProfileActionsJPanel_5 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    GenericProfileActionsJPanel_5__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericProfileActionsJPanel_5__anew;
PROCEDURE (VAR this: GenericProfileActionsJPanel_5Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                GenericProfileActionsJPanel_5__u_saveJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

