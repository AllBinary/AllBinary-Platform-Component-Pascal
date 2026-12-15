(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass PathFindingThreadPool extends ThreadPool*)
TYPE
  PathFindingThreadPool* = POINTER TO PathFindingThreadPoolDesc;
  PathFindingThreadPoolDesc* = EXTENSIBLE RECORD (ThreadPoolDesc)
  END;
VAR
  PathFindingThreadPool__sinit: BOOLEAN;
  PathFindingThreadPool__sv_instance*: Object;
PROCEDURE PathFindingThreadPool__sget_instance*(): Object; BEGIN PathFindingThreadPool__clinit(); RETURN PathFindingThreadPool__sv_instance END PathFindingThreadPool__sget_instance;
PROCEDURE PathFindingThreadPool__sset_instance*(v: Object): Object; BEGIN PathFindingThreadPool__clinit(); PathFindingThreadPool__sv_instance := v; RETURN v END PathFindingThreadPool__sset_instance;
PROCEDURE PathFindingThreadPool__clinit*();
BEGIN
    IF PathFindingThreadPool__sinit THEN RETURN END;
    PathFindingThreadPool__sinit := TRUE;
    ThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PathFindingThreadPool__sv_instance := PathFindingThreadPool__new_3__hTII(jr_str("PathFinding"), 1, 1);
    IF jr_exc # NIL THEN RETURN END;
END PathFindingThreadPool__clinit;
PROCEDURE PathFindingThreadPool__initFields*(this: PathFindingThreadPool);
BEGIN
END PathFindingThreadPool__initFields;
PROCEDURE PathFindingThreadPool__s_getInstance_0__p*(): Object;
BEGIN
    PathFindingThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PathFindingThreadPool__sget_instance();
    RETURN NIL;
END PathFindingThreadPool__s_getInstance_0__p;
PROCEDURE PathFindingThreadPool__init_3__pTII*(this: PathFindingThreadPool; l_poolName: Object; l_numThreads: INTEGER; l_priority: INTEGER);
BEGIN
        ThreadPool__init_3__hTII(this, l_poolName, l_numThreads, ThreadPool__sget_NORMAL_PRIORITY());
        IF jr_exc # NIL THEN RETURN END;
        PathFindingThreadPool__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PathFindingThreadPool__init_3__pTII;
PROCEDURE PathFindingThreadPool__new_3__pTII*(l_poolName: Object; l_numThreads: INTEGER; l_priority: INTEGER): Object;
  VAR this: PathFindingThreadPool;
BEGIN
    PathFindingThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFindingThreadPool__init_3__pTII(this, l_poolName, l_numThreads, l_priority);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFindingThreadPool__new_3__pTII;
PROCEDURE (VAR this: PathFindingThreadPoolDesc) m_runTaskWithPriority_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
        PathFindingThreadPool__super_runTaskWithPriority_1__hO(this.jself, l_task);
        IF jr_exc # NIL THEN RETURN END;
END m_runTaskWithPriority_1__pO_rV;
PROCEDURE (VAR this: PathFindingThreadPoolDesc) m_runTask_1__pO_rV*(l_task_j1: Object), EXTENSIBLE;
BEGIN
        PathFindingThreadPool__super_runTask_1__hO(this.jself, l_task_j1);
        IF jr_exc # NIL THEN RETURN END;
END m_runTask_1__pO_rV;
PROCEDURE (VAR this: PathFindingThreadPoolDesc) m_startTask_1__pO_rV*(l_task_j1: Object), EXTENSIBLE;
BEGIN
END m_startTask_1__pO_rV;
PROCEDURE (VAR this: PathFindingThreadPoolDesc) m_completedTask_1__pO_rV*(l_task_j1: Object), EXTENSIBLE;
BEGIN
END m_completedTask_1__pO_rV;

