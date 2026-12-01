(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea.tools*)

(*jclass ToolJPanel extends JPanel*)
TYPE
  ToolJPanel* = POINTER TO ToolJPanelDesc;
  ToolJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_arcJButton*: Object;
    f_charJButton*: Object;
    f_colorJList*: Object;
    f_colorJPanel*: Object;
    f_dottedArcJButton*: Object;
    f_dottedFillArcJButton*: Object;
    f_dottedFillRectJButton*: Object;
    f_dottedFillRountRectJButton*: Object;
    f_dottedLineJButton*: Object;
    f_dottedRectButton*: Object;
    f_fillArcJButton*: Object;
    f_fillRectJButton*: Object;
    f_fillRoundRectJButton*: Object;
    f_imageJButton*: Object;
    f_lineJButton*: Object;
    f_rectJButton*: Object;
    f_roundRectJButton*: Object;
    f_stringJButton*: Object;
  END;
VAR
  ToolJPanel__sinit: BOOLEAN;
PROCEDURE ToolJPanel__clinit*();
BEGIN
    IF ToolJPanel__sinit THEN RETURN END;
    ToolJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ToolJPanel__clinit;
PROCEDURE ToolJPanel__initFields*(this: ToolJPanel);
BEGIN
END ToolJPanel__initFields;
PROCEDURE ToolJPanel__init_0__p*(this: ToolJPanel);
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ToolJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END ToolJPanel__init_0__p;
PROCEDURE ToolJPanel__new_0__p*(): Object;
  VAR this: ToolJPanel;
BEGIN
    ToolJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ToolJPanel__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel__new_0__p;
