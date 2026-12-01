(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game*)

(*jclass GameAdState extends GameAdStateBase implements VirtualKeyboardEventListenerInterface*)
TYPE
  GameAdState* = POINTER TO GameAdStateDesc;
  GameAdStateDesc* = EXTENSIBLE RECORD (GameAdStateBaseDesc)
  END;
VAR
  GameAdState__sinit: BOOLEAN;
PROCEDURE GameAdState__clinit*();
BEGIN
    IF GameAdState__sinit THEN RETURN END;
    GameAdState__sinit := TRUE;
    GameAdStateBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameAdState__clinit;
PROCEDURE GameAdState__initFields*(this: GameAdState);
BEGIN
END GameAdState__initFields;
PROCEDURE GameAdState__init_1__pO*(this: GameAdState; l_adConfiguration: Object);
BEGIN
        GameAdStateBase__init_1__hO(this, l_adConfiguration);
        IF jr_exc # NIL THEN RETURN END;
        GameAdState__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cVirtualKeyboardEventHandler(VirtualKeyboardEventHandler__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
END GameAdState__init_1__pO;
PROCEDURE GameAdState__new_1__pO*(l_adConfiguration: Object): Object;
  VAR this: GameAdState;
BEGIN
    GameAdState__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameAdState__init_1__pO(this, l_adConfiguration);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameAdState__new_1__pO;
PROCEDURE (VAR this: GameAdStateDesc) m_onVirtualKeyboardEvent_1__pO_rV*(l_virtualKeyboardEvent: Object), EXTENSIBLE;
BEGIN
END m_onVirtualKeyboardEvent_1__pO_rV;
PROCEDURE (VAR this: GameAdStateDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        GameAdState__super_onEvent_1__hO(this.jself, l_eventObject);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;

