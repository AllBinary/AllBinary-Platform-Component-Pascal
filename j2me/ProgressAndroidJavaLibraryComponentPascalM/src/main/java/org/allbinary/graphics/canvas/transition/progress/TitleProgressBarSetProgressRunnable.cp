(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.canvas.transition.progress*)

(*jclass TitleProgressBarSetProgressRunnable extends ProgressRunnable*)
TYPE
  TitleProgressBarSetProgressRunnable* = POINTER TO TitleProgressBarSetProgressRunnableDesc;
  TitleProgressBarSetProgressRunnableDesc* = EXTENSIBLE RECORD (ProgressRunnableDesc)
    f_logUtil*: Object;
  END;
VAR
  TitleProgressBarSetProgressRunnable__sinit: BOOLEAN;
PROCEDURE TitleProgressBarSetProgressRunnable__clinit*();
BEGIN
    IF TitleProgressBarSetProgressRunnable__sinit THEN RETURN END;
    TitleProgressBarSetProgressRunnable__sinit := TRUE;
    ProgressRunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TitleProgressBarSetProgressRunnable__clinit;
PROCEDURE TitleProgressBarSetProgressRunnable__initFields*(this: TitleProgressBarSetProgressRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TitleProgressBarSetProgressRunnable__initFields;
PROCEDURE TitleProgressBarSetProgressRunnable__init_2__pOO*(this: TitleProgressBarSetProgressRunnable; l_midletActivity: Object; l_progressCanvas: Object);
BEGIN
        ProgressRunnable__init_2__hOO(this, l_midletActivity, l_progressCanvas);
        IF jr_exc # NIL THEN RETURN END;
        TitleProgressBarSetProgressRunnable__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TitleProgressBarSetProgressRunnable__init_2__pOO;
PROCEDURE TitleProgressBarSetProgressRunnable__new_2__pOO*(l_midletActivity: Object; l_progressCanvas: Object): Object;
  VAR this: TitleProgressBarSetProgressRunnable;
BEGIN
    TitleProgressBarSetProgressRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TitleProgressBarSetProgressRunnable__init_2__pOO(this, l_midletActivity, l_progressCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TitleProgressBarSetProgressRunnable__new_2__pOO;
PROCEDURE (VAR this: TitleProgressBarSetProgressRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N80580: Object;
    jexc_N80580: Object;
    jtbrk_N80580: BOOLEAN;
    jtcont_N80580: BOOLEAN;
  PROCEDURE jtry_N80580();
  BEGIN
            jm_onSetProgress_2__hIT__cSimpleProgressActivityInterface(this.f_midletActivity, jr_d2i(jm_getValue_0__h__cProgressCanvas(this.f_progressCanvas)), jm_getText_0__h__cProgressCanvas(this.f_progressCanvas));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80580;
BEGIN
        jtbrk_N80580 := FALSE; jtcont_N80580 := FALSE; jres_N80580 := NIL;
        jtry_N80580(); jres_N80580 := jr_takeExc();
        IF jres_N80580 # NIL THEN
            jexc_N80580 := jr_excObj(jres_N80580);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80580) THEN
                l_e := jexc_N80580;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80580);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

