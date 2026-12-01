(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass SecondaryThreadPool extends ThreadPool*)
TYPE
  SecondaryThreadPool* = POINTER TO SecondaryThreadPoolDesc;
  SecondaryThreadPoolDesc* = EXTENSIBLE RECORD (ThreadPoolDesc)
  END;
VAR
  SecondaryThreadPool__sinit: BOOLEAN;
  SecondaryThreadPool__sv_instance*: Object;
PROCEDURE SecondaryThreadPool__sget_instance*(): Object; BEGIN SecondaryThreadPool__clinit(); RETURN SecondaryThreadPool__sv_instance END SecondaryThreadPool__sget_instance;
PROCEDURE SecondaryThreadPool__sset_instance*(v: Object): Object; BEGIN SecondaryThreadPool__clinit(); SecondaryThreadPool__sv_instance := v; RETURN v END SecondaryThreadPool__sset_instance;
PROCEDURE SecondaryThreadPool__clinit*();
BEGIN
    IF SecondaryThreadPool__sinit THEN RETURN END;
    SecondaryThreadPool__sinit := TRUE;
    ThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SecondaryThreadPool__sv_instance := SecondaryThreadPool__new_3__hTII(jr_str("Secondary"), 1, ThreadPool__sget_NORMAL_PRIORITY());
    IF jr_exc # NIL THEN RETURN END;
END SecondaryThreadPool__clinit;
PROCEDURE SecondaryThreadPool__initFields*(this: SecondaryThreadPool);
BEGIN
END SecondaryThreadPool__initFields;
PROCEDURE SecondaryThreadPool__s_getInstance_0__p*(): Object;
BEGIN
    SecondaryThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SecondaryThreadPool__sget_instance();
    RETURN NIL;
END SecondaryThreadPool__s_getInstance_0__p;
PROCEDURE SecondaryThreadPool__init_3__pTII*(this: SecondaryThreadPool; l_poolName: Object; l_numThreads: INTEGER; l_priority: INTEGER);
BEGIN
        ThreadPool__init_3__hTII(this, l_poolName, l_numThreads, l_priority);
        IF jr_exc # NIL THEN RETURN END;
        SecondaryThreadPool__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SecondaryThreadPool__init_3__pTII;
PROCEDURE SecondaryThreadPool__new_3__pTII*(l_poolName: Object; l_numThreads: INTEGER; l_priority: INTEGER): Object;
  VAR this: SecondaryThreadPool;
BEGIN
    SecondaryThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SecondaryThreadPool__init_3__pTII(this, l_poolName, l_numThreads, l_priority);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SecondaryThreadPool__new_3__pTII;
PROCEDURE (VAR this: SecondaryThreadPoolDesc) m_runTask_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_task)), System__s_currentTimeMillis_0__h())), this.jself, jgetf_ADD_TASK__cThreadPoolStrings(this.f_threadPoolStrings));
        IF jr_exc # NIL THEN RETURN END;
        SecondaryThreadPool__super_runTask_1__hO(this.jself, l_task);
        IF jr_exc # NIL THEN RETURN END;
END m_runTask_1__pO_rV;
PROCEDURE (VAR this: SecondaryThreadPoolDesc) m_startTask_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_TASK__cThreadPoolStrings(this.f_threadPoolStrings)), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_task)), System__s_currentTimeMillis_0__h())), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_startTask_1__pO_rV;
PROCEDURE (VAR this: SecondaryThreadPoolDesc) m_completedTask_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_COMPLETE_TASK__cThreadPoolStrings(this.f_threadPoolStrings)), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_task)), System__s_currentTimeMillis_0__h())), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_completedTask_1__pO_rV;

