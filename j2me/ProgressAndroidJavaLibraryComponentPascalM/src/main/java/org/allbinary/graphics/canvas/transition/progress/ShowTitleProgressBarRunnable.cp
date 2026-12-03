(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.canvas.transition.progress*)

(*jclass ShowTitleProgressBarRunnable extends ProgressRunnable*)
TYPE
  ShowTitleProgressBarRunnable* = POINTER TO ShowTitleProgressBarRunnableDesc;
  ShowTitleProgressBarRunnableDesc* = EXTENSIBLE RECORD (ProgressRunnableDesc)
    f_logUtil*: Object;
    f_FADE_IN_HALF*: JIntArray;
  END;
VAR
  ShowTitleProgressBarRunnable__sinit: BOOLEAN;
PROCEDURE ShowTitleProgressBarRunnable__clinit*();
BEGIN
    IF ShowTitleProgressBarRunnable__sinit THEN RETURN END;
    ShowTitleProgressBarRunnable__sinit := TRUE;
    ProgressRunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShowTitleProgressBarRunnable__clinit;
PROCEDURE ShowTitleProgressBarRunnable__initFields*(this: ShowTitleProgressBarRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_FADE_IN_HALF := jr_putInt(jr_putInt(jr_newIntArray(2), 0, jgetf_FADE_IN_TO_HALF_ALPHA__cTransistionTypes(TransistionTypes__s_getInstance_0__h())), 1, jgetf_FADE_IN_FROM_HALF_ALPHA__cTransistionTypes(TransistionTypes__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END ShowTitleProgressBarRunnable__initFields;
PROCEDURE ShowTitleProgressBarRunnable__init_2__pOO*(this: ShowTitleProgressBarRunnable; l_midletActivity: Object; l_progressCanvas: Object);
BEGIN
        ProgressRunnable__init_2__hOO(this, l_midletActivity, l_progressCanvas);
        IF jr_exc # NIL THEN RETURN END;
        ShowTitleProgressBarRunnable__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ShowTitleProgressBarRunnable__init_2__pOO;
PROCEDURE ShowTitleProgressBarRunnable__new_2__pOO*(l_midletActivity: Object; l_progressCanvas: Object): Object;
  VAR this: ShowTitleProgressBarRunnable;
BEGIN
    ShowTitleProgressBarRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShowTitleProgressBarRunnable__init_2__pOO(this, l_midletActivity, l_progressCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShowTitleProgressBarRunnable__new_2__pOO;
PROCEDURE (VAR this: ShowTitleProgressBarRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N80769: Object;
    jexc_N80769: Object;
    jtbrk_N80769: BOOLEAN;
    jtcont_N80769: BOOLEAN;
  PROCEDURE jtry_N80769();
  BEGIN
            jm_onShowProgress_2__hZAI__cSimpleProgressActivityInterface(this.f_midletActivity, FALSE, this.f_FADE_IN_HALF);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80769;
BEGIN
        jtbrk_N80769 := FALSE; jtcont_N80769 := FALSE; jres_N80769 := NIL;
        jtry_N80769(); jres_N80769 := jr_takeExc();
        IF jres_N80769 # NIL THEN
            jexc_N80769 := jr_excObj(jres_N80769);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80769) THEN
                l_e := jexc_N80769;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80769);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

