(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass ThreadUtil extends Object*)
TYPE
  ThreadUtil* = POINTER TO ThreadUtilDesc;
  ThreadUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_JOIN*: Object;
  END;
VAR
  ThreadUtil__sinit: BOOLEAN;
  ThreadUtil__sv_instance*: Object;
PROCEDURE ThreadUtil__sget_instance*(): Object; BEGIN ThreadUtil__clinit(); RETURN ThreadUtil__sv_instance END ThreadUtil__sget_instance;
PROCEDURE ThreadUtil__sset_instance*(v: Object): Object; BEGIN ThreadUtil__clinit(); ThreadUtil__sv_instance := v; RETURN v END ThreadUtil__sset_instance;
PROCEDURE ThreadUtil__clinit*();
BEGIN
    IF ThreadUtil__sinit THEN RETURN END;
    ThreadUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ThreadUtil__sv_instance := ThreadUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ThreadUtil__clinit;
PROCEDURE ThreadUtil__initFields*(this: ThreadUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_JOIN := jr_str("join");
    IF jr_exc # NIL THEN RETURN END;
END ThreadUtil__initFields;
PROCEDURE ThreadUtil__init_0__p*(this: ThreadUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThreadUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThreadUtil__init_0__p;
PROCEDURE ThreadUtil__new_0__p*(): Object;
  VAR this: ThreadUtil;
BEGIN
    ThreadUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThreadUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThreadUtil__new_0__p;
PROCEDURE ThreadUtil__s_getInstance_0__p*(): Object;
BEGIN
    ThreadUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ThreadUtil__sget_instance();
    RETURN NIL;
END ThreadUtil__s_getInstance_0__p;
PROCEDURE (VAR this: ThreadUtilDesc) m_isRunning_1__pO_rZ*(l_thread: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((l_thread # NIL) & jm_isAlive_0__h__cThread(l_thread)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isRunning_1__pO_rZ;
PROCEDURE (VAR this: ThreadUtilDesc) m_join_1__pO_rV*(l_thread: Object), EXTENSIBLE;
BEGIN
        IF jm_isRunning_1__hO__cThreadUtil(ThreadUtil__s_getInstance_0__h(), l_thread) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Waiting for Thread To Join/End"), this.jself, this.f_JOIN);
            IF jr_exc # NIL THEN RETURN END;
            jm_join_0__h__cThread(l_thread);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_join_1__pO_rV;

