(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass LogBuffer extends Object*)
TYPE
  LogBuffer* = POINTER TO LogBufferDesc;
  LogBufferDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_logEntryVector*: Object;
  END;
VAR
  LogBuffer__sinit: BOOLEAN;
PROCEDURE LogBuffer__clinit*();
BEGIN
    IF LogBuffer__sinit THEN RETURN END;
    LogBuffer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LogBuffer__clinit;
PROCEDURE LogBuffer__initFields*(this: LogBuffer);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LogBuffer__initFields;
PROCEDURE LogBuffer__init_0__p*(this: LogBuffer);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogBuffer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_logEntryVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END LogBuffer__init_0__p;
PROCEDURE LogBuffer__new_0__p*(): Object;
  VAR this: LogBuffer;
BEGIN
    LogBuffer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogBuffer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogBuffer__new_0__p;
PROCEDURE (VAR this: LogBufferDesc) m_add_1__pO_rV*(l_log: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_logEntryVector, l_log);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: LogBufferDesc) m_logAll_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_log: Object;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(this.f_logEntryVector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_log := jcast_Log(jm_get_1__hI__cBasicArrayList(this.f_logEntryVector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_putL_1__hO__cLogUtil(this.f_logUtil, l_log);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_logAll_0__p_rV;

