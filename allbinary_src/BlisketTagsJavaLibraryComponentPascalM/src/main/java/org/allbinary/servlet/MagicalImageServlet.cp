(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.servlet*)

(*jclass MagicalImageServlet extends HttpServlet*)
TYPE
  MagicalImageServlet* = POINTER TO MagicalImageServletDesc;
  MagicalImageServletDesc* = EXTENSIBLE RECORD (HttpServletDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  MagicalImageServlet__sinit: BOOLEAN;
PROCEDURE MagicalImageServlet__clinit*();
BEGIN
    IF MagicalImageServlet__sinit THEN RETURN END;
    MagicalImageServlet__sinit := TRUE;
    HttpServlet__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MagicalImageServlet__clinit;
PROCEDURE MagicalImageServlet__initFields*(this: MagicalImageServlet);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MagicalImageServlet__initFields;
PROCEDURE MagicalImageServlet__init_0__p*(this: MagicalImageServlet);
BEGIN
    HttpServlet__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MagicalImageServlet__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MagicalImageServlet__init_0__p;
PROCEDURE MagicalImageServlet__new_0__p*(): Object;
  VAR this: MagicalImageServlet;
BEGIN
    MagicalImageServlet__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MagicalImageServlet__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MagicalImageServlet__new_0__p;
PROCEDURE (VAR this: MagicalImageServletDesc) m_processRequest_2__pOO_rV*(l_request: Object; l_response: Object), EXTENSIBLE;
  VAR
    l_inputStream: Object;
    l_requestURI: Object;
    l_file: Object;
    l_outputStream: Object;
    l_byteArray: JIntArray;
    l_e: Object;
    jres_N73247: Object;
    jexc_N73247: Object;
    jtbrk_N73247: BOOLEAN;
    jtcont_N73247: BOOLEAN;
  PROCEDURE jtry_N73247();
  BEGIN
            jm_init_1__hO__cBlisketServletUtil(BlisketServletUtil__s_getInstance_0__h(), l_request);
            IF jr_exc # NIL THEN RETURN END;
            l_requestURI := jm_getRequestURI_0__h__cHttpServletRequest(l_request);
            IF jr_exc # NIL THEN RETURN END;
            l_file := AbFile__s_createAbFile_1__hT(jr_concat(URLGLOBALS__s_getWebappPath_0__h(), l_requestURI));
            IF jr_exc # NIL THEN RETURN END;
            l_inputStream := jm_getFileAnyWhere_1__hO__cCloudStreamUtil(CloudStreamUtil__s_getInstance_0__h(), l_file);
            IF jr_exc # NIL THEN RETURN END;
            l_outputStream := ByteArrayOutputStream__new_1__hI(8000);
            IF jr_exc # NIL THEN RETURN END;
            l_byteArray := jm_getByteArray_3__hOOAI__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_inputStream, l_outputStream, jr_newIntArray(16384));
            IF jr_exc # NIL THEN RETURN END;
            jm_setContentType_1__hT__cHttpServletResponse(l_response, jr_str("image/jpeg;charset=utf-8"));
            IF jr_exc # NIL THEN RETURN END;
            jm_write_1__hAB(jm_getOutputStream_0__h__cHttpServletResponse(l_response), l_byteArray);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73247;
BEGIN
        l_inputStream := NIL;
        jtbrk_N73247 := FALSE; jtcont_N73247 := FALSE; jres_N73247 := NIL;
        jtry_N73247(); jres_N73247 := jr_takeExc();
        IF jres_N73247 # NIL THEN
            jexc_N73247 := jr_excObj(jres_N73247);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73247) THEN
                l_e := jexc_N73247;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("processRequest()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            jm_close_1__hU__cStreamUtil(StreamUtil__s_getInstance_0__h(), jm_getOutputStream_0__h__cHttpServletResponse(l_response));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_inputStream)) THEN
                jm_sendError_1__hU__cHttpServletResponse(l_response, HttpServletResponse__sget_SC_NOT_FOUND());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N73247);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            jm_close_1__hU__cStreamUtil(StreamUtil__s_getInstance_0__h(), jm_getOutputStream_0__h__cHttpServletResponse(l_response));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_inputStream)) THEN
                jm_sendError_1__hU__cHttpServletResponse(l_response, HttpServletResponse__sget_SC_NOT_FOUND());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
END m_processRequest_2__pOO_rV;
PROCEDURE (VAR this: MagicalImageServletDesc) m_doGet_2__pOO_rV*(l_request: Object; l_response: Object), EXTENSIBLE;
BEGIN
        MagicalImageServlet__u_processRequest_2__hOO(this.jself, l_request, l_response);
        IF jr_exc # NIL THEN RETURN END;
END m_doGet_2__pOO_rV;
PROCEDURE (VAR this: MagicalImageServletDesc) m_doPost_2__pOO_rV*(l_request: Object; l_response: Object), EXTENSIBLE;
BEGIN
        MagicalImageServlet__u_processRequest_2__hOO(this.jself, l_request, l_response);
        IF jr_exc # NIL THEN RETURN END;
END m_doPost_2__pOO_rV;
PROCEDURE (VAR this: MagicalImageServletDesc) m_getServletInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_str("Serves Up Image From Local or Cloud");
    RETURN NIL;
END m_getServletInfo_0__p_rT;

