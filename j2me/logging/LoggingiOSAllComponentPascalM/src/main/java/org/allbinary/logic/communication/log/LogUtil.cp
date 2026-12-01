(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass LogUtil extends Object*)
TYPE
  LogUtil* = POINTER TO LogUtilDesc;
  LogUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logFormatUtil*: Object;
  END;
VAR
  LogUtil__sinit: BOOLEAN;
  LogUtil__sv_instance*: Object;
  LogUtil__sv_LOG_SUCCESS*: Object;
PROCEDURE LogUtil__sget_instance*(): Object; BEGIN LogUtil__clinit(); RETURN LogUtil__sv_instance END LogUtil__sget_instance;
PROCEDURE LogUtil__sset_instance*(v: Object): Object; BEGIN LogUtil__clinit(); LogUtil__sv_instance := v; RETURN v END LogUtil__sset_instance;
PROCEDURE LogUtil__sget_LOG_SUCCESS*(): Object; BEGIN LogUtil__clinit(); RETURN LogUtil__sv_LOG_SUCCESS END LogUtil__sget_LOG_SUCCESS;
PROCEDURE LogUtil__sset_LOG_SUCCESS*(v: Object): Object; BEGIN LogUtil__clinit(); LogUtil__sv_LOG_SUCCESS := v; RETURN v END LogUtil__sset_LOG_SUCCESS;
PROCEDURE LogUtil__clinit*();
BEGIN
    IF LogUtil__sinit THEN RETURN END;
    LogUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LogUtil__sv_instance := LogUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    LogUtil__sv_LOG_SUCCESS := jr_str("org.allbinary: ");
    IF jr_exc # NIL THEN RETURN END;
END LogUtil__clinit;
PROCEDURE LogUtil__initFields*(this: LogUtil);
BEGIN
    this.f_logFormatUtil := LogFormatUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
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
  VAR
    l_className: Object;
    l_message: Object;
BEGIN
        l_className := jgetf_EMPTY__cCommonStrings(CommonStrings__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getName_0__h__cClass(jr_classOf(l_anyType)) # NIL) THEN
            l_className := String__new_1__hT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cClass(jr_classOf(l_anyType))), jgetf_COLON__cCommonSeps(CommonSeps__s_getInstance_0__h())), Integer__s_toHexString_1__hI(jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), l_anyType)))));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_message := jm_getS_3__hTTT__cLogFormatUtil(this.f_logFormatUtil, l_className, l_functionName, l_specialMessage);
        IF jr_exc # NIL THEN RETURN END;
        jm_print_1__hT__cPrintStream(System__sget_out(), LogUtil__sget_LOG_SUCCESS());
        IF jr_exc # NIL THEN RETURN END;
        jm_println_1__hT__cPrintStream(System__sget_out(), l_message);
        IF jr_exc # NIL THEN RETURN END;
END m_putF_3__pTOT_rV;
PROCEDURE (VAR this: LogUtilDesc) m_putFS_3__pTTT_rV*(l_specialMessage: Object; l_className: Object; l_functionName: Object), EXTENSIBLE;
  VAR
    l_message: Object;
BEGIN
        l_className := String__new_1__hT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_className), jgetf_COLON__cCommonSeps(CommonSeps__s_getInstance_0__h())), Integer__s_toHexString_1__hI(jm_hashCode_1__hU__cTsUtil(TsUtil__s_getInstance_0__h(), LogUtil__uget_anyType(this.jself))))));
        IF jr_exc # NIL THEN RETURN END;
        l_message := jm_getS_3__hTTT__cLogFormatUtil(this.f_logFormatUtil, l_className, l_functionName, l_specialMessage);
        IF jr_exc # NIL THEN RETURN END;
        jm_print_1__hT__cPrintStream(System__sget_out(), LogUtil__sget_LOG_SUCCESS());
        IF jr_exc # NIL THEN RETURN END;
        jm_println_1__hT__cPrintStream(System__sget_out(), l_message);
        IF jr_exc # NIL THEN RETURN END;
END m_putFS_3__pTTT_rV;
PROCEDURE (VAR this: LogUtilDesc) m_put_4__pTOTO_rV*(l_specialMessage: Object; l_anyType: Object; l_functionName: Object; l_exception: Object), EXTENSIBLE;
  VAR
    l_className: Object;
    l_message: Object;
BEGIN
        l_className := jgetf_EMPTY__cCommonStrings(CommonStrings__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getName_0__h__cClass(jr_classOf(l_anyType)) # NIL) THEN
            l_className := String__new_1__hT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cClass(jr_classOf(l_anyType))), jgetf_COLON__cCommonSeps(CommonSeps__s_getInstance_0__h())), Integer__s_toHexString_1__hI(jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), l_anyType)))));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_message := jm_get_4__hTTTO__cLogFormatUtil(this.f_logFormatUtil, l_className, l_functionName, l_specialMessage, l_exception);
        IF jr_exc # NIL THEN RETURN END;
        jm_print_1__hT__cPrintStream(System__sget_out(), LogUtil__sget_LOG_SUCCESS());
        IF jr_exc # NIL THEN RETURN END;
        jm_println_1__hT__cPrintStream(System__sget_out(), l_message);
        IF jr_exc # NIL THEN RETURN END;
END m_put_4__pTOTO_rV;

