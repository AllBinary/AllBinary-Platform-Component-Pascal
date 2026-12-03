(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.dialog*)

(*jclass RotateJDialog extends JDialog*)
TYPE
  RotateJDialog* = POINTER TO RotateJDialogDesc;
  RotateJDialogDesc* = EXTENSIBLE RECORD (JDialogDesc)
    f_logUtil*: Object;
    f_hashMap*: Object;
    f_angleIncrementJTextField*: Object;
    f_jButton1*: Object;
    f_jLabel1*: Object;
    f_jLabel2*: Object;
    f_jPanel1*: Object;
    f_totalRotationJTextField*: Object;
  END;
VAR
  RotateJDialog__sinit: BOOLEAN;
PROCEDURE RotateJDialog__clinit*();
BEGIN
    IF RotateJDialog__sinit THEN RETURN END;
    RotateJDialog__sinit := TRUE;
    JDialog__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RotateJDialog__clinit;
PROCEDURE RotateJDialog__initFields*(this: RotateJDialog);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END RotateJDialog__initFields;
PROCEDURE RotateJDialog__init_2__pOZ*(this: RotateJDialog; l_parent: Object; l_modal: BOOLEAN);
BEGIN
        JDialog__init_2__hOZ(this, l_parent, l_modal);
        IF jr_exc # NIL THEN RETURN END;
        RotateJDialog__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        RotateJDialog__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END RotateJDialog__init_2__pOZ;
PROCEDURE RotateJDialog__new_2__pOZ*(l_parent: Object; l_modal: BOOLEAN): Object;
  VAR this: RotateJDialog;
BEGIN
    RotateJDialog__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RotateJDialog__init_2__pOZ(this, l_parent, l_modal);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotateJDialog__new_2__pOZ;
PROCEDURE (VAR this: RotateJDialogDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
  VAR
    l_jPanel1Layout: Object;
    l_layout: Object;
BEGIN
        jr_setget(RotateJDialog__uget_angleIncrementJTextField(this.jself), JTextField__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel1 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalRotationJTextField := JTextField__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jLabel2 := JLabel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jPanel1 := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_jButton1 := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        RotateJDialog__u_setDefaultCloseOperation_1__hU(this.jself, WindowConstants__sget_DISPOSE_ON_CLOSE());
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_angleIncrementJTextField, jr_str("36"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel1, jr_str("Angle Increment:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJTextField(this.f_totalRotationJTextField, jr_str("360"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJLabel(this.f_jLabel2, jr_str("Total Angular Rotation:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_jButton1, jr_str("OK"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_jButton1, RotateJDialog_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_jPanel1Layout := GroupLayout__new_1__hO(this.f_jPanel1);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_jPanel1, l_jPanel1Layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_jPanel1Layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_2__hII(jm_addComponent_1__hO(jm_addGap_3__hIII(jm_createSequentialGroup_0__h__cGroupLayout(l_jPanel1Layout), 62, 62, 62), RotateJDialog__uget_jButton1(this.jself)), 62, Short__sget_MAX_VALUE())));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_jPanel1Layout, jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_jPanel1Layout, jgetf_LEADING(GroupLayout__sget_Alignment())), RotateJDialog__uget_jButton1(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        l_layout := GroupLayout__new_1__hU(RotateJDialog__u_getContentPane_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO(RotateJDialog__u_getContentPane_0__h(this.jself), l_layout);
        IF jr_exc # NIL THEN RETURN END;
        jm_setHorizontalGroup_1__hU__cGroupLayout(l_layout, jm_addComponent_5__hOUUUI(jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_0__h(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_layout)), jm_addComponent_1__hO(jm_addComponent_1__hO(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_TRAILING(GroupLayout__sget_Alignment())), RotateJDialog__uget_jLabel1(this.jself)), RotateJDialog__uget_jLabel2(this.jself))), jgetf_UNRELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_5__hOUUIU(jm_addComponent_5__hOUUII(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), RotateJDialog__uget_totalRotationJTextField(this.jself), jgetf_TRAILING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), 31, Short__sget_MAX_VALUE()), RotateJDialog__uget_angleIncrementJTextField(this.jself), jgetf_TRAILING(GroupLayout__sget_Alignment()), GroupLayout__sget_PREFERRED_SIZE(), 31, GroupLayout__sget_PREFERRED_SIZE())))), RotateJDialog__uget_jPanel1(this.jself), jgetf_TRAILING(GroupLayout__sget_Alignment()), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), Short__sget_MAX_VALUE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setVerticalGroup_1__hU__cGroupLayout(l_layout, jm_addGroup_1__hU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_LEADING(GroupLayout__sget_Alignment())), jm_addContainerGap_0__h(jm_addComponent_4__hOUUU(jm_addPreferredGap_3__hUII(jm_addGroup_1__hU(jm_addPreferredGap_1__hU(jm_addGroup_1__hU(jm_addContainerGap_0__h(jm_createSequentialGroup_0__h__cGroupLayout(l_layout)), jm_addComponent_1__hO(jm_addComponent_4__hOUUU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), RotateJDialog__uget_angleIncrementJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), RotateJDialog__uget_jLabel1(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement())), jm_addComponent_1__hO(jm_addComponent_4__hOUUU(jm_createParallelGroup_1__hU__cGroupLayout(l_layout, jgetf_BASELINE(GroupLayout__sget_Alignment())), RotateJDialog__uget_totalRotationJTextField(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()), RotateJDialog__uget_jLabel2(this.jself))), jgetf_RELATED(LayoutStyle__sget_ComponentPlacement()), 16, Short__sget_MAX_VALUE()), RotateJDialog__uget_jPanel1(this.jself), GroupLayout__sget_PREFERRED_SIZE(), GroupLayout__sget_DEFAULT_SIZE(), GroupLayout__sget_PREFERRED_SIZE()))));
        IF jr_exc # NIL THEN RETURN END;
        RotateJDialog__u_pack_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: RotateJDialogDesc) m_jButton1ActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N81148: Object;
    jexc_N81148: Object;
    jtbrk_N81148: BOOLEAN;
    jtcont_N81148: BOOLEAN;
  PROCEDURE jtry_N81148();
  BEGIN
            jm_put_2__hOO__cHashMap(this.f_hashMap, Integer__s_valueOf_1__hI(0), Integer__s_valueOf_1__hT(jm_getText_0__h__cJTextField(this.f_angleIncrementJTextField)));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hOO__cHashMap(this.f_hashMap, Integer__s_valueOf_1__hI(1), Integer__s_valueOf_1__hT(jm_getText_0__h__cJTextField(this.f_totalRotationJTextField)));
            IF jr_exc # NIL THEN RETURN END;
            jm_onHashMap_1__hO__cHashMapJDialogListenerInterface((jcast_HashMapJDialogListenerInterface(RotateJDialog__u_getParent_0__h(this.jself))), this.f_hashMap);
            IF jr_exc # NIL THEN RETURN END;
            RotateJDialog__u_setVisible_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N81148;
