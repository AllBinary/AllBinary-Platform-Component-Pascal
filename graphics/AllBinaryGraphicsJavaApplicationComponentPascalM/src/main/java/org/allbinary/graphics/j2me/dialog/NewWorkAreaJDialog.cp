(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.dialog*)

(*jclass NewWorkAreaJDialog extends JDialog*)
TYPE
  NewWorkAreaJDialog* = POINTER TO NewWorkAreaJDialogDesc;
  NewWorkAreaJDialogDesc* = EXTENSIBLE RECORD (JDialogDesc)
    f_parent*: Object;
    f_dimension*: Object;
    f_xSizeJTextField*: Object;
    f_ySizeJTextField*: Object;
    f_nameJTextField*: Object;
  END;
VAR
  NewWorkAreaJDialog__sinit: BOOLEAN;
PROCEDURE NewWorkAreaJDialog__clinit*();
BEGIN
    IF NewWorkAreaJDialog__sinit THEN RETURN END;
    NewWorkAreaJDialog__sinit := TRUE;
    JDialog__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NewWorkAreaJDialog__clinit;
PROCEDURE NewWorkAreaJDialog__initFields*(this: NewWorkAreaJDialog);
BEGIN
END NewWorkAreaJDialog__initFields;
PROCEDURE NewWorkAreaJDialog__init_4__pOZOT*(this: NewWorkAreaJDialog; l_parent: Object; l_modal: BOOLEAN; l_dimension: Object; l_newName: Object);
  VAR
    l_submitButton: Object;
    l_e: Object;
    jres_N77669: Object;
    jexc_N77669: Object;
    jtbrk_N77669: BOOLEAN;
    jtcont_N77669: BOOLEAN;
  PROCEDURE jtry_N77669();
  BEGIN
            NewWorkAreaJDialog__u_initComponents_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
            this.f_parent := l_parent;
            this.f_xSizeJTextField := JTextField__new_1__hT(jr_str("12"));
            IF jr_exc # NIL THEN RETURN END;
            this.f_ySizeJTextField := JTextField__new_1__hT(jr_str("12"));
            IF jr_exc # NIL THEN RETURN END;
            this.f_nameJTextField := JTextField__new_1__hT(l_newName);
            IF jr_exc # NIL THEN RETURN END;
            this.f_dimension := l_dimension;
            l_submitButton := JButton__new_1__hT(jr_str("Ok"));
            IF jr_exc # NIL THEN RETURN END;
            jm_addActionListener_1__hO__cJButton(l_submitButton, NewWorkAreaJDialog_1__anew(this));
            IF jr_exc # NIL THEN RETURN END;
            NewWorkAreaJDialog__u_setSize_2__hII(this, 150, 100);
            IF jr_exc # NIL THEN RETURN END;
            jm_setLayout_1__hO(NewWorkAreaJDialog__u_getContentPane_0__h(this), GridLayout__new_2__hII(5, 2));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO(NewWorkAreaJDialog__u_getContentPane_0__h(this), JLabel__new_1__hT(jr_str("Please enter")));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO(NewWorkAreaJDialog__u_getContentPane_0__h(this), JLabel__new_1__hT(jr_str(" the size.")));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO(NewWorkAreaJDialog__u_getContentPane_0__h(this), JLabel__new_1__hT(jr_str("Name:")));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO(NewWorkAreaJDialog__u_getContentPane_0__h(this), this.f_nameJTextField);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO(NewWorkAreaJDialog__u_getContentPane_0__h(this), JLabel__new_1__hT(jr_str("X: ")));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO(NewWorkAreaJDialog__u_getContentPane_0__h(this), this.f_xSizeJTextField);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO(NewWorkAreaJDialog__u_getContentPane_0__h(this), JLabel__new_1__hT(jr_str("Y: ")));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO(NewWorkAreaJDialog__u_getContentPane_0__h(this), this.f_ySizeJTextField);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO(NewWorkAreaJDialog__u_getContentPane_0__h(this), l_submitButton);
            IF jr_exc # NIL THEN RETURN END;
            NewWorkAreaJDialog__u_show_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77669;
