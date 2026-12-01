(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.debug*)

(*jclass NoDebug extends Object implements DebugInterface*)
TYPE
  NoDebug* = POINTER TO NoDebugDesc;
  NoDebugDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NoDebug__sinit: BOOLEAN;
  NoDebug__sv_SINGLETON*: Object;
PROCEDURE NoDebug__sget_SINGLETON*(): Object; BEGIN NoDebug__clinit(); RETURN NoDebug__sv_SINGLETON END NoDebug__sget_SINGLETON;
PROCEDURE NoDebug__sset_SINGLETON*(v: Object): Object; BEGIN NoDebug__clinit(); NoDebug__sv_SINGLETON := v; RETURN v END NoDebug__sset_SINGLETON;
PROCEDURE NoDebug__clinit*();
BEGIN
    IF NoDebug__sinit THEN RETURN END;
    NoDebug__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoDebug__sv_SINGLETON := NoDebug__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoDebug__clinit;
PROCEDURE NoDebug__initFields*(this: NoDebug);
BEGIN
END NoDebug__initFields;
PROCEDURE NoDebug__init_0__p*(this: NoDebug);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoDebug__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoDebug__init_0__p;
PROCEDURE NoDebug__new_0__p*(): Object;
  VAR this: NoDebug;
BEGIN
    NoDebug__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoDebug__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoDebug__new_0__p;
PROCEDURE NoDebug__s_getInstance_0__p*(): Object;
BEGIN
    NoDebug__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NoDebug__sget_SINGLETON();
    RETURN NIL;
END NoDebug__s_getInstance_0__p;
PROCEDURE (VAR this: NoDebugDesc) m_start_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_start_0__p_rV;
PROCEDURE (VAR this: NoDebugDesc) m_stop_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_stop_0__p_rV;
PROCEDURE (VAR this: NoDebugDesc) m_getMaxTime_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN 10000;
    RETURN 0;
END m_getMaxTime_0__p_rJ;
PROCEDURE (VAR this: NoDebugDesc) m_getStartTime_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getStartTime_0__p_rJ;
PROCEDURE (VAR this: NoDebugDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isRunning_0__p_rZ;

