(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me*)

(*jclass MyFrame extends JFrame implements FileJDialogListenerInterface HashMapJDialogListenerInterface KeyListener*)
TYPE
  MyFrame* = POINTER TO MyFrameDesc;
  MyFrameDesc* = EXTENSIBLE RECORD (JFrameDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_guiLog*: Object;
    f_xslHelper*: Object;
    f_JAVA_TEMPLATE*: Object;
    f_SAVEEXTENSION*: Object;
    f_JAVAEXTENSION*: Object;
    f_fileJDialog*: Object;
    f_rotateJDialog*: Object;
    f_animateJButton*: Object;
    f_autoDamageJMenuItem*: Object;
    f_autoExplodeJMenuItem*: Object;
    f_autoGrowJMenuItem*: Object;
    f_autoRotateGenerationJMenuItem*: Object;
    f_autoSheildMenuItem*: Object;
    f_autoShrinkJMenuItem*: Object;
    f_centerJMenuItem*: Object;
    f_copyJMenuItem1*: Object;
    f_exitJMenuItem*: Object;
    f_explodeAllJMenuItem*: Object;
    f_exportJMenuItem1*: Object;
    f_fileJMenu*: Object;
    f_frameJMenu*: Object;
    f_generateJMenu*: Object;
    f_insertAfterJMenuItem*: Object;
    f_insertBeforeJMenuItem*: Object;
    f_jButton1*: Object;
    f_jButton2*: Object;
    f_jButton3*: Object;
    f_jButton4*: Object;
    f_jButton41*: Object;
    f_jButton5*: Object;
    f_jMenu1*: Object;
    f_jMenuItem1*: Object;
    f_jPanel1*: Object;
    f_jTabbedPane*: Object;
    f_jToolBar1*: Object;
    f_mainJPanel*: Object;
    f_menuJMenuBar*: Object;
    f_newJMenuItem*: Object;
    f_nextFrameJMenuItem*: Object;
    f_objectJMenu*: Object;
    f_openJButton*: Object;
    f_openJMenuItem*: Object;
    f_playJButton*: Object;
    f_previousFrameJMenuItem*: Object;
    f_removeJMenuItem*: Object;
    f_saveAsJMenuItem*: Object;
    f_saveJButton*: Object;
    f_saveJMenuItem*: Object;
    f_statusJPanel*: Object;
    f_stopJjButton*: Object;
    f_viewJMenu*: Object;
    f_zoomInJMenuItem*: Object;
    f_zoomOutJMenuItem*: Object;
  END;
VAR
  MyFrame__sinit: BOOLEAN;
  MyFrame__sv_MAXWORKAREAS*: INTEGER;
  MyFrame__sv_numberOfWorkAreas*: INTEGER;
  MyFrame__sv_PATH*: Object;
  MyFrame__sv_SAVE_PATH*: Object;
  MyFrame__sv_TEMPLATE_EXPORT_PATH*: Object;
  MyFrame__sv_statusJLabel*: Object;
PROCEDURE MyFrame__sget_MAXWORKAREAS*(): INTEGER; BEGIN MyFrame__clinit(); RETURN MyFrame__sv_MAXWORKAREAS END MyFrame__sget_MAXWORKAREAS;
PROCEDURE MyFrame__sset_MAXWORKAREAS*(v: INTEGER): INTEGER; BEGIN MyFrame__clinit(); MyFrame__sv_MAXWORKAREAS := v; RETURN v END MyFrame__sset_MAXWORKAREAS;
PROCEDURE MyFrame__sget_numberOfWorkAreas*(): INTEGER; BEGIN MyFrame__clinit(); RETURN MyFrame__sv_numberOfWorkAreas END MyFrame__sget_numberOfWorkAreas;
PROCEDURE MyFrame__sset_numberOfWorkAreas*(v: INTEGER): INTEGER; BEGIN MyFrame__clinit(); MyFrame__sv_numberOfWorkAreas := v; RETURN v END MyFrame__sset_numberOfWorkAreas;
PROCEDURE MyFrame__sget_PATH*(): Object; BEGIN MyFrame__clinit(); RETURN MyFrame__sv_PATH END MyFrame__sget_PATH;
PROCEDURE MyFrame__sset_PATH*(v: Object): Object; BEGIN MyFrame__clinit(); MyFrame__sv_PATH := v; RETURN v END MyFrame__sset_PATH;
PROCEDURE MyFrame__sget_SAVE_PATH*(): Object; BEGIN MyFrame__clinit(); RETURN MyFrame__sv_SAVE_PATH END MyFrame__sget_SAVE_PATH;
PROCEDURE MyFrame__sset_SAVE_PATH*(v: Object): Object; BEGIN MyFrame__clinit(); MyFrame__sv_SAVE_PATH := v; RETURN v END MyFrame__sset_SAVE_PATH;
PROCEDURE MyFrame__sget_TEMPLATE_EXPORT_PATH*(): Object; BEGIN MyFrame__clinit(); RETURN MyFrame__sv_TEMPLATE_EXPORT_PATH END MyFrame__sget_TEMPLATE_EXPORT_PATH;
PROCEDURE MyFrame__sset_TEMPLATE_EXPORT_PATH*(v: Object): Object; BEGIN MyFrame__clinit(); MyFrame__sv_TEMPLATE_EXPORT_PATH := v; RETURN v END MyFrame__sset_TEMPLATE_EXPORT_PATH;
PROCEDURE MyFrame__sget_statusJLabel*(): Object; BEGIN MyFrame__clinit(); RETURN MyFrame__sv_statusJLabel END MyFrame__sget_statusJLabel;
PROCEDURE MyFrame__sset_statusJLabel*(v: Object): Object; BEGIN MyFrame__clinit(); MyFrame__sv_statusJLabel := v; RETURN v END MyFrame__sset_statusJLabel;
PROCEDURE MyFrame__clinit*();
BEGIN
    IF MyFrame__sinit THEN RETURN END;
    MyFrame__sinit := TRUE;
    JFrame__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MyFrame__sv_MAXWORKAREAS := 10;
    MyFrame__sv_numberOfWorkAreas := 0;
    MyFrame__sv_PATH := jr_str("G:/mnt/bc/mydev/work/graphics/AllBinaryGraphicsJavaApplication");
    IF jr_exc # NIL THEN RETURN END;
    MyFrame__sv_SAVE_PATH := jr_concat(MyFrame__sget_PATH(), jr_str("/save"));
    IF jr_exc # NIL THEN RETURN END;
    MyFrame__sv_TEMPLATE_EXPORT_PATH := jr_concat(MyFrame__sget_PATH(), jr_str("/templates/export"));
    IF jr_exc # NIL THEN RETURN END;
END MyFrame__clinit;
PROCEDURE MyFrame__initFields*(this: MyFrame);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_guiLog := GuiLog__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_xslHelper := XslHelper__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_JAVA_TEMPLATE := jr_str("svgExport.xsl");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SAVEEXTENSION := jr_str(".gxml");
    IF jr_exc # NIL THEN RETURN END;
    this.f_JAVAEXTENSION := jr_str(".javax");
    IF jr_exc # NIL THEN RETURN END;
END MyFrame__initFields;
PROCEDURE MyFrame__init_0__p*(this: MyFrame);
BEGIN
    JFrame__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MyFrame__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        MyFrame__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        MyFrame__u_setSize_1__hO(this, Dimension__new_2__hII(550, 400));
        IF jr_exc # NIL THEN RETURN END;
        jm_setSize_1__hO__cJPanel(this.f_mainJPanel, Dimension__new_2__hII(550, 400));
        IF jr_exc # NIL THEN RETURN END;
        jm_setSize_1__hO__cJTabbedPane(this.f_jTabbedPane, Dimension__new_2__hII(550, 400));
        IF jr_exc # NIL THEN RETURN END;
        this.f_fileJDialog := FileJDialog__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addFinishedListener_1__hO__cFileJDialog(this.f_fileJDialog, this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_rotateJDialog := RotateJDialog__new_2__hOZ(this, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END MyFrame__init_0__p;
PROCEDURE MyFrame__new_0__p*(): Object;
  VAR this: MyFrame;
BEGIN
    MyFrame__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MyFrame__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame__new_0__p;
PROCEDURE (VAR this: MyFrameDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_setget(MyFrame__uget_jToolBar1(this.jself), JToolBar__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_jButton2 := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_saveJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jButton1 := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_openJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jButton3 := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jButton4 := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jButton41 := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jButton5 := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_animateJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_playJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_stopJjButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel1 := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_mainJPanel := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jTabbedPane := JTabbedPane__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_statusJPanel := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(MyFrame__sget_statusJLabel(), JLabel__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_menuJMenuBar := JMenuBar__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_fileJMenu := JMenu__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_newJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_openJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_saveJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_saveAsJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_exportJMenuItem1 := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_exitJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_viewJMenu := JMenu__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_zoomInJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_zoomOutJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_objectJMenu := JMenu__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_explodeAllJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_frameJMenu := JMenu__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_previousFrameJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_nextFrameJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_removeJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_copyJMenuItem1 := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_insertAfterJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_insertBeforeJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_generateJMenu := JMenu__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_centerJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_autoDamageJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_autoExplodeJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_autoGrowJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jMenuItem1 := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_autoRotateGenerationJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_autoSheildMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_autoShrinkJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jMenu1 := JMenu__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        MyFrame__u_addWindowListener_1__hO(this.jself, MyFrame_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_jButton2, jr_str("New"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_jButton2, MyFrame_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJToolBar(this.f_jToolBar1, this.f_jButton2);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_saveJButton, jr_str("Save"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_saveJButton, MyFrame_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJToolBar(this.f_jToolBar1, this.f_saveJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_jButton1, jr_str("Export"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_jButton1, MyFrame_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJToolBar(this.f_jToolBar1, this.f_jButton1);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_openJButton, jr_str("Open"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_openJButton, MyFrame_5__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJToolBar(this.f_jToolBar1, this.f_openJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_jButton3, jr_str("Copy"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJToolBar(this.f_jToolBar1, this.f_jButton3);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_jButton4, jr_str("Insert Before"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJToolBar(this.f_jToolBar1, this.f_jButton4);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_jButton41, jr_str("Insert After"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJToolBar(this.f_jToolBar1, this.f_jButton41);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_jButton5, jr_str("Delete"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJToolBar(this.f_jToolBar1, this.f_jButton5);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_animateJButton, jr_str("AnimateEdit"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJToolBar(this.f_jToolBar1, this.f_animateJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_playJButton, jr_str("Play"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_playJButton, MyFrame_6__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJToolBar(this.f_jToolBar1, this.f_playJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_stopJjButton, jr_str("Stop"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_stopJjButton, MyFrame_7__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJToolBar(this.f_jToolBar1, this.f_stopJjButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOU(MyFrame__u_getContentPane_0__h(this.jself), this.f_jToolBar1, BorderLayout__sget_NORTH());
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel1, GridLayout__new_2__hII(1, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_mainJPanel, GridLayout__new_2__hII(1, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJTabbedPane(this.f_jTabbedPane, Dimension__new_2__hII(550, 400));
        IF jr_exc # NIL THEN RETURN END;
        jm_addChangeListener_1__hO__cJTabbedPane(this.f_jTabbedPane, MyFrame_8__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPanel(this.f_mainJPanel, this.f_jTabbedPane);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPanel(this.f_jPanel1, this.f_mainJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOU(MyFrame__u_getContentPane_0__h(this.jself), this.f_jPanel1, BorderLayout__sget_CENTER());
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_statusJPanel, GridLayout__new_2__hII(1, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(MyFrame__sget_statusJLabel(), jr_str("Status Bar"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPanel(this.f_statusJPanel, MyFrame__sget_statusJLabel());
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOU(MyFrame__u_getContentPane_0__h(this.jself), this.f_statusJPanel, BorderLayout__sget_SOUTH());
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenu(this.f_fileJMenu, jr_str("File"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenu(this.f_fileJMenu, MyFrame_9__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_newJMenuItem, jr_str("New"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_newJMenuItem, MyFrame_10__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_fileJMenu, this.f_newJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_openJMenuItem, jr_str("Open"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_openJMenuItem, MyFrame_11__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_fileJMenu, this.f_openJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_saveJMenuItem, jr_str("Save"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJMenuItem(this.f_saveJMenuItem, MyFrame_12__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_fileJMenu, this.f_saveJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_saveAsJMenuItem, jr_str("SaveAs"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_fileJMenu, this.f_saveAsJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_exportJMenuItem1, jr_str("Export"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_exportJMenuItem1, MyFrame_13__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_fileJMenu, this.f_exportJMenuItem1);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_exitJMenuItem, jr_str("Exit"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_exitJMenuItem, MyFrame_14__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_fileJMenu, this.f_exitJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenuBar(this.f_menuJMenuBar, this.f_fileJMenu);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenu(this.f_viewJMenu, jr_str("View"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_zoomInJMenuItem, jr_str("Zoom In"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJMenuItem(this.f_zoomInJMenuItem, MyFrame_15__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_viewJMenu, this.f_zoomInJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_zoomOutJMenuItem, jr_str("Zoom Out"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJMenuItem(this.f_zoomOutJMenuItem, MyFrame_16__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_viewJMenu, this.f_zoomOutJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenuBar(this.f_menuJMenuBar, this.f_viewJMenu);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenu(this.f_objectJMenu, jr_str("Objects"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_explodeAllJMenuItem, jr_str("Explode All"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJMenuItem(this.f_explodeAllJMenuItem, MyFrame_17__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_objectJMenu, this.f_explodeAllJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenuBar(this.f_menuJMenuBar, this.f_objectJMenu);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenu(this.f_frameJMenu, jr_str("Frame"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenu(this.f_frameJMenu, MyFrame_18__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_previousFrameJMenuItem, jr_str("Previous"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_frameJMenu, this.f_previousFrameJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_nextFrameJMenuItem, jgetf_NEXT__cCommonLabels(CommonLabels__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_frameJMenu, this.f_nextFrameJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_removeJMenuItem, jr_str("Remove"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_frameJMenu, this.f_removeJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_copyJMenuItem1, jr_str("Copy"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_frameJMenu, this.f_copyJMenuItem1);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_insertAfterJMenuItem, jr_str("Ins After"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_frameJMenu, this.f_insertAfterJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_insertBeforeJMenuItem, jr_str("Ins Before"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_frameJMenu, this.f_insertBeforeJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenuBar(this.f_menuJMenuBar, this.f_frameJMenu);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenu(this.f_generateJMenu, jr_str("Generate"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_centerJMenuItem, jr_str("Center"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_centerJMenuItem, MyFrame_19__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_generateJMenu, this.f_centerJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_autoDamageJMenuItem, jr_str("Damage"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_generateJMenu, this.f_autoDamageJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_autoExplodeJMenuItem, jr_str("Explode"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJMenuItem(this.f_autoExplodeJMenuItem, MyFrame_20__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_generateJMenu, this.f_autoExplodeJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_autoGrowJMenuItem, jr_str("Grow"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_generateJMenu, this.f_autoGrowJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_jMenuItem1, jr_str("Mirror"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_jMenuItem1, MyFrame_21__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_generateJMenu, this.f_jMenuItem1);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_autoRotateGenerationJMenuItem, jr_str("Rotate"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJMenuItem(this.f_autoRotateGenerationJMenuItem, MyFrame_22__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_generateJMenu, this.f_autoRotateGenerationJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_autoSheildMenuItem, jr_str("Shield"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_generateJMenu, this.f_autoSheildMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_autoShrinkJMenuItem, jr_str("Shrink"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_generateJMenu, this.f_autoShrinkJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenuBar(this.f_menuJMenuBar, this.f_generateJMenu);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenu(this.f_jMenu1, jr_str("Help"));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenuBar(this.f_menuJMenuBar, this.f_jMenu1);
        IF jr_exc # NIL THEN RETURN END;
        MyFrame__u_setJMenuBar_1__hO(this.jself, this.f_menuJMenuBar);
        IF jr_exc # NIL THEN RETURN END;
        MyFrame__u_pack_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: MyFrameDesc) m_explodeAllJMenuItemMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N90763: Object;
    jexc_N90763: Object;
    jtbrk_N90763: BOOLEAN;
    jtcont_N90763: BOOLEAN;
  PROCEDURE jtry_N90763();
  BEGIN
            MyCanvasEventService__s_fire_1__hO(MyCanvasEvent__new_1__hO(MyCanvasEventSource__new_2__hTN(MyCanvasEventService__sget_EXPLODE(), NIL)));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N90763;
BEGIN
        jtbrk_N90763 := FALSE; jtcont_N90763 := FALSE; jres_N90763 := NIL;
        jtry_N90763(); jres_N90763 := jr_takeExc();
        IF jres_N90763 # NIL THEN
            jexc_N90763 := jr_excObj(jres_N90763);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N90763) THEN
                l_e := jexc_N90763;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("explodeAllJMenuItemMousePressed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N90763);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_explodeAllJMenuItemMousePressed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_autoExplodeJMenuItemMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N91016: Object;
    jexc_N91016: Object;
    jtbrk_N91016: BOOLEAN;
    jtcont_N91016: BOOLEAN;
  PROCEDURE jtry_N91016();
  BEGIN
            MyCanvasEventService__s_fire_1__hO(MyCanvasEvent__new_1__hO(MyCanvasEventSource__new_2__hTN(MyCanvasEventService__sget_AUTOEXPLODE(), NIL)));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N91016;
BEGIN
        jtbrk_N91016 := FALSE; jtcont_N91016 := FALSE; jres_N91016 := NIL;
        jtry_N91016(); jres_N91016 := jr_takeExc();
        IF jres_N91016 # NIL THEN
            jexc_N91016 := jr_excObj(jres_N91016);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N91016) THEN
                l_e := jexc_N91016;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("autoExplodeJMenuItemMousePressed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N91016);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_autoExplodeJMenuItemMousePressed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_stopJjButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_stop_0__h__cWorkAreaJPanelInterface(MyFrame__u_getSelectedWorkArea_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_stopJjButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_playJButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_play_0__h__cWorkAreaJPanelInterface(MyFrame__u_getSelectedWorkArea_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_playJButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_autoRotateGenerationJMenuItemMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setVisible_1__hZ__cRotateJDialog(this.f_rotateJDialog, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_autoRotateGenerationJMenuItemMousePressed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_zoomOutJMenuItemMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_changeZoom_1__hI__cWorkAreaJPanelInterface(MyFrame__u_getSelectedWorkArea_0__h(this.jself), (-1));
        IF jr_exc # NIL THEN RETURN END;
END m_zoomOutJMenuItemMousePressed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_zoomInJMenuItemMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_changeZoom_1__hI__cWorkAreaJPanelInterface(MyFrame__u_getSelectedWorkArea_0__h(this.jself), 1);
        IF jr_exc # NIL THEN RETURN END;
END m_zoomInJMenuItemMousePressed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_openJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        MyFrame__u_openGraphics_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_openJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_exportJMenuItem1ActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        MyFrame__u_export_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_exportJMenuItem1ActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_saveJMenuItemMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        MyFrame__u_save_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_saveJMenuItemMousePressed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_jTabbedPaneStateChanged_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        MyFrame__u_updateSelectedWorkArea_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_jTabbedPaneStateChanged_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_frameJMenuActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_frameJMenuActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_exitJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        System__s_exit_1__hI(0);
        IF jr_exc # NIL THEN RETURN END;
END m_exitJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_newJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        MyFrame__u_newGraphics_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_newJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_fileJMenuActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_fileJMenuActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_exitForm_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        System__s_exit_1__hI(0);
        IF jr_exc # NIL THEN RETURN END;
END m_exitForm_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_openJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        MyFrame__u_openGraphics_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_openJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_jButton2ActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        MyFrame__u_newGraphics_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_jButton2ActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_centerJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N92583: Object;
    jexc_N92583: Object;
    jtbrk_N92583: BOOLEAN;
    jtcont_N92583: BOOLEAN;
  PROCEDURE jtry_N92583();
  BEGIN
            MyCanvasEventService__s_fire_1__hO(MyCanvasEvent__new_1__hO(MyCanvasEventSource__new_2__hTN(MyCanvasEventService__sget_CENTER(), NIL)));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N92583;
BEGIN
        jtbrk_N92583 := FALSE; jtcont_N92583 := FALSE; jres_N92583 := NIL;
        jtry_N92583(); jres_N92583 := jr_takeExc();
        IF jres_N92583 # NIL THEN
            jexc_N92583 := jr_excObj(jres_N92583);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N92583) THEN
                l_e := jexc_N92583;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("centerJMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N92583);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_centerJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_saveJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        MyFrame__u_save_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_saveJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_jButton1ActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        MyFrame__u_export_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_jButton1ActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_jMenuItem1ActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N92958: Object;
    jexc_N92958: Object;
    jtbrk_N92958: BOOLEAN;
    jtcont_N92958: BOOLEAN;
  PROCEDURE jtry_N92958();
  BEGIN
            jm_autoMirror_0__h__cWorkAreaJPanelInterface(MyFrame__u_getSelectedWorkArea_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N92958;
BEGIN
        jtbrk_N92958 := FALSE; jtcont_N92958 := FALSE; jres_N92958 := NIL;
        jtry_N92958(); jres_N92958 := jr_takeExc();
        IF jres_N92958 # NIL THEN
            jexc_N92958 := jr_excObj(jres_N92958);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N92958) THEN
                l_e := jexc_N92958;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("centerJMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N92958);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_jMenuItem1ActionPerformed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_onFiles_1__pAO_rV*(l_files: JObjArray), EXTENSIBLE;
  VAR
    l_document: Object;
    l_workAreaJPanel: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N93136: Object;
    jexc_N93136: Object;
    jtbrk_N93136: BOOLEAN;
    jtcont_N93136: BOOLEAN;
  PROCEDURE jtry_N93136();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Reading: "), jr_strO(l_files)), this.jself, jr_str("onFiles"));
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_files)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_document := jm_createDocument_1__hO__cDomHelper(DomHelper__s_getInstance_0__h(), l_files.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_workAreaJPanel := WorkAreaJPanel__new_2__hOU(WorkAreaDom__new_1__hO(l_document), MyFrame__u_getSize_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                jm_setLayout_1__hO__cWorkAreaJPanel(l_workAreaJPanel, GridLayout__new_2__hII(1, 1));
                IF jr_exc # NIL THEN RETURN END;
                MyFrame__u_add_1__hO(this.jself, jcast_WorkAreaJPanelInterface(l_workAreaJPanel));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_setVisible_1__hZ__cFileJDialog(this.f_fileJDialog, FALSE);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N93136;
BEGIN
        jtbrk_N93136 := FALSE; jtcont_N93136 := FALSE; jres_N93136 := NIL;
        jtry_N93136(); jres_N93136 := jr_takeExc();
        IF jres_N93136 # NIL THEN
            jexc_N93136 := jr_excObj(jres_N93136);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N93136) THEN
                l_e := jexc_N93136;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onFiles"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N93136);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onFiles_1__pAO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_newGraphics_0__p_rV*(), EXTENSIBLE;
  VAR
    l_newName: Object;
    l_dim: Object;
    l_newDialog: Object;
    l_e: Object;
    jres_N93688: Object;
    jexc_N93688: Object;
    jtbrk_N93688: BOOLEAN;
    jtcont_N93688: BOOLEAN;
  PROCEDURE jtry_N93688();
  BEGIN
            l_newName := jr_concat(jr_str("graphic"), jr_strI(MyFrame__sget_numberOfWorkAreas()));
            IF jr_exc # NIL THEN RETURN END;
            l_dim := MyFrame__u_getSize_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_newDialog := NewWorkAreaJDialog__new_4__hOZOT(this.jself, FALSE, l_dim, l_newName);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N93688;
BEGIN
        jtbrk_N93688 := FALSE; jtcont_N93688 := FALSE; jres_N93688 := NIL;
        jtry_N93688(); jres_N93688 := jr_takeExc();
        IF jres_N93688 # NIL THEN
            jexc_N93688 := jr_excObj(jres_N93688);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N93688) THEN
                l_e := jexc_N93688;
            IF LOGGING__s_contains_1__hO(LOGGING__sget_MENUEVENT()) THEN
                jm_put_4__hTOTU__cGuiLog(this.f_guiLog, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("newJMenuItemActionPerformed"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N93688);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_newGraphics_0__p_rV;
PROCEDURE (VAR this: MyFrameDesc) m_openGraphics_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N94016: Object;
    jexc_N94016: Object;
    jtbrk_N94016: BOOLEAN;
    jtcont_N94016: BOOLEAN;
  PROCEDURE jtry_N94016();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Starting"), this.jself, jr_str("openImageJMenuItemActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            jm_setVisible_1__hZ__cFileJDialog(this.f_fileJDialog, TRUE);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N94016;
BEGIN
        jtbrk_N94016 := FALSE; jtcont_N94016 := FALSE; jres_N94016 := NIL;
        jtry_N94016(); jres_N94016 := jr_takeExc();
        IF jres_N94016 # NIL THEN
            jexc_N94016 := jr_excObj(jres_N94016);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N94016) THEN
                l_e := jexc_N94016;
            IF LOGGING__s_contains_1__hO(LOGGING__sget_MENUEVENT()) THEN
                jm_put_4__hTOTU__cGuiLog(this.f_guiLog, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("open"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N94016);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_openGraphics_0__p_rV;
PROCEDURE (VAR this: MyFrameDesc) m_export_0__p_rV*(), EXTENSIBLE;
  VAR
    l_workAreaJPanel: Object;
    l_file: Object;
    l_document: Object;
    l_e: Object;
    jres_N94256: Object;
    jexc_N94256: Object;
    jtbrk_N94256: BOOLEAN;
    jtcont_N94256: BOOLEAN;
  PROCEDURE jtry_N94256();
  BEGIN
            l_workAreaJPanel := jcast_WorkAreaJPanelInterface(jm_getSelectedComponent_0__h__cJTabbedPane(this.f_jTabbedPane));
            IF jr_exc # NIL THEN RETURN END;
            l_file := File__new_1__hT(jr_concat(jr_concat(jr_concat(this.f_SAVE_PATH, jr_str("/")), jm_getName_0__h__cWorkAreaJPanelInterface(l_workAreaJPanel)), this.f_JAVAEXTENSION));
            IF jr_exc # NIL THEN RETURN END;
            l_document := jm_toDocument_0__h__cWorkAreaJPanelInterface(l_workAreaJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Export: "), jm_toString_1__hO__cDomHelper(DomHelper__s_getInstance_0__h(), l_document)), this.jself, jr_str("exportJMenuItem1ActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            jm_export_3__hOTO__cXslHelper(this.f_xslHelper, l_file, jr_concat(jr_concat(MyFrame__sget_TEMPLATE_EXPORT_PATH(), jr_str("/")), this.f_JAVA_TEMPLATE), l_document);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N94256;
BEGIN
        jtbrk_N94256 := FALSE; jtcont_N94256 := FALSE; jres_N94256 := NIL;
        jtry_N94256(); jres_N94256 := jr_takeExc();
        IF jres_N94256 # NIL THEN
            jexc_N94256 := jr_excObj(jres_N94256);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N94256) THEN
                l_e := jexc_N94256;
            IF LOGGING__s_contains_1__hO(LOGGING__sget_MENUEVENT()) THEN
                jm_put_4__hTOTU__cGuiLog(this.f_guiLog, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("export"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N94256);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_export_0__p_rV;
PROCEDURE (VAR this: MyFrameDesc) m_save_0__p_rV*(), EXTENSIBLE;
  VAR
    l_workAreaJPanel: Object;
    l_e: Object;
    jres_N94789: Object;
    jexc_N94789: Object;
    jtbrk_N94789: BOOLEAN;
    jtcont_N94789: BOOLEAN;
  PROCEDURE jtry_N94789();
  BEGIN
            l_workAreaJPanel := jcast_WorkAreaJPanelInterface(jm_getSelectedComponent_0__h__cJTabbedPane(this.f_jTabbedPane));
            IF jr_exc # NIL THEN RETURN END;
            jm_save_2__hOO__cDomHelper(DomHelper__s_getInstance_0__h(), File__new_1__hT(jr_concat(jr_concat(jr_concat(this.f_SAVE_PATH, jr_str("/")), jm_getName_0__h__cWorkAreaJPanelInterface(l_workAreaJPanel)), this.f_SAVEEXTENSION)), jm_toDocument_0__h__cWorkAreaJPanelInterface(l_workAreaJPanel));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N94789;
BEGIN
        jtbrk_N94789 := FALSE; jtcont_N94789 := FALSE; jres_N94789 := NIL;
        jtry_N94789(); jres_N94789 := jr_takeExc();
        IF jres_N94789 # NIL THEN
            jexc_N94789 := jr_excObj(jres_N94789);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N94789) THEN
                l_e := jexc_N94789;
            IF LOGGING__s_contains_1__hO(LOGGING__sget_MENUEVENT()) THEN
                jm_put_4__hTOTU__cGuiLog(this.f_guiLog, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N94789);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_save_0__p_rV;
PROCEDURE (VAR this: MyFrameDesc) m_onHashMap_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
  VAR
    l_angleIncrementInteger: Object;
    l_totalRotationInteger: Object;
BEGIN
        l_angleIncrementInteger := jcast_Integer(jm_get_1__hO__cHashMap(l_hashMap, Integer__s_valueOf_1__hI(0)));
        IF jr_exc # NIL THEN RETURN END;
        l_totalRotationInteger := jcast_Integer(jm_get_1__hO__cHashMap(l_hashMap, Integer__s_valueOf_1__hI(1)));
        IF jr_exc # NIL THEN RETURN END;
        jm_autoRotate_2__hII__cWorkAreaJPanelInterface(MyFrame__u_getSelectedWorkArea_0__h(this.jself), jm_intValue_0__h__cInteger(l_angleIncrementInteger), jm_intValue_0__h__cInteger(l_totalRotationInteger));
        IF jr_exc # NIL THEN RETURN END;
END m_onHashMap_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_getSelectedWorkArea_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_WorkAreaJPanelInterface(jm_getSelectedComponent_0__h__cJTabbedPane(this.f_jTabbedPane));
    RETURN NIL;
END m_getSelectedWorkArea_0__p_rO;
PROCEDURE (VAR this: MyFrameDesc) m_updateSelectedWorkArea_0__p_rV*(), EXTENSIBLE;
  VAR
    l_numberOfTabs: INTEGER;
    l_workAreaJPanel: Object;
    l_index: INTEGER;
BEGIN
        l_numberOfTabs := jm_getTabCount_0__h__cJTabbedPane(this.f_jTabbedPane);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_numberOfTabs) DO
            IF jr_exc # NIL THEN RETURN END;
            l_workAreaJPanel := jcast_WorkAreaJPanelInterface(jm_getComponentAt_1__hI__cJTabbedPane(this.f_jTabbedPane, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_deselect_0__h__cWorkAreaJPanelInterface(l_workAreaJPanel);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_workAreaJPanel := jcast_WorkAreaJPanelInterface(jm_getSelectedComponent_0__h__cJTabbedPane(this.f_jTabbedPane));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_workAreaJPanel # NIL) THEN
            jm_select_0__h__cWorkAreaJPanelInterface(l_workAreaJPanel);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateSelectedWorkArea_0__p_rV;
PROCEDURE (VAR this: MyFrameDesc) m_add_1__pO_rV*(l_newCanvasInterface: Object), EXTENSIBLE;
  VAR
    l_animationThread: Object;
    l_e: Object;
    jres_N95830: Object;
    jexc_N95830: Object;
    jtbrk_N95830: BOOLEAN;
    jtcont_N95830: BOOLEAN;
  PROCEDURE jtry_N95830();
  BEGIN
            this.f_numberOfWorkAreas := this.f_numberOfWorkAreas + 1;
            IF (this.f_numberOfWorkAreas = MyFrame__sget_MAXWORKAREAS()) THEN
                jr_throw(Exception__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_addTab_2__hTO__cJTabbedPane(this.f_jTabbedPane, jm_getName_0__h__cWorkAreaJPanelInterface(l_newCanvasInterface), jcast_JPanel(l_newCanvasInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_setSelectedComponent_1__hO__cJTabbedPane(this.f_jTabbedPane, jcast_JPanel(l_newCanvasInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_animationThread := Thread__new_1__hO(jcast_Runnable(l_newCanvasInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_start_0__h__cThread(l_animationThread);
            IF jr_exc # NIL THEN RETURN END;
            MyFrame__u_updateSelectedWorkArea_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N95830;
BEGIN
        jtbrk_N95830 := FALSE; jtcont_N95830 := FALSE; jres_N95830 := NIL;
        jtry_N95830(); jres_N95830 := jr_takeExc();
        IF jres_N95830 # NIL THEN
            jexc_N95830 := jr_excObj(jres_N95830);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N95830) THEN
                l_e := jexc_N95830;
            IF LOGGING__s_contains_1__hO(LOGGING__sget_GRAPHICSCREATION()) THEN
                jm_put_4__hTOTU__cGuiLog(this.f_guiLog, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("addNewCanvas"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N95830);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_keyPressed_1__pO_rV*(l_keyEvent: Object), EXTENSIBLE;
BEGIN
        jm_keyPressed_1__hO__cWorkAreaJPanelInterface(MyFrame__u_getSelectedWorkArea_0__h(this.jself), l_keyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_keyPressed_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_keyReleased_1__pO_rV*(l_keyEvent: Object), EXTENSIBLE;
BEGIN
END m_keyReleased_1__pO_rV;
PROCEDURE (VAR this: MyFrameDesc) m_keyTyped_1__pO_rV*(l_keyEvent: Object), EXTENSIBLE;
BEGIN
END m_keyTyped_1__pO_rV;
PROCEDURE MyFrame__s_main_1__pAT*(l_args: JObjArray);
  VAR
    l_logUtil: Object;
    l_e: Object;
    jres_N96483: Object;
    jexc_N96483: Object;
    jtbrk_N96483: BOOLEAN;
    jtcont_N96483: BOOLEAN;
  PROCEDURE jtry_N96483();
  BEGIN
            AngleFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_init_0__h__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_show_0__h__cMyFrame(MyFrame__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N96483;
BEGIN
    MyFrame__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N96483 := FALSE; jtcont_N96483 := FALSE; jres_N96483 := NIL;
        jtry_N96483(); jres_N96483 := jr_takeExc();
        IF jres_N96483 # NIL THEN
            jexc_N96483 := jr_excObj(jres_N96483);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N96483) THEN
                l_e := jexc_N96483;
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTNTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(CommonStrings__s_getInstance_0__h()), NIL, jr_str("main"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N96483);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END MyFrame__s_main_1__pAT;

(*jclass MyFrame_1 extends WindowAdapter*)
(*jouter MyFrame_1 MyFrame inner*)
TYPE
  MyFrame_1* = POINTER TO MyFrame_1Desc;
  MyFrame_1Desc* = EXTENSIBLE RECORD (WindowAdapterDesc)
    f_jouter_MyFrame_1*: Object;
  END;
VAR
  MyFrame_1__sinit: BOOLEAN;
PROCEDURE MyFrame_1__clinit*(); BEGIN END MyFrame_1__clinit;
PROCEDURE MyFrame_1__initFields*(this: MyFrame_1);
BEGIN
END MyFrame_1__initFields;
PROCEDURE MyFrame_1__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_1 := l_jouter;
    WindowAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_1__anew;
PROCEDURE (VAR this: MyFrame_1Desc) m_windowClosing_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_1__u_exitForm_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_windowClosing_1__pO_rV;

(*jclass MyFrame_2 extends ActionListener*)
(*jouter MyFrame_2 MyFrame inner*)
TYPE
  MyFrame_2* = POINTER TO MyFrame_2Desc;
  MyFrame_2Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MyFrame_2*: Object;
  END;
VAR
  MyFrame_2__sinit: BOOLEAN;
PROCEDURE MyFrame_2__clinit*(); BEGIN END MyFrame_2__clinit;
PROCEDURE MyFrame_2__initFields*(this: MyFrame_2);
BEGIN
END MyFrame_2__initFields;
PROCEDURE MyFrame_2__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_2 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_2__anew;
PROCEDURE (VAR this: MyFrame_2Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_2__u_jButton2ActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MyFrame_3 extends ActionListener*)
(*jouter MyFrame_3 MyFrame inner*)
TYPE
  MyFrame_3* = POINTER TO MyFrame_3Desc;
  MyFrame_3Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MyFrame_3*: Object;
  END;
VAR
  MyFrame_3__sinit: BOOLEAN;
PROCEDURE MyFrame_3__clinit*(); BEGIN END MyFrame_3__clinit;
PROCEDURE MyFrame_3__initFields*(this: MyFrame_3);
BEGIN
END MyFrame_3__initFields;
PROCEDURE MyFrame_3__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_3 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_3__anew;
PROCEDURE (VAR this: MyFrame_3Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_3__u_saveJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MyFrame_4 extends ActionListener*)
(*jouter MyFrame_4 MyFrame inner*)
TYPE
  MyFrame_4* = POINTER TO MyFrame_4Desc;
  MyFrame_4Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MyFrame_4*: Object;
  END;
VAR
  MyFrame_4__sinit: BOOLEAN;
PROCEDURE MyFrame_4__clinit*(); BEGIN END MyFrame_4__clinit;
PROCEDURE MyFrame_4__initFields*(this: MyFrame_4);
BEGIN
END MyFrame_4__initFields;
PROCEDURE MyFrame_4__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_4 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_4__anew;
PROCEDURE (VAR this: MyFrame_4Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_4__u_jButton1ActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MyFrame_5 extends ActionListener*)
(*jouter MyFrame_5 MyFrame inner*)
TYPE
  MyFrame_5* = POINTER TO MyFrame_5Desc;
  MyFrame_5Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MyFrame_5*: Object;
  END;
VAR
  MyFrame_5__sinit: BOOLEAN;
PROCEDURE MyFrame_5__clinit*(); BEGIN END MyFrame_5__clinit;
PROCEDURE MyFrame_5__initFields*(this: MyFrame_5);
BEGIN
END MyFrame_5__initFields;
PROCEDURE MyFrame_5__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_5;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_5 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_5__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_5__anew;
PROCEDURE (VAR this: MyFrame_5Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_5__u_openJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MyFrame_6 extends MouseAdapter*)
(*jouter MyFrame_6 MyFrame inner*)
TYPE
  MyFrame_6* = POINTER TO MyFrame_6Desc;
  MyFrame_6Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_MyFrame_6*: Object;
  END;
VAR
  MyFrame_6__sinit: BOOLEAN;
PROCEDURE MyFrame_6__clinit*(); BEGIN END MyFrame_6__clinit;
PROCEDURE MyFrame_6__initFields*(this: MyFrame_6);
BEGIN
END MyFrame_6__initFields;
PROCEDURE MyFrame_6__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_6;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_6 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_6__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_6__anew;
PROCEDURE (VAR this: MyFrame_6Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_6__u_playJButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass MyFrame_7 extends MouseAdapter*)
(*jouter MyFrame_7 MyFrame inner*)
TYPE
  MyFrame_7* = POINTER TO MyFrame_7Desc;
  MyFrame_7Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_MyFrame_7*: Object;
  END;
VAR
  MyFrame_7__sinit: BOOLEAN;
PROCEDURE MyFrame_7__clinit*(); BEGIN END MyFrame_7__clinit;
PROCEDURE MyFrame_7__initFields*(this: MyFrame_7);
BEGIN
END MyFrame_7__initFields;
PROCEDURE MyFrame_7__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_7;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_7 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_7__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_7__anew;
PROCEDURE (VAR this: MyFrame_7Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_7__u_stopJjButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass MyFrame_8 extends ChangeListener*)
(*jouter MyFrame_8 MyFrame inner*)
TYPE
  MyFrame_8* = POINTER TO MyFrame_8Desc;
  MyFrame_8Desc* = EXTENSIBLE RECORD (ChangeListenerDesc)
    f_jouter_MyFrame_8*: Object;
  END;
VAR
  MyFrame_8__sinit: BOOLEAN;
PROCEDURE MyFrame_8__clinit*(); BEGIN END MyFrame_8__clinit;
PROCEDURE MyFrame_8__initFields*(this: MyFrame_8);
BEGIN
END MyFrame_8__initFields;
PROCEDURE MyFrame_8__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_8;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_8 := l_jouter;
    ChangeListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_8__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_8__anew;
PROCEDURE (VAR this: MyFrame_8Desc) m_stateChanged_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_8__u_jTabbedPaneStateChanged_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_stateChanged_1__pO_rV;

(*jclass MyFrame_9 extends ActionListener*)
(*jouter MyFrame_9 MyFrame inner*)
TYPE
  MyFrame_9* = POINTER TO MyFrame_9Desc;
  MyFrame_9Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MyFrame_9*: Object;
  END;
VAR
  MyFrame_9__sinit: BOOLEAN;
PROCEDURE MyFrame_9__clinit*(); BEGIN END MyFrame_9__clinit;
PROCEDURE MyFrame_9__initFields*(this: MyFrame_9);
BEGIN
END MyFrame_9__initFields;
PROCEDURE MyFrame_9__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_9;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_9 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_9__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_9__anew;
PROCEDURE (VAR this: MyFrame_9Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_9__u_fileJMenuActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MyFrame_10 extends ActionListener*)
(*jouter MyFrame_10 MyFrame inner*)
TYPE
  MyFrame_10* = POINTER TO MyFrame_10Desc;
  MyFrame_10Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MyFrame_10*: Object;
  END;
VAR
  MyFrame_10__sinit: BOOLEAN;
PROCEDURE MyFrame_10__clinit*(); BEGIN END MyFrame_10__clinit;
PROCEDURE MyFrame_10__initFields*(this: MyFrame_10);
BEGIN
END MyFrame_10__initFields;
PROCEDURE MyFrame_10__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_10;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_10 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_10__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_10__anew;
PROCEDURE (VAR this: MyFrame_10Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_10__u_newJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MyFrame_11 extends ActionListener*)
(*jouter MyFrame_11 MyFrame inner*)
TYPE
  MyFrame_11* = POINTER TO MyFrame_11Desc;
  MyFrame_11Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MyFrame_11*: Object;
  END;
VAR
  MyFrame_11__sinit: BOOLEAN;
PROCEDURE MyFrame_11__clinit*(); BEGIN END MyFrame_11__clinit;
PROCEDURE MyFrame_11__initFields*(this: MyFrame_11);
BEGIN
END MyFrame_11__initFields;
PROCEDURE MyFrame_11__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_11;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_11 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_11__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_11__anew;
PROCEDURE (VAR this: MyFrame_11Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_11__u_openJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MyFrame_12 extends MouseAdapter*)
(*jouter MyFrame_12 MyFrame inner*)
TYPE
  MyFrame_12* = POINTER TO MyFrame_12Desc;
  MyFrame_12Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_MyFrame_12*: Object;
  END;
VAR
  MyFrame_12__sinit: BOOLEAN;
PROCEDURE MyFrame_12__clinit*(); BEGIN END MyFrame_12__clinit;
PROCEDURE MyFrame_12__initFields*(this: MyFrame_12);
BEGIN
END MyFrame_12__initFields;
PROCEDURE MyFrame_12__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_12;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_12 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_12__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_12__anew;
PROCEDURE (VAR this: MyFrame_12Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_12__u_saveJMenuItemMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass MyFrame_13 extends ActionListener*)
(*jouter MyFrame_13 MyFrame inner*)
TYPE
  MyFrame_13* = POINTER TO MyFrame_13Desc;
  MyFrame_13Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MyFrame_13*: Object;
  END;
VAR
  MyFrame_13__sinit: BOOLEAN;
PROCEDURE MyFrame_13__clinit*(); BEGIN END MyFrame_13__clinit;
PROCEDURE MyFrame_13__initFields*(this: MyFrame_13);
BEGIN
END MyFrame_13__initFields;
PROCEDURE MyFrame_13__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_13;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_13 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_13__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_13__anew;
PROCEDURE (VAR this: MyFrame_13Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_13__u_exportJMenuItem1ActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MyFrame_14 extends ActionListener*)
(*jouter MyFrame_14 MyFrame inner*)
TYPE
  MyFrame_14* = POINTER TO MyFrame_14Desc;
  MyFrame_14Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MyFrame_14*: Object;
  END;
VAR
  MyFrame_14__sinit: BOOLEAN;
PROCEDURE MyFrame_14__clinit*(); BEGIN END MyFrame_14__clinit;
PROCEDURE MyFrame_14__initFields*(this: MyFrame_14);
BEGIN
END MyFrame_14__initFields;
PROCEDURE MyFrame_14__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_14;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_14 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_14__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_14__anew;
PROCEDURE (VAR this: MyFrame_14Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_14__u_exitJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MyFrame_15 extends MouseAdapter*)
(*jouter MyFrame_15 MyFrame inner*)
TYPE
  MyFrame_15* = POINTER TO MyFrame_15Desc;
  MyFrame_15Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_MyFrame_15*: Object;
  END;
VAR
  MyFrame_15__sinit: BOOLEAN;
PROCEDURE MyFrame_15__clinit*(); BEGIN END MyFrame_15__clinit;
PROCEDURE MyFrame_15__initFields*(this: MyFrame_15);
BEGIN
END MyFrame_15__initFields;
PROCEDURE MyFrame_15__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_15;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_15 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_15__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_15__anew;
PROCEDURE (VAR this: MyFrame_15Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_15__u_zoomInJMenuItemMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass MyFrame_16 extends MouseAdapter*)
(*jouter MyFrame_16 MyFrame inner*)
TYPE
  MyFrame_16* = POINTER TO MyFrame_16Desc;
  MyFrame_16Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_MyFrame_16*: Object;
  END;
VAR
  MyFrame_16__sinit: BOOLEAN;
PROCEDURE MyFrame_16__clinit*(); BEGIN END MyFrame_16__clinit;
PROCEDURE MyFrame_16__initFields*(this: MyFrame_16);
BEGIN
END MyFrame_16__initFields;
PROCEDURE MyFrame_16__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_16;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_16 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_16__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_16__anew;
PROCEDURE (VAR this: MyFrame_16Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_16__u_zoomOutJMenuItemMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass MyFrame_17 extends MouseAdapter*)
(*jouter MyFrame_17 MyFrame inner*)
TYPE
  MyFrame_17* = POINTER TO MyFrame_17Desc;
  MyFrame_17Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_MyFrame_17*: Object;
  END;
VAR
  MyFrame_17__sinit: BOOLEAN;
PROCEDURE MyFrame_17__clinit*(); BEGIN END MyFrame_17__clinit;
PROCEDURE MyFrame_17__initFields*(this: MyFrame_17);
BEGIN
END MyFrame_17__initFields;
PROCEDURE MyFrame_17__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_17;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_17 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_17__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_17__anew;
PROCEDURE (VAR this: MyFrame_17Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_17__u_explodeAllJMenuItemMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass MyFrame_18 extends ActionListener*)
(*jouter MyFrame_18 MyFrame inner*)
TYPE
  MyFrame_18* = POINTER TO MyFrame_18Desc;
  MyFrame_18Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MyFrame_18*: Object;
  END;
VAR
  MyFrame_18__sinit: BOOLEAN;
PROCEDURE MyFrame_18__clinit*(); BEGIN END MyFrame_18__clinit;
PROCEDURE MyFrame_18__initFields*(this: MyFrame_18);
BEGIN
END MyFrame_18__initFields;
PROCEDURE MyFrame_18__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_18;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_18 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_18__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_18__anew;
PROCEDURE (VAR this: MyFrame_18Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_18__u_frameJMenuActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MyFrame_19 extends ActionListener*)
(*jouter MyFrame_19 MyFrame inner*)
TYPE
  MyFrame_19* = POINTER TO MyFrame_19Desc;
  MyFrame_19Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MyFrame_19*: Object;
  END;
VAR
  MyFrame_19__sinit: BOOLEAN;
PROCEDURE MyFrame_19__clinit*(); BEGIN END MyFrame_19__clinit;
PROCEDURE MyFrame_19__initFields*(this: MyFrame_19);
BEGIN
END MyFrame_19__initFields;
PROCEDURE MyFrame_19__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_19;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_19 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_19__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_19__anew;
PROCEDURE (VAR this: MyFrame_19Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_19__u_centerJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MyFrame_20 extends MouseAdapter*)
(*jouter MyFrame_20 MyFrame inner*)
TYPE
  MyFrame_20* = POINTER TO MyFrame_20Desc;
  MyFrame_20Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_MyFrame_20*: Object;
  END;
VAR
  MyFrame_20__sinit: BOOLEAN;
PROCEDURE MyFrame_20__clinit*(); BEGIN END MyFrame_20__clinit;
PROCEDURE MyFrame_20__initFields*(this: MyFrame_20);
BEGIN
END MyFrame_20__initFields;
PROCEDURE MyFrame_20__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_20;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_20 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_20__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_20__anew;
PROCEDURE (VAR this: MyFrame_20Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_20__u_autoExplodeJMenuItemMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass MyFrame_21 extends ActionListener*)
(*jouter MyFrame_21 MyFrame inner*)
TYPE
  MyFrame_21* = POINTER TO MyFrame_21Desc;
  MyFrame_21Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_MyFrame_21*: Object;
  END;
VAR
  MyFrame_21__sinit: BOOLEAN;
PROCEDURE MyFrame_21__clinit*(); BEGIN END MyFrame_21__clinit;
PROCEDURE MyFrame_21__initFields*(this: MyFrame_21);
BEGIN
END MyFrame_21__initFields;
PROCEDURE MyFrame_21__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_21;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_21 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_21__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_21__anew;
PROCEDURE (VAR this: MyFrame_21Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_21__u_jMenuItem1ActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass MyFrame_22 extends MouseAdapter*)
(*jouter MyFrame_22 MyFrame inner*)
TYPE
  MyFrame_22* = POINTER TO MyFrame_22Desc;
  MyFrame_22Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_MyFrame_22*: Object;
  END;
VAR
  MyFrame_22__sinit: BOOLEAN;
PROCEDURE MyFrame_22__clinit*(); BEGIN END MyFrame_22__clinit;
PROCEDURE MyFrame_22__initFields*(this: MyFrame_22);
BEGIN
END MyFrame_22__initFields;
PROCEDURE MyFrame_22__anew*(l_jouter: Object): Object;
  VAR this: MyFrame_22;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_MyFrame_22 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    MyFrame_22__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyFrame_22__anew;
PROCEDURE (VAR this: MyFrame_22Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                MyFrame_22__u_autoRotateGenerationJMenuItemMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

