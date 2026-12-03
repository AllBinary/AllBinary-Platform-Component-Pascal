(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.canvas.transition.progress*)

(*jclass TitleProgressBarPortionSetProgressRunnable extends ProgressRunnable*)
TYPE
  TitleProgressBarPortionSetProgressRunnable* = POINTER TO TitleProgressBarPortionSetProgressRunnableDesc;
  TitleProgressBarPortionSetProgressRunnableDesc* = EXTENSIBLE RECORD (ProgressRunnableDesc)
    f_logUtil*: Object;
  END;
VAR
  TitleProgressBarPortionSetProgressRunnable__sinit: BOOLEAN;
PROCEDURE TitleProgressBarPortionSetProgressRunnable__clinit*();
BEGIN
    IF TitleProgressBarPortionSetProgressRunnable__sinit THEN RETURN END;
    TitleProgressBarPortionSetProgressRunnable__sinit := TRUE;
    ProgressRunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TitleProgressBarPortionSetProgressRunnable__clinit;
PROCEDURE TitleProgressBarPortionSetProgressRunnable__initFields*(this: TitleProgressBarPortionSetProgressRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TitleProgressBarPortionSetProgressRunnable__initFields;
PROCEDURE TitleProgressBarPortionSetProgressRunnable__init_2__pOO*(this: TitleProgressBarPortionSetProgressRunnable; l_midletActivity: Object; l_progressCanvas: Object);
BEGIN
        ProgressRunnable__init_2__hOO(this, l_midletActivity, l_progressCanvas);
        IF jr_exc # NIL THEN RETURN END;
        TitleProgressBarPortionSetProgressRunnable__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TitleProgressBarPortionSetProgressRunnable__init_2__pOO;
PROCEDURE TitleProgressBarPortionSetProgressRunnable__new_2__pOO*(l_midletActivity: Object; l_progressCanvas: Object): Object;
  VAR this: TitleProgressBarPortionSetProgressRunnable;
BEGIN
    TitleProgressBarPortionSetProgressRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TitleProgressBarPortionSetProgressRunnable__init_2__pOO(this, l_midletActivity, l_progressCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TitleProgressBarPortionSetProgressRunnable__new_2__pOO;
PROCEDURE (VAR this: TitleProgressBarPortionSetProgressRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_progressCanvas: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N81670: Object;
    jexc_N81670: Object;
    jtbrk_N81670: BOOLEAN;
    jtcont_N81670: BOOLEAN;
  PROCEDURE jtry_N81670();
  BEGIN
            l_progressCanvas := jcast_AndroidBasicTitleProgressBar(this.f_progressCanvas);
            IF jr_exc # NIL THEN RETURN END;
            jm_onSetProgress_2__hIT__cSimpleProgressActivityInterface(this.f_midletActivity, jr_d2i(((jm_getValue_0__h__cProgressCanvas(this.f_progressCanvas) + (jm_getMaxValue_0__h__cProgressCanvas(this.f_progressCanvas) / jr_d2f(jm_getPortion_0__h__cAndroidBasicTitleProgressBar(l_progressCanvas)))))), jm_getText_0__h__cProgressCanvas(this.f_progressCanvas));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N81670;
BEGIN
        jtbrk_N81670 := FALSE; jtcont_N81670 := FALSE; jres_N81670 := NIL;
        jtry_N81670(); jres_N81670 := jr_takeExc();
        IF jres_N81670 # NIL THEN
            jexc_N81670 := jr_excObj(jres_N81670);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N81670) THEN
                l_e := jexc_N81670;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N81670);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