PROCEDURE (VAR this: ToolJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_setget(ToolJPanel__uget_lineJButton(this.jself), JButton__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_rectJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_arcJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_stringJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_charJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_roundRectJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_fillArcJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_fillRectJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_fillRoundRectJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_dottedLineJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_dottedRectButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_dottedArcJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_dottedFillRectJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_dottedFillArcJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_dottedFillRountRectJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_colorJPanel := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_colorJList := JList__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_setLayout_1__hO(this.jself, GridLayout__new_2__hII(17, 1));
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(ToolJPanel__uget_lineJButton(this.jself), Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(ToolJPanel__uget_lineJButton(this.jself), LinesGraphicItem__s_getStaticName_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(ToolJPanel__uget_lineJButton(this.jself), ToolJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_lineJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(this.f_rectJButton, Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_rectJButton, jr_str("Rect"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_rectJButton, ToolJPanel_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_rectJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(this.f_arcJButton, Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_arcJButton, jr_str("Arc"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_arcJButton, ToolJPanel_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_arcJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(this.f_stringJButton, Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_stringJButton, jr_str("String"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_stringJButton, ToolJPanel_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_stringJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(this.f_charJButton, Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_charJButton, jr_str("Char"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_charJButton, ToolJPanel_5__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_charJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(this.f_roundRectJButton, Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_roundRectJButton, jr_str("Round Rect"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_roundRectJButton, ToolJPanel_6__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_roundRectJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(this.f_imageJButton, Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_imageJButton, jr_str("Image"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_imageJButton, ToolJPanel_7__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_imageJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(this.f_fillArcJButton, Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_fillArcJButton, jr_str("Fill Arc"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_fillArcJButton, ToolJPanel_8__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_fillArcJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(this.f_fillRectJButton, Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_fillRectJButton, jr_str("Fill Rect"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_fillRectJButton, ToolJPanel_9__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_fillRectJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(this.f_fillRoundRectJButton, Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_fillRoundRectJButton, jr_str("Fill Rnd Rect"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_fillRoundRectJButton, ToolJPanel_10__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_fillRoundRectJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(this.f_dottedLineJButton, Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_dottedLineJButton, jr_str("Dot Line"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_dottedLineJButton, ToolJPanel_11__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_dottedLineJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(this.f_dottedRectButton, Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_dottedRectButton, jr_str("Dot Rect"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_dottedRectButton, ToolJPanel_12__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_dottedRectButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(this.f_dottedArcJButton, Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_dottedArcJButton, jr_str("Dot Arc"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_dottedArcJButton, ToolJPanel_13__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_dottedArcJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(this.f_dottedFillRectJButton, Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_dottedFillRectJButton, jr_str("Dot Fill Rect"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_dottedFillRectJButton, ToolJPanel_14__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_dottedFillRectJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(this.f_dottedFillArcJButton, Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_dottedFillArcJButton, jr_str("Dot Fill Arc"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_dottedFillArcJButton, ToolJPanel_15__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_dottedFillArcJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFont_1__hO__cJButton(this.f_dottedFillRountRectJButton, Font__new_3__hTII(jr_str("Dialog"), 0, 10));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_dottedFillRountRectJButton, jr_str("Dot Fill Rnd Rect"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJButton(this.f_dottedFillRountRectJButton, ToolJPanel_16__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_dottedFillRountRectJButton);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_colorJPanel, GridLayout__new_2__hII(1, 1));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPanel(this.f_colorJPanel, this.f_colorJList);
        IF jr_exc # NIL THEN RETURN END;
        ToolJPanel__u_add_1__hO(this.jself, this.f_colorJPanel);
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_dottedFillRountRectJButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_dottedFillRountRectJButton));
        IF jr_exc # NIL THEN RETURN END;
END m_dottedFillRountRectJButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_dottedFillArcJButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_dottedFillArcJButton));
        IF jr_exc # NIL THEN RETURN END;
END m_dottedFillArcJButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_dottedFillRectJButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_dottedFillRectJButton));
        IF jr_exc # NIL THEN RETURN END;
END m_dottedFillRectJButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_dottedArcJButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_dottedArcJButton));
        IF jr_exc # NIL THEN RETURN END;
END m_dottedArcJButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_dottedRectButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_dottedRectButton));
        IF jr_exc # NIL THEN RETURN END;
END m_dottedRectButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_dottedLineJButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_dottedLineJButton));
        IF jr_exc # NIL THEN RETURN END;
END m_dottedLineJButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_fillRoundRectJButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_fillRoundRectJButton));
        IF jr_exc # NIL THEN RETURN END;
END m_fillRoundRectJButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_fillRectJButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_fillRectJButton));
        IF jr_exc # NIL THEN RETURN END;
END m_fillRectJButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_fillArcJButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_fillArcJButton));
        IF jr_exc # NIL THEN RETURN END;
END m_fillArcJButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_imageJButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_imageJButton));
        IF jr_exc # NIL THEN RETURN END;
END m_imageJButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_roundRectJButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_roundRectJButton));
        IF jr_exc # NIL THEN RETURN END;
END m_roundRectJButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_charJButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_charJButton));
        IF jr_exc # NIL THEN RETURN END;
END m_charJButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_stringJButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_stringJButton));
        IF jr_exc # NIL THEN RETURN END;
END m_stringJButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_arcJButtonMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_arcJButton));
        IF jr_exc # NIL THEN RETURN END;
END m_arcJButtonMousePressed_1__pO_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_rectJButtonMouseClicked_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_rectJButton));
        IF jr_exc # NIL THEN RETURN END;
END m_rectJButtonMouseClicked_1__pO_rV;
PROCEDURE (VAR this: ToolJPanelDesc) m_lineJButtonMouseClicked_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        jm_setSelectedTool_1__hT__cToolFactory(ToolFactory__s_getInstance_0__h(), jm_getText_0__h__cJButton(this.f_lineJButton));
        IF jr_exc # NIL THEN RETURN END;
END m_lineJButtonMouseClicked_1__pO_rV;

(*jclass ToolJPanel_1 extends MouseAdapter*)
(*jouter ToolJPanel_1 ToolJPanel inner*)
TYPE
  ToolJPanel_1* = POINTER TO ToolJPanel_1Desc;
  ToolJPanel_1Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_1*: Object;
  END;
VAR
  ToolJPanel_1__sinit: BOOLEAN;
PROCEDURE ToolJPanel_1__clinit*(); BEGIN END ToolJPanel_1__clinit;
PROCEDURE ToolJPanel_1__initFields*(this: ToolJPanel_1);
BEGIN
END ToolJPanel_1__initFields;
PROCEDURE ToolJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_1 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_1__anew;
PROCEDURE (VAR this: ToolJPanel_1Desc) m_mouseClicked_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_1__u_lineJButtonMouseClicked_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mouseClicked_1__pO_rV;

(*jclass ToolJPanel_2 extends MouseAdapter*)
(*jouter ToolJPanel_2 ToolJPanel inner*)
TYPE
  ToolJPanel_2* = POINTER TO ToolJPanel_2Desc;
  ToolJPanel_2Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_2*: Object;
  END;
VAR
  ToolJPanel_2__sinit: BOOLEAN;
PROCEDURE ToolJPanel_2__clinit*(); BEGIN END ToolJPanel_2__clinit;
PROCEDURE ToolJPanel_2__initFields*(this: ToolJPanel_2);
BEGIN
END ToolJPanel_2__initFields;
PROCEDURE ToolJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_2 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_2__anew;
PROCEDURE (VAR this: ToolJPanel_2Desc) m_mouseClicked_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_2__u_rectJButtonMouseClicked_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mouseClicked_1__pO_rV;

(*jclass ToolJPanel_3 extends MouseAdapter*)
(*jouter ToolJPanel_3 ToolJPanel inner*)
TYPE
  ToolJPanel_3* = POINTER TO ToolJPanel_3Desc;
  ToolJPanel_3Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_3*: Object;
  END;
VAR
  ToolJPanel_3__sinit: BOOLEAN;
PROCEDURE ToolJPanel_3__clinit*(); BEGIN END ToolJPanel_3__clinit;
PROCEDURE ToolJPanel_3__initFields*(this: ToolJPanel_3);
BEGIN
END ToolJPanel_3__initFields;
PROCEDURE ToolJPanel_3__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_3 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_3__anew;
PROCEDURE (VAR this: ToolJPanel_3Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_3__u_arcJButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass ToolJPanel_4 extends MouseAdapter*)
(*jouter ToolJPanel_4 ToolJPanel inner*)
TYPE
  ToolJPanel_4* = POINTER TO ToolJPanel_4Desc;
  ToolJPanel_4Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_4*: Object;
  END;
VAR
  ToolJPanel_4__sinit: BOOLEAN;
PROCEDURE ToolJPanel_4__clinit*(); BEGIN END ToolJPanel_4__clinit;
PROCEDURE ToolJPanel_4__initFields*(this: ToolJPanel_4);
BEGIN
END ToolJPanel_4__initFields;
PROCEDURE ToolJPanel_4__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_4 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_4__anew;
PROCEDURE (VAR this: ToolJPanel_4Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_4__u_stringJButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass ToolJPanel_5 extends MouseAdapter*)
(*jouter ToolJPanel_5 ToolJPanel inner*)
TYPE
  ToolJPanel_5* = POINTER TO ToolJPanel_5Desc;
  ToolJPanel_5Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_5*: Object;
  END;
VAR
  ToolJPanel_5__sinit: BOOLEAN;
PROCEDURE ToolJPanel_5__clinit*(); BEGIN END ToolJPanel_5__clinit;
PROCEDURE ToolJPanel_5__initFields*(this: ToolJPanel_5);
BEGIN
END ToolJPanel_5__initFields;
PROCEDURE ToolJPanel_5__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_5;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_5 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_5__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_5__anew;
PROCEDURE (VAR this: ToolJPanel_5Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_5__u_charJButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass ToolJPanel_6 extends MouseAdapter*)
(*jouter ToolJPanel_6 ToolJPanel inner*)
TYPE
  ToolJPanel_6* = POINTER TO ToolJPanel_6Desc;
  ToolJPanel_6Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_6*: Object;
  END;
VAR
  ToolJPanel_6__sinit: BOOLEAN;
PROCEDURE ToolJPanel_6__clinit*(); BEGIN END ToolJPanel_6__clinit;
PROCEDURE ToolJPanel_6__initFields*(this: ToolJPanel_6);
BEGIN
END ToolJPanel_6__initFields;
PROCEDURE ToolJPanel_6__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_6;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_6 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_6__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_6__anew;
PROCEDURE (VAR this: ToolJPanel_6Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_6__u_roundRectJButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass ToolJPanel_7 extends MouseAdapter*)
(*jouter ToolJPanel_7 ToolJPanel inner*)
TYPE
  ToolJPanel_7* = POINTER TO ToolJPanel_7Desc;
  ToolJPanel_7Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_7*: Object;
  END;
VAR
  ToolJPanel_7__sinit: BOOLEAN;
PROCEDURE ToolJPanel_7__clinit*(); BEGIN END ToolJPanel_7__clinit;
PROCEDURE ToolJPanel_7__initFields*(this: ToolJPanel_7);
BEGIN
END ToolJPanel_7__initFields;
PROCEDURE ToolJPanel_7__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_7;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_7 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_7__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_7__anew;
PROCEDURE (VAR this: ToolJPanel_7Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_7__u_imageJButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass ToolJPanel_8 extends MouseAdapter*)
(*jouter ToolJPanel_8 ToolJPanel inner*)
TYPE
  ToolJPanel_8* = POINTER TO ToolJPanel_8Desc;
  ToolJPanel_8Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_8*: Object;
  END;
VAR
  ToolJPanel_8__sinit: BOOLEAN;
PROCEDURE ToolJPanel_8__clinit*(); BEGIN END ToolJPanel_8__clinit;
PROCEDURE ToolJPanel_8__initFields*(this: ToolJPanel_8);
BEGIN
END ToolJPanel_8__initFields;
PROCEDURE ToolJPanel_8__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_8;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_8 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_8__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_8__anew;
PROCEDURE (VAR this: ToolJPanel_8Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_8__u_fillArcJButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass ToolJPanel_9 extends MouseAdapter*)
(*jouter ToolJPanel_9 ToolJPanel inner*)
TYPE
  ToolJPanel_9* = POINTER TO ToolJPanel_9Desc;
  ToolJPanel_9Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_9*: Object;
  END;
VAR
  ToolJPanel_9__sinit: BOOLEAN;
PROCEDURE ToolJPanel_9__clinit*(); BEGIN END ToolJPanel_9__clinit;
PROCEDURE ToolJPanel_9__initFields*(this: ToolJPanel_9);
BEGIN
END ToolJPanel_9__initFields;
PROCEDURE ToolJPanel_9__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_9;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_9 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_9__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_9__anew;
PROCEDURE (VAR this: ToolJPanel_9Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_9__u_fillRectJButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass ToolJPanel_10 extends MouseAdapter*)
(*jouter ToolJPanel_10 ToolJPanel inner*)
TYPE
  ToolJPanel_10* = POINTER TO ToolJPanel_10Desc;
  ToolJPanel_10Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_10*: Object;
  END;
VAR
  ToolJPanel_10__sinit: BOOLEAN;
PROCEDURE ToolJPanel_10__clinit*(); BEGIN END ToolJPanel_10__clinit;
PROCEDURE ToolJPanel_10__initFields*(this: ToolJPanel_10);
BEGIN
END ToolJPanel_10__initFields;
PROCEDURE ToolJPanel_10__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_10;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_10 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_10__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_10__anew;
PROCEDURE (VAR this: ToolJPanel_10Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_10__u_fillRoundRectJButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass ToolJPanel_11 extends MouseAdapter*)
(*jouter ToolJPanel_11 ToolJPanel inner*)
TYPE
  ToolJPanel_11* = POINTER TO ToolJPanel_11Desc;
  ToolJPanel_11Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_11*: Object;
  END;
VAR
  ToolJPanel_11__sinit: BOOLEAN;
PROCEDURE ToolJPanel_11__clinit*(); BEGIN END ToolJPanel_11__clinit;
PROCEDURE ToolJPanel_11__initFields*(this: ToolJPanel_11);
BEGIN
END ToolJPanel_11__initFields;
PROCEDURE ToolJPanel_11__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_11;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_11 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_11__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_11__anew;
PROCEDURE (VAR this: ToolJPanel_11Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_11__u_dottedLineJButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass ToolJPanel_12 extends MouseAdapter*)
(*jouter ToolJPanel_12 ToolJPanel inner*)
TYPE
  ToolJPanel_12* = POINTER TO ToolJPanel_12Desc;
  ToolJPanel_12Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_12*: Object;
  END;
VAR
  ToolJPanel_12__sinit: BOOLEAN;
PROCEDURE ToolJPanel_12__clinit*(); BEGIN END ToolJPanel_12__clinit;
PROCEDURE ToolJPanel_12__initFields*(this: ToolJPanel_12);
BEGIN
END ToolJPanel_12__initFields;
PROCEDURE ToolJPanel_12__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_12;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_12 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_12__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_12__anew;
PROCEDURE (VAR this: ToolJPanel_12Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_12__u_dottedRectButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass ToolJPanel_13 extends MouseAdapter*)
(*jouter ToolJPanel_13 ToolJPanel inner*)
TYPE
  ToolJPanel_13* = POINTER TO ToolJPanel_13Desc;
  ToolJPanel_13Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_13*: Object;
  END;
VAR
  ToolJPanel_13__sinit: BOOLEAN;
PROCEDURE ToolJPanel_13__clinit*(); BEGIN END ToolJPanel_13__clinit;
PROCEDURE ToolJPanel_13__initFields*(this: ToolJPanel_13);
BEGIN
END ToolJPanel_13__initFields;
PROCEDURE ToolJPanel_13__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_13;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_13 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_13__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_13__anew;
PROCEDURE (VAR this: ToolJPanel_13Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_13__u_dottedArcJButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass ToolJPanel_14 extends MouseAdapter*)
(*jouter ToolJPanel_14 ToolJPanel inner*)
TYPE
  ToolJPanel_14* = POINTER TO ToolJPanel_14Desc;
  ToolJPanel_14Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_14*: Object;
  END;
VAR
  ToolJPanel_14__sinit: BOOLEAN;
PROCEDURE ToolJPanel_14__clinit*(); BEGIN END ToolJPanel_14__clinit;
PROCEDURE ToolJPanel_14__initFields*(this: ToolJPanel_14);
BEGIN
END ToolJPanel_14__initFields;
PROCEDURE ToolJPanel_14__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_14;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_14 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_14__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_14__anew;
PROCEDURE (VAR this: ToolJPanel_14Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_14__u_dottedFillRectJButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass ToolJPanel_15 extends MouseAdapter*)
(*jouter ToolJPanel_15 ToolJPanel inner*)
TYPE
  ToolJPanel_15* = POINTER TO ToolJPanel_15Desc;
  ToolJPanel_15Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_15*: Object;
  END;
VAR
  ToolJPanel_15__sinit: BOOLEAN;
PROCEDURE ToolJPanel_15__clinit*(); BEGIN END ToolJPanel_15__clinit;
PROCEDURE ToolJPanel_15__initFields*(this: ToolJPanel_15);
BEGIN
END ToolJPanel_15__initFields;
PROCEDURE ToolJPanel_15__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_15;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_15 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_15__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_15__anew;
PROCEDURE (VAR this: ToolJPanel_15Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_15__u_dottedFillArcJButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass ToolJPanel_16 extends MouseAdapter*)
(*jouter ToolJPanel_16 ToolJPanel inner*)
TYPE
  ToolJPanel_16* = POINTER TO ToolJPanel_16Desc;
  ToolJPanel_16Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_ToolJPanel_16*: Object;
  END;
VAR
  ToolJPanel_16__sinit: BOOLEAN;
PROCEDURE ToolJPanel_16__clinit*(); BEGIN END ToolJPanel_16__clinit;
PROCEDURE ToolJPanel_16__initFields*(this: ToolJPanel_16);
BEGIN
END ToolJPanel_16__initFields;
PROCEDURE ToolJPanel_16__anew*(l_jouter: Object): Object;
  VAR this: ToolJPanel_16;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ToolJPanel_16 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ToolJPanel_16__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToolJPanel_16__anew;
PROCEDURE (VAR this: ToolJPanel_16Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                ToolJPanel_16__u_dottedFillRountRectJButtonMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

