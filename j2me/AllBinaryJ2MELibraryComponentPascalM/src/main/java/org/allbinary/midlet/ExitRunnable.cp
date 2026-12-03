(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.midlet*)

(*jclass ExitRunnable extends Object implements Runnable*)
TYPE
  ExitRunnable* = POINTER TO ExitRunnableDesc;
  ExitRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_midlet*: Object;
    f_processor*: Object;
    f_isProgress*: BOOLEAN;
  END;
VAR
  ExitRunnable__sinit: BOOLEAN;
PROCEDURE ExitRunnable__clinit*();
BEGIN
    IF ExitRunnable__sinit THEN RETURN END;
    ExitRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ExitRunnable__clinit;
PROCEDURE ExitRunnable__initFields*(this: ExitRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ExitRunnable__initFields;
PROCEDURE ExitRunnable__init_3__pOOZ*(this: ExitRunnable; l_midlet: Object; l_processor: Object; l_isProgress: BOOLEAN);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ExitRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_midlet := l_midlet;
        this.f_isProgress := l_isProgress;
        this.f_processor := l_processor;
END ExitRunnable__init_3__pOOZ;
PROCEDURE ExitRunnable__new_3__pOOZ*(l_midlet: Object; l_processor: Object; l_isProgress: BOOLEAN): Object;
  VAR this: ExitRunnable;
BEGIN
    ExitRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ExitRunnable__init_3__pOOZ(this, l_midlet, l_processor, l_isProgress);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ExitRunnable__new_3__pOOZ;
PROCEDURE (VAR this: ExitRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e2: Object;
    l_e: Object;
    jres_N76779: Object;
    jexc_N76779: Object;
    jtbrk_N76779: BOOLEAN;
    jtcont_N76779: BOOLEAN;
    jres_N77145: Object;
    jexc_N77145: Object;
    jtbrk_N77145: BOOLEAN;
    jtcont_N77145: BOOLEAN;
  PROCEDURE ^ jtry_N76779();
  PROCEDURE ^ jtry_N77145();
  PROCEDURE jtry_N76779();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START_RUNNABLE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_destroyAppInRunnable_2__hZZ__cAllBinaryMidlet(this.f_midlet, FALSE, this.f_isProgress);
            IF jr_exc # NIL THEN RETURN END;
            jm_setDisplay_1__hO__cAllBinaryMidlet(this.f_midlet, NullCanvas__sget_NULL_CANVAS());
            IF jr_exc # NIL THEN RETURN END;
            jm_notifyDestroyed_0__h__cAllBinaryMidlet(this.f_midlet);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END_RUNNABLE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_process_0__h__cProcessor(this.f_processor);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76779;
  PROCEDURE jtry_N77145();
  BEGIN
                jm_process_0__h__cProcessor(this.f_processor);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N77145;
BEGIN
        jtbrk_N76779 := FALSE; jtcont_N76779 := FALSE; jres_N76779 := NIL;
        jtry_N76779(); jres_N76779 := jr_takeExc();
        IF jres_N76779 # NIL THEN
            jexc_N76779 := jr_excObj(jres_N76779);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76779) THEN
                l_e := jexc_N76779;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N77145 := FALSE; jtcont_N77145 := FALSE; jres_N77145 := NIL;
            jtry_N77145(); jres_N77145 := jr_takeExc();
            IF jres_N77145 # NIL THEN
                jexc_N77145 := jr_excObj(jres_N77145);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77145) THEN
                    l_e2 := jexc_N77145;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N77145);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            ELSE
                jr_throw(jres_N76779);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

