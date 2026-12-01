(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass ImageThreadPool extends ThreadPool*)
TYPE
  ImageThreadPool* = POINTER TO ImageThreadPoolDesc;
  ImageThreadPoolDesc* = EXTENSIBLE RECORD (ThreadPoolDesc)
    f_logUtil*: Object;
  END;
VAR
  ImageThreadPool__sinit: BOOLEAN;
  ImageThreadPool__sv_instance*: Object;
PROCEDURE ImageThreadPool__sget_instance*(): Object; BEGIN ImageThreadPool__clinit(); RETURN ImageThreadPool__sv_instance END ImageThreadPool__sget_instance;
PROCEDURE ImageThreadPool__sset_instance*(v: Object): Object; BEGIN ImageThreadPool__clinit(); ImageThreadPool__sv_instance := v; RETURN v END ImageThreadPool__sset_instance;
PROCEDURE ImageThreadPool__clinit*();
BEGIN
    IF ImageThreadPool__sinit THEN RETURN END;
    ImageThreadPool__sinit := TRUE;
    ThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageThreadPool__sv_instance := ImageThreadPool__new_3__hTII(jr_str("ImageLoader"), 1, ThreadPool__sget_NORMAL_PRIORITY());
    IF jr_exc # NIL THEN RETURN END;
END ImageThreadPool__clinit;
PROCEDURE ImageThreadPool__initFields*(this: ImageThreadPool);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageThreadPool__initFields;
PROCEDURE ImageThreadPool__s_getInstance_0__p*(): Object;
BEGIN
    ImageThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageThreadPool__sget_instance();
    RETURN NIL;
END ImageThreadPool__s_getInstance_0__p;
PROCEDURE ImageThreadPool__init_3__pTII*(this: ImageThreadPool; l_poolName: Object; l_numThreads: INTEGER; l_priority: INTEGER);
BEGIN
        ThreadPool__init_3__hTII(this, l_poolName, l_numThreads, l_priority);
        IF jr_exc # NIL THEN RETURN END;
        ImageThreadPool__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ImageThreadPool__init_3__pTII;
PROCEDURE ImageThreadPool__new_3__pTII*(l_poolName: Object; l_numThreads: INTEGER; l_priority: INTEGER): Object;
  VAR this: ImageThreadPool;
BEGIN
    ImageThreadPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageThreadPool__init_3__pTII(this, l_poolName, l_numThreads, l_priority);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageThreadPool__new_3__pTII;
PROCEDURE (VAR this: ImageThreadPoolDesc) m_runTask_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
        ImageThreadPool__super_runTask_1__hO(this.jself, l_task);
        IF jr_exc # NIL THEN RETURN END;
END m_runTask_1__pO_rV;
PROCEDURE (VAR this: ImageThreadPoolDesc) m_startTask_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
END m_startTask_1__pO_rV;
PROCEDURE (VAR this: ImageThreadPoolDesc) m_completedTask_1__pO_rV*(l_task: Object), EXTENSIBLE;
BEGIN
END m_completedTask_1__pO_rV;

