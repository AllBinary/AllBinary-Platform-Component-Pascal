(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.gui*)

(*jclass ImageToolJFrame extends JFrame implements FileJDialogListenerInterface*)
TYPE
  ImageToolJFrame* = POINTER TO ImageToolJFrameDesc;
  ImageToolJFrameDesc* = EXTENSIBLE RECORD (JFrameDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_fileJDialog*: Object;
    f_imageProcessorInput*: Object;
    f_analysisActionJDialog*: Object;
    f_analyzeJMenuItem*: Object;
    f_blueJLabel*: Object;
    f_colorRangeJLabel*: Object;
    f_createStripImageJMenuItem*: Object;
    f_fileJMenu*: Object;
    f_generateSpriteSplitterMenuItem*: Object;
    f_generateRotationMenuItem*: Object;
    f_generateMirrorSpriteMenuItem*: Object;
    f_generateRotationSpriteJMenuItem*: Object;
    f_greenJLabel*: Object;
    f_jPanel1*: Object;
    f_mainJMenuBar*: Object;
    f_maxBlueJTextField*: Object;
    f_maxGreenJTextField*: Object;
    f_maxJLabel*: Object;
    f_maxRedJTextField*: Object;
    f_minBlueJTextField*: Object;
    f_minGreenJTextField*: Object;
    f_minJLabel*: Object;
    f_minRedJTextField*: Object;
    f_mirrorJMenuItem*: Object;
    f_okJButton*: Object;
    f_openImageJMenuItem*: Object;
    f_processingJMenu*: Object;
    f_redJLabel*: Object;
    f_scaleImagesJMenuItem*: Object;
    f_canvasImagesJMenuItem*: Object;
    f_createIconImagesJMenuItem*: Object;
    f_titleJLabel*: Object;
  END;
VAR
  ImageToolJFrame__sinit: BOOLEAN;
  ImageToolJFrame__sv_imageProcessorInputCompositeInterface*: Object;
PROCEDURE ImageToolJFrame__sget_imageProcessorInputCompositeInterface*(): Object; BEGIN ImageToolJFrame__clinit(); RETURN ImageToolJFrame__sv_imageProcessorInputCompositeInterface END ImageToolJFrame__sget_imageProcessorInputCompositeInterface;
PROCEDURE ImageToolJFrame__sset_imageProcessorInputCompositeInterface*(v: Object): Object; BEGIN ImageToolJFrame__clinit(); ImageToolJFrame__sv_imageProcessorInputCompositeInterface := v; RETURN v END ImageToolJFrame__sset_imageProcessorInputCompositeInterface;
PROCEDURE ImageToolJFrame__clinit*();
BEGIN
    IF ImageToolJFrame__sinit THEN RETURN END;
    ImageToolJFrame__sinit := TRUE;
    JFrame__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageToolJFrame__clinit;
PROCEDURE ImageToolJFrame__initFields*(this: ImageToolJFrame);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageToolJFrame__initFields;
PROCEDURE ImageToolJFrame__init_0__p*(this: ImageToolJFrame);
  VAR
    l_commonPhoneStrings: Object;
BEGIN
    JFrame__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageToolJFrame__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        ImageToolJFrame__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        l_commonPhoneStrings := CommonPhoneStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        ImageToolJFrame__u_setSize_2__hII(this, 640, 480);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(ImageToolJFrame__u_getMaxRedJTextField_0__h(this), jr_str("255"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(ImageToolJFrame__u_getMaxGreenJTextField_0__h(this), jr_str("255"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(ImageToolJFrame__u_getMaxBlueJTextField_0__h(this), jr_str("255"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(ImageToolJFrame__u_getMinRedJTextField_0__h(this), jgetf_ZERO__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(ImageToolJFrame__u_getMinGreenJTextField_0__h(this), jgetf_ZERO__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(ImageToolJFrame__u_getMinBlueJTextField_0__h(this), jgetf_ZERO__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_fileJDialog := FileJDialog__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addFinishedListener_1__hO__cFileJDialog(this.f_fileJDialog, this);
        IF jr_exc # NIL THEN RETURN END;
END ImageToolJFrame__init_0__p;
PROCEDURE ImageToolJFrame__new_0__p*(): Object;
  VAR this: ImageToolJFrame;
BEGIN
    ImageToolJFrame__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageToolJFrame__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame__new_0__p;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_analysisActionJDialogLayout: Object;
BEGIN
        jr_setget(ImageToolJFrame__uget_analysisActionJDialog(this.jself), JDialog__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_titleJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_colorRangeJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_redJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_minJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_greenJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_blueJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_minRedJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxRedJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxGreenJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_minBlueJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxBlueJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_okJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_minGreenJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel1 := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_mainJMenuBar := JMenuBar__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_fileJMenu := JMenu__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_openImageJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_processingJMenu := JMenu__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_analyzeJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_generateSpriteSplitterMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_generateRotationMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_generateMirrorSpriteMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_generateRotationSpriteJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_createStripImageJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_mirrorJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_scaleImagesJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_canvasImagesJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_createIconImagesJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setMinimumSize_1__hO__cJDialog(this.f_analysisActionJDialog, Dimension__new_2__hII(350, 250));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_titleJLabel, jr_str("              Color At Action Options            "));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_colorRangeJLabel, jr_str("Color Range"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_redJLabel, jr_str("Red:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_minJLabel, jr_str("Minimum"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_maxJLabel, jr_str("Maximum"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_greenJLabel, jr_str("Green:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_blueJLabel, jr_str("Blue:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_okJButton, jr_str("OK"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_okJButton, ImageToolJFrame_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_analysisActionJDialogLayout := GroupLayout__new_1__hU(jm_getContentPane_0__h__cJDialog(this.f_analysisActionJDialog));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO(jm_getContentPane_0__h__cJDialog(this.f_analysisActionJDialog), l_analysisActionJDialogLayout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_add_1__hU(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_analysisActionJDialogLayout)), jm_add_2__hUU(jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_addContainerGap_0__h(jm_add_1__hU(jm_addPreferredGap_1__hU(jm_add_1__hU(jm_add_3__hIII(jm_add_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_analysisActionJDialogLayout), jm_add_1__hO(jm_add_1__hO(jm_add_1__hO(jm_add_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), ImageToolJFrame__uget_blueJLabel(this.jself)), ImageToolJFrame__uget_greenJLabel(this.jself)), ImageToolJFrame__uget_redJLabel(this.jself)), ImageToolJFrame__uget_colorRangeJLabel(this.jself))), 29, 29, 29), jm_add_1__hU(jm_add_5__hUOUII(jm_createParallelGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_TRAILING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), ImageToolJFrame__uget_minJLabel(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), 58, Short__sget_MAX_VALUE()), jm_add_2__hUO(jm_add_5__hUOUII(jm_add_2__hUO(jm_add_2__hUO(jm_createParallelGroup_2__hUZ__cGroupLayout(l_analysisActionJDialogLayout, jgetf_TRAILING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), FALSE), jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), ImageToolJFrame__uget_minBlueJTextField(this.jself)), jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), ImageToolJFrame__uget_minGreenJTextField(this.jself)), jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), ImageToolJFrame__uget_minRedJTextField(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), 42, Short__sget_MAX_VALUE()), jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), ImageToolJFrame__uget_okJButton(this.jself)))), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), jm_add_5__hUOUII(jm_add_2__hUU(jm_createParallelGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jgetf_TRAILING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jm_addPreferredGap_3__hUII(jm_add_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_analysisActionJDialogLayout), jm_add_2__hUU(jm_add_2__hUO(jm_createParallelGroup_2__hUZ__cGroupLayout(l_analysisActionJDialogLayout, jgetf_TRAILING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), FALSE), jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), ImageToolJFrame__uget_maxRedJTextField(this.jself)), jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jm_add_1__hU(jm_add_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_analysisActionJDialogLayout), 1, 1, 1), jm_add_4__hOUIU(jm_add_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), ImageToolJFrame__uget_maxBlueJTextField(this.jself)), ImageToolJFrame__uget_maxGreenJTextField(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), 43, jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))))))), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop()))), 17, Short__sget_MAX_VALUE())), jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), ImageToolJFrame__uget_maxJLabel(this.jself), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), 61, Short__sget_MAX_VALUE())))), jgetf_TRAILING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jm_add_3__hIII(jm_add_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_analysisActionJDialogLayout), ImageToolJFrame__uget_titleJLabel(this.jself)), 25, 25, 25)))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_addContainerGap_2__hUI(jm_add_1__hO(jm_add_3__hIII(jm_add_1__hU(jm_addPreferredGap_1__hU(jm_add_1__hU(jm_addPreferredGap_1__hU(jm_add_1__hU(jm_addPreferredGap_1__hU(jm_add_1__hU(jm_addPreferredGap_1__hU(jm_add_1__hO(jm_createSequentialGroup_0__h__cGroupLayout(l_analysisActionJDialogLayout), ImageToolJFrame__uget_titleJLabel(this.jself)), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), jm_add_1__hO(jm_add_1__hO(jm_add_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jgetf_BASELINE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), ImageToolJFrame__uget_minJLabel(this.jself)), ImageToolJFrame__uget_colorRangeJLabel(this.jself)), ImageToolJFrame__uget_maxJLabel(this.jself))), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), jm_add_1__hU(jm_add_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jgetf_TRAILING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), ImageToolJFrame__uget_redJLabel(this.jself)), jm_add_4__hOUUU(jm_add_4__hOUUU(jm_createParallelGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jgetf_BASELINE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), ImageToolJFrame__uget_minRedJTextField(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), ImageToolJFrame__uget_maxRedJTextField(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))))), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), jm_add_1__hU(jm_add_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jgetf_TRAILING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), ImageToolJFrame__uget_greenJLabel(this.jself)), jm_add_4__hOUUU(jm_add_4__hOUUU(jm_createParallelGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jgetf_BASELINE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), ImageToolJFrame__uget_minGreenJTextField(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), ImageToolJFrame__uget_maxGreenJTextField(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))))), jgetf_RELATED(jgetf_LayoutStyle(jgetf_layout(org__sget_jdesktop())))), jm_add_1__hU(jm_add_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jgetf_TRAILING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), ImageToolJFrame__uget_blueJLabel(this.jself)), jm_add_4__hOUUU(jm_add_4__hOUUU(jm_createParallelGroup_1__hU__cGroupLayout(l_analysisActionJDialogLayout, jgetf_BASELINE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), ImageToolJFrame__uget_minBlueJTextField(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), ImageToolJFrame__uget_maxBlueJTextField(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))))), 16, 16, 16), ImageToolJFrame__uget_okJButton(this.jself)), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        ImageToolJFrame__u_setDefaultCloseOperation_1__hU(this.jself, WindowConstants__sget_EXIT_ON_CLOSE());
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO(ImageToolJFrame__u_getContentPane_0__h(this.jself), GridLayout__new_2__hII(1, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel1, GridLayout__new_2__hII(1, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO(ImageToolJFrame__u_getContentPane_0__h(this.jself), this.f_jPanel1);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenu(this.f_fileJMenu, jr_str("File"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenu(this.f_fileJMenu, ImageToolJFrame_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_openImageJMenuItem, jr_str("Open"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_openImageJMenuItem, ImageToolJFrame_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_fileJMenu, this.f_openImageJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenuBar(this.f_mainJMenuBar, this.f_fileJMenu);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenu(this.f_processingJMenu, jr_str("Processing"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenu(this.f_processingJMenu, ImageToolJFrame_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_analyzeJMenuItem, jr_str("Image Analyze"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_analyzeJMenuItem, ImageToolJFrame_5__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_processingJMenu, this.f_analyzeJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_generateMirrorSpriteMenuItem, jr_str("Mirror Sprite Generator"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_generateMirrorSpriteMenuItem, ImageToolJFrame_6__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_processingJMenu, this.f_generateMirrorSpriteMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_generateRotationSpriteJMenuItem, jr_str("Rotation Sprite Generator"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_generateRotationSpriteJMenuItem, ImageToolJFrame_7__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_processingJMenu, this.f_generateRotationSpriteJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_generateSpriteSplitterMenuItem, jr_str("Sprite Splitter Generator"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_generateSpriteSplitterMenuItem, ImageToolJFrame_8__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_processingJMenu, this.f_generateSpriteSplitterMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_generateRotationMenuItem, jr_str("Rotate Image Generator"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_generateRotationMenuItem, ImageToolJFrame_9__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_processingJMenu, this.f_generateRotationMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_createStripImageJMenuItem, jr_str("Multi Image Unifier"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_createStripImageJMenuItem, ImageToolJFrame_10__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_processingJMenu, this.f_createStripImageJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_mirrorJMenuItem, jr_str("Mirror Image(s)"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_mirrorJMenuItem, ImageToolJFrame_11__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_processingJMenu, this.f_mirrorJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_scaleImagesJMenuItem, jr_str("Scale Image(s)"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_scaleImagesJMenuItem, ImageToolJFrame_12__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_processingJMenu, this.f_scaleImagesJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_canvasImagesJMenuItem, jr_str("Canvas Image(s)"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_canvasImagesJMenuItem, ImageToolJFrame_13__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_processingJMenu, this.f_canvasImagesJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_createIconImagesJMenuItem, jr_str("Create Icon Image(s)"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(this.f_createIconImagesJMenuItem, ImageToolJFrame_14__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenu(this.f_processingJMenu, this.f_createIconImagesJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJMenuBar(this.f_mainJMenuBar, this.f_processingJMenu);
        IF jr_exc # NIL THEN RETURN END;
        ImageToolJFrame__u_setJMenuBar_1__hO(this.jself, this.f_mainJMenuBar);
        IF jr_exc # NIL THEN RETURN END;
        ImageToolJFrame__u_pack_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_createStripImageJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_imageUnifierJPanel: Object;
    l_e: Object;
    jres_N82314: Object;
    jexc_N82314: Object;
    jtbrk_N82314: BOOLEAN;
    jtcont_N82314: BOOLEAN;
  PROCEDURE jtry_N82314();
  BEGIN
            l_imageUnifierJPanel := ImageUnifierJPanel__new_1__hO(this.f_imageProcessorInput);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAll_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cJPanel(this.f_jPanel1, l_imageUnifierJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_updateUI_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(ImageToolJFrame__sget_imageProcessorInputCompositeInterface(), l_imageUnifierJPanel);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N82314;
BEGIN
        jtbrk_N82314 := FALSE; jtcont_N82314 := FALSE; jres_N82314 := NIL;
        jtry_N82314(); jres_N82314 := jr_takeExc();
        IF jres_N82314 # NIL THEN
            jexc_N82314 := jr_excObj(jres_N82314);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N82314) THEN
                l_e := jexc_N82314;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("createStripImageJMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N82314);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_createStripImageJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_okJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_imageAnalysisResultsArray: JObjArray;
    l_e: Object;
    jres_N82649: Object;
    jexc_N82649: Object;
    jtbrk_N82649: BOOLEAN;
    jtcont_N82649: BOOLEAN;
  PROCEDURE jtry_N82649();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Starting"), this.jself, jr_str("okJButtonActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            l_imageAnalysisResultsArray := jm_process_2__hAOO__cImageAnalysis(ImageAnalysis__s_getInstance_0__h(), jm_getBufferedImageArray_0__h__cImageProcessorInput(this.f_imageProcessorInput), ImageToolJFrame__u_getColorRangeInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAll_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cJPanel(this.f_jPanel1, ImageAnalysisResultsJPanel__new_1__hAO(l_imageAnalysisResultsArray));
            IF jr_exc # NIL THEN RETURN END;
            jm_updateUI_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jm_setVisible_1__hZ__cJDialog(this.f_analysisActionJDialog, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(ImageToolJFrame__sget_imageProcessorInputCompositeInterface(), NIL);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N82649;
BEGIN
        jtbrk_N82649 := FALSE; jtcont_N82649 := FALSE; jres_N82649 := NIL;
        jtry_N82649(); jres_N82649 := jr_takeExc();
        IF jres_N82649 # NIL THEN
            jexc_N82649 := jr_excObj(jres_N82649);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N82649) THEN
                l_e := jexc_N82649;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("okJButtonActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N82649);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_okJButtonActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_processingJMenuActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_processingJMenuActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_openImageJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N83163: Object;
    jexc_N83163: Object;
    jtbrk_N83163: BOOLEAN;
    jtcont_N83163: BOOLEAN;
  PROCEDURE jtry_N83163();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Starting"), this.jself, jr_str("openImageJMenuItemActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            jm_setVisible_1__hZ__cFileJDialog(this.f_fileJDialog, TRUE);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N83163;
BEGIN
        jtbrk_N83163 := FALSE; jtcont_N83163 := FALSE; jres_N83163 := NIL;
        jtry_N83163(); jres_N83163 := jr_takeExc();
        IF jres_N83163 # NIL THEN
            jexc_N83163 := jr_excObj(jres_N83163);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83163) THEN
                l_e := jexc_N83163;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("openImageJMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N83163);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_openImageJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_onFiles_1__pAO_rV*(l_files: JObjArray), EXTENSIBLE;
  VAR
    l_bufferedImageArray: JObjArray;
    l_index: INTEGER;
    l_e: Object;
    jres_N83399: Object;
    jexc_N83399: Object;
    jtbrk_N83399: BOOLEAN;
    jtcont_N83399: BOOLEAN;
  PROCEDURE jtry_N83399();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_str("Reading "), jr_strI(jr_alen(l_files))), jr_str(" files.")), this.jself, jr_str("onFiles"));
            IF jr_exc # NIL THEN RETURN END;
            Arrays__s_sort_2__hAOO(l_files, ImageToolJFrame_15__anew(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_bufferedImageArray := jr_newObjArray(jr_alen(l_files));
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_files)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_bufferedImageArray.a[l_index] := ImageIO__s_read_1__hO(l_files.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_bufferedImageArray.a[l_index] = NIL) THEN
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("Unable to read file: "), jm_getPath_0__h(l_files.a[l_index]))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_imageProcessorInput := ImageProcessorInput__new_2__hAOAO(l_files, l_bufferedImageArray);
            IF jr_exc # NIL THEN RETURN END;
            jm_setVisible_1__hZ__cFileJDialog(this.f_fileJDialog, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            IF (ImageToolJFrame__sget_imageProcessorInputCompositeInterface() # NIL) THEN
                jm_setImageProcessorInput_1__hO__cImageProcessorInputCompositeInterface(ImageToolJFrame__sget_imageProcessorInputCompositeInterface(), this.f_imageProcessorInput);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N83399;
BEGIN
        jtbrk_N83399 := FALSE; jtcont_N83399 := FALSE; jres_N83399 := NIL;
        jtry_N83399(); jres_N83399 := jr_takeExc();
        IF jres_N83399 # NIL THEN
            jexc_N83399 := jr_excObj(jres_N83399);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83399) THEN
                l_e := jexc_N83399;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("onFiles"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N83399);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onFiles_1__pAO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_fileJMenuActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_fileJMenuActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_analyzeJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N84821: Object;
    jexc_N84821: Object;
    jtbrk_N84821: BOOLEAN;
    jtcont_N84821: BOOLEAN;
  PROCEDURE jtry_N84821();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Starting"), this.jself, jr_str("analyzeJMenuItemActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            jm_setVisible_1__hZ__cJDialog(this.f_analysisActionJDialog, TRUE);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N84821;
BEGIN
        jtbrk_N84821 := FALSE; jtcont_N84821 := FALSE; jres_N84821 := NIL;
        jtry_N84821(); jres_N84821 := jr_takeExc();
        IF jres_N84821 # NIL THEN
            jexc_N84821 := jr_excObj(jres_N84821);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N84821) THEN
                l_e := jexc_N84821;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("analyzeJMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N84821);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_analyzeJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_generateRotationSpriteJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_spriteImageJPanel: Object;
    l_e: Object;
    jres_N85057: Object;
    jexc_N85057: Object;
    jtbrk_N85057: BOOLEAN;
    jtcont_N85057: BOOLEAN;
  PROCEDURE jtry_N85057();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Starting"), this.jself, jr_str("generateRotationSpriteJMenuItemActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            l_spriteImageJPanel := RotationSpriteImageJPanel__new_1__hO(this.f_imageProcessorInput);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAll_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cJPanel(this.f_jPanel1, l_spriteImageJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_updateUI_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(ImageToolJFrame__sget_imageProcessorInputCompositeInterface(), l_spriteImageJPanel);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N85057;
BEGIN
        jtbrk_N85057 := FALSE; jtcont_N85057 := FALSE; jres_N85057 := NIL;
        jtry_N85057(); jres_N85057 := jr_takeExc();
        IF jres_N85057 # NIL THEN
            jexc_N85057 := jr_excObj(jres_N85057);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N85057) THEN
                l_e := jexc_N85057;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("generateRotationSpriteJMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N85057);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_generateRotationSpriteJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_generateSpriteSplitterMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_imageJPanel: Object;
    l_e: Object;
    jres_N85429: Object;
    jexc_N85429: Object;
    jtbrk_N85429: BOOLEAN;
    jtcont_N85429: BOOLEAN;
  PROCEDURE jtry_N85429();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Starting"), this.jself, jr_str("generateRotationSpriteJMenuItemActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            l_imageJPanel := SpriteSplitterImageJPanel__new_1__hO(this.f_imageProcessorInput);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAll_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cJPanel(this.f_jPanel1, l_imageJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_updateUI_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(ImageToolJFrame__sget_imageProcessorInputCompositeInterface(), l_imageJPanel);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N85429;
BEGIN
        jtbrk_N85429 := FALSE; jtcont_N85429 := FALSE; jres_N85429 := NIL;
        jtry_N85429(); jres_N85429 := jr_takeExc();
        IF jres_N85429 # NIL THEN
            jexc_N85429 := jr_excObj(jres_N85429);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N85429) THEN
                l_e := jexc_N85429;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("generateRotationMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N85429);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_generateSpriteSplitterMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_generateRotationMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_rotationImageJPanel: Object;
    l_e: Object;
    jres_N85801: Object;
    jexc_N85801: Object;
    jtbrk_N85801: BOOLEAN;
    jtcont_N85801: BOOLEAN;
  PROCEDURE jtry_N85801();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Starting"), this.jself, jr_str("generateRotationSpriteJMenuItemActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            l_rotationImageJPanel := RotationImageJPanel__new_1__hO(this.f_imageProcessorInput);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAll_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cJPanel(this.f_jPanel1, l_rotationImageJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_updateUI_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(ImageToolJFrame__sget_imageProcessorInputCompositeInterface(), l_rotationImageJPanel);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N85801;
BEGIN
        jtbrk_N85801 := FALSE; jtcont_N85801 := FALSE; jres_N85801 := NIL;
        jtry_N85801(); jres_N85801 := jr_takeExc();
        IF jres_N85801 # NIL THEN
            jexc_N85801 := jr_excObj(jres_N85801);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N85801) THEN
                l_e := jexc_N85801;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("generateRotationMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N85801);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_generateRotationMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_scaleImagesJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_resizeImageJPanel: Object;
    l_e: Object;
    jres_N86173: Object;
    jexc_N86173: Object;
    jtbrk_N86173: BOOLEAN;
    jtcont_N86173: BOOLEAN;
  PROCEDURE jtry_N86173();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("scaleImagesJMenuItemActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            l_resizeImageJPanel := ResizeImageJPanel__new_1__hO(this.f_imageProcessorInput);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAll_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cJPanel(this.f_jPanel1, l_resizeImageJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_updateUI_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(ImageToolJFrame__sget_imageProcessorInputCompositeInterface(), l_resizeImageJPanel);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N86173;
BEGIN
        jtbrk_N86173 := FALSE; jtcont_N86173 := FALSE; jres_N86173 := NIL;
        jtry_N86173(); jres_N86173 := jr_takeExc();
        IF jres_N86173 # NIL THEN
            jexc_N86173 := jr_excObj(jres_N86173);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N86173) THEN
                l_e := jexc_N86173;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("scaleImagesJMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N86173);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_scaleImagesJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_createIconsJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_createIconImagesJPanel: Object;
    l_e: Object;
    jres_N86553: Object;
    jexc_N86553: Object;
    jtbrk_N86553: BOOLEAN;
    jtcont_N86553: BOOLEAN;
  PROCEDURE jtry_N86553();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("createIconsJMenuItemActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            l_createIconImagesJPanel := CreateIconImagesJPanel__new_1__hO(this.f_imageProcessorInput);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAll_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cJPanel(this.f_jPanel1, l_createIconImagesJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_updateUI_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(ImageToolJFrame__sget_imageProcessorInputCompositeInterface(), l_createIconImagesJPanel);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N86553;
BEGIN
        jtbrk_N86553 := FALSE; jtcont_N86553 := FALSE; jres_N86553 := NIL;
        jtry_N86553(); jres_N86553 := jr_takeExc();
        IF jres_N86553 # NIL THEN
            jexc_N86553 := jr_excObj(jres_N86553);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N86553) THEN
                l_e := jexc_N86553;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("scaleImagesJMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N86553);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_createIconsJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_canvasImagesJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_resizeImageJPanel: Object;
    l_e: Object;
    jres_N86933: Object;
    jexc_N86933: Object;
    jtbrk_N86933: BOOLEAN;
    jtcont_N86933: BOOLEAN;
  PROCEDURE jtry_N86933();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("canvasImagesJMenuItemActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            l_resizeImageJPanel := CanvasImageJPanel__new_1__hO(this.f_imageProcessorInput);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAll_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cJPanel(this.f_jPanel1, l_resizeImageJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_updateUI_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(ImageToolJFrame__sget_imageProcessorInputCompositeInterface(), l_resizeImageJPanel);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N86933;
BEGIN
        jtbrk_N86933 := FALSE; jtcont_N86933 := FALSE; jres_N86933 := NIL;
        jtry_N86933(); jres_N86933 := jr_takeExc();
        IF jres_N86933 # NIL THEN
            jexc_N86933 := jr_excObj(jres_N86933);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N86933) THEN
                l_e := jexc_N86933;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("scaleImagesJMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N86933);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_canvasImagesJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_generateMirrorSpriteMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_spriteImageJPanel: Object;
    l_e: Object;
    jres_N87313: Object;
    jexc_N87313: Object;
    jtbrk_N87313: BOOLEAN;
    jtcont_N87313: BOOLEAN;
  PROCEDURE jtry_N87313();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Starting"), this.jself, jr_str("generateMirrorSpriteJMenuItemActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            l_spriteImageJPanel := MirrorSpriteImageJPanel__new_1__hO(this.f_imageProcessorInput);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAll_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cJPanel(this.f_jPanel1, l_spriteImageJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_updateUI_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(ImageToolJFrame__sget_imageProcessorInputCompositeInterface(), l_spriteImageJPanel);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N87313;
BEGIN
        jtbrk_N87313 := FALSE; jtcont_N87313 := FALSE; jres_N87313 := NIL;
        jtry_N87313(); jres_N87313 := jr_takeExc();
        IF jres_N87313 # NIL THEN
            jexc_N87313 := jr_excObj(jres_N87313);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N87313) THEN
                l_e := jexc_N87313;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("generateMirrorSpriteJMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N87313);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_generateMirrorSpriteMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_mirrorJMenuItemActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_mirrorImageJPanel: Object;
    l_e: Object;
    jres_N87667: Object;
    jexc_N87667: Object;
    jtbrk_N87667: BOOLEAN;
    jtcont_N87667: BOOLEAN;
  PROCEDURE jtry_N87667();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Starting"), this.jself, jr_str("generateMirrorJMenuItemActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            l_mirrorImageJPanel := MirrorImageJPanel__new_1__hO(this.f_imageProcessorInput);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeAll_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cJPanel(this.f_jPanel1, l_mirrorImageJPanel);
            IF jr_exc # NIL THEN RETURN END;
            jm_updateUI_0__h__cJPanel(this.f_jPanel1);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(ImageToolJFrame__sget_imageProcessorInputCompositeInterface(), l_mirrorImageJPanel);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N87667;
BEGIN
        jtbrk_N87667 := FALSE; jtcont_N87667 := FALSE; jres_N87667 := NIL;
        jtry_N87667(); jres_N87667 := jr_takeExc();
        IF jres_N87667 # NIL THEN
            jexc_N87667 := jr_excObj(jres_N87667);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N87667) THEN
                l_e := jexc_N87667;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("generateMirrorJMenuItemActionPerformed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N87667);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_mirrorJMenuItemActionPerformed_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_getColorRangeInterface_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_colorRangeInterface: Object;
BEGIN
        l_colorRangeInterface := jcast_ColorRangeInterface(ColorRange__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setMinRed_1__hI__cColorRangeInterface(l_colorRangeInterface, jm_intValue_0__h__cInteger(Integer__new_1__hU(jm_getText_0__h__cJTextField(ImageToolJFrame__u_getMinRedJTextField_0__h(this.jself)))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setMaxRed_1__hI__cColorRangeInterface(l_colorRangeInterface, jm_intValue_0__h__cInteger(Integer__new_1__hU(jm_getText_0__h__cJTextField(ImageToolJFrame__u_getMaxRedJTextField_0__h(this.jself)))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setMinGreen_1__hI__cColorRangeInterface(l_colorRangeInterface, jm_intValue_0__h__cInteger(Integer__new_1__hU(jm_getText_0__h__cJTextField(ImageToolJFrame__u_getMinGreenJTextField_0__h(this.jself)))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setMaxGreen_1__hI__cColorRangeInterface(l_colorRangeInterface, jm_intValue_0__h__cInteger(Integer__new_1__hU(jm_getText_0__h__cJTextField(ImageToolJFrame__u_getMaxGreenJTextField_0__h(this.jself)))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setMinBlue_1__hI__cColorRangeInterface(l_colorRangeInterface, jm_intValue_0__h__cInteger(Integer__new_1__hU(jm_getText_0__h__cJTextField(ImageToolJFrame__u_getMinBlueJTextField_0__h(this.jself)))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setMaxBlue_1__hI__cColorRangeInterface(l_colorRangeInterface, jm_intValue_0__h__cInteger(Integer__new_1__hU(jm_getText_0__h__cJTextField(ImageToolJFrame__u_getMaxBlueJTextField_0__h(this.jself)))));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_colorRangeInterface;
    RETURN NIL;
END m_getColorRangeInterface_0__p_rO;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_getMaxBlueJTextField_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_maxBlueJTextField;
    RETURN NIL;
END m_getMaxBlueJTextField_0__p_rO;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_setMaxBlueJTextField_1__pO_rV*(l_maxBlueJTextField: Object), EXTENSIBLE;
BEGIN
        this.f_maxBlueJTextField := this.f_maxBlueJTextField;
END m_setMaxBlueJTextField_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_getMaxGreenJTextField_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_maxGreenJTextField;
    RETURN NIL;
END m_getMaxGreenJTextField_0__p_rO;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_setMaxGreenJTextField_1__pO_rV*(l_maxGreenJTextField: Object), EXTENSIBLE;
BEGIN
        this.f_maxGreenJTextField := this.f_maxGreenJTextField;
END m_setMaxGreenJTextField_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_getMaxRedJTextField_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_maxRedJTextField;
    RETURN NIL;
END m_getMaxRedJTextField_0__p_rO;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_setMaxRedJTextField_1__pO_rV*(l_maxRedJTextField: Object), EXTENSIBLE;
BEGIN
        this.f_maxRedJTextField := this.f_maxRedJTextField;
END m_setMaxRedJTextField_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_getMinBlueJTextField_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_minBlueJTextField;
    RETURN NIL;
END m_getMinBlueJTextField_0__p_rO;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_setMinBlueJTextField_1__pO_rV*(l_minBlueJTextField: Object), EXTENSIBLE;
BEGIN
        this.f_minBlueJTextField := this.f_minBlueJTextField;
END m_setMinBlueJTextField_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_getMinGreenJTextField_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_minGreenJTextField;
    RETURN NIL;
END m_getMinGreenJTextField_0__p_rO;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_setMinGreenJTextField_1__pO_rV*(l_minGreenJTextField: Object), EXTENSIBLE;
BEGIN
        this.f_minGreenJTextField := this.f_minGreenJTextField;
END m_setMinGreenJTextField_1__pO_rV;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_getMinRedJTextField_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_minRedJTextField;
    RETURN NIL;
END m_getMinRedJTextField_0__p_rO;
PROCEDURE (VAR this: ImageToolJFrameDesc) m_setMinRedJTextField_1__pO_rV*(l_minRedJTextField: Object), EXTENSIBLE;
BEGIN
        this.f_minRedJTextField := this.f_minRedJTextField;
END m_setMinRedJTextField_1__pO_rV;

(*jclass ImageToolJFrame_1 extends ActionListener*)
(*jouter ImageToolJFrame_1 ImageToolJFrame inner*)
TYPE
  ImageToolJFrame_1* = POINTER TO ImageToolJFrame_1Desc;
  ImageToolJFrame_1Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageToolJFrame_1*: Object;
  END;
VAR
  ImageToolJFrame_1__sinit: BOOLEAN;
PROCEDURE ImageToolJFrame_1__clinit*(); BEGIN END ImageToolJFrame_1__clinit;
PROCEDURE ImageToolJFrame_1__initFields*(this: ImageToolJFrame_1);
BEGIN
END ImageToolJFrame_1__initFields;
PROCEDURE ImageToolJFrame_1__anew*(l_jouter: Object): Object;
  VAR this: ImageToolJFrame_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageToolJFrame_1 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageToolJFrame_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame_1__anew;
PROCEDURE (VAR this: ImageToolJFrame_1Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageToolJFrame_1__u_okJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageToolJFrame_2 extends ActionListener*)
(*jouter ImageToolJFrame_2 ImageToolJFrame inner*)
TYPE
  ImageToolJFrame_2* = POINTER TO ImageToolJFrame_2Desc;
  ImageToolJFrame_2Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageToolJFrame_2*: Object;
  END;
VAR
  ImageToolJFrame_2__sinit: BOOLEAN;
PROCEDURE ImageToolJFrame_2__clinit*(); BEGIN END ImageToolJFrame_2__clinit;
PROCEDURE ImageToolJFrame_2__initFields*(this: ImageToolJFrame_2);
BEGIN
END ImageToolJFrame_2__initFields;
PROCEDURE ImageToolJFrame_2__anew*(l_jouter: Object): Object;
  VAR this: ImageToolJFrame_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageToolJFrame_2 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageToolJFrame_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame_2__anew;
PROCEDURE (VAR this: ImageToolJFrame_2Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageToolJFrame_2__u_fileJMenuActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageToolJFrame_3 extends ActionListener*)
(*jouter ImageToolJFrame_3 ImageToolJFrame inner*)
TYPE
  ImageToolJFrame_3* = POINTER TO ImageToolJFrame_3Desc;
  ImageToolJFrame_3Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageToolJFrame_3*: Object;
  END;
VAR
  ImageToolJFrame_3__sinit: BOOLEAN;
PROCEDURE ImageToolJFrame_3__clinit*(); BEGIN END ImageToolJFrame_3__clinit;
PROCEDURE ImageToolJFrame_3__initFields*(this: ImageToolJFrame_3);
BEGIN
END ImageToolJFrame_3__initFields;
PROCEDURE ImageToolJFrame_3__anew*(l_jouter: Object): Object;
  VAR this: ImageToolJFrame_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageToolJFrame_3 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageToolJFrame_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame_3__anew;
PROCEDURE (VAR this: ImageToolJFrame_3Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageToolJFrame_3__u_openImageJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageToolJFrame_4 extends ActionListener*)
(*jouter ImageToolJFrame_4 ImageToolJFrame inner*)
TYPE
  ImageToolJFrame_4* = POINTER TO ImageToolJFrame_4Desc;
  ImageToolJFrame_4Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageToolJFrame_4*: Object;
  END;
VAR
  ImageToolJFrame_4__sinit: BOOLEAN;
PROCEDURE ImageToolJFrame_4__clinit*(); BEGIN END ImageToolJFrame_4__clinit;
PROCEDURE ImageToolJFrame_4__initFields*(this: ImageToolJFrame_4);
BEGIN
END ImageToolJFrame_4__initFields;
PROCEDURE ImageToolJFrame_4__anew*(l_jouter: Object): Object;
  VAR this: ImageToolJFrame_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageToolJFrame_4 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageToolJFrame_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame_4__anew;
PROCEDURE (VAR this: ImageToolJFrame_4Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageToolJFrame_4__u_processingJMenuActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageToolJFrame_5 extends ActionListener*)
(*jouter ImageToolJFrame_5 ImageToolJFrame inner*)
TYPE
  ImageToolJFrame_5* = POINTER TO ImageToolJFrame_5Desc;
  ImageToolJFrame_5Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageToolJFrame_5*: Object;
  END;
VAR
  ImageToolJFrame_5__sinit: BOOLEAN;
PROCEDURE ImageToolJFrame_5__clinit*(); BEGIN END ImageToolJFrame_5__clinit;
PROCEDURE ImageToolJFrame_5__initFields*(this: ImageToolJFrame_5);
BEGIN
END ImageToolJFrame_5__initFields;
PROCEDURE ImageToolJFrame_5__anew*(l_jouter: Object): Object;
  VAR this: ImageToolJFrame_5;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageToolJFrame_5 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageToolJFrame_5__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame_5__anew;
PROCEDURE (VAR this: ImageToolJFrame_5Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageToolJFrame_5__u_analyzeJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageToolJFrame_6 extends ActionListener*)
(*jouter ImageToolJFrame_6 ImageToolJFrame inner*)
TYPE
  ImageToolJFrame_6* = POINTER TO ImageToolJFrame_6Desc;
  ImageToolJFrame_6Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageToolJFrame_6*: Object;
  END;
VAR
  ImageToolJFrame_6__sinit: BOOLEAN;
PROCEDURE ImageToolJFrame_6__clinit*(); BEGIN END ImageToolJFrame_6__clinit;
PROCEDURE ImageToolJFrame_6__initFields*(this: ImageToolJFrame_6);
BEGIN
END ImageToolJFrame_6__initFields;
PROCEDURE ImageToolJFrame_6__anew*(l_jouter: Object): Object;
  VAR this: ImageToolJFrame_6;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageToolJFrame_6 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageToolJFrame_6__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame_6__anew;
PROCEDURE (VAR this: ImageToolJFrame_6Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageToolJFrame_6__u_generateMirrorSpriteMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageToolJFrame_7 extends ActionListener*)
(*jouter ImageToolJFrame_7 ImageToolJFrame inner*)
TYPE
  ImageToolJFrame_7* = POINTER TO ImageToolJFrame_7Desc;
  ImageToolJFrame_7Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageToolJFrame_7*: Object;
  END;
VAR
  ImageToolJFrame_7__sinit: BOOLEAN;
PROCEDURE ImageToolJFrame_7__clinit*(); BEGIN END ImageToolJFrame_7__clinit;
PROCEDURE ImageToolJFrame_7__initFields*(this: ImageToolJFrame_7);
BEGIN
END ImageToolJFrame_7__initFields;
PROCEDURE ImageToolJFrame_7__anew*(l_jouter: Object): Object;
  VAR this: ImageToolJFrame_7;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageToolJFrame_7 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageToolJFrame_7__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame_7__anew;
PROCEDURE (VAR this: ImageToolJFrame_7Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageToolJFrame_7__u_generateRotationSpriteJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageToolJFrame_8 extends ActionListener*)
(*jouter ImageToolJFrame_8 ImageToolJFrame inner*)
TYPE
  ImageToolJFrame_8* = POINTER TO ImageToolJFrame_8Desc;
  ImageToolJFrame_8Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageToolJFrame_8*: Object;
  END;
VAR
  ImageToolJFrame_8__sinit: BOOLEAN;
PROCEDURE ImageToolJFrame_8__clinit*(); BEGIN END ImageToolJFrame_8__clinit;
PROCEDURE ImageToolJFrame_8__initFields*(this: ImageToolJFrame_8);
BEGIN
END ImageToolJFrame_8__initFields;
PROCEDURE ImageToolJFrame_8__anew*(l_jouter: Object): Object;
  VAR this: ImageToolJFrame_8;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageToolJFrame_8 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageToolJFrame_8__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame_8__anew;
PROCEDURE (VAR this: ImageToolJFrame_8Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageToolJFrame_8__u_generateSpriteSplitterMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageToolJFrame_9 extends ActionListener*)
(*jouter ImageToolJFrame_9 ImageToolJFrame inner*)
TYPE
  ImageToolJFrame_9* = POINTER TO ImageToolJFrame_9Desc;
  ImageToolJFrame_9Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageToolJFrame_9*: Object;
  END;
VAR
  ImageToolJFrame_9__sinit: BOOLEAN;
PROCEDURE ImageToolJFrame_9__clinit*(); BEGIN END ImageToolJFrame_9__clinit;
PROCEDURE ImageToolJFrame_9__initFields*(this: ImageToolJFrame_9);
BEGIN
END ImageToolJFrame_9__initFields;
PROCEDURE ImageToolJFrame_9__anew*(l_jouter: Object): Object;
  VAR this: ImageToolJFrame_9;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageToolJFrame_9 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageToolJFrame_9__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame_9__anew;
PROCEDURE (VAR this: ImageToolJFrame_9Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageToolJFrame_9__u_generateRotationMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageToolJFrame_10 extends ActionListener*)
(*jouter ImageToolJFrame_10 ImageToolJFrame inner*)
TYPE
  ImageToolJFrame_10* = POINTER TO ImageToolJFrame_10Desc;
  ImageToolJFrame_10Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageToolJFrame_10*: Object;
  END;
VAR
  ImageToolJFrame_10__sinit: BOOLEAN;
PROCEDURE ImageToolJFrame_10__clinit*(); BEGIN END ImageToolJFrame_10__clinit;
PROCEDURE ImageToolJFrame_10__initFields*(this: ImageToolJFrame_10);
BEGIN
END ImageToolJFrame_10__initFields;
PROCEDURE ImageToolJFrame_10__anew*(l_jouter: Object): Object;
  VAR this: ImageToolJFrame_10;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageToolJFrame_10 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageToolJFrame_10__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame_10__anew;
PROCEDURE (VAR this: ImageToolJFrame_10Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageToolJFrame_10__u_createStripImageJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageToolJFrame_11 extends ActionListener*)
(*jouter ImageToolJFrame_11 ImageToolJFrame inner*)
TYPE
  ImageToolJFrame_11* = POINTER TO ImageToolJFrame_11Desc;
  ImageToolJFrame_11Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageToolJFrame_11*: Object;
  END;
VAR
  ImageToolJFrame_11__sinit: BOOLEAN;
PROCEDURE ImageToolJFrame_11__clinit*(); BEGIN END ImageToolJFrame_11__clinit;
PROCEDURE ImageToolJFrame_11__initFields*(this: ImageToolJFrame_11);
BEGIN
END ImageToolJFrame_11__initFields;
PROCEDURE ImageToolJFrame_11__anew*(l_jouter: Object): Object;
  VAR this: ImageToolJFrame_11;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageToolJFrame_11 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageToolJFrame_11__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame_11__anew;
PROCEDURE (VAR this: ImageToolJFrame_11Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageToolJFrame_11__u_mirrorJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageToolJFrame_12 extends ActionListener*)
(*jouter ImageToolJFrame_12 ImageToolJFrame inner*)
TYPE
  ImageToolJFrame_12* = POINTER TO ImageToolJFrame_12Desc;
  ImageToolJFrame_12Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageToolJFrame_12*: Object;
  END;
VAR
  ImageToolJFrame_12__sinit: BOOLEAN;
PROCEDURE ImageToolJFrame_12__clinit*(); BEGIN END ImageToolJFrame_12__clinit;
PROCEDURE ImageToolJFrame_12__initFields*(this: ImageToolJFrame_12);
BEGIN
END ImageToolJFrame_12__initFields;
PROCEDURE ImageToolJFrame_12__anew*(l_jouter: Object): Object;
  VAR this: ImageToolJFrame_12;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageToolJFrame_12 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageToolJFrame_12__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame_12__anew;
PROCEDURE (VAR this: ImageToolJFrame_12Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageToolJFrame_12__u_scaleImagesJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageToolJFrame_13 extends ActionListener*)
(*jouter ImageToolJFrame_13 ImageToolJFrame inner*)
TYPE
  ImageToolJFrame_13* = POINTER TO ImageToolJFrame_13Desc;
  ImageToolJFrame_13Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageToolJFrame_13*: Object;
  END;
VAR
  ImageToolJFrame_13__sinit: BOOLEAN;
PROCEDURE ImageToolJFrame_13__clinit*(); BEGIN END ImageToolJFrame_13__clinit;
PROCEDURE ImageToolJFrame_13__initFields*(this: ImageToolJFrame_13);
BEGIN
END ImageToolJFrame_13__initFields;
PROCEDURE ImageToolJFrame_13__anew*(l_jouter: Object): Object;
  VAR this: ImageToolJFrame_13;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageToolJFrame_13 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageToolJFrame_13__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame_13__anew;
PROCEDURE (VAR this: ImageToolJFrame_13Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageToolJFrame_13__u_canvasImagesJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageToolJFrame_14 extends ActionListener*)
(*jouter ImageToolJFrame_14 ImageToolJFrame inner*)
TYPE
  ImageToolJFrame_14* = POINTER TO ImageToolJFrame_14Desc;
  ImageToolJFrame_14Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_ImageToolJFrame_14*: Object;
  END;
VAR
  ImageToolJFrame_14__sinit: BOOLEAN;
PROCEDURE ImageToolJFrame_14__clinit*(); BEGIN END ImageToolJFrame_14__clinit;
PROCEDURE ImageToolJFrame_14__initFields*(this: ImageToolJFrame_14);
BEGIN
END ImageToolJFrame_14__initFields;
PROCEDURE ImageToolJFrame_14__anew*(l_jouter: Object): Object;
  VAR this: ImageToolJFrame_14;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageToolJFrame_14 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageToolJFrame_14__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame_14__anew;
PROCEDURE (VAR this: ImageToolJFrame_14Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ImageToolJFrame_14__u_createIconsJMenuItemActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass ImageToolJFrame_15 extends Comparator*)
(*jouter ImageToolJFrame_15 ImageToolJFrame inner*)
TYPE
  ImageToolJFrame_15* = POINTER TO ImageToolJFrame_15Desc;
  ImageToolJFrame_15Desc* = EXTENSIBLE RECORD (ComparatorDesc)
    f_jouter_ImageToolJFrame_15*: Object;
  END;
VAR
  ImageToolJFrame_15__sinit: BOOLEAN;
PROCEDURE ImageToolJFrame_15__clinit*(); BEGIN END ImageToolJFrame_15__clinit;
PROCEDURE ImageToolJFrame_15__initFields*(this: ImageToolJFrame_15);
BEGIN
END ImageToolJFrame_15__initFields;
PROCEDURE ImageToolJFrame_15__anew*(l_jouter: Object): Object;
  VAR this: ImageToolJFrame_15;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageToolJFrame_15 := l_jouter;
    Comparator__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageToolJFrame_15__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToolJFrame_15__anew;
PROCEDURE (VAR this: ImageToolJFrame_15Desc) m_compare_2__pOO_rI*(l_file1: Object; l_file2: Object): INTEGER, EXTENSIBLE;
  VAR
    l_fileNameIndexValue1: INTEGER;
    l_fileNameIndexValue2: INTEGER;
BEGIN
                    l_fileNameIndexValue1 := ImageToolJFrame_15__u_extractIndexNumberIfAnyFromFileName_1__hT(this.jself, jm_getName_0__h__cFile(l_file1));
                    IF jr_exc # NIL THEN RETURN 0 END;
                    l_fileNameIndexValue2 := ImageToolJFrame_15__u_extractIndexNumberIfAnyFromFileName_1__hT(this.jself, jm_getName_0__h__cFile(l_file2));
                    IF jr_exc # NIL THEN RETURN 0 END;
                    RETURN (l_fileNameIndexValue1 - l_fileNameIndexValue2);
    RETURN 0;
END m_compare_2__pOO_rI;
PROCEDURE (VAR this: ImageToolJFrame_15Desc) m_extractIndexNumberIfAnyFromFileName_1__pT_rI*(l_name: Object): INTEGER, EXTENSIBLE;
  VAR
    l_i: INTEGER;
    l_start: INTEGER;
    l_end: INTEGER;
    l_number: Object;
    l_e: Object;
    jres_N83788: Object;
    jexc_N83788: Object;
    jtbrk_N83788: BOOLEAN;
    jtcont_N83788: BOOLEAN;
  PROCEDURE jtry_N83788();
  BEGIN
                        l_start := (jm_lastIndexOf_1__hC__cString(l_name, 95) + 1);
                        IF jr_exc # NIL THEN RETURN END;
                        l_end := jm_lastIndexOf_1__hC__cString(l_name, 46);
                        IF jr_exc # NIL THEN RETURN END;
                        l_number := jm_substring_2__hII__cString(l_name, l_start, l_end);
                        IF jr_exc # NIL THEN RETURN END;
                        l_i := Integer__s_parseInt_1__hT(l_number);
                        IF jr_exc # NIL THEN RETURN END;
  END jtry_N83788;
BEGIN
                    l_i := 0;
                    jtbrk_N83788 := FALSE; jtcont_N83788 := FALSE; jres_N83788 := NIL;
                    jtry_N83788(); jres_N83788 := jr_takeExc();
                    IF jres_N83788 # NIL THEN
                        jexc_N83788 := jr_excObj(jres_N83788);
                        IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N83788) THEN
                            l_e := jexc_N83788;
                        l_i := 0;
            ELSE
                            jr_throw(jres_N83788);
                            IF jr_exc # NIL THEN RETURN 0 END;
                        END;
                        IF jr_exc # NIL THEN RETURN 0 END;
                    END;
                    RETURN l_i;
    RETURN 0;
END m_extractIndexNumberIfAnyFromFileName_1__pT_rI;

