(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.api3*)

(*jclass VirtualKeyboardAPI3 extends VirtualKeyboard implements VirtualKeyboardEventListenerInterface*)
TYPE
  VirtualKeyboardAPI3* = POINTER TO VirtualKeyboardAPI3Desc;
  VirtualKeyboardAPI3Desc* = EXTENSIBLE RECORD (VirtualKeyboardDesc)
    f_virtualKeyboard*: BOOLEAN;
    f_activity*: Object;
    f_showVirtualKeyboardRunnable*: Object;
    f_hideVirtualKeyboardRunnable*: Object;
  END;
VAR
  VirtualKeyboardAPI3__sinit: BOOLEAN;
  VirtualKeyboardAPI3__sv_MAX_API*: INTEGER;
  VirtualKeyboardAPI3__sv_MIN_API*: INTEGER;
PROCEDURE VirtualKeyboardAPI3__sget_MAX_API*(): INTEGER; BEGIN VirtualKeyboardAPI3__clinit(); RETURN VirtualKeyboardAPI3__sv_MAX_API END VirtualKeyboardAPI3__sget_MAX_API;
PROCEDURE VirtualKeyboardAPI3__sset_MAX_API*(v: INTEGER): INTEGER; BEGIN VirtualKeyboardAPI3__clinit(); VirtualKeyboardAPI3__sv_MAX_API := v; RETURN v END VirtualKeyboardAPI3__sset_MAX_API;
PROCEDURE VirtualKeyboardAPI3__sget_MIN_API*(): INTEGER; BEGIN VirtualKeyboardAPI3__clinit(); RETURN VirtualKeyboardAPI3__sv_MIN_API END VirtualKeyboardAPI3__sget_MIN_API;
PROCEDURE VirtualKeyboardAPI3__sset_MIN_API*(v: INTEGER): INTEGER; BEGIN VirtualKeyboardAPI3__clinit(); VirtualKeyboardAPI3__sv_MIN_API := v; RETURN v END VirtualKeyboardAPI3__sset_MIN_API;
PROCEDURE VirtualKeyboardAPI3__clinit*();
BEGIN
    IF VirtualKeyboardAPI3__sinit THEN RETURN END;
    VirtualKeyboardAPI3__sinit := TRUE;
    VirtualKeyboard__clinit();
    IF jr_exc # NIL THEN RETURN END;
    VirtualKeyboardAPI3__sv_MAX_API := Integer__sget_MAX_VALUE();
    IF jr_exc # NIL THEN RETURN END;
    VirtualKeyboardAPI3__sv_MIN_API := 3;
END VirtualKeyboardAPI3__clinit;
PROCEDURE VirtualKeyboardAPI3__initFields*(this: VirtualKeyboardAPI3);
BEGIN
END VirtualKeyboardAPI3__initFields;
PROCEDURE VirtualKeyboardAPI3__init_1__pO*(this: VirtualKeyboardAPI3; l_activity: Object);
  VAR
    l_virtualKeyboardEventHandler: Object;
BEGIN
        VirtualKeyboard__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        VirtualKeyboardAPI3__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_activity := l_activity;
        this.f_showVirtualKeyboardRunnable := ShowVirtualKeyboardRunnable__new_1__hO(this.f_activity);
        IF jr_exc # NIL THEN RETURN END;
        this.f_hideVirtualKeyboardRunnable := HideVirtualKeyboardRunnable__new_1__hO(this.f_activity);
        IF jr_exc # NIL THEN RETURN END;
        l_virtualKeyboardEventHandler := VirtualKeyboardEventHandler__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAllListeners_0__h__cVirtualKeyboardEventHandler(l_virtualKeyboardEventHandler);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cVirtualKeyboardEventHandler(l_virtualKeyboardEventHandler, this);
        IF jr_exc # NIL THEN RETURN END;
END VirtualKeyboardAPI3__init_1__pO;
PROCEDURE VirtualKeyboardAPI3__new_1__pO*(l_activity: Object): Object;
  VAR this: VirtualKeyboardAPI3;
BEGIN
    VirtualKeyboardAPI3__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VirtualKeyboardAPI3__init_1__pO(this, l_activity);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VirtualKeyboardAPI3__new_1__pO;
PROCEDURE (VAR this: VirtualKeyboardAPI3Desc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: VirtualKeyboardAPI3Desc) m_onVirtualKeyboardEvent_1__pO_rV*(l_virtualKeyboardEvent: Object), EXTENSIBLE;
  VAR
    l_isShow: Object;
BEGIN
        l_isShow := jcast_Boolean(jm_getSource_0__h__cVirtualKeyboardEvent(l_virtualKeyboardEvent));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_booleanValue_0__h__cBoolean(l_isShow) THEN
            VirtualKeyboardAPI3__u_showVirtualKeyboard_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            VirtualKeyboardAPI3__u_hideVirtualKeyboard_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onVirtualKeyboardEvent_1__pO_rV;
PROCEDURE (VAR this: VirtualKeyboardAPI3Desc) m_forceHide_0__p_rV*(), EXTENSIBLE;
BEGIN
        VirtualKeyboardAPI3__u_hideVirtualKeyboard_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_forceHide_0__p_rV;
PROCEDURE (VAR this: VirtualKeyboardAPI3Desc) m_hide_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF this.f_virtualKeyboard THEN
            VirtualKeyboardAPI3__u_forceHide_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_hide_0__p_rV;
PROCEDURE (VAR this: VirtualKeyboardAPI3Desc) m_showVirtualKeyboard_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_runOnUiThread_1__hO__cActivity(this.f_activity, this.f_showVirtualKeyboardRunnable);
        IF jr_exc # NIL THEN RETURN END;
        this.f_virtualKeyboard := TRUE;
END m_showVirtualKeyboard_0__p_rV;
PROCEDURE (VAR this: VirtualKeyboardAPI3Desc) m_hideVirtualKeyboard_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_runOnUiThread_1__hO__cActivity(this.f_activity, this.f_hideVirtualKeyboardRunnable);
        IF jr_exc # NIL THEN RETURN END;
        this.f_virtualKeyboard := FALSE;
END m_hideVirtualKeyboard_0__p_rV;

