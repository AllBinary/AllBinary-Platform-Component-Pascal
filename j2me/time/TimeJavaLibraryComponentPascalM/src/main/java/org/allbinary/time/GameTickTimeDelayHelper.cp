(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.time*)

(*jclass GameTickTimeDelayHelper extends Object*)
TYPE
  GameTickTimeDelayHelper* = POINTER TO GameTickTimeDelayHelperDesc;
  GameTickTimeDelayHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_timeDelta*: LONGINT;
    f_startTime*: LONGINT;
    f_lastStartTime*: LONGINT;
  END;
VAR
  GameTickTimeDelayHelper__sinit: BOOLEAN;
PROCEDURE GameTickTimeDelayHelper__clinit*();
BEGIN
    IF GameTickTimeDelayHelper__sinit THEN RETURN END;
    GameTickTimeDelayHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameTickTimeDelayHelper__clinit;
PROCEDURE GameTickTimeDelayHelper__initFields*(this: GameTickTimeDelayHelper);
BEGIN
END GameTickTimeDelayHelper__initFields;
PROCEDURE GameTickTimeDelayHelper__init_1__pJ*(this: GameTickTimeDelayHelper; l_startTime: LONGINT);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameTickTimeDelayHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_startTime := l_startTime;
        this.f_lastStartTime := 0;
END GameTickTimeDelayHelper__init_1__pJ;
PROCEDURE GameTickTimeDelayHelper__new_1__pJ*(l_startTime: LONGINT): Object;
  VAR this: GameTickTimeDelayHelper;
BEGIN
    GameTickTimeDelayHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameTickTimeDelayHelper__init_1__pJ(this, l_startTime);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameTickTimeDelayHelper__new_1__pJ;
PROCEDURE (VAR this: GameTickTimeDelayHelperDesc) m_setStartTime_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        this.f_startTime := System__s_currentTimeMillis_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN this.f_startTime;
    RETURN 0;
END m_setStartTime_0__p_rJ;
PROCEDURE (VAR this: GameTickTimeDelayHelperDesc) m_loop_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (this.f_lastStartTime = Long__sget_MIN_VALUE()) THEN
            this.f_timeDelta := 0;
        ELSE
            this.f_timeDelta := (System__s_currentTimeMillis_0__h() - this.f_lastStartTime);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_loop_0__p_rV;
PROCEDURE (VAR this: GameTickTimeDelayHelperDesc) m_getTimeFromStart_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN (this.f_startTime - this.f_lastStartTime);
    RETURN 0;
END m_getTimeFromStart_0__p_rJ;

