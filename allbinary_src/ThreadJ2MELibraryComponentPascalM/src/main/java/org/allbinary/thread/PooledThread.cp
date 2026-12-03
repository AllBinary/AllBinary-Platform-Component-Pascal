(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass PooledThread extends Thread*)
TYPE
  PooledThread* = POINTER TO PooledThreadDesc;
  PooledThreadDesc* = EXTENSIBLE RECORD (ThreadDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_threadObjectUtil*: Object;
    f_threadPool*: Object;
    f_INTERRUPT_EXCEPTION*: Object;
  END;
VAR
  PooledThread__sinit: BOOLEAN;
PROCEDURE PooledThread__clinit*();
BEGIN
    IF PooledThread__sinit THEN RETURN END;
    PooledThread__sinit := TRUE;
    Thread__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PooledThread__clinit;
PROCEDURE PooledThread__initFields*(this: PooledThread);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_threadObjectUtil := ThreadObjectUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_INTERRUPT_EXCEPTION := jr_str("Exit InterruptedException");
    IF jr_exc # NIL THEN RETURN END;
END PooledThread__initFields;
PROCEDURE PooledThread__init_1__pO*(this: PooledThread; l_threadPool: Object);
BEGIN
        Thread__init_1__hT(this, jm_createName_0__h__cThreadPool(l_threadPool));
        IF jr_exc # NIL THEN RETURN END;
        PooledThread__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_threadPool := l_threadPool;
END PooledThread__init_1__pO;
PROCEDURE PooledThread__new_1__pO*(l_threadPool: Object): Object;
  VAR this: PooledThread;
BEGIN
    PooledThread__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PooledThread__init_1__pO(this, l_threadPool);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PooledThread__new_1__pO;
PROCEDURE (VAR this: PooledThreadDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_task2: Object;
    l_logUtil: Object;
    l_ex: Object;
    l_e: Object;
    jres_N70493: Object;
    jexc_N70493: Object;
    jtbrk_N70493: BOOLEAN;
    jtcont_N70493: BOOLEAN;
    jres_N70796: Object;
    jexc_N70796: Object;
    jtbrk_N70796: BOOLEAN;
    jtcont_N70796: BOOLEAN;
  PROCEDURE ^ jtry_N70493();
  PROCEDURE ^ jtry_N70796();
  PROCEDURE jtry_N70493();
  BEGIN
                l_task2 := jm_getTask_0__h__cThreadPool(this.f_threadPool);
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_runningTask__cThreadPool(this.f_threadPool), TRUE);
                IF jr_exc # NIL THEN RETURN END;
                jm_startTask_1__hO__cThreadPool(this.f_threadPool, l_task2);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N70493;
  PROCEDURE jtry_N70796();
  BEGIN
                jm_run_0__h__cRunnable(l_task2);
                IF jr_exc # NIL THEN RETURN END;
                jm_completedTask_1__hO__cThreadPool(this.f_threadPool, l_task2);
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_runningTask__cThreadPool(this.f_threadPool), FALSE);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N70796;
BEGIN
        jm_threadStarted_0__h__cThreadPool(this.f_threadPool);
        IF jr_exc # NIL THEN RETURN END;
        LOOP
            IF ~(TRUE) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            l_task2 := jgetf_NULL_PRIORITY_RUNNABLE__cThreadObjectUtil(this.f_threadObjectUtil);
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N70493 := FALSE; jtcont_N70493 := FALSE; jres_N70493 := NIL;
            jtry_N70493(); jres_N70493 := jr_takeExc();
            IF jres_N70493 # NIL THEN
                jexc_N70493 := jr_excObj(jres_N70493);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_InterruptedException(jexc_N70493) THEN
                    l_ex := jexc_N70493;
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(l_logUtil, this.f_INTERRUPT_EXCEPTION, this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                EXIT;
                ELSE
                    jr_throw(jres_N70493);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF (l_task2 = jgetf_NULL_PRIORITY_RUNNABLE__cThreadObjectUtil(this.f_threadObjectUtil)) THEN
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N70796 := FALSE; jtcont_N70796 := FALSE; jres_N70796 := NIL;
            jtry_N70796(); jres_N70796 := jr_takeExc();
            IF jres_N70796 # NIL THEN
                jexc_N70796 := jr_excObj(jres_N70796);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N70796) THEN
                    l_e := jexc_N70796;
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(l_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_EXCEPTION_LABEL__cCommonStrings(this.f_commonStrings)), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_task2))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N70796);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        jm_threadStopped_0__h__cThreadPool(this.f_threadPool);
        IF jr_exc # NIL THEN RETURN END;
END m_run_0__p_rV;

