(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.gui.dialog*)

(*jclass FileJDialog extends JDialog*)
TYPE
  FileJDialog* = POINTER TO FileJDialogDesc;
  FileJDialogDesc* = EXTENSIBLE RECORD (JDialogDesc)
    f_logUtil*: Object;
    f_finishedListenerInterface*: Object;
    f_jFileChooser1*: Object;
  END;
VAR
  FileJDialog__sinit: BOOLEAN;
PROCEDURE FileJDialog__clinit*();
BEGIN
    IF FileJDialog__sinit THEN RETURN END;
    FileJDialog__sinit := TRUE;
    JDialog__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FileJDialog__clinit;
PROCEDURE FileJDialog__initFields*(this: FileJDialog);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FileJDialog__initFields;
PROCEDURE FileJDialog__init_0__p*(this: FileJDialog);
BEGIN
        JDialog__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        FileJDialog__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        FileJDialog__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_setMultiSelectionEnabled_1__hZ__cJFileChooser(FileJDialog__u_getJFileChooser1_0__h(this), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END FileJDialog__init_0__p;
PROCEDURE FileJDialog__new_0__p*(): Object;
  VAR this: FileJDialog;
BEGIN
    FileJDialog__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileJDialog__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileJDialog__new_0__p;
PROCEDURE FileJDialog__init_2__pOZ*(this: FileJDialog; l_parent: Object; l_modal: BOOLEAN);
BEGIN
        JDialog__init_2__hOZ(this, l_parent, l_modal);
        IF jr_exc # NIL THEN RETURN END;
        FileJDialog__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        FileJDialog__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_setMultiSelectionEnabled_1__hZ__cJFileChooser(FileJDialog__u_getJFileChooser1_0__h(this), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END FileJDialog__init_2__pOZ;
PROCEDURE FileJDialog__new_2__pOZ*(l_parent: Object; l_modal: BOOLEAN): Object;
  VAR this: FileJDialog;
BEGIN
    FileJDialog__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileJDialog__init_2__pOZ(this, l_parent, l_modal);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileJDialog__new_2__pOZ;
PROCEDURE (VAR this: FileJDialogDesc) m_addFinishedListener_1__pO_rV*(l_finishedListenerInterface: Object), EXTENSIBLE;
BEGIN
        this.f_finishedListenerInterface := l_finishedListenerInterface;
END m_addFinishedListener_1__pO_rV;
PROCEDURE (VAR this: FileJDialogDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_layout: Object;
BEGIN
        this.f_jFileChooser1 := JFileChooser__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        FileJDialog__u_setDefaultCloseOperation_1__hU(this.jself, WindowConstants__sget_DISPOSE_ON_CLOSE());
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJFileChooser(this.f_jFileChooser1, FileJDialog_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hU(FileJDialog__u_getContentPane_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO(FileJDialog__u_getContentPane_0__h(this.jself), l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_add_2__hUU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_TRAILING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jm_addContainerGap_0__h(jm_add_4__hOUUU(jm_addContainerGap_2__hUI(jm_createSequentialGroup_0__h__cGroupLayout(l_layout), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE()), FileJDialog__uget_jFileChooser1(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_add_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jm_addContainerGap_2__hUI(jm_add_4__hOUIU(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_layout)), FileJDialog__uget_jFileChooser1(this.jself), jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), 357, jgetf_PREFERRED_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop())))), jgetf_DEFAULT_SIZE(jgetf_GroupLayout(jgetf_layout(org__sget_jdesktop()))), Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        FileJDialog__u_pack_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: FileJDialogDesc) m_jFileChooser1ActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_files: JObjArray;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Starting Action Command: "), jr_strO(jm_getActionCommand_0__h__cActionEvent(l_evt))), this.jself, jr_str("ActionPerformed"));
        IF jr_exc # NIL THEN RETURN END;
        l_files := jm_getSelectedFiles_0__h__cJFileChooser(FileJDialog__u_getJFileChooser1_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getActionCommand_0__h__cActionEvent(l_evt) = jgetf_CANCEL_SELECTION__cJFileChooser(FileJDialog__u_getJFileChooser1_0__h(this.jself))) THEN
            FileJDialog__u_setVisible_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getActionCommand_0__h__cActionEvent(l_evt) = jgetf_APPROVE_SELECTION__cJFileChooser(FileJDialog__u_getJFileChooser1_0__h(this.jself))) THEN
            IF ((l_files # NIL) & (jr_alen(l_files) > 0)) THEN
                jm_onFiles_1__hAO__cFileJDialogListenerInterface(this.f_finishedListenerInterface, l_files);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_jFileChooser1ActionPerformed_1__pO_rV;
PROCEDURE FileJDialog__s_main_1__pAT*(l_args: JObjArray);
BEGIN
    FileJDialog__clinit();
    IF jr_exc # NIL THEN RETURN END;
        EventQueue__s_invokeLater_1__hO(FileJDialog_2__anew(NIL));
        IF jr_exc # NIL THEN RETURN END;
END FileJDialog__s_main_1__pAT;
PROCEDURE (VAR this: FileJDialogDesc) m_getJFileChooser1_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_jFileChooser1;
    RETURN NIL;
END m_getJFileChooser1_0__p_rO;
PROCEDURE (VAR this: FileJDialogDesc) m_setJFileChooser1_1__pO_rV*(l_jFileChooser1: Object), EXTENSIBLE;
BEGIN
        this.f_jFileChooser1 := l_jFileChooser1;
END m_setJFileChooser1_1__pO_rV;

(*jclass FileJDialog_1 extends ActionListener*)
(*jouter FileJDialog_1 FileJDialog inner*)
TYPE
  FileJDialog_1* = POINTER TO FileJDialog_1Desc;
  FileJDialog_1Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_FileJDialog_1*: Object;
  END;
VAR
  FileJDialog_1__sinit: BOOLEAN;
PROCEDURE FileJDialog_1__clinit*(); BEGIN END FileJDialog_1__clinit;
PROCEDURE FileJDialog_1__initFields*(this: FileJDialog_1);
BEGIN
END FileJDialog_1__initFields;
PROCEDURE FileJDialog_1__anew*(l_jouter: Object): Object;
  VAR this: FileJDialog_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_FileJDialog_1 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    FileJDialog_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileJDialog_1__anew;
PROCEDURE (VAR this: FileJDialog_1Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                FileJDialog_1__u_jFileChooser1ActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass FileJDialog_2 extends ARunnable*)
(*jouter FileJDialog_2 FileJDialog inner*)
TYPE
  FileJDialog_2* = POINTER TO FileJDialog_2Desc;
  FileJDialog_2Desc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_jouter_FileJDialog_2*: Object;
  END;
VAR
  FileJDialog_2__sinit: BOOLEAN;
PROCEDURE FileJDialog_2__clinit*(); BEGIN END FileJDialog_2__clinit;
PROCEDURE FileJDialog_2__initFields*(this: FileJDialog_2);
BEGIN
END FileJDialog_2__initFields;
PROCEDURE FileJDialog_2__anew*(l_jouter: Object): Object;
  VAR this: FileJDialog_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_FileJDialog_2 := l_jouter;
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    FileJDialog_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileJDialog_2__anew;
PROCEDURE (VAR this: FileJDialog_2Desc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
                jm_setVisible_1__hZ__cFileJDialog(FileJDialog__new_2__hOZ(JFrame__new_0__h(), TRUE), TRUE);
                IF jr_exc # NIL THEN RETURN END;
END m_run_0__p_rV;

