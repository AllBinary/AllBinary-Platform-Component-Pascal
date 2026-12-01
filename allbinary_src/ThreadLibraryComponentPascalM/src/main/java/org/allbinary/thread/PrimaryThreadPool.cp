(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass PrimaryThreadPool extends ThreadPool*)
TYPE
  PrimaryThreadPool* = POINTER TO PrimaryThreadPoolDesc;
  PrimaryThreadPoolDesc* = EXTENSIBLE RECORD (ThreadPoolDesc)
  END;
VAR
  PrimaryThreadPool__sinit: BOOLEAN;
  PrimaryThreadPool__sv_THREAD_POOL*: Object;
PROCEDURE PrimaryThreadPool__sget_THREAD_POOL*(): Object; BEGIN PrimaryThreadPool__clinit(); RETURN PrimaryThreadPool__sv_THREAD_POOL END PrimaryThreadPool__sget_THREAD_POOL;
PROCEDURE PrimaryThreadPool__sset_THREAD_POOL*(v: Object): Object; BEGIN PrimaryThreadPool__clinit(); PrimaryThreadPool__sv_THREAD_POOL := v; RETURN v END PrimaryThreadPool__sset_THREAD_POOL;
PROCEDURE PrimaryThreadPool__clinit*();
BEGIN
    IF PrimaryThreadPool__sinit THEN RETURN END;
    PrimaryThreadPool__sinit := TRUE;
    ThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PrimaryThreadPool__sv_THREAD_POOL := ThreadPool__new_3__hTII(jr_str("Primary"), 1, ThreadPool__sget_NORMAL_PRIORITY());
    IF jr_exc # NIL THEN RETURN END;
END PrimaryThreadPool__clinit;
PROCEDURE PrimaryThreadPool__initFields*(this: PrimaryThreadPool);
BEGIN
END PrimaryThreadPool__initFields;
PROCEDURE PrimaryThreadPool__s_getInstance_0__p*(): Object;
BEGIN
    PrimaryThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PrimaryThreadPool__sget_THREAD_POOL();
    RETURN NIL;
END PrimaryThreadPool__s_getInstance_0__p;
PROCEDURE PrimaryThreadPool__init_3__pTII*(this: PrimaryThreadPool; l_poolName: Object; l_numThreads: INTEGER; l_priority: INTEGER);
BEGIN
        ThreadPool__init_3__hTII(this, l_poolName, l_numThreads, l_priority);
        IF jr_exc # NIL THEN RETURN END;
        PrimaryThreadPool__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PrimaryThreadPool__init_3__pTII;
PROCEDURE PrimaryThreadPool__new_3__pTII*(l_poolName: Object; l_numThreads: INTEGER; l_priority: INTEGER): Object;
  VAR this: PrimaryThreadPool;
BEGIN
    PrimaryThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PrimaryThreadPool__init_3__pTII(this, l_poolName, l_numThreads, l_priority);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PrimaryThreadPool__new_3__pTII;
PROCEDURE (VAR this: PrimaryThreadPoolDesc) m_runTask_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_task)), System__s_currentTimeMillis_0__h())), this.jself, jgetf_ADD_TASK__cThreadPoolStrings(this.f_threadPoolStrings));
        IF jr_exc # NIL THEN RETURN END;
        PrimaryThreadPool__super_runTask_1__hO(this.jself, l_task);
        IF jr_exc # NIL THEN RETURN END;
END m_runTask_1__pO_rV;
PROCEDURE (VAR this: PrimaryThreadPoolDesc) m_startTask_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_TASK__cThreadPoolStrings(this.f_threadPoolStrings)), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_task))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_startTask_1__pO_rV;
PROCEDURE (VAR this: PrimaryThreadPoolDesc) m_completedTask_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_COMPLETE_TASK__cThreadPoolStrings(this.f_threadPoolStrings)), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_task))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_completedTask_1__pO_rV;

