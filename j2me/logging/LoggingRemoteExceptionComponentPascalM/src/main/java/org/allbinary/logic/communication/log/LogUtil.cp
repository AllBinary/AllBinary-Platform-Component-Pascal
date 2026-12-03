(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass LogUtil extends Object*)
TYPE
  LogUtil* = POINTER TO LogUtilDesc;
  LogUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_MESSAGE*: Object;
    f_isFirstException*: BOOLEAN;
    f_timeDelayHelper*: Object;
    f_abeClientInformation*: Object;
    f_stringBuffer*: Object;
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
    this.f_MESSAGE := jr_str("message");
    IF jr_exc # NIL THEN RETURN END;
    this.f_isFirstException := TRUE;
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(200000);
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringBuffer := StringMaker__new_0__h();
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
        IF (l_log = NIL) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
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
END m_putF_3__pTOT_rV;
PROCEDURE (VAR this: LogUtilDesc) m_putFS_3__pTTT_rV*(l_specialMessage: Object; l_className: Object; l_functionName: Object), EXTENSIBLE;
BEGIN
END m_putFS_3__pTTT_rV;
PROCEDURE (VAR this: LogUtilDesc) m_put_4__pTOTO_rV*(l_specialMessage: Object; l_anyType: Object; l_functionName: Object; l_exception: Object), EXTENSIBLE;
  VAR
    l_className: Object;
    l_message: Object;
    l_hashtable: Object;
    l_e: Object;
    jres_N71331: Object;
    jexc_N71331: Object;
    jtbrk_N71331: BOOLEAN;
    jtcont_N71331: BOOLEAN;
  PROCEDURE jtry_N71331();
  BEGIN
                    jm_println_1__hT__cPrintStream(System__sget_out(), jr_str("Eeeek"));
                    IF jr_exc # NIL THEN RETURN END;
                    IF (this.f_abeClientInformation = NIL) THEN
                        jr_throw(RuntimeException__new_0__h());
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_hashtable := jm_toHashtable_0__h__cAbeClientInformationInterface(this.f_abeClientInformation);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_delete_2__hII__cStringMaker(this.f_stringBuffer, 0, jm_length_0__h__cStringMaker(this.f_stringBuffer));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(this.f_stringBuffer, l_message);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(this.f_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(this.f_stringBuffer, jm_get_0__h__cSpecialMessageUtil(SpecialMessageUtil__s_getInstance_0__h()));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_put_2__hTT__cABHashtable(l_hashtable, this.f_MESSAGE, jm_toString_0__h__cStringMaker(this.f_stringBuffer));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_get_1__hO__cXmlRpcRemoteLogClient(XmlRpcRemoteLogClient__new_1__hO(this.f_abeClientInformation), l_hashtable);
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N71331;
BEGIN
        IF (l_exception # NIL) THEN
            IF (jm_compareTo_1__hT__cString(jm_getName_0__h__cClass(jr_classOf(l_exception)), jm_getName_0__h(jr_classNamed(jr_str("XmlRpcException")))) = 0) THEN
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_1__hT__cString(jm_getName_0__h__cClass(jr_classOf(l_exception)), jm_getName_0__h(jr_classNamed(jr_str("IOException")))) = 0) THEN
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_isFirstException OR jm_isTimeTNT_0__h__cTimeDelayHelper(this.f_timeDelayHelper)) THEN
                l_className := jgetf_EMPTY__cCommonStrings(CommonStrings__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                this.f_isFirstException := FALSE;
                IF ((l_anyType # NIL) & (jm_getName_0__h__cClass(jr_classOf(l_anyType)) # NIL)) THEN
                    l_className := String__new_1__hT(jm_getName_0__h__cClass(jr_classOf(l_anyType)));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_message := jm_get_4__hTTTO__cLogFormatUtil(LogFormatUtil__s_getInstance_0__h(), l_className, l_functionName, l_specialMessage, l_exception);
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N71331 := FALSE; jtcont_N71331 := FALSE; jres_N71331 := NIL;
                jtry_N71331(); jres_N71331 := jr_takeExc();
                IF jres_N71331 # NIL THEN
                    jexc_N71331 := jr_excObj(jres_N71331);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Throwable(jexc_N71331) THEN
                        l_e := jexc_N71331;
                    jm_println_1__hT__cPrintStream(System__sget_out(), jr_str("Exception"));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_printStackTrace_0__h(l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N71331);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_put_4__pTOTO_rV;

