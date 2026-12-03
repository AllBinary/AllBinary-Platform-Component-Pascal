(* Generated Code Do Not Modify *)
(*jpackage servlet.request*)

(*jclass RequestHandler extends HttpServlet*)
TYPE
  RequestHandler* = POINTER TO RequestHandlerDesc;
  RequestHandlerDesc* = EXTENSIBLE RECORD (HttpServletDesc)
    f_logUtil*: Object;
  END;
VAR
  RequestHandler__sinit: BOOLEAN;
PROCEDURE RequestHandler__clinit*();
BEGIN
    IF RequestHandler__sinit THEN RETURN END;
    RequestHandler__sinit := TRUE;
    HttpServlet__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RequestHandler__clinit;
PROCEDURE RequestHandler__initFields*(this: RequestHandler);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RequestHandler__initFields;
PROCEDURE RequestHandler__init_0__p*(this: RequestHandler);
BEGIN
    HttpServlet__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RequestHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RequestHandler__init_0__p;
PROCEDURE RequestHandler__new_0__p*(): Object;
  VAR this: RequestHandler;
BEGIN
    RequestHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RequestHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RequestHandler__new_0__p;
PROCEDURE (VAR this: RequestHandlerDesc) m_init_1__pO_rV*(l_config: Object), EXTENSIBLE;
BEGIN
        RequestHandler__super_init_1__hO(this.jself, l_config);
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: RequestHandlerDesc) m_destroy_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_destroy_0__p_rV;
PROCEDURE (VAR this: RequestHandlerDesc) m_processRequest_2__pOO_rV*(l_request: Object; l_response: Object), EXTENSIBLE;
  VAR
    l_out: Object;
    l_workflowInterface: Object;
    l_e: Object;
    jres_N68622: Object;
    jexc_N68622: Object;
    jtbrk_N68622: BOOLEAN;
    jtcont_N68622: BOOLEAN;
  PROCEDURE jtry_N68622();
  BEGIN
            jm_setContentType_1__hT__cHttpServletResponse(l_response, jr_str("text/html"));
            IF jr_exc # NIL THEN RETURN END;
            l_out := jm_getWriter_0__h__cHttpServletResponse(l_response);
            IF jr_exc # NIL THEN RETURN END;
            l_workflowInterface := RequestWorkFlowFactory__s_getInstance_4__hOOUU(jcast_ServletRequest(l_request), jcast_ServletResponse(l_response), RequestHandler__u_getServletConfig_0__h(this.jself), RequestHandler__u_getServletContext_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_workflowInterface # NIL) THEN
                jm_print_1__hO__cPrintWriter(l_out, jm_process_0__h__cWorkFlowInterface(l_workflowInterface));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_flush_0__h__cPrintWriter(l_out);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_0__h__cPrintWriter(l_out);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68622;
BEGIN
        jtbrk_N68622 := FALSE; jtcont_N68622 := FALSE; jres_N68622 := NIL;
        jtry_N68622(); jres_N68622 := jr_takeExc();
        IF jres_N68622 # NIL THEN
            jexc_N68622 := jr_excObj(jres_N68622);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_LicensingException(jexc_N68622) THEN
                l_e := jexc_N68622;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SERVLETERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Servlet LicensingException"), this.jself, jr_str("processRequest()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_sendRedirect_1__hU__cHttpServletResponse(l_response, jgetf_LICENSEERRORPAGE(jgetf_URLGLOBALS(jgetf_globals(RequestHandler__uget_abcs(this.jself)))));
            IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_Exception(jexc_N68622) THEN
                l_e := jexc_N68622;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SERVLETERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Servlet Exception"), this.jself, jr_str("processRequest()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_sendRedirect_1__hU__cHttpServletResponse(l_response, jgetf_ERRORPAGE(jgetf_URLGLOBALS(jgetf_globals(RequestHandler__uget_abcs(this.jself)))));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68622);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_processRequest_2__pOO_rV;
PROCEDURE (VAR this: RequestHandlerDesc) m_doGet_2__pOO_rV*(l_request: Object; l_response: Object), EXTENSIBLE;
BEGIN
        RequestHandler__u_processRequest_2__hOO(this.jself, l_request, l_response);
        IF jr_exc # NIL THEN RETURN END;
END m_doGet_2__pOO_rV;
PROCEDURE (VAR this: RequestHandlerDesc) m_doPost_2__pOO_rV*(l_request: Object; l_response: Object), EXTENSIBLE;
BEGIN
        RequestHandler__u_processRequest_2__hOO(this.jself, l_request, l_response);
        IF jr_exc # NIL THEN RETURN END;
END m_doPost_2__pOO_rV;
PROCEDURE (VAR this: RequestHandlerDesc) m_getServletInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_str("WorkFlow Request Handler");
    RETURN NIL;
END m_getServletInfo_0__p_rT;

