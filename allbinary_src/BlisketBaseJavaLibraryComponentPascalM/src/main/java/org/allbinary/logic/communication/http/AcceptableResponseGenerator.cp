(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http*)

(*jclass AcceptableResponseGenerator extends Object*)
TYPE
  AcceptableResponseGenerator* = POINTER TO AcceptableResponseGeneratorDesc;
  AcceptableResponseGeneratorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  AcceptableResponseGenerator__sinit: BOOLEAN;
  AcceptableResponseGenerator__sv_instance*: Object;
PROCEDURE AcceptableResponseGenerator__sget_instance*(): Object; BEGIN AcceptableResponseGenerator__clinit(); RETURN AcceptableResponseGenerator__sv_instance END AcceptableResponseGenerator__sget_instance;
PROCEDURE AcceptableResponseGenerator__sset_instance*(v: Object): Object; BEGIN AcceptableResponseGenerator__clinit(); AcceptableResponseGenerator__sv_instance := v; RETURN v END AcceptableResponseGenerator__sset_instance;
PROCEDURE AcceptableResponseGenerator__clinit*();
BEGIN
    IF AcceptableResponseGenerator__sinit THEN RETURN END;
    AcceptableResponseGenerator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AcceptableResponseGenerator__sv_instance := AcceptableResponseGenerator__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AcceptableResponseGenerator__clinit;
PROCEDURE AcceptableResponseGenerator__initFields*(this: AcceptableResponseGenerator);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AcceptableResponseGenerator__initFields;
PROCEDURE AcceptableResponseGenerator__s_getInstance_0__p*(): Object;
BEGIN
    AcceptableResponseGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AcceptableResponseGenerator__sget_instance();
    RETURN NIL;
END AcceptableResponseGenerator__s_getInstance_0__p;
PROCEDURE AcceptableResponseGenerator__init_0__p*(this: AcceptableResponseGenerator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AcceptableResponseGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AcceptableResponseGenerator__init_0__p;
PROCEDURE AcceptableResponseGenerator__new_0__p*(): Object;
  VAR this: AcceptableResponseGenerator;
BEGIN
    AcceptableResponseGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AcceptableResponseGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AcceptableResponseGenerator__new_0__p;
PROCEDURE (VAR this: AcceptableResponseGeneratorDesc) m_get_1__pO_rT*(l_httpServletRequest: Object): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_acceptableResponseUtil: Object;
    l_acceptable: Object;
    l_result: Object;
    l_size: INTEGER;
    l_index: INTEGER;
    l_e: Object;
    jres_N68500: Object;
    jexc_N68500: Object;
    jtbrk_N68500: BOOLEAN;
    jtcont_N68500: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68500();
  BEGIN
            l_acceptableResponseUtil := AcceptableResponseUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_acceptable := jm_getHeader_1__hT__cHttpServletRequest(l_httpServletRequest, jr_str("accept"));
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_getTagName_1__hI__cAcceptableResponseUtil(l_acceptableResponseUtil, 0);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTP__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Request Type: "), l_acceptable), this.jself, jgetf_GET__cCommonStrings(l_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_acceptable # NIL) THEN
                l_size := jm_size_0__h__cAcceptableResponseUtil(l_acceptableResponseUtil);
                IF jr_exc # NIL THEN RETURN END;
                l_index := 0;
                WHILE (l_index < l_size) DO
                    IF jr_exc # NIL THEN RETURN END;
                    IF (jm_compareTo_1__hT__cString(l_acceptable, jm_get_1__hI__cAcceptableResponseUtil(l_acceptableResponseUtil, l_index)) = 0) THEN
                        l_result := jm_getTagName_1__hI__cAcceptableResponseUtil(l_acceptableResponseUtil, l_index);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTP__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Response Type: "), l_result), this.jself, jgetf_GET__cCommonStrings(l_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N68500;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N68500 := FALSE; jtcont_N68500 := FALSE; jres_N68500 := NIL;
        jtry_N68500(); jres_N68500 := jr_takeExc();
        IF jres_N68500 # NIL THEN
            jexc_N68500 := jr_excObj(jres_N68500);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68500) THEN
                l_e := jexc_N68500;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTPERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N68500);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_1__pO_rT;

