(* Generated Code Do Not Modify *)
(*jpackage tags*)

(*jclass ModifyTag extends HelperTag*)
TYPE
  ModifyTag* = POINTER TO ModifyTagDesc;
  ModifyTagDesc* = EXTENSIBLE RECORD (HelperTagDesc)
    f_logUtil*: Object;
  END;
VAR
  ModifyTag__sinit: BOOLEAN;
PROCEDURE ModifyTag__clinit*();
BEGIN
    IF ModifyTag__sinit THEN RETURN END;
    ModifyTag__sinit := TRUE;
    HelperTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ModifyTag__clinit;
PROCEDURE ModifyTag__initFields*(this: ModifyTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ModifyTag__initFields;
PROCEDURE ModifyTag__init_1__pO*(this: ModifyTag; l_tagHelperFactoryInterface: Object);
BEGIN
        HelperTag__init_1__hO(this, l_tagHelperFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        ModifyTag__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END ModifyTag__init_1__pO;
PROCEDURE ModifyTag__new_1__pO*(l_tagHelperFactoryInterface: Object): Object;
  VAR this: ModifyTag;
BEGIN
    ModifyTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ModifyTag__init_1__pO(this, l_tagHelperFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ModifyTag__new_1__pO;
PROCEDURE (VAR this: ModifyTagDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N70002: Object;
    jexc_N70002: Object;
    jtbrk_N70002: BOOLEAN;
    jtcont_N70002: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70002();
  BEGIN
            l_helperClass := jr_classOf(ModifyTag__u_getHelper_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jr_str("insert"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, ModifyTag__u_getHelper_0__h(this.jself), NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70002;
BEGIN
        jtbrk_N70002 := FALSE; jtcont_N70002 := FALSE; jres_N70002 := NIL;
        jtry_N70002(); jres_N70002 := jr_takeExc();
        IF jres_N70002 # NIL THEN
            jexc_N70002 := jr_excObj(jres_N70002);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70002) THEN
                l_e := jexc_N70002;
            l_error := jr_str("Failed to insert");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("insert()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70002);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: ModifyTagDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N70433: Object;
    jexc_N70433: Object;
    jtbrk_N70433: BOOLEAN;
    jtcont_N70433: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70433();
  BEGIN
            l_helperClass := jr_classOf(ModifyTag__u_getHelper_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jgetf_delete__cCommonStrings(ModifyTag__uget_commonStrings(this.jself)), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, ModifyTag__u_getHelper_0__h(this.jself), NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70433;
BEGIN
        jtbrk_N70433 := FALSE; jtcont_N70433 := FALSE; jres_N70433 := NIL;
        jtry_N70433(); jres_N70433 := jr_takeExc();
        IF jres_N70433 # NIL THEN
            jexc_N70433 := jr_excObj(jres_N70433);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70433) THEN
                l_e := jexc_N70433;
            l_error := jr_str("Failed to delete");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70433);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: ModifyTagDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_helperClass: Object;
    l_method: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N70876: Object;
    jexc_N70876: Object;
    jtbrk_N70876: BOOLEAN;
    jtcont_N70876: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70876();
  BEGIN
            l_helperClass := jr_classOf(ModifyTag__u_getHelper_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_method := jm_getMethod_2__hTN__cClass(l_helperClass, jr_str("update"), NIL);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jcast_String(jm_invoke_2__hON__cMethod(l_method, ModifyTag__u_getHelper_0__h(this.jself), NIL));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N70876;
BEGIN
        jtbrk_N70876 := FALSE; jtcont_N70876 := FALSE; jres_N70876 := NIL;
        jtry_N70876(); jres_N70876 := jr_takeExc();
        IF jres_N70876 # NIL THEN
            jexc_N70876 := jr_excObj(jres_N70876);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70876) THEN
                l_e := jexc_N70876;
            l_error := jr_str("Failed to update");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N70876);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;
PROCEDURE (VAR this: ModifyTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_request: Object;
    l_stringBuffer: Object;
    l_commonStrings: Object;
    l_output: Object;
    l_e: Object;
    jres_N71307: Object;
    jexc_N71307: Object;
    jtbrk_N71307: BOOLEAN;
    jtcont_N71307: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N71307();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_request := jcast_HttpServletRequest(jm_getRequest_0__h(this.f_pageContext));
                IF jr_exc # NIL THEN RETURN END;
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Command: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, ModifyTag__u_getCommand_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Request URI: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hU__cStringMaker(l_stringBuffer, jm_getRequestURI_0__h__cHttpServletRequest(l_request));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_DO_START_TAG__cTagStrings(ModifyTag__uget_tagStrings(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (ModifyTag__u_getCommand_0__h(this.jself) # NIL) THEN
                ModifyTag__u_setHelper_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(ModifyTag__u_getCommand_0__h(this.jself), jgetf_INSERT__cCommonStrings(l_commonStrings)) = 0) THEN
                    l_output := ModifyTag__u_insert_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_print_1__hT(jm_getOut_0__h(this.f_pageContext), jr_concat(l_output, jr_str("<br />")));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(ModifyTag__u_getCommand_0__h(this.jself), jgetf_DELETE__cCommonStrings(l_commonStrings)) = 0) THEN
                    l_output := ModifyTag__u_delete_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_print_1__hT(jm_getOut_0__h(this.f_pageContext), jr_concat(l_output, jr_str("<br />")));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(ModifyTag__u_getCommand_0__h(this.jself), jgetf_UPDATE__cCommonStrings(l_commonStrings)) = 0) THEN
                    l_output := ModifyTag__u_update_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAGEXTRAOUTPUT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_print_1__hT(jm_getOut_0__h(this.f_pageContext), jr_concat(l_output, jr_str("<br />")));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := this.f_EVAL_BODY_INCLUDE; jret := TRUE; RETURN;
  END jtry_N71307;
BEGIN
        jtbrk_N71307 := FALSE; jtcont_N71307 := FALSE; jres_N71307 := NIL;
        jtry_N71307(); jres_N71307 := jr_takeExc();
        IF jres_N71307 # NIL THEN
            jexc_N71307 := jr_excObj(jres_N71307);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N71307) THEN
                l_e := jexc_N71307;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN ModifyTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N71307) THEN
                l_e := jexc_N71307;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN ModifyTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N71307);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