BEGIN
        JDialog__init_2__hOZ(this, jcast_Frame(l_parent), l_modal);
        IF jr_exc # NIL THEN RETURN END;
        NewWorkAreaJDialog__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N77669 := FALSE; jtcont_N77669 := FALSE; jres_N77669 := NIL;
        jtry_N77669(); jres_N77669 := jr_takeExc();
        IF jres_N77669 # NIL THEN
            jexc_N77669 := jr_excObj(jres_N77669);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77669) THEN
                l_e := jexc_N77669;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N77669);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END NewWorkAreaJDialog__init_4__pOZOT;
PROCEDURE NewWorkAreaJDialog__new_4__pOZOT*(l_parent: Object; l_modal: BOOLEAN; l_dimension: Object; l_newName: Object): Object;
  VAR this: NewWorkAreaJDialog;
BEGIN
    NewWorkAreaJDialog__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NewWorkAreaJDialog__init_4__pOZOT(this, l_parent, l_modal, l_dimension, l_newName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewWorkAreaJDialog__new_4__pOZOT;
PROCEDURE (VAR this: NewWorkAreaJDialogDesc) m_disposeNewDialog_0__p_rV*(), EXTENSIBLE;
  VAR
    l_canvasWidth: Object;
    l_canvasHeight: Object;
    l_newName: Object;
    l_workAreaJPanel: Object;
    l_e: Object;
    jres_N78654: Object;
    jexc_N78654: Object;
    jtbrk_N78654: BOOLEAN;
    jtcont_N78654: BOOLEAN;
  PROCEDURE jtry_N78654();
  BEGIN
            l_canvasWidth := Integer__new_1__hT(jm_getText_0__h__cJTextField(this.f_xSizeJTextField));
            IF jr_exc # NIL THEN RETURN END;
            l_canvasHeight := Integer__new_1__hT(jm_getText_0__h__cJTextField(this.f_ySizeJTextField));
            IF jr_exc # NIL THEN RETURN END;
            l_newName := jm_getText_0__h__cJTextField(this.f_nameJTextField);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_newName = NIL) THEN
                jr_throw(GraphicsException__new_3__hTOT(jr_str("No Name"), this.jself, jr_str("disposeNewDialog")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_workAreaJPanel := WorkAreaJPanel__new_4__hTOII(l_newName, this.f_dimension, jm_intValue_0__h__cInteger(l_canvasWidth), jm_intValue_0__h__cInteger(l_canvasHeight));
            IF jr_exc # NIL THEN RETURN END;
            jm_setLayout_1__hO__cWorkAreaJPanel(l_workAreaJPanel, GridLayout__new_2__hII(1, 1));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cMyFrame(this.f_parent, jcast_WorkAreaJPanelInterface(l_workAreaJPanel));
            IF jr_exc # NIL THEN RETURN END;
            NewWorkAreaJDialog__u_dispose_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78654;
BEGIN
        jtbrk_N78654 := FALSE; jtcont_N78654 := FALSE; jres_N78654 := NIL;
        jtry_N78654(); jres_N78654 := jr_takeExc();
        IF jres_N78654 # NIL THEN
            jexc_N78654 := jr_excObj(jres_N78654);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78654) THEN
                l_e := jexc_N78654;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78654);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_disposeNewDialog_0__p_rV;
