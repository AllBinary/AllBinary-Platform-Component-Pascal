(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.activity*)

(*jclass NullKeyInputViewComposite extends Object implements KeyInputViewCompositeInterface*)
TYPE
  NullKeyInputViewComposite* = POINTER TO NullKeyInputViewCompositeDesc;
  NullKeyInputViewCompositeDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullKeyInputViewComposite__sinit: BOOLEAN;
  NullKeyInputViewComposite__sv_NULL_KEY_INPUT_VIEW_COMPOSITE*: Object;
PROCEDURE NullKeyInputViewComposite__sget_NULL_KEY_INPUT_VIEW_COMPOSITE*(): Object; BEGIN NullKeyInputViewComposite__clinit(); RETURN NullKeyInputViewComposite__sv_NULL_KEY_INPUT_VIEW_COMPOSITE END NullKeyInputViewComposite__sget_NULL_KEY_INPUT_VIEW_COMPOSITE;
PROCEDURE NullKeyInputViewComposite__sset_NULL_KEY_INPUT_VIEW_COMPOSITE*(v: Object): Object; BEGIN NullKeyInputViewComposite__clinit(); NullKeyInputViewComposite__sv_NULL_KEY_INPUT_VIEW_COMPOSITE := v; RETURN v END NullKeyInputViewComposite__sset_NULL_KEY_INPUT_VIEW_COMPOSITE;
PROCEDURE NullKeyInputViewComposite__clinit*();
BEGIN
    IF NullKeyInputViewComposite__sinit THEN RETURN END;
    NullKeyInputViewComposite__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullKeyInputViewComposite__sv_NULL_KEY_INPUT_VIEW_COMPOSITE := NullKeyInputViewComposite__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullKeyInputViewComposite__clinit;
PROCEDURE NullKeyInputViewComposite__initFields*(this: NullKeyInputViewComposite);
BEGIN
END NullKeyInputViewComposite__initFields;
PROCEDURE NullKeyInputViewComposite__init_0__p*(this: NullKeyInputViewComposite);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullKeyInputViewComposite__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullKeyInputViewComposite__init_0__p;
PROCEDURE NullKeyInputViewComposite__new_0__p*(): Object;
  VAR this: NullKeyInputViewComposite;
BEGIN
    NullKeyInputViewComposite__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullKeyInputViewComposite__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullKeyInputViewComposite__new_0__p;
PROCEDURE (VAR this: NullKeyInputViewCompositeDesc) m_setKeyInputView_1__pO_rV*(l_keyInputView: Object), EXTENSIBLE;
BEGIN
END m_setKeyInputView_1__pO_rV;
PROCEDURE (VAR this: NullKeyInputViewCompositeDesc) m_getRootView_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getRootView_0__p_rO;
PROCEDURE (VAR this: NullKeyInputViewCompositeDesc) m_getView_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getView_0__p_rO;
PROCEDURE (VAR this: NullKeyInputViewCompositeDesc) m_runOnUiThread_1__pO_rV*(l_action: Object), EXTENSIBLE;
BEGIN
END m_runOnUiThread_1__pO_rV;

