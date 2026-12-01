(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass GameRunnable extends Object implements Runnable*)
TYPE
  GameRunnable* = POINTER TO GameRunnableDesc;
  GameRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_WAIT*: INTEGER;
    f_FAST*: INTEGER;
    f_waitInMillis*: LONGINT;
  END;
VAR
  GameRunnable__sinit: BOOLEAN;
PROCEDURE GameRunnable__clinit*();
BEGIN
    IF GameRunnable__sinit THEN RETURN END;
    GameRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameRunnable__clinit;
PROCEDURE GameRunnable__initFields*(this: GameRunnable);
BEGIN
    this.f_WAIT := 240;
    this.f_FAST := 60;
    this.f_waitInMillis := this.f_WAIT;
END GameRunnable__initFields;
PROCEDURE GameRunnable__init_0__p*(this: GameRunnable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameRunnable__init_0__p;
PROCEDURE GameRunnable__new_0__p*(): Object;
  VAR this: GameRunnable;
BEGIN
    GameRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameRunnable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameRunnable__new_0__p;
PROCEDURE (VAR this: GameRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_process_0__h__cDisplayInfoSingleton(DisplayInfoSingleton__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_run_0__p_rV;
PROCEDURE (VAR this: GameRunnableDesc) m_processLoopSleep_0__p_rV*(), EXTENSIBLE;
BEGIN
        Thread__s_sleep_1__hJ(this.f_waitInMillis);
        IF jr_exc # NIL THEN RETURN END;
END m_processLoopSleep_0__p_rV;

