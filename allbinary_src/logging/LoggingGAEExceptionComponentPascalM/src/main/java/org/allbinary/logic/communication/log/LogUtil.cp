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
PROCEDURE (VAR this: LogUtilDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        PreLogUtil__s_put_3__hTOT(jr_str("Loggin Initialized"), this.jself, jr_str("init()"));
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: LogUtilDesc) m_putL_1__pO_rV*(l_log: Object), EXTENSIBLE;
  VAR
    l_exception: Object;
    l_specialMessage: Object;
    l_anyType: Object;
    l_functionName: Object;
    l_className: Object;
    l_clazz: Object;
    l_message: Object;
    l_e: Object;
    jres_N69915: Object;
    jexc_N69915: Object;
    jtbrk_N69915: BOOLEAN;
    jtcont_N69915: BOOLEAN;
  PROCEDURE jtry_N69915();
  BEGIN
            IF (l_exception # NIL) THEN
                l_specialMessage := jm_getSpecialMessage_0__h__cLog(l_log);
                IF jr_exc # NIL THEN RETURN END;
                l_anyType := jm_getObject_0__h__cLog(l_log);
                IF jr_exc # NIL THEN RETURN END;
                l_functionName := jm_getFunctionName_0__h__cLog(l_log);
                IF jr_exc # NIL THEN RETURN END;
                l_className := jgetf_EMPTY__cCommonStrings(CommonStrings__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                l_clazz := jr_classOf(l_anyType);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_getName_0__h__cClass(l_clazz) # NIL) THEN
                    l_className := jm_getName_0__h__cClass(l_clazz);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_message := jm_get_4__hTTTO__cLogFormatUtil(this.f_logFormatUtil, l_className, l_functionName, l_specialMessage, l_exception);
                IF jr_exc # NIL THEN RETURN END;
                jm_log_2__hUT__cLogger(this.f_logger, Level__sget_INFO(), l_message);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69915;
BEGIN
        l_exception := jm_getThrowable_0__h__cLog(l_log);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N69915 := FALSE; jtcont_N69915 := FALSE; jres_N69915 := NIL;
        jtry_N69915(); jres_N69915 := jr_takeExc();
        IF jres_N69915 # NIL THEN
            jexc_N69915 := jr_excObj(jres_N69915);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69915) THEN
                l_e := jexc_N69915;
            ELSE
                jr_throw(jres_N69915);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_putL_1__pO_rV;
PROCEDURE (VAR this: LogUtilDesc) m_put_4__pTOTO_rV*(l_specialMessage: Object; l_anyType: Object; l_functionName: Object; l_exception: Object), EXTENSIBLE;
  VAR
    l_className: Object;
    l_clazz: Object;
    l_message: Object;
    l_e: Object;
    jres_N70462: Object;
    jexc_N70462: Object;
    jtbrk_N70462: BOOLEAN;
    jtcont_N70462: BOOLEAN;
  PROCEDURE jtry_N70462();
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
  END jtry_N70462;
BEGIN
        jtbrk_N70462 := FALSE; jtcont_N70462 := FALSE; jres_N70462 := NIL;
        jtry_N70462(); jres_N70462 := jr_takeExc();
        IF jres_N70462 # NIL THEN
            jexc_N70462 := jr_excObj(jres_N70462);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70462) THEN
                l_e := jexc_N70462;
            ELSE
                jr_throw(jres_N70462);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_put_4__pTOTO_rV;

