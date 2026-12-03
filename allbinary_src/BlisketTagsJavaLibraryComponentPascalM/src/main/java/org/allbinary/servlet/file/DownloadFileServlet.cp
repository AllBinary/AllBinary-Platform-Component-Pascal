(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.servlet.file*)

(*jclass DownloadFileServlet extends HttpServlet*)
TYPE
  DownloadFileServlet* = POINTER TO DownloadFileServletDesc;
  DownloadFileServletDesc* = EXTENSIBLE RECORD (HttpServletDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_DOWNLOAD*: Object;
    f_DEFAULT_BUFFER_SIZE*: INTEGER;
  END;
VAR
  DownloadFileServlet__sinit: BOOLEAN;
PROCEDURE DownloadFileServlet__clinit*();
BEGIN
    IF DownloadFileServlet__sinit THEN RETURN END;
    DownloadFileServlet__sinit := TRUE;
    HttpServlet__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DownloadFileServlet__clinit;
PROCEDURE DownloadFileServlet__initFields*(this: DownloadFileServlet);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_DOWNLOAD := jr_str("download");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DEFAULT_BUFFER_SIZE := 16384;
END DownloadFileServlet__initFields;
PROCEDURE DownloadFileServlet__init_0__p*(this: DownloadFileServlet);
BEGIN
    HttpServlet__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownloadFileServlet__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DownloadFileServlet__init_0__p;
PROCEDURE DownloadFileServlet__new_0__p*(): Object;
  VAR this: DownloadFileServlet;
BEGIN
    DownloadFileServlet__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadFileServlet__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadFileServlet__new_0__p;
PROCEDURE (VAR this: DownloadFileServletDesc) m_processRequest_2__pOO_rV*(l_request: Object; l_response: Object), EXTENSIBLE;
  VAR
    l_inputStream: Object;
    l_requestPath: Object;
    l_beginIndex: INTEGER;
    l_filePath: Object;
    l_file: Object;
    l_hashMap: Object;
    l_authenticationHelper: Object;
    l_contentType: Object;
    l_stringBuffer: Object;
    l_e: Object;
    jres_N75089: Object;
    jexc_N75089: Object;
    jtbrk_N75089: BOOLEAN;
    jtcont_N75089: BOOLEAN;
    jret: BOOLEAN;
  PROCEDURE jtry_N75089();
  BEGIN
            jm_init_1__hO__cBlisketServletUtil(BlisketServletUtil__s_getInstance_0__h(), l_request);
            IF jr_exc # NIL THEN RETURN END;
            l_requestPath := jm_getRequestURI_0__h__cHttpServletRequest(l_request);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_requestPath = NIL) THEN
                jm_sendError_1__hU__cHttpServletResponse(l_response, HttpServletResponse__sget_SC_NOT_FOUND());
                IF jr_exc # NIL THEN RETURN END;
                jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_beginIndex := jm_indexOf_1__hT__cString(l_requestPath, this.f_DOWNLOAD);
            IF jr_exc # NIL THEN RETURN END;
            l_filePath := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF (l_beginIndex >= 0) THEN
                l_filePath := jm_substring_1__hI__cString(l_requestPath, (l_beginIndex + jm_length_0__h__cString(this.f_DOWNLOAD)));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_sendError_1__hU__cHttpServletResponse(l_response, HttpServletResponse__sget_SC_NOT_FOUND());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_file := AbFile__s_createAbFile_1__hT(jr_concat(URLGLOBALS__s_getWebappPath_0__h(), l_filePath));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_exists_0__h__cAbFile(l_file)) THEN
                jm_sendError_1__hU__cHttpServletResponse(l_response, HttpServletResponse__sget_SC_NOT_FOUND());
                IF jr_exc # NIL THEN RETURN END;
                jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_authenticationHelper := jcast_AuthenticationHelper(jm_getInstance_2__hOO__cAuthenticationHelperFactory(AuthenticationHelperFactory__new_0__h(), l_hashMap, l_request));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isAuthenticated_0__h__cAuthenticationHelper(l_authenticationHelper) THEN
                IF jm_isAuthorized_2__hOT__cAuthenticationHelperUtil(AuthenticationHelperUtil__s_getInstance_0__h(), l_authenticationHelper, l_filePath) THEN
                    l_inputStream := jm_getFile_1__hO__cCloudStreamUtil(CloudStreamUtil__s_getInstance_0__h(), l_file);
                    IF jr_exc # NIL THEN RETURN END;
                    l_contentType := jm_getMimeType_1__hT(DownloadFileServlet__u_getServletContext_0__h(this.jself), jm_getName_0__h__cAbFile(l_file));
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_contentType = NIL) THEN
                        l_contentType := jr_str("application/octet-stream");
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_reset_0__h__cHttpServletResponse(l_response);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setBufferSize_1__hI__cHttpServletResponse(l_response, this.f_DEFAULT_BUFFER_SIZE);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setContentType_1__hT__cHttpServletResponse(l_response, l_contentType);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setHeader_2__hTT__cHttpServletResponse(l_response, jr_str("Content-Length"), String__s_valueOf_1__hI(jm_length_0__h__cAbFile(l_file)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx('attachment; filename=\"'));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cAbFile(l_file));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_QUOTE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setHeader_2__hTT__cHttpServletResponse(l_response, jr_str("Content-Disposition"), jm_toString_0__h__cStringMaker(l_stringBuffer));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_get_3__hOUAI__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_inputStream, jm_getOutputStream_0__h__cHttpServletResponse(l_response), jr_newIntArray(16348));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_sendError_2__hUT__cHttpServletResponse(l_response, HttpServletResponse__sget_SC_UNAUTHORIZED(), jr_str("You are not Authorized"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_sendError_2__hUT__cHttpServletResponse(l_response, HttpServletResponse__sget_SC_UNAUTHORIZED(), jr_str("Please Login"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75089;
BEGIN
        l_inputStream := NIL;
        jtbrk_N75089 := FALSE; jtcont_N75089 := FALSE; jres_N75089 := NIL;
        jtry_N75089(); jres_N75089 := jr_takeExc();
        IF jres_N75089 # NIL THEN
            jexc_N75089 := jr_excObj(jres_N75089);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75089) THEN
                l_e := jexc_N75089;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("processRequest()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_sendError_1__hU__cHttpServletResponse(l_response, HttpServletResponse__sget_SC_NOT_FOUND());
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            jm_close_1__hU__cStreamUtil(StreamUtil__s_getInstance_0__h(), jm_getOutputStream_0__h__cHttpServletResponse(l_response));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_inputStream)) THEN
            END;
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N75089);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            jm_close_1__hU__cStreamUtil(StreamUtil__s_getInstance_0__h(), jm_getOutputStream_0__h__cHttpServletResponse(l_response));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_inputStream)) THEN
            END;
            IF jr_exc # NIL THEN RETURN END;
        IF jret THEN RETURN END;
END m_processRequest_2__pOO_rV;
PROCEDURE (VAR this: DownloadFileServletDesc) m_doGet_2__pOO_rV*(l_request: Object; l_response: Object), EXTENSIBLE;
BEGIN
        DownloadFileServlet__u_processRequest_2__hOO(this.jself, l_request, l_response);
        IF jr_exc # NIL THEN RETURN END;
END m_doGet_2__pOO_rV;
PROCEDURE (VAR this: DownloadFileServletDesc) m_doPost_2__pOO_rV*(l_request: Object; l_response: Object), EXTENSIBLE;
BEGIN
        DownloadFileServlet__u_processRequest_2__hOO(this.jself, l_request, l_response);
        IF jr_exc # NIL THEN RETURN END;
END m_doPost_2__pOO_rV;
PROCEDURE (VAR this: DownloadFileServletDesc) m_getServletInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_str("Serves Up Cloud Files");
    RETURN NIL;
END m_getServletInfo_0__p_rT;

