(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass PreLogUtil extends Object*)
(*jabstract PreLogUtil m_getClassName_1__pO_rT*)
TYPE
  PreLogUtil* = POINTER TO PreLogUtilDesc;
  PreLogUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PreLogUtil__sinit: BOOLEAN;
  PreLogUtil__sv_LOG_SUCCESS*: Object;
PROCEDURE PreLogUtil__sget_LOG_SUCCESS*(): Object; BEGIN PreLogUtil__clinit(); RETURN PreLogUtil__sv_LOG_SUCCESS END PreLogUtil__sget_LOG_SUCCESS;
PROCEDURE PreLogUtil__sset_LOG_SUCCESS*(v: Object): Object; BEGIN PreLogUtil__clinit(); PreLogUtil__sv_LOG_SUCCESS := v; RETURN v END PreLogUtil__sset_LOG_SUCCESS;
PROCEDURE PreLogUtil__clinit*();
BEGIN
    IF PreLogUtil__sinit THEN RETURN END;
    PreLogUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PreLogUtil__sv_LOG_SUCCESS := jr_str("org.allbinary: ");
    IF jr_exc # NIL THEN RETURN END;
END PreLogUtil__clinit;
PROCEDURE PreLogUtil__initFields*(this: PreLogUtil);
BEGIN
END PreLogUtil__initFields;
PROCEDURE PreLogUtil__init_0__p*(this: PreLogUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PreLogUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PreLogUtil__init_0__p;
PROCEDURE PreLogUtil__new_0__p*(): Object;
  VAR this: PreLogUtil;
BEGIN
    PreLogUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PreLogUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PreLogUtil__new_0__p;
PROCEDURE PreLogUtil__s_put_3__pTOT*(l_specialMessage: Object; l_anyType: Object; l_functionName: Object);
  VAR
    l_className: Object;
    l_message: Object;
BEGIN
    PreLogUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_className := PreLogUtil__s_getClassName_1__hO(l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_className = NIL) THEN
            l_className := jgetf_EMPTY__cCommonStrings(CommonStrings__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_className := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_className), jgetf_FORWARD_SLASH__cCommonSeps(CommonSeps__s_getInstance_0__h())), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_anyType)));
        IF jr_exc # NIL THEN RETURN END;
        l_message := jm_getS_3__hTTT__cLogFormatUtil(LogFormatUtil__s_getInstance_0__h(), l_className, l_functionName, l_specialMessage);
        IF jr_exc # NIL THEN RETURN END;
        jm_debug_1__hT(jm_log_0__h__cPlayN(PlayN__s_getInstance_0__h()), jr_concat(PreLogUtil__sget_LOG_SUCCESS(), l_message));
        IF jr_exc # NIL THEN RETURN END;
END PreLogUtil__s_put_3__pTOT;
PROCEDURE PreLogUtil__s_putOE_4__pTOTO*(l_specialMessage: Object; l_anyType: Object; l_functionName: Object; l_exception: Object);
  VAR
    l_className: Object;
    l_message: Object;
BEGIN
    PreLogUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_className := PreLogUtil__s_getClassName_1__hO(l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_className = NIL) THEN
            l_className := jgetf_EMPTY__cCommonStrings(CommonStrings__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_className := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_className), jgetf_FORWARD_SLASH__cCommonSeps(CommonSeps__s_getInstance_0__h())), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_anyType)));
        IF jr_exc # NIL THEN RETURN END;
        l_message := jm_get_4__hTTTO__cLogFormatUtil(LogFormatUtil__s_getInstance_0__h(), l_className, l_functionName, l_specialMessage, l_exception);
        IF jr_exc # NIL THEN RETURN END;
        jm_error_2__hTO(jm_log_0__h__cPlayN(PlayN__s_getInstance_0__h()), jr_concat(PreLogUtil__sget_LOG_SUCCESS(), l_message), jcast_Throwable(l_exception));
        IF jr_exc # NIL THEN RETURN END;
END PreLogUtil__s_putOE_4__pTOTO;
PROCEDURE PreLogUtil__s_putS_3__pTTT*(l_specialMessage: Object; l_className: Object; l_functionName: Object);
  VAR
    l_message: Object;
BEGIN
    PreLogUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_message := jm_getS_3__hTTT__cLogFormatUtil(LogFormatUtil__s_getInstance_0__h(), l_className, l_functionName, l_specialMessage);
        IF jr_exc # NIL THEN RETURN END;
        jm_debug_1__hT(jm_log_0__h__cPlayN(PlayN__s_getInstance_0__h()), jr_concat(PreLogUtil__sget_LOG_SUCCESS(), l_message));
        IF jr_exc # NIL THEN RETURN END;
END PreLogUtil__s_putS_3__pTTT;
PROCEDURE PreLogUtil__s_putSE_4__pTTTO*(l_specialMessage: Object; l_className: Object; l_functionName: Object; l_exception: Object);
  VAR
    l_message: Object;
BEGIN
    PreLogUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_message := jm_get_4__hTTTO__cLogFormatUtil(LogFormatUtil__s_getInstance_0__h(), l_className, l_functionName, l_specialMessage, l_exception);
        IF jr_exc # NIL THEN RETURN END;
        jm_error_2__hTO(jm_log_0__h__cPlayN(PlayN__s_getInstance_0__h()), jr_concat(PreLogUtil__sget_LOG_SUCCESS(), l_message), jcast_Throwable(l_exception));
        IF jr_exc # NIL THEN RETURN END;
END PreLogUtil__s_putSE_4__pTTTO;

