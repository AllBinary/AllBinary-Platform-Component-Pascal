(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass DemoRunnable extends Object implements Runnable*)
TYPE
  DemoRunnable* = POINTER TO DemoRunnableDesc;
  DemoRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_demoGameMidlet*: Object;
    f_startDemoGameMidletEvent*: Object;
  END;
VAR
  DemoRunnable__sinit: BOOLEAN;
PROCEDURE DemoRunnable__clinit*();
BEGIN
    IF DemoRunnable__sinit THEN RETURN END;
    DemoRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DemoRunnable__clinit;
PROCEDURE DemoRunnable__initFields*(this: DemoRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DemoRunnable__initFields;
PROCEDURE DemoRunnable__init_1__pO*(this: DemoRunnable; l_demoGameMidlet: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DemoRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_demoGameMidlet := l_demoGameMidlet;
        this.f_startDemoGameMidletEvent := DemoGameMidletEvent__new_2__hOO(this.f_demoGameMidlet, jgetf_START_DEMO__cDemoGameMidletStateFactory(DemoGameMidletStateFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END DemoRunnable__init_1__pO;
PROCEDURE DemoRunnable__new_1__pO*(l_demoGameMidlet: Object): Object;
  VAR this: DemoRunnable;
BEGIN
    DemoRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DemoRunnable__init_1__pO(this, l_demoGameMidlet);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DemoRunnable__new_1__pO;
PROCEDURE (VAR this: DemoRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N77555: Object;
    jexc_N77555: Object;
    jtbrk_N77555: BOOLEAN;
    jtcont_N77555: BOOLEAN;
  PROCEDURE jtry_N77555();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), jr_str("GameCanvasRunnableInterface"))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_commandAction_2__hOO__cDemoGameMidlet(this.f_demoGameMidlet, jgetf_SET_DISPLAYABLE__cMyCommandsFactory(MyCommandsFactory__s_getInstance_0__h()), ProgressCanvasFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_setGameCanvasRunnableInterface_1__hO__cDemoGameMidlet(this.f_demoGameMidlet, jm_createDemoGameCanvasRunnableInterface_0__h__cDemoGameMidlet(this.f_demoGameMidlet));
            IF jr_exc # NIL THEN RETURN END;
            jm_demoSetup_0__h__cDemoGameMidlet(this.f_demoGameMidlet);
            IF jr_exc # NIL THEN RETURN END;
            jm_fireEvent_1__hO__cDemoGameMidletEventHandler(DemoGameMidletEventHandler__s_getInstance_0__h(), this.f_startDemoGameMidletEvent);
            IF jr_exc # NIL THEN RETURN END;
            jm_startGameCanvasRunnableInterface_0__h__cDemoGameMidlet(this.f_demoGameMidlet);
            IF jr_exc # NIL THEN RETURN END;
            jm_postDemoSetup_0__h__cDemoGameMidlet(this.f_demoGameMidlet);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END_RUNNABLE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77555;
BEGIN
        jtbrk_N77555 := FALSE; jtcont_N77555 := FALSE; jres_N77555 := NIL;
        jtry_N77555(); jres_N77555 := jr_takeExc();
        IF jres_N77555 # NIL THEN
            jexc_N77555 := jr_excObj(jres_N77555);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77555) THEN
                l_e := jexc_N77555;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N77555);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

