(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass LogFormatUtil extends Object*)
TYPE
  LogFormatUtil* = POINTER TO LogFormatUtilDesc;
  LogFormatUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_timeStampUtil*: Object;
    f_commonSeps*: Object;
    f_NONE*: Object;
    f_LOG_ERROR*: Object;
    f_EMPTY*: Object;
    f_STACK_TRACE*: Object;
    f_TIME*: Object;
    f_CLASS_NAME*: Object;
    f_FUNCTION_CALL*: Object;
    f_SPECIAL_MESSAGE*: Object;
    f_stringUtil*: Object;
    f_exceptionUtil*: Object;
    f_nullUtil*: Object;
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
    this.f_timeStampUtil := TimeStampUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NONE := jr_str("None");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LOG_ERROR := jr_strx("\nLog-Error: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_EMPTY := jr_str("Empty");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STACK_TRACE := jr_strx("\nStack Trace: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TIME := jr_str("Time: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CLASS_NAME := jgetf_SPACE__cCommonSeps(this.f_commonSeps);
    IF jr_exc # NIL THEN RETURN END;
    this.f_FUNCTION_CALL := jgetf_COLON_SEP__cCommonLabels(CommonLabels__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_SPECIAL_MESSAGE := jr_str("> ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_exceptionUtil := ExceptionUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_nullUtil := NullUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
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
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := LogFormatUtil__u_getF_2__hTT(this.jself, l_className, l_functionName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, LogFormatUtil__u_getO_1__hO(this.jself, l_exception));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SPECIAL_MESSAGE);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_specialMessage);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_get_4__pTTTO_rT;
PROCEDURE (VAR this: LogFormatUtilDesc) m_getS_3__pTTT_rT*(l_className: Object; l_functionName: Object; l_specialMessage: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := LogFormatUtil__u_getF_2__hTT(this.jself, l_className, l_functionName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SPECIAL_MESSAGE);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_specialMessage);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_getS_3__pTTT_rT;
PROCEDURE (VAR this: LogFormatUtilDesc) m_getF_2__pTT_rO*(l_className: Object; l_functionName: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        IF (l_functionName = NIL) THEN
            l_functionName := this.f_NONE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_TIME);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getAsString_0__h__cTimeStampUtil(this.f_timeStampUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_CLASS_NAME);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_className);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_FUNCTION_CALL);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_functionName);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_stringBuffer;
    RETURN NIL;
END m_getF_2__pTT_rO;
PROCEDURE (VAR this: LogFormatUtilDesc) m_getO_1__pO_rT*(l_exception: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_exceptionAsString: Object;
BEGIN
        IF (l_exception # jgetf_NULL_OBJECT__cNullUtil(this.f_nullUtil)) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_LOG_ERROR);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_exceptionAsString := jm_toString_0__h__cObject(l_exception);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_exceptionAsString # NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_exceptionAsString);
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_EMPTY);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_STACK_TRACE);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_exception # jgetf_NULL_OBJECT__cNullUtil(this.f_nullUtil)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getStackTrace_1__hO__cExceptionUtil(this.f_exceptionUtil, jcast_Throwable(l_exception)));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NULL_STRING__cStringUtil(this.f_stringUtil));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
        ELSE
            RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getO_1__pO_rT;

