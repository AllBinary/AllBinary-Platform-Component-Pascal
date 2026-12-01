(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass ABRunnable extends Object implements RunnableInterface*)
TYPE
  ABRunnable* = POINTER TO ABRunnableDesc;
  ABRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_running*: BOOLEAN;
  END;
VAR
  ABRunnable__sinit: BOOLEAN;
PROCEDURE ABRunnable__clinit*();
BEGIN
    IF ABRunnable__sinit THEN RETURN END;
    ABRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABRunnable__clinit;
PROCEDURE ABRunnable__initFields*(this: ABRunnable);
BEGIN
    this.f_running := FALSE;
END ABRunnable__initFields;
PROCEDURE ABRunnable__init_0__p*(this: ABRunnable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ABRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ABRunnable__init_0__p;
PROCEDURE ABRunnable__new_0__p*(): Object;
  VAR this: ABRunnable;
BEGIN
    ABRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABRunnable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABRunnable__new_0__p;
PROCEDURE (VAR this: ABRunnableDesc) m_setThread_1__pO_rV*(l_thread: Object), EXTENSIBLE;
BEGIN
END m_setThread_1__pO_rV;
PROCEDURE (VAR this: ABRunnableDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_running;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: ABRunnableDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_running := l_running;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: ABRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_run_0__p_rV;
PROCEDURE (VAR this: ABRunnableDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_getType_0__p_rI;

