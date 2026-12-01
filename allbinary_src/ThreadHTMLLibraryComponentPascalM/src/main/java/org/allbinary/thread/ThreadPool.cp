(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass ThreadPool extends Object*)
TYPE
  ThreadPool* = POINTER TO ThreadPoolDesc;
  ThreadPoolDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_NULL_RUNNABLE*: Object;
    f_threadPoolStrings*: Object;
    f_threadObjectUtil*: Object;
    f_isAlive*: BOOLEAN;
    f_taskQueue*: Object;
    f_numThreads*: INTEGER;
    f_runningTask*: BOOLEAN;
    f_currentPriorityRunnable*: Object;
  END;
VAR
  ThreadPool__sinit: BOOLEAN;
  ThreadPool__sv_NORMAL_PRIORITY*: INTEGER;
PROCEDURE ThreadPool__sget_NORMAL_PRIORITY*(): INTEGER; BEGIN ThreadPool__clinit(); RETURN ThreadPool__sv_NORMAL_PRIORITY END ThreadPool__sget_NORMAL_PRIORITY;
PROCEDURE ThreadPool__sset_NORMAL_PRIORITY*(v: INTEGER): INTEGER; BEGIN ThreadPool__clinit(); ThreadPool__sv_NORMAL_PRIORITY := v; RETURN v END ThreadPool__sset_NORMAL_PRIORITY;
PROCEDURE ThreadPool__clinit*();
BEGIN
    IF ThreadPool__sinit THEN RETURN END;
    ThreadPool__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ThreadPool__sv_NORMAL_PRIORITY := 5;
END ThreadPool__clinit;
PROCEDURE ThreadPool__initFields*(this: ThreadPool);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NULL_RUNNABLE := NullRunnable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_threadPoolStrings := ThreadPoolStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_threadObjectUtil := ThreadObjectUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_taskQueue := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentPriorityRunnable := jgetf_NULL_PRIORITY_RUNNABLE__cThreadObjectUtil(this.f_threadObjectUtil);
    IF jr_exc # NIL THEN RETURN END;
END ThreadPool__initFields;
PROCEDURE ThreadPool__init_3__pTII*(this: ThreadPool; l_poolName: Object; l_numThreads: INTEGER; l_priority: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThreadPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThreadPool__init_3__pTII;
PROCEDURE ThreadPool__new_3__pTII*(l_poolName: Object; l_numThreads: INTEGER; l_priority: INTEGER): Object;
  VAR this: ThreadPool;
BEGIN
    ThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThreadPool__init_3__pTII(this, l_poolName, l_numThreads, l_priority);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThreadPool__new_3__pTII;
PROCEDURE (VAR this: ThreadPoolDesc) m_runAPriorityTask_0__p_rV*(), EXTENSIBLE;
  VAR
    l_runnable: Object;
BEGIN
        IF (~jm_isDone_0__h__cPriorityRunnable(this.f_currentPriorityRunnable)) THEN
            jm_run_0__h__cPriorityRunnable(this.f_currentPriorityRunnable);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_runnable := ThreadPool__u_getTask_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_runnable = this.f_NULL_RUNNABLE) THEN
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_currentPriorityRunnable := jcast_PriorityRunnable(l_runnable);
            IF jr_exc # NIL THEN RETURN END;
            IF (~((this.f_currentPriorityRunnable = jgetf_NULL_PRIORITY_RUNNABLE__cThreadObjectUtil(this.f_threadObjectUtil)))) THEN
                jm_reset_0__h__cPriorityRunnable(this.f_currentPriorityRunnable);
                IF jr_exc # NIL THEN RETURN END;
                jm_run_0__h__cPriorityRunnable(this.f_currentPriorityRunnable);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_runAPriorityTask_0__p_rV;
PROCEDURE (VAR this: ThreadPoolDesc) m_runATask_0__p_rV*(), EXTENSIBLE;
  VAR
    l_runnable: Object;
BEGIN
        l_runnable := ThreadPool__u_getTask_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_runnable # NIL) THEN
            jm_run_0__h__cRunnable(l_runnable);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_runATask_0__p_rV;
