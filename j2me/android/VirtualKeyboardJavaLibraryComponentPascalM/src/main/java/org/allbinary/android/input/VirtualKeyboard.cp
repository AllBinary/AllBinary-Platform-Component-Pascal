(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input*)

(*jclass VirtualKeyboard extends Object*)
TYPE
  VirtualKeyboard* = POINTER TO VirtualKeyboardDesc;
  VirtualKeyboardDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  VirtualKeyboard__sinit: BOOLEAN;
  VirtualKeyboard__sv_NULL_VIRTUAL_KEYBOARD*: Object;
PROCEDURE VirtualKeyboard__sget_NULL_VIRTUAL_KEYBOARD*(): Object; BEGIN VirtualKeyboard__clinit(); RETURN VirtualKeyboard__sv_NULL_VIRTUAL_KEYBOARD END VirtualKeyboard__sget_NULL_VIRTUAL_KEYBOARD;
PROCEDURE VirtualKeyboard__sset_NULL_VIRTUAL_KEYBOARD*(v: Object): Object; BEGIN VirtualKeyboard__clinit(); VirtualKeyboard__sv_NULL_VIRTUAL_KEYBOARD := v; RETURN v END VirtualKeyboard__sset_NULL_VIRTUAL_KEYBOARD;
PROCEDURE VirtualKeyboard__clinit*();
BEGIN
    IF VirtualKeyboard__sinit THEN RETURN END;
    VirtualKeyboard__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    VirtualKeyboard__sv_NULL_VIRTUAL_KEYBOARD := VirtualKeyboard__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END VirtualKeyboard__clinit;
PROCEDURE VirtualKeyboard__initFields*(this: VirtualKeyboard);
BEGIN
END VirtualKeyboard__initFields;
PROCEDURE VirtualKeyboard__init_0__p*(this: VirtualKeyboard);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VirtualKeyboard__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END VirtualKeyboard__init_0__p;
PROCEDURE VirtualKeyboard__new_0__p*(): Object;
  VAR this: VirtualKeyboard;
BEGIN
    VirtualKeyboard__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VirtualKeyboard__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VirtualKeyboard__new_0__p;
PROCEDURE (VAR this: VirtualKeyboardDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: VirtualKeyboardDesc) m_onVirtualKeyboardEvent_1__pO_rV*(l_virtualKeyboardEvent: Object), EXTENSIBLE;
BEGIN
END m_onVirtualKeyboardEvent_1__pO_rV;
PROCEDURE (VAR this: VirtualKeyboardDesc) m_forceHide_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_forceHide_0__p_rV;
PROCEDURE (VAR this: VirtualKeyboardDesc) m_hide_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_hide_0__p_rV;

