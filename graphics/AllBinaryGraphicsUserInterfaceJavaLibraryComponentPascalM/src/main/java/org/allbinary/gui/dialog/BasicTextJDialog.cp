(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.gui.dialog*)

(*jclass BasicTextJDialog extends JDialog*)
TYPE
  BasicTextJDialog* = POINTER TO BasicTextJDialogDesc;
  BasicTextJDialogDesc* = EXTENSIBLE RECORD (JDialogDesc)
    f_closeListenerInterface*: Object;
    f_jButton1*: Object;
    f_textJLabel*: Object;
  END;
VAR
  BasicTextJDialog__sinit: BOOLEAN;
PROCEDURE BasicTextJDialog__clinit*();
BEGIN
    IF BasicTextJDialog__sinit THEN RETURN END;
    BasicTextJDialog__sinit := TRUE;
    JDialog__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicTextJDialog__clinit;
PROCEDURE BasicTextJDialog__initFields*(this: BasicTextJDialog);
BEGIN
END BasicTextJDialog__initFields;
PROCEDURE BasicTextJDialog__init_3__pOZT*(this: BasicTextJDialog; l_parent: Object; l_modal: BOOLEAN; l_text: Object);
BEGIN
        JDialog__init_2__hOZ(this, l_parent, l_modal);
        IF jr_exc # NIL THEN RETURN END;
        BasicTextJDialog__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        BasicTextJDialog__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        BasicTextJDialog__u_setText_1__hT(this, l_text);
        IF jr_exc # NIL THEN RETURN END;
END BasicTextJDialog__init_3__pOZT;
PROCEDURE BasicTextJDialog__new_3__pOZT*(l_parent: Object; l_modal: BOOLEAN; l_text: Object): Object;
  VAR this: BasicTextJDialog;
BEGIN
    BasicTextJDialog__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTextJDialog__init_3__pOZT(this, l_parent, l_modal, l_text);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTextJDialog__new_3__pOZT;
PROCEDURE (VAR this: BasicTextJDialogDesc) m_setText_1__pT_rV*(l_text: Object), EXTENSIBLE;
BEGIN
        jm_setText_1__hT__cJLabel(this.f_textJLabel, l_text);
        IF jr_exc # NIL THEN RETURN END;
END m_setText_1__pT_rV;
PROCEDURE (VAR this: BasicTextJDialogDesc) m_addCloseListener_1__pO_rV*(l_closeListenerInterface: Object), EXTENSIBLE;
BEGIN
        this.f_closeListenerInterface := l_closeListenerInterface;
END m_addCloseListener_1__pO_rV;
PROCEDURE BasicTextJDialog__init_1__pT*(this: BasicTextJDialog; l_text: Object);
BEGIN
    JDialog__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicTextJDialog__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        BasicTextJDialog__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_textJLabel, l_text);
        IF jr_exc # NIL THEN RETURN END;
END BasicTextJDialog__init_1__pT;
PROCEDURE BasicTextJDialog__new_1__pT*(l_text: Object): Object;
  VAR this: BasicTextJDialog;
BEGIN
    BasicTextJDialog__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTextJDialog__init_1__pT(this, l_text);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTextJDialog__new_1__pT;
PROCEDURE (VAR this: BasicTextJDialogDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_layout: Object;
BEGIN
        this.f_jButton1 := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_textJLabel := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        BasicTextJDialog__u_setDefaultCloseOperation_1__hU(this.jself, WindowConstants__sget_DISPOSE_ON_CLOSE());
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_jButton1, jr_str("OK"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(BasicTextJDialog__uget_jButton1(this.jself), BasicTextJDialog_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_textJLabel, jr_str("No Text Set"));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hU(BasicTextJDialog__u_getContentPane_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO(BasicTextJDialog__u_getContentPane_0__h(this.jself), l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_0__h(jm_addGroup_1__hU(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), jm_addGroup_1__hU(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), 80, 80, 80), BasicTextJDialog__uget_jButton1(this.jself))), jm_addComponent_4__hOUII(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_layout)), BasicTextJDialog__uget_textJLabel(this.jself), GroupLayout__sget_DEFAULT_SIZE(), 184, Short__sget_MAX_VALUE()))))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addComponent_1__hO(jm_addGap_3__hIII(jm_addComponent_4__hOUIU(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), 20, 20, 20), BasicTextJDialog__uget_textJLabel(this.jself), GroupLayout__sget_PREFERRED_SIZE(), 20, GroupLayout__sget_PREFERRED_SIZE()), 30, 30, 30), BasicTextJDialog__uget_jButton1(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        BasicTextJDialog__u_pack_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: BasicTextJDialogDesc) m_jButton1ActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        BasicTextJDialog__u_setVisible_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_closeListenerInterface # NIL) THEN
            jm_onClose_0__h__cCloseJDialogListenerInterface(this.f_closeListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_jButton1ActionPerformed_1__pO_rV;
PROCEDURE BasicTextJDialog__s_main_1__pAT*(l_args: JObjArray);
BEGIN
    BasicTextJDialog__clinit();
    IF jr_exc # NIL THEN RETURN END;
        EventQueue__s_invokeLater_1__hO(BasicTextJDialog_2__anew(NIL));
        IF jr_exc # NIL THEN RETURN END;
END BasicTextJDialog__s_main_1__pAT;

(*jclass BasicTextJDialog_1 extends ActionListener*)
(*jouter BasicTextJDialog_1 BasicTextJDialog inner*)
TYPE
  BasicTextJDialog_1* = POINTER TO BasicTextJDialog_1Desc;
  BasicTextJDialog_1Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_BasicTextJDialog_1*: Object;
  END;
VAR
  BasicTextJDialog_1__sinit: BOOLEAN;
PROCEDURE BasicTextJDialog_1__clinit*(); BEGIN END BasicTextJDialog_1__clinit;
PROCEDURE BasicTextJDialog_1__initFields*(this: BasicTextJDialog_1);
BEGIN
END BasicTextJDialog_1__initFields;
PROCEDURE BasicTextJDialog_1__anew*(l_jouter: Object): Object;
  VAR this: BasicTextJDialog_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_BasicTextJDialog_1 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    BasicTextJDialog_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTextJDialog_1__anew;
PROCEDURE (VAR this: BasicTextJDialog_1Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                BasicTextJDialog_1__u_jButton1ActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass BasicTextJDialog_2 extends ARunnable*)
(*jouter BasicTextJDialog_2 BasicTextJDialog inner*)
TYPE
  BasicTextJDialog_2* = POINTER TO BasicTextJDialog_2Desc;
  BasicTextJDialog_2Desc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_jouter_BasicTextJDialog_2*: Object;
  END;
VAR
  BasicTextJDialog_2__sinit: BOOLEAN;
PROCEDURE BasicTextJDialog_2__clinit*(); BEGIN END BasicTextJDialog_2__clinit;
PROCEDURE BasicTextJDialog_2__initFields*(this: BasicTextJDialog_2);
BEGIN
END BasicTextJDialog_2__initFields;
PROCEDURE BasicTextJDialog_2__anew*(l_jouter: Object): Object;
  VAR this: BasicTextJDialog_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_BasicTextJDialog_2 := l_jouter;
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    BasicTextJDialog_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTextJDialog_2__anew;
PROCEDURE (VAR this: BasicTextJDialog_2Desc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
                jm_setVisible_1__hZ__cBasicTextJDialog(BasicTextJDialog__new_3__hOZT(JFrame__new_0__h(), TRUE, jr_str("Test")), TRUE);
                IF jr_exc # NIL THEN RETURN END;
END m_run_0__p_rV;

