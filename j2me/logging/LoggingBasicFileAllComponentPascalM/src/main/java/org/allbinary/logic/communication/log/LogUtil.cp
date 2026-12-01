(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass LogUtil extends Object*)
TYPE
  LogUtil* = POINTER TO LogUtilDesc;
  LogUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LogUtil__sinit: BOOLEAN;
  LogUtil__sv_instance*: Object;
PROCEDURE LogUtil__sget_instance*(): Object; BEGIN LogUtil__clinit(); RETURN LogUtil__sv_instance END LogUtil__sget_instance;
PROCEDURE LogUtil__sset_instance*(v: Object): Object; BEGIN LogUtil__clinit(); LogUtil__sv_instance := v; RETURN v END LogUtil__sset_instance;
PROCEDURE LogUtil__clinit*();
BEGIN
    IF LogUtil__sinit THEN RETURN END;
    LogUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LogUtil__sv_instance := LogUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LogUtil__clinit;
PROCEDURE LogUtil__initFields*(this: LogUtil);
BEGIN
END LogUtil__initFields;
PROCEDURE LogUtil__s_getInstance_0__p*(): Object;
BEGIN
    LogUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LogUtil__sget_instance();
    RETURN NIL;
END LogUtil__s_getInstance_0__p;
PROCEDURE LogUtil__init_0__p*(this: LogUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LogUtil__init_0__p;
PROCEDURE LogUtil__new_0__p*(): Object;
  VAR this: LogUtil;
BEGIN
    LogUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogUtil__new_0__p;
PROCEDURE (VAR this: LogUtilDesc) m_putL_1__pO_rV*(l_log: Object), EXTENSIBLE;
  VAR
    l_specialMessage: Object;
    l_anyType: Object;
    l_functionName: Object;
    l_exception: Object;
BEGIN
        l_specialMessage := jm_getSpecialMessage_0__h__cLog(l_log);
        IF jr_exc # NIL THEN RETURN END;
        l_anyType := jm_getObject_0__h__cLog(l_log);
        IF jr_exc # NIL THEN RETURN END;
        l_functionName := jm_getFunctionName_0__h__cLog(l_log);
        IF jr_exc # NIL THEN RETURN END;
        l_exception := jm_getThrowable_0__h__cLog(l_log);
        IF jr_exc # NIL THEN RETURN END;
        LogUtil__u_put_4__hTOTO(this.jself, l_specialMessage, l_anyType, l_functionName, l_exception);
        IF jr_exc # NIL THEN RETURN END;
END m_putL_1__pO_rV;
PROCEDURE (VAR this: LogUtilDesc) m_putF_3__pTOT_rV*(l_specialMessage: Object; l_anyType: Object; l_functionName: Object), EXTENSIBLE;
BEGIN
        FileLog__s_put_3__hTOT(l_specialMessage, l_anyType, l_functionName);
        IF jr_exc # NIL THEN RETURN END;
END m_putF_3__pTOT_rV;
PROCEDURE (VAR this: LogUtilDesc) m_putFS_3__pTTT_rV*(l_specialMessage: Object; l_className: Object; l_functionName: Object), EXTENSIBLE;
BEGIN
        FileLog__s_put_3__hTTT(l_specialMessage, l_className, l_functionName);
        IF jr_exc # NIL THEN RETURN END;
END m_putFS_3__pTTT_rV;
PROCEDURE (VAR this: LogUtilDesc) m_put_4__pTOTO_rV*(l_specialMessage: Object; l_anyType: Object; l_functionName: Object; l_exception: Object), EXTENSIBLE;
BEGIN
        FileLog__s_put_4__hTOTO(l_specialMessage, l_anyType, l_functionName, jcast_Throwable(l_exception));
        IF jr_exc # NIL THEN RETURN END;
END m_put_4__pTOTO_rV;

