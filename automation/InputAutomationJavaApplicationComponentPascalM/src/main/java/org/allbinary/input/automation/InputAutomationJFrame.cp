(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation*)

(*jclass InputAutomationJFrame extends JFrame implements InputAutomationConfigurationModuleChangeListener InputAutomationRobotChangeListener HelpSetListener*)
TYPE
  InputAutomationJFrame* = POINTER TO InputAutomationJFrameDesc;
  InputAutomationJFrameDesc* = EXTENSIBLE RECORD (JFrameDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_inputAutomationModuleConfigurations*: Object;
    f_inputAutomationModuleFactory*: Object;
    f_inputAutomationModuleInterface*: Object;
    f_runnableInterface*: Object;
    f_thread*: Object;
    f_helpSet*: Object;
    f_uri*: Object;
    f_aboutJMenuItem*: Object;
    f_automationModuleConfigurationJPanel*: Object;
    f_gameRobotJTabbedPane*: Object;
    f_helpJMenuItem*: Object;
    f_inputAutomationModuleJList*: Object;
    f_inputAutomationModuleJPanel*: Object;
    f_jScrollPane1*: Object;
    f_mainJMenuBar*: Object;
    f_modulesJMenuItem*: Object;
    f_noModuleSelectedJDialog*: Object;
    f_noModuleSelectedJLabel*: Object;
    f_optionsJMenu*: Object;
    f_processingJMenu*: Object;
    f_startJMenuItem*: Object;
    f_stopJMenuItem*: Object;
    f_stopOnFocusJCheckBoxMenuItem*: Object;
    f_subscriptionJMenuItem*: Object;
    f_toolsJMenu*: Object;
    f_updatesJMenuItem*: Object;
  END;
VAR
  InputAutomationJFrame__sinit: BOOLEAN;
  InputAutomationJFrame__sv_INPUTAUTOMATION_JFRAME*: Object;
PROCEDURE InputAutomationJFrame__sget_INPUTAUTOMATION_JFRAME*(): Object; BEGIN InputAutomationJFrame__clinit(); RETURN InputAutomationJFrame__sv_INPUTAUTOMATION_JFRAME END InputAutomationJFrame__sget_INPUTAUTOMATION_JFRAME;
PROCEDURE InputAutomationJFrame__sset_INPUTAUTOMATION_JFRAME*(v: Object): Object; BEGIN InputAutomationJFrame__clinit(); InputAutomationJFrame__sv_INPUTAUTOMATION_JFRAME := v; RETURN v END InputAutomationJFrame__sset_INPUTAUTOMATION_JFRAME;
PROCEDURE InputAutomationJFrame__clinit*();
BEGIN
    IF InputAutomationJFrame__sinit THEN RETURN END;
    InputAutomationJFrame__sinit := TRUE;
    JFrame__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationJFrame__clinit;
PROCEDURE InputAutomationJFrame__initFields*(this: InputAutomationJFrame);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_inputAutomationModuleConfigurations := InputAutomationModuleConfigurations__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_uri := URI__new_1__hT(jr_str("http://geocities.com/allbinary/"));
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationJFrame__initFields;
PROCEDURE InputAutomationJFrame__init_0__p*(this: InputAutomationJFrame);
  VAR
    l_url: Object;
    l_imageIcon: Object;
BEGIN
    JFrame__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationJFrame__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationJFrame__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        l_url := jm_getResource_1__hT(jr_classOf(this), jr_str("/help/Help.hs"));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("URL: "), jr_strO(l_url)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_helpSet := jm_getHelpSet_1__hO__cJavaHelpUtil(JavaHelpUtil__s_getInstance_0__h(), l_url);
        IF jr_exc # NIL THEN RETURN END;
        l_url := jm_getResource_1__hT(jr_classOf(this), jr_str("/resources/allbinaryicon8bit.jpg"));
        IF jr_exc # NIL THEN RETURN END;
        l_imageIcon := ImageIcon__new_1__hO(l_url);
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationJFrame__u_setIconImage_1__hU(this, jm_getImage_0__h__cImageIcon(l_imageIcon));
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationJFrame__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationJFrame__init_0__p;
PROCEDURE InputAutomationJFrame__new_0__p*(): Object;
  VAR this: InputAutomationJFrame;
BEGIN
    InputAutomationJFrame__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationJFrame__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationJFrame__new_0__p;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_helpSetAdded_1__pO_rV*(l_helpSetEvent: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hU__cHelpSet(this.f_helpSet, jm_getHelpSet_0__h__cHelpSetEvent(l_helpSetEvent));
        IF jr_exc # NIL THEN RETURN END;
END m_helpSetAdded_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_helpSetRemoved_1__pO_rV*(l_helpSetEvent: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hU__cHelpSet(this.f_helpSet, jm_getHelpSet_0__h__cHelpSetEvent(l_helpSetEvent));
        IF jr_exc # NIL THEN RETURN END;
END m_helpSetRemoved_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_inputAutomationConfigurationFactory: Object;
    l_inputAutomationModuleConfigurationList: Object;
BEGIN
        l_inputAutomationConfigurationFactory := InputAutomationConfigurationFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_init_1__hO__cInputAutomationConfigurationFactory(l_inputAutomationConfigurationFactory, InputAutomationClientInformationFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_inputAutomationModuleConfigurationList := jm_getInputAutomationModuleConfigurationList_0__h__cInputAutomationConfiguration(jgetf_inputAutomationConfiguration__cInputAutomationConfigurationFactory(l_inputAutomationConfigurationFactory));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_inputAutomationModuleConfigurationList = NIL) THEN
        ELSE
            this.f_inputAutomationModuleConfigurations := InputAutomationModuleConfigurations__new_1__hO(l_inputAutomationModuleConfigurationList);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputAutomationModuleFactory := InputAutomationModuleFactoryFactory__new_2__hOO(InputAutomationJFrame__uget_inputAutomationModuleConfigurations(this.jself), this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_execute_0__h__cJListSwingWorker((JListSwingWorker__new_2__hOO(this.f_inputAutomationModuleJList, jm_getListModel_0__h__cInputAutomationModuleFactoryFactory(this.f_inputAutomationModuleFactory))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setEnabledAt_2__hIZ__cJTabbedPane(this.f_gameRobotJTabbedPane, 1, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelectedIndex_1__hI__cJTabbedPane(this.f_gameRobotJTabbedPane, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_noModuleSelectedJDialogLayout: Object;
    l_inputAutomationModuleJPanelLayout: Object;
    l_automationModuleConfigurationJPanelLayout: Object;
    l_layout: Object;
BEGIN
        this.f_noModuleSelectedJDialog := JDialog__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_noModuleSelectedJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_gameRobotJTabbedPane := JTabbedPane__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputAutomationModuleJPanel := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jScrollPane1 := JScrollPane__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputAutomationModuleJList := JList__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_automationModuleConfigurationJPanel := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_mainJMenuBar := JMenuBar__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_processingJMenu := JMenu__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_startJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_stopJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_optionsJMenu := JMenu__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_stopOnFocusJCheckBoxMenuItem := JCheckBoxMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_toolsJMenu := JMenu__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_helpJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_updatesJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_subscriptionJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_modulesJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_aboutJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJDialog(this.f_noModuleSelectedJDialog, Dimension__new_2__hII(200, 100));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_noModuleSelectedJLabel, jr_str("Please Select A Module"));
        IF jr_exc # NIL THEN RETURN END;
        l_noModuleSelectedJDialogLayout := GroupLayout__new_1__hU(jm_getContentPane_0__h__cJDialog(this.f_noModuleSelectedJDialog));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO(jm_getContentPane_0__h__cJDialog(this.f_noModuleSelectedJDialog), l_noModuleSelectedJDialogLayout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_noModuleSelectedJDialogLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_noModuleSelectedJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_2__hUI(jm_addComponent_1__hO(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_noModuleSelectedJDialogLayout)), InputAutomationJFrame__uget_noModuleSelectedJLabel(this.jself)), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_noModuleSelectedJDialogLayout, jm_addComponent_5__hOUUII(jm_createParallelGroup_1__hU__cGroupLayout(l_noModuleSelectedJDialogLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), InputAutomationJFrame__uget_noModuleSelectedJLabel(this.jself), jgetf_TRAILING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 48, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationJFrame__u_setDefaultCloseOperation_1__hU(this.jself, WindowConstants__sget_EXIT_ON_CLOSE());
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationJFrame__u_setMinimumSize_1__hO(this.jself, Dimension__new_2__hII(325, 215));
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationJFrame__u_setResizable_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationJFrame__u_addWindowFocusListener_1__hO(this.jself, InputAutomationJFrame_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationJFrame__u_addFocusListener_1__hO(this.jself, InputAutomationJFrame_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJTabbedPane(this.f_gameRobotJTabbedPane, Dimension__new_2__hII(320, 200));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJList(this.f_inputAutomationModuleJList, Dimension__new_2__hII(200, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_addListSelectionListener_1__hO__cJList(this.f_inputAutomationModuleJList, InputAutomationJFrame_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setViewportView_1__hO__cJScrollPane(this.f_jScrollPane1, this.f_inputAutomationModuleJList);
        IF jr_exc # NIL THEN RETURN END;
        l_inputAutomationModuleJPanelLayout := GroupLayout__new_1__hO(this.f_inputAutomationModuleJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_inputAutomationModuleJPanel, l_inputAutomationModuleJPanelLayout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_inputAutomationModuleJPanelLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_inputAutomationModuleJPanelLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_2__hII(jm_addComponent_4__hOUIU(jm_createSequentialGroup_0__h__cGroupLayout(l_inputAutomationModuleJPanelLayout), InputAutomationJFrame__uget_jScrollPane1(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 199, GroupLayout__sget_PREFERRED_SIZE()), 367, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_inputAutomationModuleJPanelLayout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_inputAutomationModuleJPanelLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_2__hUI(jm_addComponent_4__hOUIU(jm_createSequentialGroup_0__h__cGroupLayout(l_inputAutomationModuleJPanelLayout), InputAutomationJFrame__uget_jScrollPane1(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 330, GroupLayout__sget_PREFERRED_SIZE()), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_addTab_2__hTO__cJTabbedPane(this.f_gameRobotJTabbedPane, jr_str("Modules"), InputAutomationJFrame__uget_inputAutomationModuleJPanel(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_automationModuleConfigurationJPanelLayout := GroupLayout__new_1__hO(this.f_automationModuleConfigurationJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_automationModuleConfigurationJPanel, l_automationModuleConfigurationJPanelLayout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_automationModuleConfigurationJPanelLayout, jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_automationModuleConfigurationJPanelLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 566, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_automationModuleConfigurationJPanelLayout, jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_automationModuleConfigurationJPanelLayout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 334, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_addTab_2__hTO__cJTabbedPane(this.f_gameRobotJTabbedPane, jr_str("Configuration"), InputAutomationJFrame__uget_automationModuleConfigurationJPanel(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenu(this.f_processingJMenu, jr_str("Processing"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setToolTipText_1__hT__cJMenu(this.f_processingJMenu, jr_str("Set module processing state"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_startJMenuItem, jgetf_START__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_startJMenuItem, InputAutomationJFrame_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_processingJMenu, this.f_startJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_stopJMenuItem, jr_str("Stop"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_stopJMenuItem, InputAutomationJFrame_5__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_processingJMenu, this.f_stopJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenuBar(this.f_mainJMenuBar, this.f_processingJMenu);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenu(this.f_optionsJMenu, jr_str("Options"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenu(this.f_optionsJMenu, InputAutomationJFrame_6__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setSelected_1__hZ__cJCheckBoxMenuItem(this.f_stopOnFocusJCheckBoxMenuItem, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setEnabled_1__hZ__cJCheckBoxMenuItem(this.f_stopOnFocusJCheckBoxMenuItem, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLabel_1__hT__cJCheckBoxMenuItem(this.f_stopOnFocusJCheckBoxMenuItem, jr_str("Stop Module On Focus"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJCheckBoxMenuItem(this.f_stopOnFocusJCheckBoxMenuItem, InputAutomationJFrame_7__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_optionsJMenu, this.f_stopOnFocusJCheckBoxMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenuBar(this.f_mainJMenuBar, this.f_optionsJMenu);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenu(this.f_toolsJMenu, jr_str("Help"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_helpJMenuItem, jr_str("Help"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_helpJMenuItem, InputAutomationJFrame_8__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_toolsJMenu, this.f_helpJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_updatesJMenuItem, jr_str("Updates"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_updatesJMenuItem, InputAutomationJFrame_9__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_toolsJMenu, this.f_updatesJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_subscriptionJMenuItem, jr_str("Subscription"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_subscriptionJMenuItem, InputAutomationJFrame_10__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_toolsJMenu, this.f_subscriptionJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_modulesJMenuItem, jr_str("Module Manager"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_modulesJMenuItem, InputAutomationJFrame_11__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_toolsJMenu, this.f_modulesJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_aboutJMenuItem, jr_str("About"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_aboutJMenuItem, InputAutomationJFrame_12__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_toolsJMenu, this.f_aboutJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenuBar(this.f_mainJMenuBar, this.f_toolsJMenu);
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationJFrame__u_setJMenuBar_1__hO(this.jself, this.f_mainJMenuBar);
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hU(InputAutomationJFrame__u_getContentPane_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO(InputAutomationJFrame__u_getContentPane_0__h(this.jself), l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addComponent_5__hOUUII(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), InputAutomationJFrame__uget_gameRobotJTabbedPane(this.jself), jgetf_TRAILING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 571, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addComponent_5__hOUUII(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), InputAutomationJFrame__uget_gameRobotJTabbedPane(this.jself), jgetf_TRAILING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 359, Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        InputAutomationJFrame__u_pack_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_subscriptionJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N92117: Object;
    jexc_N92117: Object;
    jtbrk_N92117: BOOLEAN;
    jtcont_N92117: BOOLEAN;
  PROCEDURE jtry_N92117();
  BEGIN
            jm_browse_1__hO__cDesktop(Desktop__s_getDesktop_0__h(), this.f_uri);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N92117;
BEGIN
        jtbrk_N92117 := FALSE; jtcont_N92117 := FALSE; jres_N92117 := NIL;
        jtry_N92117(); jres_N92117 := jr_takeExc();
        IF jres_N92117 # NIL THEN
            jexc_N92117 := jr_excObj(jres_N92117);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N92117) THEN
                l_e := jexc_N92117;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("subscriptionJMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N92117);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_subscriptionJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_updatesJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N92328: Object;
    jexc_N92328: Object;
    jtbrk_N92328: BOOLEAN;
    jtcont_N92328: BOOLEAN;
  PROCEDURE jtry_N92328();
  BEGIN
            jm_browse_1__hO__cDesktop(Desktop__s_getDesktop_0__h(), this.f_uri);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N92328;
BEGIN
        jtbrk_N92328 := FALSE; jtcont_N92328 := FALSE; jres_N92328 := NIL;
        jtry_N92328(); jres_N92328 := jr_takeExc();
        IF jres_N92328 # NIL THEN
            jexc_N92328 := jr_excObj(jres_N92328);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N92328) THEN
                l_e := jexc_N92328;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("updatesJMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N92328);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_updatesJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_aboutJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_textJDialog: Object;
BEGIN
        l_textJDialog := BasicTextJDialog__new_1__hT(jr_str("Copyright (c) 2002-2007 AllBinary"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVisible_1__hZ__cJDialog(l_textJDialog, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLocationRelativeTo_1__hO__cJDialog(l_textJDialog, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_aboutJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_modulesJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N92705: Object;
    jexc_N92705: Object;
    jtbrk_N92705: BOOLEAN;
    jtcont_N92705: BOOLEAN;
  PROCEDURE jtry_N92705();
  BEGIN
            jm_start_0__h__cDesktopBundle(DesktopBundle__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N92705;
BEGIN
        jtbrk_N92705 := FALSE; jtcont_N92705 := FALSE; jres_N92705 := NIL;
        jtry_N92705(); jres_N92705 := jr_takeExc();
        IF jres_N92705 # NIL THEN
            jexc_N92705 := jr_excObj(jres_N92705);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N92705) THEN
                l_e := jexc_N92705;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("modulesJMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N92705);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_modulesJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_helpJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_show_1__hO__cJavaHelpUtil(JavaHelpUtil__s_getInstance_0__h(), this.f_helpSet);
        IF jr_exc # NIL THEN RETURN END;
END m_helpJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_stopOnFocusJCheckBoxMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_stopOnFocusJCheckBoxMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_optionsJMenuActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_optionsJMenuActionPerformed_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_formWindowLostFocus_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Nothing"), this.jself, jr_str("focusLost"));
        IF jr_exc # NIL THEN RETURN END;
END m_formWindowLostFocus_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_formWindowGainedFocus_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        IF jm_isSelected_0__h__cJCheckBoxMenuItem(this.f_stopOnFocusJCheckBoxMenuItem) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Stopping"), this.jself, jr_str("focusGained"));
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_runnableInterface # NIL) THEN
                jm_setRunning_1__hZ__cRunnableInterface(this.f_runnableInterface, FALSE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_formWindowGainedFocus_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_formFocusLost_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_formFocusLost_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_formFocusGained_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_formFocusGained_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_inputAutomationModuleJListValueChanged_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_gameAutomationRobotModuleNameString: Object;
    l_layout: Object;
    l_e: Object;
    jres_N93541: Object;
    jexc_N93541: Object;
    jtbrk_N93541: BOOLEAN;
    jtcont_N93541: BOOLEAN;
  PROCEDURE jtry_N93541();
  BEGIN
            l_gameAutomationRobotModuleNameString := jcast_String(jm_getSelectedValue_0__h__cJList(this.f_inputAutomationModuleJList));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_gameAutomationRobotModuleNameString # NIL) THEN
                this.f_inputAutomationModuleInterface := jm_getInstance_1__hT__cInputAutomationModuleFactoryFactory(this.f_inputAutomationModuleFactory, l_gameAutomationRobotModuleNameString);
                IF jr_exc # NIL THEN RETURN END;
                jm_removeAll_0__h__cJPanel(InputAutomationJFrame__u_getAutomationModuleConfigurationJPanel_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                l_layout := jcast_GroupLayout(jm_getLayout_0__h__cJPanel(InputAutomationJFrame__u_getAutomationModuleConfigurationJPanel_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
                jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addComponent_4__hOUUU(jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 395, Short__sget_MAX_VALUE()), jm_getConfigurationJPanel_0__h__cInputAutomationModuleFactoryInterface(this.f_inputAutomationModuleInterface), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()));
                IF jr_exc # NIL THEN RETURN END;
                jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addComponent_4__hOUUU(jm_addGap_3__hIII(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), 0, 256, Short__sget_MAX_VALUE()), jm_getConfigurationJPanel_0__h__cInputAutomationModuleFactoryInterface(this.f_inputAutomationModuleInterface), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()));
                IF jr_exc # NIL THEN RETURN END;
                jm_setEnabledAt_2__hIZ__cJTabbedPane(this.f_gameRobotJTabbedPane, 1, TRUE);
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_str("Setting Module: "), l_gameAutomationRobotModuleNameString), jr_str(" and Configuration JPanel")), this.jself, jr_str("gameAutomationRobotModuleJListValueChanged"));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Module name was null"), this.jself, jr_str("gameAutomationRobotModuleJListValueChanged"));
                IF jr_exc # NIL THEN RETURN END;
                jm_setEnabledAt_2__hIZ__cJTabbedPane(this.f_gameRobotJTabbedPane, 1, FALSE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N93541;
BEGIN
        jtbrk_N93541 := FALSE; jtcont_N93541 := FALSE; jres_N93541 := NIL;
        jtry_N93541(); jres_N93541 := jr_takeExc();
        IF jres_N93541 # NIL THEN
            jexc_N93541 := jr_excObj(jres_N93541);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N93541) THEN
                l_e := jexc_N93541;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("gameAutomationRobotModuleJListValueChanged"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N93541);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_inputAutomationModuleJListValueChanged_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_stopJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        IF (this.f_runnableInterface # NIL) THEN
            jm_setRunning_1__hZ__cRunnableInterface(this.f_runnableInterface, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_setVisible_1__hZ__cJDialog(this.f_noModuleSelectedJDialog, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            jm_setLocationRelativeTo_1__hO__cJDialog(this.f_noModuleSelectedJDialog, this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_stopJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_startJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N94648: Object;
    jexc_N94648: Object;
    jtbrk_N94648: BOOLEAN;
    jtcont_N94648: BOOLEAN;
  PROCEDURE jtry_N94648();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Starting"), this.jself, jr_str("startJMenuItemActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_inputAutomationModuleInterface # NIL) THEN
                this.f_runnableInterface := jm_getInstance_0__h__cInputAutomationModuleFactoryInterface(this.f_inputAutomationModuleInterface);
                IF jr_exc # NIL THEN RETURN END;
                IF (this.f_runnableInterface # NIL) THEN
                    this.f_thread := Thread__new_1__hO(this.f_runnableInterface);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setPriority_1__hI__cThread(this.f_thread, (Thread__sget_MIN_PRIORITY() + 1));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_start_0__h__cThread(this.f_thread);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Runnnable was null"), this.jself, jr_str("startJMenuItemActionPerformed"));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setVisible_1__hZ__cJDialog(this.f_noModuleSelectedJDialog, TRUE);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setLocationRelativeTo_1__hO__cJDialog(this.f_noModuleSelectedJDialog, this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("InputAutomationModuleInterface was null"), this.jself, jr_str("startJMenuItemActionPerformed"));
                IF jr_exc # NIL THEN RETURN END;
                jm_setVisible_1__hZ__cJDialog(this.f_noModuleSelectedJDialog, TRUE);
                IF jr_exc # NIL THEN RETURN END;
                jm_setLocationRelativeTo_1__hO__cJDialog(this.f_noModuleSelectedJDialog, this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N94648;
BEGIN
        jtbrk_N94648 := FALSE; jtcont_N94648 := FALSE; jres_N94648 := NIL;
        jtry_N94648(); jres_N94648 := jr_takeExc();
        IF jres_N94648 # NIL THEN
            jexc_N94648 := jr_excObj(jres_N94648);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N94648) THEN
                l_e := jexc_N94648;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("startJMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N94648);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_startJMenuItemActionPerformed_1__pO_rV;
PROCEDURE InputAutomationJFrame__s_getInstance_0__p*(): Object;
BEGIN
    InputAutomationJFrame__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InputAutomationJFrame__sget_INPUTAUTOMATION_JFRAME();
    RETURN NIL;
END InputAutomationJFrame__s_getInstance_0__p;
PROCEDURE InputAutomationJFrame__s_destroy_0__p*();
BEGIN
    InputAutomationJFrame__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jm_setVisible_1__hZ__cInputAutomationJFrame(InputAutomationJFrame__sget_INPUTAUTOMATION_JFRAME(), FALSE);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationJFrame__s_destroy_0__p;
PROCEDURE InputAutomationJFrame__s_create_1__pO*(l_inputAutomationBundleActivatorListenerInterface: Object);
  VAR
    l_appUrlGlobals: Object;
BEGIN
    InputAutomationJFrame__clinit();
    IF jr_exc # NIL THEN RETURN END;
        LogConfigTypeFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_appUrlGlobals := AppUrlGlobals__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setWebappPath_1__hT__cAppUrlGlobals(l_appUrlGlobals, jr_str("G:/mnt/bc/mydev/work_automation/automation/run/"));
        IF jr_exc # NIL THEN RETURN END;
        URLGLOBALS__s_init_1__hO(l_appUrlGlobals);
        IF jr_exc # NIL THEN RETURN END;
        WebappClassLoaderInfo__s_setLoader_1__hU(jm_getClassLoader_0__h(jr_classOf(l_appUrlGlobals)));
        IF jr_exc # NIL THEN RETURN END;
        EventQueue__s_invokeLater_1__hO(InputAutomationJFrame_13__anew(NIL, l_inputAutomationBundleActivatorListenerInterface));
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationJFrame__s_create_1__pO;
PROCEDURE InputAutomationJFrame__s_main_1__pAT*(l_args: JObjArray);
BEGIN
    InputAutomationJFrame__clinit();
    IF jr_exc # NIL THEN RETURN END;
        InputAutomationJFrame__s_create_1__hN(NIL);
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationJFrame__s_main_1__pAT;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_getAutomationModuleConfigurationJPanel_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_automationModuleConfigurationJPanel;
    RETURN NIL;
END m_getAutomationModuleConfigurationJPanel_0__p_rO;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_setAutomationModuleConfigurationJPanel_1__pO_rV*(l_automationModuleConfigurationJPanel: Object), EXTENSIBLE;
BEGIN
        this.f_automationModuleConfigurationJPanel := l_automationModuleConfigurationJPanel;
END m_setAutomationModuleConfigurationJPanel_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_onAdd_1__pO_rV*(l_inputAutomationRobotChangeEvent: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N96372: Object;
    jexc_N96372: Object;
    jtbrk_N96372: BOOLEAN;
    jtcont_N96372: BOOLEAN;
  PROCEDURE jtry_N96372();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onAdd"));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hU__cInputRobotFactory(InputRobotFactory__s_getInstance_0__h(), jm_getInputRobotInterface_0__h__cInputAutomationRobotInterfaceWrapper(jm_getInputAutomationRobotInterfaceWrapper_0__h__cInputAutomationRobotChangeEvent(l_inputAutomationRobotChangeEvent)));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N96372;
BEGIN
        jtbrk_N96372 := FALSE; jtcont_N96372 := FALSE; jres_N96372 := NIL;
        jtry_N96372(); jres_N96372 := jr_takeExc();
        IF jres_N96372 # NIL THEN
            jexc_N96372 := jr_excObj(jres_N96372);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N96372) THEN
                l_e := jexc_N96372;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onAdd"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N96372);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onAdd_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_onRemove_1__pO_rV*(l_inputAutomationRobotChangeEvent: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N96633: Object;
    jexc_N96633: Object;
    jtbrk_N96633: BOOLEAN;
    jtcont_N96633: BOOLEAN;
  PROCEDURE jtry_N96633();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onRemove"));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hU__cInputRobotFactory(InputRobotFactory__s_getInstance_0__h(), jm_getInputRobotInterface_0__h__cInputAutomationRobotInterfaceWrapper(jm_getInputAutomationRobotInterfaceWrapper_0__h__cInputAutomationRobotChangeEvent(l_inputAutomationRobotChangeEvent)));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N96633;
BEGIN
        jtbrk_N96633 := FALSE; jtcont_N96633 := FALSE; jres_N96633 := NIL;
        jtry_N96633(); jres_N96633 := jr_takeExc();
        IF jres_N96633 # NIL THEN
            jexc_N96633 := jr_excObj(jres_N96633);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N96633) THEN
                l_e := jexc_N96633;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onRemove"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N96633);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onRemove_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_onAdd_1__pO_rV*(l_inputAutomationConfigurationChangeEvent: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N96894: Object;
    jexc_N96894: Object;
    jtbrk_N96894: BOOLEAN;
    jtcont_N96894: BOOLEAN;
  PROCEDURE jtry_N96894();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onAdd"));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cInputAutomationModuleConfigurations(this.f_inputAutomationModuleConfigurations, jm_getInputAutomationModuleConfiguration_0__h__cInputAutomationConfigurationModuleChangeEvent(l_inputAutomationConfigurationChangeEvent));
            IF jr_exc # NIL THEN RETURN END;
            InputAutomationJFrame__u_init_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N96894;
BEGIN
        jtbrk_N96894 := FALSE; jtcont_N96894 := FALSE; jres_N96894 := NIL;
        jtry_N96894(); jres_N96894 := jr_takeExc();
        IF jres_N96894 # NIL THEN
            jexc_N96894 := jr_excObj(jres_N96894);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N96894) THEN
                l_e := jexc_N96894;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onAdd"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N96894);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onAdd_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrameDesc) m_onRemove_1__pO_rV*(l_inputAutomationConfigurationChangeEvent: Object), EXTENSIBLE;
  VAR
    l_inputAutomationConfiguration: Object;
    l_inputAutomationModuleConfigurationList: Object;
    l_logUtil: Object;
    l_commonStrings: Object;
    l_inputAutomationModuleConfigurations: Object;
    l_e: Object;
    jres_N97161: Object;
    jexc_N97161: Object;
    jtbrk_N97161: BOOLEAN;
    jtcont_N97161: BOOLEAN;
  PROCEDURE jtry_N97161();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onRemove"));
            IF jr_exc # NIL THEN RETURN END;
            l_inputAutomationConfiguration := jgetf_inputAutomationConfiguration__cInputAutomationConfigurationFactory(InputAutomationConfigurationFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_inputAutomationModuleConfigurationList := jm_getInputAutomationModuleConfigurationList_0__h__cInputAutomationConfiguration(l_inputAutomationConfiguration);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_inputAutomationModuleConfigurationList = NIL) THEN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(l_logUtil, jr_concat(jr_str("inputAutomationModuleConfigurationList: "), jr_strO(l_inputAutomationModuleConfigurationList)), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jr_throw(Exception__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_inputAutomationModuleConfigurations := InputAutomationModuleConfigurations__new_1__hO(jm_getInputAutomationModuleConfigurationList_0__h__cInputAutomationConfiguration(l_inputAutomationConfiguration));
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cInputAutomationModuleConfigurations(l_inputAutomationModuleConfigurations, jm_getInputAutomationModuleConfiguration_0__h__cInputAutomationConfigurationModuleChangeEvent(l_inputAutomationConfigurationChangeEvent));
            IF jr_exc # NIL THEN RETURN END;
            InputAutomationJFrame__u_init_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N97161;
BEGIN
        jtbrk_N97161 := FALSE; jtcont_N97161 := FALSE; jres_N97161 := NIL;
        jtry_N97161(); jres_N97161 := jr_takeExc();
        IF jres_N97161 # NIL THEN
            jexc_N97161 := jr_excObj(jres_N97161);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N97161) THEN
                l_e := jexc_N97161;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onRemove"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N97161);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onRemove_1__pO_rV;

(*jclass InputAutomationJFrame_1 extends WindowFocusListener*)
(*jouter InputAutomationJFrame_1 InputAutomationJFrame inner*)
TYPE
  InputAutomationJFrame_1* = POINTER TO InputAutomationJFrame_1Desc;
  InputAutomationJFrame_1Desc* = EXTENSIBLE RECORD (WindowFocusListenerDesc)
    f_jouter_InputAutomationJFrame_1*: Object;
  END;
VAR
  InputAutomationJFrame_1__sinit: BOOLEAN;
PROCEDURE InputAutomationJFrame_1__clinit*(); BEGIN END InputAutomationJFrame_1__clinit;
PROCEDURE InputAutomationJFrame_1__initFields*(this: InputAutomationJFrame_1);
BEGIN
END InputAutomationJFrame_1__initFields;
PROCEDURE InputAutomationJFrame_1__anew*(l_jouter: Object): Object;
  VAR this: InputAutomationJFrame_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_InputAutomationJFrame_1 := l_jouter;
    WindowFocusListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    InputAutomationJFrame_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationJFrame_1__anew;
PROCEDURE (VAR this: InputAutomationJFrame_1Desc) m_windowGainedFocus_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                InputAutomationJFrame_1__u_formWindowGainedFocus_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_windowGainedFocus_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrame_1Desc) m_windowLostFocus_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                InputAutomationJFrame_1__u_formWindowLostFocus_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_windowLostFocus_1__pO_rV;

(*jclass InputAutomationJFrame_2 extends FocusAdapter*)
(*jouter InputAutomationJFrame_2 InputAutomationJFrame inner*)
TYPE
  InputAutomationJFrame_2* = POINTER TO InputAutomationJFrame_2Desc;
  InputAutomationJFrame_2Desc* = EXTENSIBLE RECORD (FocusAdapterDesc)
    f_jouter_InputAutomationJFrame_2*: Object;
  END;
VAR
  InputAutomationJFrame_2__sinit: BOOLEAN;
PROCEDURE InputAutomationJFrame_2__clinit*(); BEGIN END InputAutomationJFrame_2__clinit;
PROCEDURE InputAutomationJFrame_2__initFields*(this: InputAutomationJFrame_2);
BEGIN
END InputAutomationJFrame_2__initFields;
PROCEDURE InputAutomationJFrame_2__anew*(l_jouter: Object): Object;
  VAR this: InputAutomationJFrame_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_InputAutomationJFrame_2 := l_jouter;
    FocusAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    InputAutomationJFrame_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationJFrame_2__anew;
PROCEDURE (VAR this: InputAutomationJFrame_2Desc) m_focusGained_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                InputAutomationJFrame_2__u_formFocusGained_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_focusGained_1__pO_rV;
PROCEDURE (VAR this: InputAutomationJFrame_2Desc) m_focusLost_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                InputAutomationJFrame_2__u_formFocusLost_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_focusLost_1__pO_rV;

(*jclass InputAutomationJFrame_3 extends ListSelectionListener*)
(*jouter InputAutomationJFrame_3 InputAutomationJFrame inner*)
TYPE
  InputAutomationJFrame_3* = POINTER TO InputAutomationJFrame_3Desc;
  InputAutomationJFrame_3Desc* = EXTENSIBLE RECORD (ListSelectionListenerDesc)
    f_jouter_InputAutomationJFrame_3*: Object;
  END;
VAR
  InputAutomationJFrame_3__sinit: BOOLEAN;
PROCEDURE InputAutomationJFrame_3__clinit*(); BEGIN END InputAutomationJFrame_3__clinit;
PROCEDURE InputAutomationJFrame_3__initFields*(this: InputAutomationJFrame_3);
BEGIN
END InputAutomationJFrame_3__initFields;
PROCEDURE InputAutomationJFrame_3__anew*(l_jouter: Object): Object;
  VAR this: InputAutomationJFrame_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_InputAutomationJFrame_3 := l_jouter;
    ListSelectionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    InputAutomationJFrame_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationJFrame_3__anew;
PROCEDURE (VAR this: InputAutomationJFrame_3Desc) m_valueChanged_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                InputAutomationJFrame_3__u_inputAutomationModuleJListValueChanged_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_valueChanged_1__pO_rV;

(*jclass InputAutomationJFrame_4 extends ActionListener*)
(*jouter InputAutomationJFrame_4 InputAutomationJFrame inner*)
TYPE
  InputAutomationJFrame_4* = POINTER TO InputAutomationJFrame_4Desc;
  InputAutomationJFrame_4Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_InputAutomationJFrame_4*: Object;
  END;
VAR
  InputAutomationJFrame_4__sinit: BOOLEAN;
PROCEDURE InputAutomationJFrame_4__clinit*(); BEGIN END InputAutomationJFrame_4__clinit;
PROCEDURE InputAutomationJFrame_4__initFields*(this: InputAutomationJFrame_4);
BEGIN
END InputAutomationJFrame_4__initFields;
PROCEDURE InputAutomationJFrame_4__anew*(l_jouter: Object): Object;
  VAR this: InputAutomationJFrame_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_InputAutomationJFrame_4 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    InputAutomationJFrame_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationJFrame_4__anew;
PROCEDURE (VAR this: InputAutomationJFrame_4Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                InputAutomationJFrame_4__u_startJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass InputAutomationJFrame_5 extends ActionListener*)
(*jouter InputAutomationJFrame_5 InputAutomationJFrame inner*)
TYPE
  InputAutomationJFrame_5* = POINTER TO InputAutomationJFrame_5Desc;
  InputAutomationJFrame_5Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_InputAutomationJFrame_5*: Object;
  END;
VAR
  InputAutomationJFrame_5__sinit: BOOLEAN;
PROCEDURE InputAutomationJFrame_5__clinit*(); BEGIN END InputAutomationJFrame_5__clinit;
PROCEDURE InputAutomationJFrame_5__initFields*(this: InputAutomationJFrame_5);
BEGIN
END InputAutomationJFrame_5__initFields;
PROCEDURE InputAutomationJFrame_5__anew*(l_jouter: Object): Object;
  VAR this: InputAutomationJFrame_5;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_InputAutomationJFrame_5 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    InputAutomationJFrame_5__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationJFrame_5__anew;
PROCEDURE (VAR this: InputAutomationJFrame_5Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                InputAutomationJFrame_5__u_stopJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass InputAutomationJFrame_6 extends ActionListener*)
(*jouter InputAutomationJFrame_6 InputAutomationJFrame inner*)
TYPE
  InputAutomationJFrame_6* = POINTER TO InputAutomationJFrame_6Desc;
  InputAutomationJFrame_6Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_InputAutomationJFrame_6*: Object;
  END;
VAR
  InputAutomationJFrame_6__sinit: BOOLEAN;
PROCEDURE InputAutomationJFrame_6__clinit*(); BEGIN END InputAutomationJFrame_6__clinit;
PROCEDURE InputAutomationJFrame_6__initFields*(this: InputAutomationJFrame_6);
BEGIN
END InputAutomationJFrame_6__initFields;
PROCEDURE InputAutomationJFrame_6__anew*(l_jouter: Object): Object;
  VAR this: InputAutomationJFrame_6;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_InputAutomationJFrame_6 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    InputAutomationJFrame_6__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationJFrame_6__anew;
PROCEDURE (VAR this: InputAutomationJFrame_6Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                InputAutomationJFrame_6__u_optionsJMenuActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass InputAutomationJFrame_7 extends ActionListener*)
(*jouter InputAutomationJFrame_7 InputAutomationJFrame inner*)
TYPE
  InputAutomationJFrame_7* = POINTER TO InputAutomationJFrame_7Desc;
  InputAutomationJFrame_7Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_InputAutomationJFrame_7*: Object;
  END;
VAR
  InputAutomationJFrame_7__sinit: BOOLEAN;
PROCEDURE InputAutomationJFrame_7__clinit*(); BEGIN END InputAutomationJFrame_7__clinit;
PROCEDURE InputAutomationJFrame_7__initFields*(this: InputAutomationJFrame_7);
BEGIN
END InputAutomationJFrame_7__initFields;
PROCEDURE InputAutomationJFrame_7__anew*(l_jouter: Object): Object;
  VAR this: InputAutomationJFrame_7;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_InputAutomationJFrame_7 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    InputAutomationJFrame_7__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationJFrame_7__anew;
PROCEDURE (VAR this: InputAutomationJFrame_7Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                InputAutomationJFrame_7__u_stopOnFocusJCheckBoxMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass InputAutomationJFrame_8 extends ActionListener*)
(*jouter InputAutomationJFrame_8 InputAutomationJFrame inner*)
TYPE
  InputAutomationJFrame_8* = POINTER TO InputAutomationJFrame_8Desc;
  InputAutomationJFrame_8Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_InputAutomationJFrame_8*: Object;
  END;
VAR
  InputAutomationJFrame_8__sinit: BOOLEAN;
PROCEDURE InputAutomationJFrame_8__clinit*(); BEGIN END InputAutomationJFrame_8__clinit;
PROCEDURE InputAutomationJFrame_8__initFields*(this: InputAutomationJFrame_8);
BEGIN
END InputAutomationJFrame_8__initFields;
PROCEDURE InputAutomationJFrame_8__anew*(l_jouter: Object): Object;
  VAR this: InputAutomationJFrame_8;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_InputAutomationJFrame_8 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    InputAutomationJFrame_8__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationJFrame_8__anew;
PROCEDURE (VAR this: InputAutomationJFrame_8Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                InputAutomationJFrame_8__u_helpJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass InputAutomationJFrame_9 extends ActionListener*)
(*jouter InputAutomationJFrame_9 InputAutomationJFrame inner*)
TYPE
  InputAutomationJFrame_9* = POINTER TO InputAutomationJFrame_9Desc;
  InputAutomationJFrame_9Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_InputAutomationJFrame_9*: Object;
  END;
VAR
  InputAutomationJFrame_9__sinit: BOOLEAN;
PROCEDURE InputAutomationJFrame_9__clinit*(); BEGIN END InputAutomationJFrame_9__clinit;
PROCEDURE InputAutomationJFrame_9__initFields*(this: InputAutomationJFrame_9);
BEGIN
END InputAutomationJFrame_9__initFields;
PROCEDURE InputAutomationJFrame_9__anew*(l_jouter: Object): Object;
  VAR this: InputAutomationJFrame_9;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_InputAutomationJFrame_9 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    InputAutomationJFrame_9__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationJFrame_9__anew;
PROCEDURE (VAR this: InputAutomationJFrame_9Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                InputAutomationJFrame_9__u_updatesJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass InputAutomationJFrame_10 extends ActionListener*)
(*jouter InputAutomationJFrame_10 InputAutomationJFrame inner*)
TYPE
  InputAutomationJFrame_10* = POINTER TO InputAutomationJFrame_10Desc;
  InputAutomationJFrame_10Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_InputAutomationJFrame_10*: Object;
  END;
VAR
  InputAutomationJFrame_10__sinit: BOOLEAN;
PROCEDURE InputAutomationJFrame_10__clinit*(); BEGIN END InputAutomationJFrame_10__clinit;
PROCEDURE InputAutomationJFrame_10__initFields*(this: InputAutomationJFrame_10);
BEGIN
END InputAutomationJFrame_10__initFields;
PROCEDURE InputAutomationJFrame_10__anew*(l_jouter: Object): Object;
  VAR this: InputAutomationJFrame_10;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_InputAutomationJFrame_10 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    InputAutomationJFrame_10__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationJFrame_10__anew;
PROCEDURE (VAR this: InputAutomationJFrame_10Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                InputAutomationJFrame_10__u_subscriptionJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass InputAutomationJFrame_11 extends ActionListener*)
(*jouter InputAutomationJFrame_11 InputAutomationJFrame inner*)
TYPE
  InputAutomationJFrame_11* = POINTER TO InputAutomationJFrame_11Desc;
  InputAutomationJFrame_11Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_InputAutomationJFrame_11*: Object;
  END;
VAR
  InputAutomationJFrame_11__sinit: BOOLEAN;
PROCEDURE InputAutomationJFrame_11__clinit*(); BEGIN END InputAutomationJFrame_11__clinit;
PROCEDURE InputAutomationJFrame_11__initFields*(this: InputAutomationJFrame_11);
BEGIN
END InputAutomationJFrame_11__initFields;
PROCEDURE InputAutomationJFrame_11__anew*(l_jouter: Object): Object;
  VAR this: InputAutomationJFrame_11;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_InputAutomationJFrame_11 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    InputAutomationJFrame_11__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationJFrame_11__anew;
PROCEDURE (VAR this: InputAutomationJFrame_11Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                InputAutomationJFrame_11__u_modulesJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass InputAutomationJFrame_12 extends ActionListener*)
(*jouter InputAutomationJFrame_12 InputAutomationJFrame inner*)
TYPE
  InputAutomationJFrame_12* = POINTER TO InputAutomationJFrame_12Desc;
  InputAutomationJFrame_12Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_InputAutomationJFrame_12*: Object;
  END;
VAR
  InputAutomationJFrame_12__sinit: BOOLEAN;
PROCEDURE InputAutomationJFrame_12__clinit*(); BEGIN END InputAutomationJFrame_12__clinit;
PROCEDURE InputAutomationJFrame_12__initFields*(this: InputAutomationJFrame_12);
BEGIN
END InputAutomationJFrame_12__initFields;
PROCEDURE InputAutomationJFrame_12__anew*(l_jouter: Object): Object;
  VAR this: InputAutomationJFrame_12;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_InputAutomationJFrame_12 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    InputAutomationJFrame_12__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationJFrame_12__anew;
PROCEDURE (VAR this: InputAutomationJFrame_12Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                InputAutomationJFrame_12__u_aboutJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass InputAutomationJFrame_13 extends ARunnable*)
(*jouter InputAutomationJFrame_13 InputAutomationJFrame inner*)
TYPE
  InputAutomationJFrame_13* = POINTER TO InputAutomationJFrame_13Desc;
  InputAutomationJFrame_13Desc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_jouter_InputAutomationJFrame_13*: Object;
    f_c_inputAutomationBundleActivatorListenerInterface*: Object;
  END;
VAR
  InputAutomationJFrame_13__sinit: BOOLEAN;
PROCEDURE InputAutomationJFrame_13__clinit*(); BEGIN END InputAutomationJFrame_13__clinit;
PROCEDURE InputAutomationJFrame_13__initFields*(this: InputAutomationJFrame_13);
BEGIN
END InputAutomationJFrame_13__initFields;
PROCEDURE InputAutomationJFrame_13__anew*(l_jouter: Object; c_inputAutomationBundleActivatorListenerInterface: Object): Object;
  VAR this: InputAutomationJFrame_13;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_InputAutomationJFrame_13 := l_jouter;
    this.f_c_inputAutomationBundleActivatorListenerInterface := c_inputAutomationBundleActivatorListenerInterface;
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    InputAutomationJFrame_13__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationJFrame_13__anew;
PROCEDURE (VAR this: InputAutomationJFrame_13Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N95747: Object;
    jexc_N95747: Object;
    jtbrk_N95747: BOOLEAN;
    jtcont_N95747: BOOLEAN;
  PROCEDURE jtry_N95747();
  BEGIN
                    jm_putF_3__hTOT__cLogUtil(l_logUtil, jr_str("Running"), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    jr_setget(InputAutomationJFrame_13__uget_INPUTAUTOMATION_JFRAME(this.jself), InputAutomationJFrame__new_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                    jm_addListener_1__hO__cInputRobotFactory(InputRobotFactory__s_getInstance_0__h(), InputAutomationJFrame__s_getInstance_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                    IF (this.f_c_inputAutomationBundleActivatorListenerInterface # NIL) THEN
                        jm_registerAsService_0__h__cInputAutomationBundleActivatorListenerInterface(this.f_c_inputAutomationBundleActivatorListenerInterface);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_useServices_0__h__cInputAutomationBundleActivatorListenerInterface(this.f_c_inputAutomationBundleActivatorListenerInterface);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setVisible_1__hZ__cInputAutomationJFrame(InputAutomationJFrame_13__uget_INPUTAUTOMATION_JFRAME(this.jself), TRUE);
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N95747;
BEGIN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N95747 := FALSE; jtcont_N95747 := FALSE; jres_N95747 := NIL;
                jtry_N95747(); jres_N95747 := jr_takeExc();
                IF jres_N95747 # NIL THEN
                    jexc_N95747 := jr_excObj(jres_N95747);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N95747) THEN
                        l_e := jexc_N95747;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N95747);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