PROCEDURE (VAR this: ThreadPoolDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (~this.f_isAlive) THEN
            this.f_isAlive := TRUE;
            this.f_taskQueue := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: ThreadPoolDesc) m_runTaskWithPriority_1__pO_rV*(l_task: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_runnable: Object;
    l_lowerPriorityRunnable: Object;
    l_index: INTEGER;
BEGIN
        IF (~this.f_isAlive) THEN
            ThreadPool__u_init_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_task # NIL) THEN
            l_size := jm_size_0__h__cBasicArrayList(this.f_taskQueue);
            IF jr_exc # NIL THEN RETURN END;
            
            l_lowerPriorityRunnable := jgetf_NULL_PRIORITY_RUNNABLE__cThreadObjectUtil(this.f_threadObjectUtil);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            LOOP
                IF ~((l_index < l_size)) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN END;
                l_runnable := jcast_PriorityRunnable(jm_get_1__hI__cBasicArrayList(this.f_taskQueue, l_index));
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_getPriority_0__h__cPriorityRunnable(l_runnable) > jm_getPriority_0__h__cPriorityRunnable(l_task)) THEN
                    l_lowerPriorityRunnable := l_runnable;
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF (l_lowerPriorityRunnable = jgetf_NULL_PRIORITY_RUNNABLE__cThreadObjectUtil(this.f_threadObjectUtil)) THEN
                jm_add_1__hO__cBasicArrayList(this.f_taskQueue, l_task);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_index := jm_indexOf_1__hO__cBasicArrayList(this.f_taskQueue, l_lowerPriorityRunnable);
                IF jr_exc # NIL THEN RETURN END;
                jm_addAt_2__hIO__cBasicArrayList(this.f_taskQueue, l_index, l_task);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_runTaskWithPriority_1__pO_rV;
PROCEDURE (VAR this: ThreadPoolDesc) m_runTask_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
        IF (~this.f_isAlive) THEN
            ThreadPool__u_init_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_task # NIL) THEN
            jm_add_1__hO__cBasicArrayList(this.f_taskQueue, l_task);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_runTask_1__pO_rV;
PROCEDURE (VAR this: ThreadPoolDesc) m_getTask_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        IF jm_isEmpty_0__h__cBasicArrayList(this.f_taskQueue) THEN
            RETURN this.f_NULL_RUNNABLE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_Runnable(jm_removeAt_1__hI__cBasicArrayList(this.f_taskQueue, 0));
    RETURN NIL;
END m_getTask_0__p_rO;
PROCEDURE (VAR this: ThreadPoolDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_taskQueue);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: ThreadPoolDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF this.f_isAlive THEN
            this.f_isAlive := FALSE;
            jm_clear_0__h__cBasicArrayList(this.f_taskQueue);
            IF jr_exc # NIL THEN RETURN END;
            this.f_currentPriorityRunnable := jgetf_NULL_PRIORITY_RUNNABLE__cThreadObjectUtil(this.f_threadObjectUtil);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_close_0__p_rV;
PROCEDURE (VAR this: ThreadPoolDesc) m_join_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_isAlive := FALSE;
        jm_clear_0__h__cBasicArrayList(this.f_taskQueue);
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentPriorityRunnable := jgetf_NULL_PRIORITY_RUNNABLE__cThreadObjectUtil(this.f_threadObjectUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_join_0__p_rV;
PROCEDURE (VAR this: ThreadPoolDesc) m_isBusy_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (~this.f_isAlive) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (jm_size_0__h__cBasicArrayList(this.f_taskQueue) > 0) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF this.f_runningTask THEN
            RETURN TRUE;
        END;
        RETURN FALSE;
    RETURN FALSE;
END m_isBusy_0__p_rZ;
PROCEDURE (VAR this: ThreadPoolDesc) m_threadStarted_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_threadStarted_0__p_rV;
PROCEDURE (VAR this: ThreadPoolDesc) m_threadStopped_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (this.f_numThreads = 1) THEN
            this.f_isAlive := FALSE;
            jm_clear_0__h__cBasicArrayList(this.f_taskQueue);
            IF jr_exc # NIL THEN RETURN END;
            this.f_currentPriorityRunnable := jgetf_NULL_PRIORITY_RUNNABLE__cThreadObjectUtil(this.f_threadObjectUtil);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_threadStopped_0__p_rV;
PROCEDURE (VAR this: ThreadPoolDesc) m_startTask_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
END m_startTask_1__pO_rV;
PROCEDURE (VAR this: ThreadPoolDesc) m_completedTask_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
END m_completedTask_1__pO_rV;

