(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass DemoGameStartupRunnable extends ABRunnable*)
TYPE
  DemoGameStartupRunnable* = POINTER TO DemoGameStartupRunnableDesc;
  DemoGameStartupRunnableDesc* = EXTENSIBLE RECORD (ABRunnableDesc)
    f_logUtil*: Object;
    f_demoCanvas*: Object;
  END;
VAR
  DemoGameStartupRunnable__sinit: BOOLEAN;
  DemoGameStartupRunnable__sv_TYPE*: INTEGER;
PROCEDURE DemoGameStartupRunnable__sget_TYPE*(): INTEGER; BEGIN DemoGameStartupRunnable__clinit(); RETURN DemoGameStartupRunnable__sv_TYPE END DemoGameStartupRunnable__sget_TYPE;
PROCEDURE DemoGameStartupRunnable__sset_TYPE*(v: INTEGER): INTEGER; BEGIN DemoGameStartupRunnable__clinit(); DemoGameStartupRunnable__sv_TYPE := v; RETURN v END DemoGameStartupRunnable__sset_TYPE;
PROCEDURE DemoGameStartupRunnable__clinit*();
BEGIN
    IF DemoGameStartupRunnable__sinit THEN RETURN END;
    DemoGameStartupRunnable__sinit := TRUE;
    ABRunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DemoGameStartupRunnable__sv_TYPE := 4;
END DemoGameStartupRunnable__clinit;
PROCEDURE DemoGameStartupRunnable__initFields*(this: DemoGameStartupRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DemoGameStartupRunnable__initFields;
PROCEDURE DemoGameStartupRunnable__init_1__pO*(this: DemoGameStartupRunnable; l_demoCanvas: Object);
BEGIN
    ABRunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DemoGameStartupRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_demoCanvas := l_demoCanvas;
END DemoGameStartupRunnable__init_1__pO;
PROCEDURE DemoGameStartupRunnable__new_1__pO*(l_demoCanvas: Object): Object;
  VAR this: DemoGameStartupRunnable;
BEGIN
    DemoGameStartupRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DemoGameStartupRunnable__init_1__pO(this, l_demoCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DemoGameStartupRunnable__new_1__pO;
PROCEDURE (VAR this: DemoGameStartupRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N83306: Object;
    jexc_N83306: Object;
    jtbrk_N83306: BOOLEAN;
    jtcont_N83306: BOOLEAN;
  PROCEDURE jtry_N83306();
  BEGIN
            DemoGameStartupRunnable__u_setRunning_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            jm_stopGameDemo_0__h__cDemoCanvas(this.f_demoCanvas);
            IF jr_exc # NIL THEN RETURN END;
            jm_create_0__h__cDemoCanvas(this.f_demoCanvas);
            IF jr_exc # NIL THEN RETURN END;
            jm_start_0__h__cDemoCanvas(this.f_demoCanvas);
            IF jr_exc # NIL THEN RETURN END;
            DemoGameStartupRunnable__u_setRunning_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N83306;
BEGIN
        jtbrk_N83306 := FALSE; jtcont_N83306 := FALSE; jres_N83306 := NIL;
        jtry_N83306(); jres_N83306 := jr_takeExc();
        IF jres_N83306 # NIL THEN
            jexc_N83306 := jr_excObj(jres_N83306);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83306) THEN
                l_e := jexc_N83306;
            DemoGameStartupRunnable__u_setRunning_1__hZ(this.jself, FALSE);
            IF jr_exc # NIL THEN RETURN END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N83306);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;
PROCEDURE (VAR this: DemoGameStartupRunnableDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN DemoGameStartupRunnable__sget_TYPE();
    RETURN 0;
END m_getType_0__p_rI;

