(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass LogUtil extends Object*)
TYPE
  LogUtil* = POINTER TO LogUtilDesc;
  LogUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logger*: Object;
    f_logFormatUtil*: Object;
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
    this.f_logger := Logger__s_getLogger_1__hT(jm_getName_0__h(jr_classNamed(jr_str("LogUtil"))));
    IF jr_exc # NIL THEN RETURN END;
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
BEGIN
        LogUtil__u_put_4__hTOTO(this.jself, l_specialMessage, l_anyType, l_functionName, jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_putF_3__pTOT_rV;
PROCEDURE (VAR this: LogUtilDesc) m_putFS_3__pTTT_rV*(l_specialMessage: Object; l_className: Object; l_functionName: Object), EXTENSIBLE;
BEGIN
        LogUtil__u_putS_4__hTTTO(this.jself, l_specialMessage, l_className, l_functionName, jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_putFS_3__pTTT_rV;
PROCEDURE (VAR this: LogUtilDesc) m_put_4__pTOTO_rV*(l_specialMessage: Object; l_anyType: Object; l_functionName: Object; l_exception: Object), EXTENSIBLE;
  VAR
    l_className: Object;
    l_clazz: Object;
    l_message: Object;
    l_e: Object;
    jres_N70395: Object;
    jexc_N70395: Object;
    jtbrk_N70395: BOOLEAN;
    jtcont_N70395: BOOLEAN;
  PROCEDURE jtry_N70395();
  BEGIN
            l_className := jgetf_EMPTY__cCommonStrings(CommonStrings__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_clazz := jr_classOf(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getName_0__h__cClass(l_clazz) # NIL) THEN
                l_className := jm_getName_0__h__cClass(l_clazz);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_message := jm_getS_3__hTTT__cLogFormatUtil(this.f_logFormatUtil, l_className, l_functionName, l_specialMessage);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_exception # NIL) THEN
                jm_log_3__hUTO__cLogger(this.f_logger, Level__sget_SEVERE(), l_message, l_exception);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_log_2__hUT__cLogger(this.f_logger, Level__sget_INFO(), l_message);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70395;
BEGIN
        jtbrk_N70395 := FALSE; jtcont_N70395 := FALSE; jres_N70395 := NIL;
        jtry_N70395(); jres_N70395 := jr_takeExc();
        IF jres_N70395 # NIL THEN
            jexc_N70395 := jr_excObj(jres_N70395);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70395) THEN
                l_e := jexc_N70395;
            ELSE
                jr_throw(jres_N70395);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_put_4__pTOTO_rV;
PROCEDURE (VAR this: LogUtilDesc) m_putS_4__pTTTO_rV*(l_specialMessage: Object; l_className: Object; l_functionName: Object; l_exception: Object), EXTENSIBLE;
  VAR
    l_message: Object;
    l_e: Object;
    jres_N70964: Object;
    jexc_N70964: Object;
    jtbrk_N70964: BOOLEAN;
    jtcont_N70964: BOOLEAN;
  PROCEDURE jtry_N70964();
  BEGIN
            l_message := jm_getS_3__hTTT__cLogFormatUtil(this.f_logFormatUtil, l_className, l_functionName, l_specialMessage);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_exception # NIL) THEN
                jm_log_3__hUTO__cLogger(this.f_logger, Level__sget_SEVERE(), l_message, l_exception);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_log_2__hUT__cLogger(this.f_logger, Level__sget_INFO(), l_message);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70964;
BEGIN
        jtbrk_N70964 := FALSE; jtcont_N70964 := FALSE; jres_N70964 := NIL;
        jtry_N70964(); jres_N70964 := jr_takeExc();
        IF jres_N70964 # NIL THEN
            jexc_N70964 := jr_excObj(jres_N70964);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70964) THEN
                l_e := jexc_N70964;
            ELSE
                jr_throw(jres_N70964);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_putS_4__pTTTO_rV;

