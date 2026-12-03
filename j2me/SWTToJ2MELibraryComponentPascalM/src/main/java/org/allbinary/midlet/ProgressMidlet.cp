(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.midlet*)

(*jclass ProgressMidlet extends AllBinaryMidlet*)
TYPE
  ProgressMidlet* = POINTER TO ProgressMidletDesc;
  ProgressMidletDesc* = EXTENSIBLE RECORD (AllBinaryMidletDesc)
    f_logUtil*: Object;
    f_abeClientInformation*: Object;
  END;
VAR
  ProgressMidlet__sinit: BOOLEAN;
PROCEDURE ProgressMidlet__clinit*();
BEGIN
    IF ProgressMidlet__sinit THEN RETURN END;
    ProgressMidlet__sinit := TRUE;
    AllBinaryMidlet__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ProgressMidlet__clinit;
PROCEDURE ProgressMidlet__initFields*(this: ProgressMidlet);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ProgressMidlet__initFields;
PROCEDURE ProgressMidlet__init_1__pO*(this: ProgressMidlet; l_clientInformationFactory: Object);
BEGIN
    AllBinaryMidlet__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ProgressMidlet__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        ProgressMidlet__u_preInit_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_abeClientInformation := jm_getInstance_0__h__cClientInformationFactory(l_clientInformationFactory);
        IF jr_exc # NIL THEN RETURN END;
END ProgressMidlet__init_1__pO;
PROCEDURE ProgressMidlet__new_1__pO*(l_clientInformationFactory: Object): Object;
  VAR this: ProgressMidlet;
BEGIN
    ProgressMidlet__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProgressMidlet__init_1__pO(this, l_clientInformationFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProgressMidlet__new_1__pO;
PROCEDURE (VAR this: ProgressMidletDesc) m_preInit_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_preInit_0__p_rV;
PROCEDURE (VAR this: ProgressMidletDesc) m_exitProgress_1__pZ_rV*(l_isProgress: BOOLEAN), EXTENSIBLE;
  VAR
    l_processor: Object;
    l_primaryThreadPool: Object;
    l_runnable: Object;
    l_e2: Object;
    l_e: Object;
    jres_N72962: Object;
    jexc_N72962: Object;
    jtbrk_N72962: BOOLEAN;
    jtcont_N72962: BOOLEAN;
    jres_N73177: Object;
    jexc_N73177: Object;
    jtbrk_N73177: BOOLEAN;
    jtcont_N73177: BOOLEAN;
  PROCEDURE ^ jtry_N72962();
  PROCEDURE ^ jtry_N73177();
  PROCEDURE jtry_N72962();
  BEGIN
            l_primaryThreadPool := PrimaryThreadPool__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_runnable := ExitRunnable__new_3__hOOZ(this.jself, l_processor, l_isProgress);
            IF jr_exc # NIL THEN RETURN END;
            jm_runTask_1__hO__cThreadPool(l_primaryThreadPool, l_runnable);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72962;
  PROCEDURE jtry_N73177();
  BEGIN
                jm_process_0__h__cProcessor(l_processor);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N73177;
BEGIN
        l_processor := jm_getExitInstance_1__hO__cMidletExitProcessorFactory(MidletExitProcessorFactory__s_getInstance_0__h(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N72962 := FALSE; jtcont_N72962 := FALSE; jres_N72962 := NIL;
        jtry_N72962(); jres_N72962 := jr_takeExc();
        IF jres_N72962 # NIL THEN
            jexc_N72962 := jr_excObj(jres_N72962);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72962) THEN
                l_e := jexc_N72962;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("exit"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N73177 := FALSE; jtcont_N73177 := FALSE; jres_N73177 := NIL;
            jtry_N73177(); jres_N73177 := jr_takeExc();
            IF jres_N73177 # NIL THEN
                jexc_N73177 := jr_excObj(jres_N73177);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73177) THEN
                    l_e2 := jexc_N73177;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("exit"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N73177);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            ELSE
                jr_throw(jres_N72962);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_exitProgress_1__pZ_rV;

