(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass CommandRunnable extends Object implements Runnable*)
TYPE
  CommandRunnable* = POINTER TO CommandRunnableDesc;
  CommandRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_commandFormInputProcessor*: Object;
    f_command*: Object;
  END;
VAR
  CommandRunnable__sinit: BOOLEAN;
PROCEDURE CommandRunnable__clinit*();
BEGIN
    IF CommandRunnable__sinit THEN RETURN END;
    CommandRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CommandRunnable__clinit;
PROCEDURE CommandRunnable__initFields*(this: CommandRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CommandRunnable__initFields;
PROCEDURE CommandRunnable__init_2__pOO*(this: CommandRunnable; l_commandFormInputProcessor: Object; l_command: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CommandRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_commandFormInputProcessor := l_commandFormInputProcessor;
        this.f_command := l_command;
END CommandRunnable__init_2__pOO;
PROCEDURE CommandRunnable__new_2__pOO*(l_commandFormInputProcessor: Object; l_command: Object): Object;
  VAR this: CommandRunnable;
BEGIN
    CommandRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CommandRunnable__init_2__pOO(this, l_commandFormInputProcessor, l_command);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CommandRunnable__new_2__pOO;
PROCEDURE (VAR this: CommandRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_canvas: Object;
    l_commandListener: Object;
    l_e: Object;
    jres_N79430: Object;
    jexc_N79430: Object;
    jtbrk_N79430: BOOLEAN;
    jtcont_N79430: BOOLEAN;
  PROCEDURE jtry_N79430();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START_RUNNABLE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_canvas := jm_getCanvas_0__h__cCommandFormInputProcessor(this.f_commandFormInputProcessor);
            IF jr_exc # NIL THEN RETURN END;
            l_commandListener := jm_getCustomCommandListener_0__h__cMyCanvas(l_canvas);
            IF jr_exc # NIL THEN RETURN END;
            jm_commandAction_2__hOO__cCommandListener(l_commandListener, this.f_command, l_canvas);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END_RUNNABLE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79430;
BEGIN
        jtbrk_N79430 := FALSE; jtcont_N79430 := FALSE; jres_N79430 := NIL;
        jtry_N79430(); jres_N79430 := jr_takeExc();
        IF jres_N79430 # NIL THEN
            jexc_N79430 := jr_excObj(jres_N79430);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N79430) THEN
                l_e := jexc_N79430;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N79430);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

