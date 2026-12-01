(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass MusicThreadPool extends ThreadPool*)
TYPE
  MusicThreadPool* = POINTER TO MusicThreadPoolDesc;
  MusicThreadPoolDesc* = EXTENSIBLE RECORD (ThreadPoolDesc)
  END;
VAR
  MusicThreadPool__sinit: BOOLEAN;
  MusicThreadPool__sv_THREAD_POOL*: Object;
PROCEDURE MusicThreadPool__sget_THREAD_POOL*(): Object; BEGIN MusicThreadPool__clinit(); RETURN MusicThreadPool__sv_THREAD_POOL END MusicThreadPool__sget_THREAD_POOL;
PROCEDURE MusicThreadPool__sset_THREAD_POOL*(v: Object): Object; BEGIN MusicThreadPool__clinit(); MusicThreadPool__sv_THREAD_POOL := v; RETURN v END MusicThreadPool__sset_THREAD_POOL;
PROCEDURE MusicThreadPool__clinit*();
BEGIN
    IF MusicThreadPool__sinit THEN RETURN END;
    MusicThreadPool__sinit := TRUE;
    ThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MusicThreadPool__sv_THREAD_POOL := ThreadPool__new_3__hTII(jr_str("Music"), 2, ThreadPool__sget_NORMAL_PRIORITY());
    IF jr_exc # NIL THEN RETURN END;
END MusicThreadPool__clinit;
PROCEDURE MusicThreadPool__initFields*(this: MusicThreadPool);
BEGIN
END MusicThreadPool__initFields;
PROCEDURE MusicThreadPool__s_getInstance_0__p*(): Object;
BEGIN
    MusicThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MusicThreadPool__sget_THREAD_POOL();
    RETURN NIL;
END MusicThreadPool__s_getInstance_0__p;
PROCEDURE MusicThreadPool__init_3__pTII*(this: MusicThreadPool; l_poolName: Object; l_numThreads: INTEGER; l_priority: INTEGER);
BEGIN
        ThreadPool__init_3__hTII(this, l_poolName, l_numThreads, l_priority);
        IF jr_exc # NIL THEN RETURN END;
        MusicThreadPool__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END MusicThreadPool__init_3__pTII;
PROCEDURE MusicThreadPool__new_3__pTII*(l_poolName: Object; l_numThreads: INTEGER; l_priority: INTEGER): Object;
  VAR this: MusicThreadPool;
BEGIN
    MusicThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MusicThreadPool__init_3__pTII(this, l_poolName, l_numThreads, l_priority);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MusicThreadPool__new_3__pTII;
PROCEDURE (VAR this: MusicThreadPoolDesc) m_runTask_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_task)), System__s_currentTimeMillis_0__h())), this.jself, jgetf_ADD_TASK__cThreadPoolStrings(this.f_threadPoolStrings));
        IF jr_exc # NIL THEN RETURN END;
        MusicThreadPool__super_runTask_1__hO(this.jself, l_task);
        IF jr_exc # NIL THEN RETURN END;
END m_runTask_1__pO_rV;
PROCEDURE (VAR this: MusicThreadPoolDesc) m_startTask_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START_TASK__cThreadPoolStrings(this.f_threadPoolStrings)), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_task)), System__s_currentTimeMillis_0__h())), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_startTask_1__pO_rV;
PROCEDURE (VAR this: MusicThreadPoolDesc) m_completedTask_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_COMPLETE_TASK__cThreadPoolStrings(this.f_threadPoolStrings)), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_task)), System__s_currentTimeMillis_0__h())), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_completedTask_1__pO_rV;

