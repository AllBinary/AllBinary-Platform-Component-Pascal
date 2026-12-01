(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass LogFormatUtil extends Object*)
TYPE
  LogFormatUtil* = POINTER TO LogFormatUtilDesc;
  LogFormatUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LogFormatUtil__sinit: BOOLEAN;
  LogFormatUtil__sv_instance*: Object;
PROCEDURE LogFormatUtil__sget_instance*(): Object; BEGIN LogFormatUtil__clinit(); RETURN LogFormatUtil__sv_instance END LogFormatUtil__sget_instance;
PROCEDURE LogFormatUtil__sset_instance*(v: Object): Object; BEGIN LogFormatUtil__clinit(); LogFormatUtil__sv_instance := v; RETURN v END LogFormatUtil__sset_instance;
PROCEDURE LogFormatUtil__clinit*();
BEGIN
    IF LogFormatUtil__sinit THEN RETURN END;
    LogFormatUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LogFormatUtil__sv_instance := LogFormatUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LogFormatUtil__clinit;
PROCEDURE LogFormatUtil__initFields*(this: LogFormatUtil);
BEGIN
END LogFormatUtil__initFields;
PROCEDURE LogFormatUtil__s_getInstance_0__p*(): Object;
BEGIN
    LogFormatUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LogFormatUtil__sget_instance();
    RETURN NIL;
END LogFormatUtil__s_getInstance_0__p;
PROCEDURE LogFormatUtil__init_0__p*(this: LogFormatUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogFormatUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LogFormatUtil__init_0__p;
PROCEDURE LogFormatUtil__new_0__p*(): Object;
  VAR this: LogFormatUtil;
BEGIN
    LogFormatUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogFormatUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogFormatUtil__new_0__p;
PROCEDURE (VAR this: LogFormatUtilDesc) m_get_4__pTTTO_rT*(l_className: Object; l_functionName: Object; l_specialMessage: Object; l_exception: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_get_4__pTTTO_rT;
PROCEDURE (VAR this: LogFormatUtilDesc) m_getS_3__pTTT_rT*(l_className: Object; l_functionName: Object; l_specialMessage: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getS_3__pTTT_rT;
PROCEDURE (VAR this: LogFormatUtilDesc) m_getO_1__pO_rT*(l_exception: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getO_1__pO_rT;

