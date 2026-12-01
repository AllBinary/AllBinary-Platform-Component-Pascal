(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.activity*)

(*jclass MidletActivityBase extends Activity implements GameFeatureListenerInterface GameInitializedListenerInterface SimpleProgressActivityInterface KeyInputViewCompositeInterface GenericMotionEventVerifyInterface*)
TYPE
  MidletActivityBase* = POINTER TO MidletActivityBaseDesc;
  MidletActivityBaseDesc* = EXTENSIBLE RECORD (ActivityDesc)
  END;
VAR
  MidletActivityBase__sinit: BOOLEAN;
PROCEDURE MidletActivityBase__clinit*();
BEGIN
    IF MidletActivityBase__sinit THEN RETURN END;
    MidletActivityBase__sinit := TRUE;
    Activity__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MidletActivityBase__clinit;
PROCEDURE MidletActivityBase__initFields*(this: MidletActivityBase);
BEGIN
END MidletActivityBase__initFields;
PROCEDURE MidletActivityBase__init_0__p*(this: MidletActivityBase);
BEGIN
    Activity__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MidletActivityBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MidletActivityBase__init_0__p;
PROCEDURE MidletActivityBase__new_0__p*(): Object;
  VAR this: MidletActivityBase;
BEGIN
    MidletActivityBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MidletActivityBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MidletActivityBase__new_0__p;
PROCEDURE (VAR this: MidletActivityBaseDesc) m_onGameFeatureChange_1__pO_rV*(l_gameFeatureEvent: Object), EXTENSIBLE;
BEGIN
END m_onGameFeatureChange_1__pO_rV;
PROCEDURE (VAR this: MidletActivityBaseDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: MidletActivityBaseDesc) m_onGameInitialized_1__pO_rV*(l_gameInitializedEvent: Object), EXTENSIBLE;
BEGIN
END m_onGameInitialized_1__pO_rV;
PROCEDURE (VAR this: MidletActivityBaseDesc) m_onSetProgress_2__pIT_rV*(l_value: INTEGER; l_text: Object), EXTENSIBLE;
BEGIN
END m_onSetProgress_2__pIT_rV;
PROCEDURE (VAR this: MidletActivityBaseDesc) m_onDismissProgress_1__pAI_rV*(l_animationSequence: JIntArray), EXTENSIBLE;
BEGIN
END m_onDismissProgress_1__pAI_rV;
PROCEDURE (VAR this: MidletActivityBaseDesc) m_onShowProgress_2__pZAI_rV*(l_indeterminate: BOOLEAN; l_animationSequence: JIntArray), EXTENSIBLE;
BEGIN
END m_onShowProgress_2__pZAI_rV;
PROCEDURE (VAR this: MidletActivityBaseDesc) m_getRootView_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getRootView_0__p_rO;
PROCEDURE (VAR this: MidletActivityBaseDesc) m_getView_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getView_0__p_rO;
PROCEDURE (VAR this: MidletActivityBaseDesc) m_setKeyInputView_1__pO_rV*(l_keyInputView: Object), EXTENSIBLE;
BEGIN
END m_setKeyInputView_1__pO_rV;
PROCEDURE (VAR this: MidletActivityBaseDesc) m_onGenericMotionEvent_1__pO_rZ*(l_event: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_onGenericMotionEvent_1__pO_rZ;

