(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.api1*)

(*jclass VirtualKeyboardAPI1 extends VirtualKeyboard implements VirtualKeyboardEventListenerInterface*)
TYPE
  VirtualKeyboardAPI1* = POINTER TO VirtualKeyboardAPI1Desc;
  VirtualKeyboardAPI1Desc* = EXTENSIBLE RECORD (VirtualKeyboardDesc)
  END;
VAR
  VirtualKeyboardAPI1__sinit: BOOLEAN;
  VirtualKeyboardAPI1__sv_MIN_API*: INTEGER;
  VirtualKeyboardAPI1__sv_MAX_API*: INTEGER;
PROCEDURE VirtualKeyboardAPI1__sget_MIN_API*(): INTEGER; BEGIN VirtualKeyboardAPI1__clinit(); RETURN VirtualKeyboardAPI1__sv_MIN_API END VirtualKeyboardAPI1__sget_MIN_API;
PROCEDURE VirtualKeyboardAPI1__sset_MIN_API*(v: INTEGER): INTEGER; BEGIN VirtualKeyboardAPI1__clinit(); VirtualKeyboardAPI1__sv_MIN_API := v; RETURN v END VirtualKeyboardAPI1__sset_MIN_API;
PROCEDURE VirtualKeyboardAPI1__sget_MAX_API*(): INTEGER; BEGIN VirtualKeyboardAPI1__clinit(); RETURN VirtualKeyboardAPI1__sv_MAX_API END VirtualKeyboardAPI1__sget_MAX_API;
PROCEDURE VirtualKeyboardAPI1__sset_MAX_API*(v: INTEGER): INTEGER; BEGIN VirtualKeyboardAPI1__clinit(); VirtualKeyboardAPI1__sv_MAX_API := v; RETURN v END VirtualKeyboardAPI1__sset_MAX_API;
PROCEDURE VirtualKeyboardAPI1__clinit*();
BEGIN
    IF VirtualKeyboardAPI1__sinit THEN RETURN END;
    VirtualKeyboardAPI1__sinit := TRUE;
    VirtualKeyboard__clinit();
    IF jr_exc # NIL THEN RETURN END;
    VirtualKeyboardAPI1__sv_MIN_API := 1;
    VirtualKeyboardAPI1__sv_MAX_API := 2;
END VirtualKeyboardAPI1__clinit;
PROCEDURE VirtualKeyboardAPI1__initFields*(this: VirtualKeyboardAPI1);
BEGIN
END VirtualKeyboardAPI1__initFields;
PROCEDURE VirtualKeyboardAPI1__init_1__pO*(this: VirtualKeyboardAPI1; l_activity: Object);
BEGIN
    VirtualKeyboard__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VirtualKeyboardAPI1__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END VirtualKeyboardAPI1__init_1__pO;
PROCEDURE VirtualKeyboardAPI1__new_1__pO*(l_activity: Object): Object;
  VAR this: VirtualKeyboardAPI1;
BEGIN
    VirtualKeyboardAPI1__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VirtualKeyboardAPI1__init_1__pO(this, l_activity);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VirtualKeyboardAPI1__new_1__pO;
PROCEDURE (VAR this: VirtualKeyboardAPI1Desc) m_onVirtualKeyboardEvent_1__pO_rV*(l_virtualKeyboardEvent: Object), EXTENSIBLE;
BEGIN
        VirtualKeyboardAPI1__super_onVirtualKeyboardEvent_1__hO(this.jself, l_virtualKeyboardEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_onVirtualKeyboardEvent_1__pO_rV;
PROCEDURE (VAR this: VirtualKeyboardAPI1Desc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        VirtualKeyboardAPI1__super_onEvent_1__hO(this.jself, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;

