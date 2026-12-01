(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.debug*)

(*jclass AndroidDebug extends Object implements DebugInterface*)
TYPE
  AndroidDebug* = POINTER TO AndroidDebugDesc;
  AndroidDebugDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_startTime*: LONGINT;
    f_running*: BOOLEAN;
    f_bufferSize*: INTEGER;
  END;
VAR
  AndroidDebug__sinit: BOOLEAN;
PROCEDURE AndroidDebug__clinit*();
BEGIN
    IF AndroidDebug__sinit THEN RETURN END;
    AndroidDebug__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AndroidDebug__clinit;
PROCEDURE AndroidDebug__initFields*(this: AndroidDebug);
BEGIN
    this.f_startTime := Long__sget_MAX_VALUE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_running := FALSE;
    this.f_bufferSize := ((32 * 1024) * 1024);
    IF jr_exc # NIL THEN RETURN END;
END AndroidDebug__initFields;
PROCEDURE AndroidDebug__init_0__p*(this: AndroidDebug);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidDebug__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AndroidDebug__init_0__p;
PROCEDURE AndroidDebug__new_0__p*(): Object;
  VAR this: AndroidDebug;
BEGIN
    AndroidDebug__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidDebug__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidDebug__new_0__p;
PROCEDURE (VAR this: AndroidDebugDesc) m_start_0__p_rV*(), EXTENSIBLE;
BEGIN
        AndroidDebug__u_setStartTime_1__hJ(this.jself, System__s_currentTimeMillis_0__h());
        IF jr_exc # NIL THEN RETURN END;
        Debug__s_startMethodTracing_2__hTI(jr_str("trace"), this.f_bufferSize);
        IF jr_exc # NIL THEN RETURN END;
        AndroidDebug__u_setRunning_1__hZ(this.jself, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_start_0__p_rV;
PROCEDURE (VAR this: AndroidDebugDesc) m_stop_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_startTime := Long__sget_MAX_VALUE();
        IF jr_exc # NIL THEN RETURN END;
        Debug__s_stopMethodTracing_0__h();
        IF jr_exc # NIL THEN RETURN END;
        AndroidDebug__u_setRunning_1__hZ(this.jself, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_stop_0__p_rV;
PROCEDURE (VAR this: AndroidDebugDesc) m_getMaxTime_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN 120000;
    RETURN 0;
END m_getMaxTime_0__p_rJ;
PROCEDURE (VAR this: AndroidDebugDesc) m_setStartTime_1__pJ_rV*(l_startTime: LONGINT), EXTENSIBLE;
BEGIN
        this.f_startTime := l_startTime;
END m_setStartTime_1__pJ_rV;
PROCEDURE (VAR this: AndroidDebugDesc) m_getStartTime_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN this.f_startTime;
    RETURN 0;
END m_getStartTime_0__p_rJ;
PROCEDURE (VAR this: AndroidDebugDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_running := l_running;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: AndroidDebugDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_running;
    RETURN FALSE;
END m_isRunning_0__p_rZ;

