(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable*)

(*jclass RepaintRunnable extends ARunnable*)
TYPE
  RepaintRunnable* = POINTER TO RepaintRunnableDesc;
  RepaintRunnableDesc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_canvas*: Object;
  END;
VAR
  RepaintRunnable__sinit: BOOLEAN;
PROCEDURE RepaintRunnable__clinit*();
BEGIN
    IF RepaintRunnable__sinit THEN RETURN END;
    RepaintRunnable__sinit := TRUE;
    ARunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RepaintRunnable__clinit;
PROCEDURE RepaintRunnable__initFields*(this: RepaintRunnable);
BEGIN
END RepaintRunnable__initFields;
PROCEDURE RepaintRunnable__init_1__pO*(this: RepaintRunnable; l_canvas: Object);
BEGIN
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RepaintRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_canvas := l_canvas;
END RepaintRunnable__init_1__pO;
PROCEDURE RepaintRunnable__new_1__pO*(l_canvas: Object): Object;
  VAR this: RepaintRunnable;
BEGIN
    RepaintRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RepaintRunnable__init_1__pO(this, l_canvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RepaintRunnable__new_1__pO;
PROCEDURE (VAR this: RepaintRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_logUtil: Object;
    l_e: Object;
    jres_N75702: Object;
    jexc_N75702: Object;
    jtbrk_N75702: BOOLEAN;
    jtcont_N75702: BOOLEAN;
  PROCEDURE jtry_N75702();
  BEGIN
            jm_repaint_0__h__cCanvas(this.f_canvas);
            IF jr_exc # NIL THEN RETURN END;
            jm_process_0__h__cDisplayInfoSingleton(DisplayInfoSingleton__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75702;
BEGIN
        jtbrk_N75702 := FALSE; jtcont_N75702 := FALSE; jres_N75702 := NIL;
        jtry_N75702(); jres_N75702 := jr_takeExc();
        IF jres_N75702 # NIL THEN
            jexc_N75702 := jr_excObj(jres_N75702);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75702) THEN
                l_e := jexc_N75702;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75702);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

