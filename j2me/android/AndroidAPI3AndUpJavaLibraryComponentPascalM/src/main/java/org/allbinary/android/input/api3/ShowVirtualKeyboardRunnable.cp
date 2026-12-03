(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.api3*)

(*jclass ShowVirtualKeyboardRunnable extends Object implements Runnable*)
TYPE
  ShowVirtualKeyboardRunnable* = POINTER TO ShowVirtualKeyboardRunnableDesc;
  ShowVirtualKeyboardRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_activity*: Object;
  END;
VAR
  ShowVirtualKeyboardRunnable__sinit: BOOLEAN;
PROCEDURE ShowVirtualKeyboardRunnable__clinit*();
BEGIN
    IF ShowVirtualKeyboardRunnable__sinit THEN RETURN END;
    ShowVirtualKeyboardRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShowVirtualKeyboardRunnable__clinit;
PROCEDURE ShowVirtualKeyboardRunnable__initFields*(this: ShowVirtualKeyboardRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShowVirtualKeyboardRunnable__initFields;
PROCEDURE ShowVirtualKeyboardRunnable__init_1__pO*(this: ShowVirtualKeyboardRunnable; l_activity: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShowVirtualKeyboardRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_activity := l_activity;
END ShowVirtualKeyboardRunnable__init_1__pO;
PROCEDURE ShowVirtualKeyboardRunnable__new_1__pO*(l_activity: Object): Object;
  VAR this: ShowVirtualKeyboardRunnable;
BEGIN
    ShowVirtualKeyboardRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShowVirtualKeyboardRunnable__init_1__pO(this, l_activity);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShowVirtualKeyboardRunnable__new_1__pO;
PROCEDURE (VAR this: ShowVirtualKeyboardRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_inputMethodManager: Object;
    l_viewCompositeInterface: Object;
    l_view: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N67719: Object;
    jexc_N67719: Object;
    jtbrk_N67719: BOOLEAN;
    jtcont_N67719: BOOLEAN;
  PROCEDURE jtry_N67719();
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
            jm_toggleSoftInputFromWindow_3__hUUI__cInputMethodManager(l_inputMethodManager, jm_getWindowToken_0__h__cView(l_view), InputMethodManager__sget_SHOW_FORCED(), 0);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67719;
BEGIN
        jtbrk_N67719 := FALSE; jtcont_N67719 := FALSE; jres_N67719 := NIL;
        jtry_N67719(); jres_N67719 := jr_takeExc();
        IF jres_N67719 # NIL THEN
            jexc_N67719 := jr_excObj(jres_N67719);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N67719) THEN
                l_e := jexc_N67719;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N67719);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

