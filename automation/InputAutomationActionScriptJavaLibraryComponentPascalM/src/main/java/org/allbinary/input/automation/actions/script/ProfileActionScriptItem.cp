(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script*)

(*jclass ProfileActionScriptItem extends DefaultMutableTreeNode implements ProfileActionScriptItemInterface ActionListener*)
TYPE
  ProfileActionScriptItem* = POINTER TO ProfileActionScriptItemDesc;
  ProfileActionScriptItemDesc* = EXTENSIBLE RECORD (DefaultMutableTreeNodeDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_jPopupMenu*: Object;
  END;
VAR
  ProfileActionScriptItem__sinit: BOOLEAN;
  ProfileActionScriptItem__sv_EDIT*: Object;
  ProfileActionScriptItem__sv_DELETE*: Object;
  ProfileActionScriptItem__sv_NEW_CONDITION*: Object;
  ProfileActionScriptItem__sv_NEW_INPUT*: Object;
  ProfileActionScriptItem__sv_NEW_OUTPUT*: Object;
  ProfileActionScriptItem__sv_NEW_COLOR_AT*: Object;
  ProfileActionScriptItem__sv_NEW_TIME_INTERVAL*: Object;
  ProfileActionScriptItem__sv_NEW_ALWAYS*: Object;
  ProfileActionScriptItem__sv_NEW_KEY_INPUT*: Object;
  ProfileActionScriptItem__sv_NEW_MOUSE_INPUT*: Object;
  ProfileActionScriptItem__sv_NEW_JOYSTICK_INPUT*: Object;
  ProfileActionScriptItem__sv_NEW_IMAGE_OUTPUT*: Object;
PROCEDURE ProfileActionScriptItem__sget_EDIT*(): Object; BEGIN ProfileActionScriptItem__clinit(); RETURN ProfileActionScriptItem__sv_EDIT END ProfileActionScriptItem__sget_EDIT;
PROCEDURE ProfileActionScriptItem__sset_EDIT*(v: Object): Object; BEGIN ProfileActionScriptItem__clinit(); ProfileActionScriptItem__sv_EDIT := v; RETURN v END ProfileActionScriptItem__sset_EDIT;
PROCEDURE ProfileActionScriptItem__sget_DELETE*(): Object; BEGIN ProfileActionScriptItem__clinit(); RETURN ProfileActionScriptItem__sv_DELETE END ProfileActionScriptItem__sget_DELETE;
PROCEDURE ProfileActionScriptItem__sset_DELETE*(v: Object): Object; BEGIN ProfileActionScriptItem__clinit(); ProfileActionScriptItem__sv_DELETE := v; RETURN v END ProfileActionScriptItem__sset_DELETE;
PROCEDURE ProfileActionScriptItem__sget_NEW_CONDITION*(): Object; BEGIN ProfileActionScriptItem__clinit(); RETURN ProfileActionScriptItem__sv_NEW_CONDITION END ProfileActionScriptItem__sget_NEW_CONDITION;
PROCEDURE ProfileActionScriptItem__sset_NEW_CONDITION*(v: Object): Object; BEGIN ProfileActionScriptItem__clinit(); ProfileActionScriptItem__sv_NEW_CONDITION := v; RETURN v END ProfileActionScriptItem__sset_NEW_CONDITION;
PROCEDURE ProfileActionScriptItem__sget_NEW_INPUT*(): Object; BEGIN ProfileActionScriptItem__clinit(); RETURN ProfileActionScriptItem__sv_NEW_INPUT END ProfileActionScriptItem__sget_NEW_INPUT;
PROCEDURE ProfileActionScriptItem__sset_NEW_INPUT*(v: Object): Object; BEGIN ProfileActionScriptItem__clinit(); ProfileActionScriptItem__sv_NEW_INPUT := v; RETURN v END ProfileActionScriptItem__sset_NEW_INPUT;
PROCEDURE ProfileActionScriptItem__sget_NEW_OUTPUT*(): Object; BEGIN ProfileActionScriptItem__clinit(); RETURN ProfileActionScriptItem__sv_NEW_OUTPUT END ProfileActionScriptItem__sget_NEW_OUTPUT;
PROCEDURE ProfileActionScriptItem__sset_NEW_OUTPUT*(v: Object): Object; BEGIN ProfileActionScriptItem__clinit(); ProfileActionScriptItem__sv_NEW_OUTPUT := v; RETURN v END ProfileActionScriptItem__sset_NEW_OUTPUT;
PROCEDURE ProfileActionScriptItem__sget_NEW_COLOR_AT*(): Object; BEGIN ProfileActionScriptItem__clinit(); RETURN ProfileActionScriptItem__sv_NEW_COLOR_AT END ProfileActionScriptItem__sget_NEW_COLOR_AT;
PROCEDURE ProfileActionScriptItem__sset_NEW_COLOR_AT*(v: Object): Object; BEGIN ProfileActionScriptItem__clinit(); ProfileActionScriptItem__sv_NEW_COLOR_AT := v; RETURN v END ProfileActionScriptItem__sset_NEW_COLOR_AT;
PROCEDURE ProfileActionScriptItem__sget_NEW_TIME_INTERVAL*(): Object; BEGIN ProfileActionScriptItem__clinit(); RETURN ProfileActionScriptItem__sv_NEW_TIME_INTERVAL END ProfileActionScriptItem__sget_NEW_TIME_INTERVAL;
PROCEDURE ProfileActionScriptItem__sset_NEW_TIME_INTERVAL*(v: Object): Object; BEGIN ProfileActionScriptItem__clinit(); ProfileActionScriptItem__sv_NEW_TIME_INTERVAL := v; RETURN v END ProfileActionScriptItem__sset_NEW_TIME_INTERVAL;
PROCEDURE ProfileActionScriptItem__sget_NEW_ALWAYS*(): Object; BEGIN ProfileActionScriptItem__clinit(); RETURN ProfileActionScriptItem__sv_NEW_ALWAYS END ProfileActionScriptItem__sget_NEW_ALWAYS;
PROCEDURE ProfileActionScriptItem__sset_NEW_ALWAYS*(v: Object): Object; BEGIN ProfileActionScriptItem__clinit(); ProfileActionScriptItem__sv_NEW_ALWAYS := v; RETURN v END ProfileActionScriptItem__sset_NEW_ALWAYS;
PROCEDURE ProfileActionScriptItem__sget_NEW_KEY_INPUT*(): Object; BEGIN ProfileActionScriptItem__clinit(); RETURN ProfileActionScriptItem__sv_NEW_KEY_INPUT END ProfileActionScriptItem__sget_NEW_KEY_INPUT;
PROCEDURE ProfileActionScriptItem__sset_NEW_KEY_INPUT*(v: Object): Object; BEGIN ProfileActionScriptItem__clinit(); ProfileActionScriptItem__sv_NEW_KEY_INPUT := v; RETURN v END ProfileActionScriptItem__sset_NEW_KEY_INPUT;
PROCEDURE ProfileActionScriptItem__sget_NEW_MOUSE_INPUT*(): Object; BEGIN ProfileActionScriptItem__clinit(); RETURN ProfileActionScriptItem__sv_NEW_MOUSE_INPUT END ProfileActionScriptItem__sget_NEW_MOUSE_INPUT;
PROCEDURE ProfileActionScriptItem__sset_NEW_MOUSE_INPUT*(v: Object): Object; BEGIN ProfileActionScriptItem__clinit(); ProfileActionScriptItem__sv_NEW_MOUSE_INPUT := v; RETURN v END ProfileActionScriptItem__sset_NEW_MOUSE_INPUT;
PROCEDURE ProfileActionScriptItem__sget_NEW_JOYSTICK_INPUT*(): Object; BEGIN ProfileActionScriptItem__clinit(); RETURN ProfileActionScriptItem__sv_NEW_JOYSTICK_INPUT END ProfileActionScriptItem__sget_NEW_JOYSTICK_INPUT;
PROCEDURE ProfileActionScriptItem__sset_NEW_JOYSTICK_INPUT*(v: Object): Object; BEGIN ProfileActionScriptItem__clinit(); ProfileActionScriptItem__sv_NEW_JOYSTICK_INPUT := v; RETURN v END ProfileActionScriptItem__sset_NEW_JOYSTICK_INPUT;
PROCEDURE ProfileActionScriptItem__sget_NEW_IMAGE_OUTPUT*(): Object; BEGIN ProfileActionScriptItem__clinit(); RETURN ProfileActionScriptItem__sv_NEW_IMAGE_OUTPUT END ProfileActionScriptItem__sget_NEW_IMAGE_OUTPUT;
PROCEDURE ProfileActionScriptItem__sset_NEW_IMAGE_OUTPUT*(v: Object): Object; BEGIN ProfileActionScriptItem__clinit(); ProfileActionScriptItem__sv_NEW_IMAGE_OUTPUT := v; RETURN v END ProfileActionScriptItem__sset_NEW_IMAGE_OUTPUT;
PROCEDURE ProfileActionScriptItem__clinit*();
BEGIN
    IF ProfileActionScriptItem__sinit THEN RETURN END;
    ProfileActionScriptItem__sinit := TRUE;
    DefaultMutableTreeNode__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ProfileActionScriptItem__sv_EDIT := jr_str("Edit");
    IF jr_exc # NIL THEN RETURN END;
    ProfileActionScriptItem__sv_DELETE := jr_str("Delete");
    IF jr_exc # NIL THEN RETURN END;
    ProfileActionScriptItem__sv_NEW_CONDITION := jr_str("New Condition");
    IF jr_exc # NIL THEN RETURN END;
    ProfileActionScriptItem__sv_NEW_INPUT := jr_str("New Input");
    IF jr_exc # NIL THEN RETURN END;
    ProfileActionScriptItem__sv_NEW_OUTPUT := jr_str("New Output");
    IF jr_exc # NIL THEN RETURN END;
    ProfileActionScriptItem__sv_NEW_COLOR_AT := jr_str("Color At");
    IF jr_exc # NIL THEN RETURN END;
    ProfileActionScriptItem__sv_NEW_TIME_INTERVAL := jr_str("Time Interval");
    IF jr_exc # NIL THEN RETURN END;
    ProfileActionScriptItem__sv_NEW_ALWAYS := jr_str("Always On/Off");
    IF jr_exc # NIL THEN RETURN END;
    ProfileActionScriptItem__sv_NEW_KEY_INPUT := jr_str("Key");
    IF jr_exc # NIL THEN RETURN END;
    ProfileActionScriptItem__sv_NEW_MOUSE_INPUT := jr_str("Mouse");
    IF jr_exc # NIL THEN RETURN END;
    ProfileActionScriptItem__sv_NEW_JOYSTICK_INPUT := jr_str("Joystick");
    IF jr_exc # NIL THEN RETURN END;
    ProfileActionScriptItem__sv_NEW_IMAGE_OUTPUT := jr_str("Image");
    IF jr_exc # NIL THEN RETURN END;
END ProfileActionScriptItem__clinit;
PROCEDURE ProfileActionScriptItem__initFields*(this: ProfileActionScriptItem);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ProfileActionScriptItem__initFields;
PROCEDURE ProfileActionScriptItem__init_2__pTO*(this: ProfileActionScriptItem; l_label: Object; l_node: Object);
BEGIN
        DefaultMutableTreeNode__init_1__hT(this, l_label);
        IF jr_exc # NIL THEN RETURN END;
        ProfileActionScriptItem__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        ProfileActionScriptItem__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Label: "), l_label), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END ProfileActionScriptItem__init_2__pTO;
PROCEDURE ProfileActionScriptItem__new_2__pTO*(l_label: Object; l_node: Object): Object;
  VAR this: ProfileActionScriptItem;
BEGIN
    ProfileActionScriptItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProfileActionScriptItem__init_2__pTO(this, l_label, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProfileActionScriptItem__new_2__pTO;
PROCEDURE ProfileActionScriptItem__init_1__pT*(this: ProfileActionScriptItem; l_label: Object);
BEGIN
        DefaultMutableTreeNode__init_1__hT(this, l_label);
        IF jr_exc # NIL THEN RETURN END;
        ProfileActionScriptItem__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        ProfileActionScriptItem__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Label: "), l_label), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END ProfileActionScriptItem__init_1__pT;
PROCEDURE ProfileActionScriptItem__new_1__pT*(l_label: Object): Object;
  VAR this: ProfileActionScriptItem;
BEGIN
    ProfileActionScriptItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProfileActionScriptItem__init_1__pT(this, l_label);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProfileActionScriptItem__new_1__pT;
PROCEDURE (VAR this: ProfileActionScriptItemDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_jMenuItemEdit: Object;
    l_jMenuItemDelete: Object;
BEGIN
        ProfileActionScriptItem__u_setJPopupMenu_1__hO(this.jself, JPopupMenu__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_jMenuItemEdit := JMenuItem__new_1__hT(ProfileActionScriptItem__uget_EDIT(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_jMenuItemDelete := JMenuItem__new_1__hT(ProfileActionScriptItem__uget_DELETE(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(l_jMenuItemEdit, this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_addActionListener_1__hO__cJMenuItem(l_jMenuItemDelete, this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPopupMenu(ProfileActionScriptItem__u_getJPopupMenu_0__h(this.jself), l_jMenuItemEdit);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPopupMenu(ProfileActionScriptItem__u_getJPopupMenu_0__h(this.jself), l_jMenuItemDelete);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: ProfileActionScriptItemDesc) m_process_1__pO_rV*(l_frame: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;
PROCEDURE (VAR this: ProfileActionScriptItemDesc) m_getJPopupMenu_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_jPopupMenu;
    RETURN NIL;
END m_getJPopupMenu_0__p_rO;
PROCEDURE (VAR this: ProfileActionScriptItemDesc) m_showDialog_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_showDialog_0__p_rV;
PROCEDURE (VAR this: ProfileActionScriptItemDesc) m_actionPerformed_1__pO_rV*(l_actionEvent: Object), EXTENSIBLE;
BEGIN
        IF (jm_compareTo_1__hT(jm_getActionCommand_0__h__cActionEvent(l_actionEvent), ProfileActionScriptItem__sget_EDIT()) = 0) THEN
            ProfileActionScriptItem__u_showDialog_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;
PROCEDURE (VAR this: ProfileActionScriptItemDesc) m_setJPopupMenu_1__pO_rV*(l_jPopupMenu: Object), EXTENSIBLE;
BEGIN
        this.f_jPopupMenu := l_jPopupMenu;
END m_setJPopupMenu_1__pO_rV;

