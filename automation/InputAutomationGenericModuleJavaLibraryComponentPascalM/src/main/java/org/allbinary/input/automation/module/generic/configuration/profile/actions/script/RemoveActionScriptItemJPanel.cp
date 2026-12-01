(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic.configuration.profile.actions.script*)

(*jclass RemoveActionScriptItemJPanel extends Panel*)
TYPE
  RemoveActionScriptItemJPanel* = POINTER TO RemoveActionScriptItemJPanelDesc;
  RemoveActionScriptItemJPanelDesc* = EXTENSIBLE RECORD (PanelDesc)
    f_logUtil*: Object;
    f_genericProfileActionJPanel*: Object;
    f_profileActionScriptConditionInterface*: Object;
    f_removeJButton*: Object;
  END;
VAR
  RemoveActionScriptItemJPanel__sinit: BOOLEAN;
PROCEDURE RemoveActionScriptItemJPanel__clinit*();
BEGIN
    IF RemoveActionScriptItemJPanel__sinit THEN RETURN END;
    RemoveActionScriptItemJPanel__sinit := TRUE;
    Panel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RemoveActionScriptItemJPanel__clinit;
PROCEDURE RemoveActionScriptItemJPanel__initFields*(this: RemoveActionScriptItemJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RemoveActionScriptItemJPanel__initFields;
PROCEDURE RemoveActionScriptItemJPanel__init_2__pOO*(this: RemoveActionScriptItemJPanel; l_genericProfileActionJPanel: Object; l_profileActionScriptConditionInterface: Object);
BEGIN
    Panel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RemoveActionScriptItemJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        RemoveActionScriptItemJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_genericProfileActionJPanel := l_genericProfileActionJPanel;
        this.f_profileActionScriptConditionInterface := l_profileActionScriptConditionInterface;
END RemoveActionScriptItemJPanel__init_2__pOO;
PROCEDURE RemoveActionScriptItemJPanel__new_2__pOO*(l_genericProfileActionJPanel: Object; l_profileActionScriptConditionInterface: Object): Object;
  VAR this: RemoveActionScriptItemJPanel;
BEGIN
    RemoveActionScriptItemJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RemoveActionScriptItemJPanel__init_2__pOO(this, l_genericProfileActionJPanel, l_profileActionScriptConditionInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RemoveActionScriptItemJPanel__new_2__pOO;
PROCEDURE (VAR this: RemoveActionScriptItemJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_removeJButton := JButton__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        RemoveActionScriptItemJPanel__u_setLayout_1__hO(this.jself, GridLayout__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJButton(this.f_removeJButton, jr_str("Remove"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJButton(this.f_removeJButton, RemoveActionScriptItemJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        RemoveActionScriptItemJPanel__u_add_1__hO(this.jself, this.f_removeJButton);
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: RemoveActionScriptItemJPanelDesc) m_removeJButtonActionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_genericProfileAction: Object;
BEGIN
        l_genericProfileAction := jm_getGenericProfileAction_0__h__cGenericProfileActionJPanel(this.f_genericProfileActionJPanel);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_genericProfileAction = NIL) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("GenericProfileAction was null"), this.jself, jr_str("removeJButtonActionPerformed"));
            IF jr_exc # NIL THEN RETURN END;
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_removeCondition_1__hO__cGenericProfileActionScript(jm_getGenericProfileActionScript_0__h__cGenericProfileAction(l_genericProfileAction), this.f_profileActionScriptConditionInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_updateProfileActionUI_0__h__cGenericProfileActionJPanel(this.f_genericProfileActionJPanel);
        IF jr_exc # NIL THEN RETURN END;
END m_removeJButtonActionPerformed_1__pO_rV;

(*jclass RemoveActionScriptItemJPanel_1 extends ActionListener*)
(*jouter RemoveActionScriptItemJPanel_1 RemoveActionScriptItemJPanel inner*)
TYPE
  RemoveActionScriptItemJPanel_1* = POINTER TO RemoveActionScriptItemJPanel_1Desc;
  RemoveActionScriptItemJPanel_1Desc* = EXTENSIBLE RECORD (ActionListenerDesc)
    f_jouter_RemoveActionScriptItemJPanel_1*: Object;
  END;
VAR
  RemoveActionScriptItemJPanel_1__sinit: BOOLEAN;
PROCEDURE RemoveActionScriptItemJPanel_1__clinit*(); BEGIN END RemoveActionScriptItemJPanel_1__clinit;
PROCEDURE RemoveActionScriptItemJPanel_1__initFields*(this: RemoveActionScriptItemJPanel_1);
BEGIN
END RemoveActionScriptItemJPanel_1__initFields;
PROCEDURE RemoveActionScriptItemJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: RemoveActionScriptItemJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_RemoveActionScriptItemJPanel_1 := l_jouter;
    ActionListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RemoveActionScriptItemJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RemoveActionScriptItemJPanel_1__anew;
PROCEDURE (VAR this: RemoveActionScriptItemJPanel_1Desc) m_actionPerformed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                RemoveActionScriptItemJPanel_1__u_removeJButtonActionPerformed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;