PROCEDURE (VAR this: NewWorkAreaJDialogDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
BEGIN
        NewWorkAreaJDialog__u_addWindowListener_1__hO(this.jself, NewWorkAreaJDialog_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        NewWorkAreaJDialog__u_pack_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: NewWorkAreaJDialogDesc) m_closeDialog_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
        NewWorkAreaJDialog__u_setVisible_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        NewWorkAreaJDialog__u_dispose_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_closeDialog_1__pO_rV;
PROCEDURE NewWorkAreaJDialog__s_main_1__pAT*(l_args: JObjArray);
  VAR
    l_e: Object;
    jres_N79391: Object;
    jexc_N79391: Object;
    jtbrk_N79391: BOOLEAN;
    jtcont_N79391: BOOLEAN;
  PROCEDURE jtry_N79391();
  BEGIN
            jm_show_0__h__cNewWorkAreaJDialog(NewWorkAreaJDialog__new_4__hOZOT(MyFrame__new_0__h(), TRUE, Dimension__new_2__hII(100, 100), jr_str("testing")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79391;
BEGIN
    NewWorkAreaJDialog__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N79391 := FALSE; jtcont_N79391 := FALSE; jres_N79391 := NIL;
        jtry_N79391(); jres_N79391 := jr_takeExc();
        IF jres_N79391 # NIL THEN
            jexc_N79391 := jr_excObj(jres_N79391);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N79391) THEN
                l_e := jexc_N79391;
            ELSE
                jr_throw(jres_N79391);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END NewWorkAreaJDialog__s_main_1__pAT;

(*jclass NewWorkAreaJDialog_1 extends ActionListener*)
(*jouter NewWorkAreaJDialog_1 NewWorkAreaJDialog inner*)
TYPE
  NewWorkAreaJDialog_1* = POINTER TO NewWorkAreaJDialog_1Desc;
  NewWorkAreaJDialog_1Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_NewWorkAreaJDialog_1*: Object;
  END;
VAR
  NewWorkAreaJDialog_1__sinit: BOOLEAN;
PROCEDURE NewWorkAreaJDialog_1__clinit*(); BEGIN END NewWorkAreaJDialog_1__clinit;
PROCEDURE NewWorkAreaJDialog_1__initFields*(this: NewWorkAreaJDialog_1);
BEGIN
END NewWorkAreaJDialog_1__initFields;
PROCEDURE NewWorkAreaJDialog_1__anew*(l_jouter: Object): Object;
  VAR this: NewWorkAreaJDialog_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_NewWorkAreaJDialog_1 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    NewWorkAreaJDialog_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewWorkAreaJDialog_1__anew;
PROCEDURE (VAR this: NewWorkAreaJDialog_1Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N77956: Object;
    jexc_N77956: Object;
    jtbrk_N77956: BOOLEAN;
    jtcont_N77956: BOOLEAN;
  PROCEDURE jtry_N77956();
  BEGIN
                        NewWorkAreaJDialog_1__u_disposeNewDialog_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
  END jtry_N77956;
BEGIN
                    jtbrk_N77956 := FALSE; jtcont_N77956 := FALSE; jres_N77956 := NIL;
                    jtry_N77956(); jres_N77956 := jr_takeExc();
                    IF jres_N77956 # NIL THEN
                        jexc_N77956 := jr_excObj(jres_N77956);
                        IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77956) THEN
                            l_e := jexc_N77956;
            ELSE
                            jr_throw(jres_N77956);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
END m_actionPerformed_1__pO_rV;

(*jclass NewWorkAreaJDialog_2 extends WindowAdapter*)
(*jouter NewWorkAreaJDialog_2 NewWorkAreaJDialog inner*)
TYPE
  NewWorkAreaJDialog_2* = POINTER TO NewWorkAreaJDialog_2Desc;
  NewWorkAreaJDialog_2Desc* = EXTENSIBLE RECORD (WindowAdapterDesc)
    f_jouter_NewWorkAreaJDialog_2*: Object;
  END;
VAR
  NewWorkAreaJDialog_2__sinit: BOOLEAN;
PROCEDURE NewWorkAreaJDialog_2__clinit*(); BEGIN END NewWorkAreaJDialog_2__clinit;
PROCEDURE NewWorkAreaJDialog_2__initFields*(this: NewWorkAreaJDialog_2);
BEGIN
END NewWorkAreaJDialog_2__initFields;
PROCEDURE NewWorkAreaJDialog_2__anew*(l_jouter: Object): Object;
  VAR this: NewWorkAreaJDialog_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_NewWorkAreaJDialog_2 := l_jouter;
    WindowAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    NewWorkAreaJDialog_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewWorkAreaJDialog_2__anew;
PROCEDURE (VAR this: NewWorkAreaJDialog_2Desc) m_windowClosing_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                NewWorkAreaJDialog_2__u_closeDialog_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_windowClosing_1__pO_rV;

