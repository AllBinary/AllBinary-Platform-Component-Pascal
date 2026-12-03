(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.api3*)

(*jclass HideVirtualKeyboardRunnable extends Object implements Runnable*)
TYPE
  HideVirtualKeyboardRunnable* = POINTER TO HideVirtualKeyboardRunnableDesc;
  HideVirtualKeyboardRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_activity*: Object;
  END;
VAR
  HideVirtualKeyboardRunnable__sinit: BOOLEAN;
PROCEDURE HideVirtualKeyboardRunnable__clinit*();
BEGIN
    IF HideVirtualKeyboardRunnable__sinit THEN RETURN END;
    HideVirtualKeyboardRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HideVirtualKeyboardRunnable__clinit;
PROCEDURE HideVirtualKeyboardRunnable__initFields*(this: HideVirtualKeyboardRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HideVirtualKeyboardRunnable__initFields;
PROCEDURE HideVirtualKeyboardRunnable__init_1__pO*(this: HideVirtualKeyboardRunnable; l_activity: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HideVirtualKeyboardRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_activity := l_activity;
END HideVirtualKeyboardRunnable__init_1__pO;
PROCEDURE HideVirtualKeyboardRunnable__new_1__pO*(l_activity: Object): Object;
  VAR this: HideVirtualKeyboardRunnable;
BEGIN
    HideVirtualKeyboardRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HideVirtualKeyboardRunnable__init_1__pO(this, l_activity);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HideVirtualKeyboardRunnable__new_1__pO;
PROCEDURE (VAR this: HideVirtualKeyboardRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_inputMethodManager: Object;
    l_viewCompositeInterface: Object;
    l_view: Object;
    l_token: Object;
    l_e: Object;
    jres_N67785: Object;
    jexc_N67785: Object;
    jtbrk_N67785: BOOLEAN;
    jtcont_N67785: BOOLEAN;
    jret: BOOLEAN;
  PROCEDURE jtry_N67785();
  BEGIN
            l_inputMethodManager := jcast_InputMethodManager(jm_getSystemService_1__hU__cActivity(this.f_activity, Context__sget_INPUT_METHOD_SERVICE()));
            IF jr_exc # NIL THEN RETURN END;
            l_viewCompositeInterface := jcast_ViewCompositeInterface(this.f_activity);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_viewCompositeInterface = NIL) THEN
                ForcedLogUtil__s_log_2__hTO(jr_str("Activity Null"), this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_view := jm_getView_0__h__cViewCompositeInterface(l_viewCompositeInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getWindowToken_0__h__cView(l_view) = NIL) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Unable to hide virtual keyboard as window token is null - This usually happens during loading when the view is not attached to a window"), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_token := jm_getWindowToken_0__h__cView(l_view);
            IF jr_exc # NIL THEN RETURN END;
            jm_hideSoftInputFromWindow_2__hOI__cInputMethodManager(l_inputMethodManager, l_token, 0);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67785;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N67785 := FALSE; jtcont_N67785 := FALSE; jres_N67785 := NIL;
        jtry_N67785(); jres_N67785 := jr_takeExc();
        IF jres_N67785 # NIL THEN
            jexc_N67785 := jr_excObj(jres_N67785);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N67785) THEN
                l_e := jexc_N67785;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N67785);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jret THEN RETURN END;
END m_run_0__p_rV;