BEGIN
        jtbrk_N81148 := FALSE; jtcont_N81148 := FALSE; jres_N81148 := NIL;
        jtry_N81148(); jres_N81148 := jr_takeExc();
        IF jres_N81148 # NIL THEN
            jexc_N81148 := jr_excObj(jres_N81148);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N81148) THEN
                l_e := jexc_N81148;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("jButton1ActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N81148);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_jButton1ActionPerformed_1__pO_rV;
PROCEDURE RotateJDialog__s_main_1__pAT*(l_args: JObjArray);
BEGIN
    RotateJDialog__clinit();
    IF jr_exc # NIL THEN RETURN END;
        EventQueue__s_invokeLater_1__hO(RotateJDialog_2__anew(NIL));
        IF jr_exc # NIL THEN RETURN END;
END RotateJDialog__s_main_1__pAT;

(*jclass RotateJDialog_1 extends ActionListener*)
(*jouter RotateJDialog_1 RotateJDialog inner*)
TYPE
  RotateJDialog_1* = POINTER TO RotateJDialog_1Desc;
  RotateJDialog_1Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_RotateJDialog_1*: Object;
  END;
VAR
  RotateJDialog_1__sinit: BOOLEAN;
PROCEDURE RotateJDialog_1__clinit*(); BEGIN END RotateJDialog_1__clinit;
PROCEDURE RotateJDialog_1__initFields*(this: RotateJDialog_1);
BEGIN
END RotateJDialog_1__initFields;
PROCEDURE RotateJDialog_1__anew*(l_jouter: Object): Object;
  VAR this: RotateJDialog_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_RotateJDialog_1 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RotateJDialog_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotateJDialog_1__anew;
PROCEDURE (VAR this: RotateJDialog_1Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                RotateJDialog_1__u_jButton1ActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

(*jclass RotateJDialog_2 extends ARunnable*)
(*jouter RotateJDialog_2 RotateJDialog inner*)
TYPE
  RotateJDialog_2* = POINTER TO RotateJDialog_2Desc;
  RotateJDialog_2Desc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_jouter_RotateJDialog_2*: Object;
  END;
VAR
  RotateJDialog_2__sinit: BOOLEAN;
PROCEDURE RotateJDialog_2__clinit*(); BEGIN END RotateJDialog_2__clinit;
PROCEDURE RotateJDialog_2__initFields*(this: RotateJDialog_2);
BEGIN
END RotateJDialog_2__initFields;
PROCEDURE RotateJDialog_2__anew*(l_jouter: Object): Object;
  VAR this: RotateJDialog_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_RotateJDialog_2 := l_jouter;
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RotateJDialog_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotateJDialog_2__anew;
PROCEDURE (VAR this: RotateJDialog_2Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_dialog: Object;
BEGIN
                l_dialog := RotateJDialog__new_2__hOZ(JFrame__new_0__h(), TRUE);
                IF jr_exc # NIL THEN RETURN END;
                jm_addWindowListener_1__hO__cRotateJDialog(l_dialog, RotateJDialog_3__anew(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                jm_setVisible_1__hZ__cRotateJDialog(l_dialog, TRUE);
                IF jr_exc # NIL THEN RETURN END;
END m_run_0__p_rV;

(*jclass RotateJDialog_3 extends WindowAdapter*)
(*jouter RotateJDialog_3 RotateJDialog_2 inner*)
TYPE
  RotateJDialog_3* = POINTER TO RotateJDialog_3Desc;
  RotateJDialog_3Desc* = EXTENSIBLE RECORD (WindowAdapterDesc)
    f_jouter_RotateJDialog_3*: Object;
  END;
VAR
  RotateJDialog_3__sinit: BOOLEAN;
PROCEDURE RotateJDialog_3__clinit*(); BEGIN END RotateJDialog_3__clinit;
PROCEDURE RotateJDialog_3__initFields*(this: RotateJDialog_3);
BEGIN
END RotateJDialog_3__initFields;
PROCEDURE RotateJDialog_3__anew*(l_jouter: Object): Object;
  VAR this: RotateJDialog_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_RotateJDialog_3 := l_jouter;
    WindowAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RotateJDialog_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RotateJDialog_3__anew;
PROCEDURE (VAR this: RotateJDialog_3Desc) m_windowClosing_1__pO_rV*(l_e: Object), EXTENSIBLE;
BEGIN
                        System__s_exit_1__hI(0);
                        IF jr_exc # NIL THEN RETURN END;
END m_windowClosing_1__pO_rV;

