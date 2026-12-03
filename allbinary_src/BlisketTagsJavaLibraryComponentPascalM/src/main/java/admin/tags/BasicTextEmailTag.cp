(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass BasicTextEmailTag extends CustomTagSupport*)
TYPE
  BasicTextEmailTag* = POINTER TO BasicTextEmailTagDesc;
  BasicTextEmailTagDesc* = EXTENSIBLE RECORD (CustomTagSupportDesc)
    f_logUtil*: Object;
    f_subject*: Object;
    f_body*: Object;
  END;
VAR
  BasicTextEmailTag__sinit: BOOLEAN;
PROCEDURE BasicTextEmailTag__clinit*();
BEGIN
    IF BasicTextEmailTag__sinit THEN RETURN END;
    BasicTextEmailTag__sinit := TRUE;
    CustomTagSupport__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicTextEmailTag__clinit;
PROCEDURE BasicTextEmailTag__initFields*(this: BasicTextEmailTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicTextEmailTag__initFields;
PROCEDURE BasicTextEmailTag__init_0__p*(this: BasicTextEmailTag);
BEGIN
    CustomTagSupport__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicTextEmailTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicTextEmailTag__init_0__p;
PROCEDURE BasicTextEmailTag__new_0__p*(): Object;
  VAR this: BasicTextEmailTag;
BEGIN
    BasicTextEmailTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTextEmailTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTextEmailTag__new_0__p;
PROCEDURE (VAR this: BasicTextEmailTagDesc) m_setSubject_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_subject := l_value;
END m_setSubject_1__pT_rV;
PROCEDURE (VAR this: BasicTextEmailTagDesc) m_setBody_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_body := l_value;
END m_setBody_1__pT_rV;
PROCEDURE (VAR this: BasicTextEmailTagDesc) m_send_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_propertiesHashMap: Object;
    l_anyType: Object;
    l_method: Object;
    l_error: Object;
    l_e: Object;
    jres_N72015: Object;
    jexc_N72015: Object;
    jtbrk_N72015: BOOLEAN;
    jtcont_N72015: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72015();
  BEGIN
            l_propertiesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_propertiesHashMap, jr_str("Subject"), this.f_subject);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_propertiesHashMap, jr_str("Body"), this.f_body);
            IF jr_exc # NIL THEN RETURN END;
            l_anyType := jm_getInstance_2__hOU__cBasicTextEmailHelperFactory(BasicTextEmailHelperFactory__new_0__h(), l_propertiesHashMap, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(jr_classOf(l_anyType), jr_str("send"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            jm_invoke_2__hON__cMethod(l_method, l_anyType, NIL);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jr_str("Email Sent"); jret := TRUE; RETURN;
  END jtry_N72015;
BEGIN
        jtbrk_N72015 := FALSE; jtcont_N72015 := FALSE; jres_N72015 := NIL;
        jtry_N72015(); jres_N72015 := jr_takeExc();
        IF jres_N72015 # NIL THEN
            jexc_N72015 := jr_excObj(jres_N72015);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72015) THEN
                l_e := jexc_N72015;
            l_error := jr_str("Failed to Send Email.");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("send()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72015);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_send_0__p_rT;
PROCEDURE (VAR this: BasicTextEmailTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72551: Object;
    jexc_N72551: Object;
    jtbrk_N72551: BOOLEAN;
    jtcont_N72551: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N72551();
  BEGIN
            jm_print_1__hO(jm_getOut_0__h(this.f_pageContext), BasicTextEmailTag__u_send_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jretv := BasicTextEmailTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N72551;
BEGIN
        jtbrk_N72551 := FALSE; jtcont_N72551 := FALSE; jres_N72551 := NIL;
        jtry_N72551(); jres_N72551 := jr_takeExc();
        IF jres_N72551 # NIL THEN
            jexc_N72551 := jr_excObj(jres_N72551);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N72551) THEN
                l_e := jexc_N72551;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN BasicTextEmailTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N72551);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

