(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.midlet*)

(*jclass ProgressMidlet extends AllBinaryMidlet*)
TYPE
  ProgressMidlet* = POINTER TO ProgressMidletDesc;
  ProgressMidletDesc* = EXTENSIBLE RECORD (AllBinaryMidletDesc)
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
END ProgressMidlet__initFields;
PROCEDURE ProgressMidlet__init_1__pO*(this: ProgressMidlet; l_clientInformationFactory: Object);
BEGIN
    AllBinaryMidlet__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ProgressMidlet__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_init_2__hOT__cGlobals(Globals__s_getInstance_0__h(), jm_getClassClassLoader_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), this), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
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
    jres_N72554: Object;
    jexc_N72554: Object;
    jtbrk_N72554: BOOLEAN;
    jtcont_N72554: BOOLEAN;
    jres_N72787: Object;
    jexc_N72787: Object;
    jtbrk_N72787: BOOLEAN;
    jtcont_N72787: BOOLEAN;
  PROCEDURE ^ jtry_N72554();
  PROCEDURE ^ jtry_N72787();
  PROCEDURE jtry_N72554();
  BEGIN
            l_primaryThreadPool := PrimaryThreadPool__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_runnable := ExitRunnable__new_3__hOOZ(this.jself, l_processor, l_isProgress);
            IF jr_exc # NIL THEN RETURN END;
            jm_runTask_1__hO__cThreadPool(l_primaryThreadPool, l_runnable);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72554;
  PROCEDURE jtry_N72787();
  BEGIN
                jm_process_0__h__cProcessor(l_processor);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N72787;
BEGIN
        l_processor := jm_getExitInstance_1__hO__cMidletExitProcessorFactory(MidletExitProcessorFactory__s_getInstance_0__h(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N72554 := FALSE; jtcont_N72554 := FALSE; jres_N72554 := NIL;
        jtry_N72554(); jres_N72554 := jr_takeExc();
        IF jres_N72554 # NIL THEN
            jexc_N72554 := jr_excObj(jres_N72554);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72554) THEN
                l_e := jexc_N72554;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("exit"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N72787 := FALSE; jtcont_N72787 := FALSE; jres_N72787 := NIL;
            jtry_N72787(); jres_N72787 := jr_takeExc();
            IF jres_N72787 # NIL THEN
                jexc_N72787 := jr_excObj(jres_N72787);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72787) THEN
                    l_e2 := jexc_N72787;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("exit"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N72787);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            ELSE
                jr_throw(jres_N72554);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_exitProgress_1__pZ_rV;

