(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass ThreadObjectUtil extends Object*)
TYPE
  ThreadObjectUtil* = POINTER TO ThreadObjectUtilDesc;
  ThreadObjectUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NULL_PRIORITY_RUNNABLE*: Object;
  END;
VAR
  ThreadObjectUtil__sinit: BOOLEAN;
  ThreadObjectUtil__sv_instance*: Object;
PROCEDURE ThreadObjectUtil__sget_instance*(): Object; BEGIN ThreadObjectUtil__clinit(); RETURN ThreadObjectUtil__sv_instance END ThreadObjectUtil__sget_instance;
PROCEDURE ThreadObjectUtil__sset_instance*(v: Object): Object; BEGIN ThreadObjectUtil__clinit(); ThreadObjectUtil__sv_instance := v; RETURN v END ThreadObjectUtil__sset_instance;
PROCEDURE ThreadObjectUtil__clinit*();
BEGIN
    IF ThreadObjectUtil__sinit THEN RETURN END;
    ThreadObjectUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ThreadObjectUtil__sv_instance := ThreadObjectUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ThreadObjectUtil__clinit;
PROCEDURE ThreadObjectUtil__initFields*(this: ThreadObjectUtil);
BEGIN
    this.f_NULL_PRIORITY_RUNNABLE := NullPriorityRunnable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ThreadObjectUtil__initFields;
PROCEDURE ThreadObjectUtil__init_0__p*(this: ThreadObjectUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThreadObjectUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThreadObjectUtil__init_0__p;
PROCEDURE ThreadObjectUtil__new_0__p*(): Object;
  VAR this: ThreadObjectUtil;
BEGIN
    ThreadObjectUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThreadObjectUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThreadObjectUtil__new_0__p;
PROCEDURE ThreadObjectUtil__s_getInstance_0__p*(): Object;
BEGIN
    ThreadObjectUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ThreadObjectUtil__sget_instance();
    RETURN NIL;
END ThreadObjectUtil__s_getInstance_0__p;
PROCEDURE (VAR this: ThreadObjectUtilDesc) m_notifyObject_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
        jm_notify_0__h__cObject(l_anyType);
        IF jr_exc # NIL THEN RETURN END;
END m_notifyObject_1__pO_rV;
PROCEDURE (VAR this: ThreadObjectUtilDesc) m_waitObject_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
        jm_wait_0__h__cObject(l_anyType);
        IF jr_exc # NIL THEN RETURN END;
END m_waitObject_1__pO_rV;
PROCEDURE (VAR this: ThreadObjectUtilDesc) m_waitObjectFor_2__pOJ_rV*(l_anyType: Object; l_delay: LONGINT), EXTENSIBLE;
BEGIN
        jm_waitFor_2__hOJ__cTsUtil(TsUtil__s_getInstance_0__h(), l_anyType, l_delay);
        IF jr_exc # NIL THEN RETURN END;
END m_waitObjectFor_2__pOJ_rV;
PROCEDURE (VAR this: ThreadObjectUtilDesc) m_processThread_1__pO_rV*(l_runnable: Object), EXTENSIBLE;
  VAR
    l_thread: Object;
BEGIN
        l_thread := Thread__new_1__hO(l_runnable);
        IF jr_exc # NIL THEN RETURN END;
        jm_start_0__h__cThread(l_thread);
        IF jr_exc # NIL THEN RETURN END;
END m_processThread_1__pO_rV;

