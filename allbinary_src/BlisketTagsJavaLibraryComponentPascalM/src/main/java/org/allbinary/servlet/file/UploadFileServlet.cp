(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.servlet.file*)

(*jclass UploadFileServlet extends HttpServlet*)
TYPE
  UploadFileServlet* = POINTER TO UploadFileServletDesc;
  UploadFileServletDesc* = EXTENSIBLE RECORD (HttpServletDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_requestHashMap*: Object;
    f_fileName*: Object;
  END;
VAR
  UploadFileServlet__sinit: BOOLEAN;
PROCEDURE UploadFileServlet__clinit*();
BEGIN
    IF UploadFileServlet__sinit THEN RETURN END;
    UploadFileServlet__sinit := TRUE;
    HttpServlet__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UploadFileServlet__clinit;
PROCEDURE UploadFileServlet__initFields*(this: UploadFileServlet);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UploadFileServlet__initFields;
PROCEDURE UploadFileServlet__init_0__p*(this: UploadFileServlet);
BEGIN
    HttpServlet__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UploadFileServlet__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UploadFileServlet__init_0__p;
PROCEDURE UploadFileServlet__new_0__p*(): Object;
  VAR this: UploadFileServlet;
BEGIN
    UploadFileServlet__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UploadFileServlet__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UploadFileServlet__new_0__p;
PROCEDURE (VAR this: UploadFileServletDesc) m_processRequest_2__pOO_rV*(l_request: Object; l_response: Object), EXTENSIBLE;
  VAR
    l_isError: BOOLEAN;
    l_inputStream: Object;
    l_filePath: Object;
    l_hashMap: Object;
    l_authenticationHelper: Object;
    l_e: Object;
    jres_N75619: Object;
    jexc_N75619: Object;
    jtbrk_N75619: BOOLEAN;
    jtcont_N75619: BOOLEAN;
    jret: BOOLEAN;
  PROCEDURE jtry_N75619();
  BEGIN
            jm_init_1__hO__cBlisketServletUtil(BlisketServletUtil__s_getInstance_0__h(), l_request);
            IF jr_exc # NIL THEN RETURN END;
            this.f_requestHashMap := jm_toHashMap_0__h__cMultipartRequestParams(MultipartRequestParams__new_1__hO(l_request));
            IF jr_exc # NIL THEN RETURN END;
            l_filePath := jcast_String(jm_get_1__hT__cHashMap(this.f_requestHashMap, jgetf_UPLOAD_TO_FILE_PATH__cFileUploadData(FileUploadData__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_filePath = NIL) THEN
                l_isError := TRUE;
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
                    UploadFileServlet__u_saveFile_1__hT(this.jself, l_filePath);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setContentType_1__hT__cHttpServletResponse(l_response, jr_str("text/plain"));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_write_1__hAB(jm_getOutputStream_0__h__cHttpServletResponse(l_response), jm_getBytes_0__h__cString(jr_str("OK!")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    l_isError := TRUE;
                    jm_sendError_2__hUT__cHttpServletResponse(l_response, HttpServletResponse__sget_SC_UNAUTHORIZED(), jr_str("You are not Authorized"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_isError := TRUE;
                jm_sendError_2__hUT__cHttpServletResponse(l_response, HttpServletResponse__sget_SC_UNAUTHORIZED(), jr_str("Please Login"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75619;
BEGIN
        l_isError := FALSE;
        l_inputStream := NIL;
        jtbrk_N75619 := FALSE; jtcont_N75619 := FALSE; jres_N75619 := NIL;
        jtry_N75619(); jres_N75619 := jr_takeExc();
        IF jres_N75619 # NIL THEN
            jexc_N75619 := jr_excObj(jres_N75619);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75619) THEN
                l_e := jexc_N75619;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("processRequest()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_isError := TRUE;
            jm_sendError_1__hU__cHttpServletResponse(l_response, HttpServletResponse__sget_SC_NOT_FOUND());
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            IF (~l_isError) THEN
                jm_close_1__hU__cStreamUtil(StreamUtil__s_getInstance_0__h(), jm_getOutputStream_0__h__cHttpServletResponse(l_response));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_inputStream)) THEN
            END;
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N75619);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            IF (~l_isError) THEN
                jm_close_1__hU__cStreamUtil(StreamUtil__s_getInstance_0__h(), jm_getOutputStream_0__h__cHttpServletResponse(l_response));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_inputStream)) THEN
            END;
            IF jr_exc # NIL THEN RETURN END;
        IF jret THEN RETURN END;
END m_processRequest_2__pOO_rV;
PROCEDURE (VAR this: UploadFileServletDesc) m_saveFile_1__pT_rV*(l_filePath: Object), EXTENSIBLE;
  VAR
    l_fileOutputStream: Object;
    l_fileItem: Object;
    l_file: Object;
    l_stringBuffer: Object;
    l_byteArray: JIntArray;
    jres_N76812: Object;
    jexc_N76812: Object;
    jtbrk_N76812: BOOLEAN;
    jtcont_N76812: BOOLEAN;
  PROCEDURE jtry_N76812();
  BEGIN
            l_fileItem := jcast_FileItem(jm_get_1__hT__cHashMap(this.f_requestHashMap, jgetf_FILE_DATA__cFileUploadData(FileUploadData__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_fileItem # NIL) & (jm_getSize_0__h__cFileItem(l_fileItem) > 1)) THEN
                this.f_fileName := jm_generateFileName_1__hT__cHttpRequestUtil(HttpRequestUtil__s_getInstance_0__h(), jm_getName_0__h__cFileItem(l_fileItem));
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_endsWith_1__hT__cString(l_filePath, jr_str("/")) OR jm_endsWith_1__hT__cString(l_filePath, jr_strx("\\"))) THEN
                    l_filePath := jr_concat(l_filePath, this.f_fileName);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_file := AbFile__s_createAbFile_1__hT(jr_concat(URLGLOBALS__s_getWebappPath_0__h(), l_filePath));
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTPREQUEST__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Uploaded File: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_fileName);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" New File: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_file));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("saveFile()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                HttpFileUploadUtil__s_log_1__hO(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                l_byteArray := jm_get_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isFile_0__h__cAbFile(l_file) THEN
                    jm_delete_0__h__cAbFile(l_file);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_createNewFile_0__h__cAbFile(l_file);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_fileOutputStream := AbFileOutputStream__s_createFromAbFile_1__hO(l_file);
                IF jr_exc # NIL THEN RETURN END;
                jm_write_1__hAB__cAbFileOutputStream(l_fileOutputStream, l_byteArray);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76812;
BEGIN
        l_fileOutputStream := NIL;
        jtbrk_N76812 := FALSE; jtcont_N76812 := FALSE; jres_N76812 := NIL;
        jtry_N76812(); jres_N76812 := jr_takeExc();
        IF jres_N76812 # NIL THEN
            jexc_N76812 := jr_excObj(jres_N76812);
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
            IF (l_fileOutputStream # NIL) THEN
                jm_close_0__h__cAbFileOutputStream(l_fileOutputStream);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N76812);
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
            IF (l_fileOutputStream # NIL) THEN
                jm_close_0__h__cAbFileOutputStream(l_fileOutputStream);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
END m_saveFile_1__pT_rV;
PROCEDURE (VAR this: UploadFileServletDesc) m_doGet_2__pOO_rV*(l_request: Object; l_response: Object), EXTENSIBLE;
BEGIN
        UploadFileServlet__u_processRequest_2__hOO(this.jself, l_request, l_response);
        IF jr_exc # NIL THEN RETURN END;
END m_doGet_2__pOO_rV;
PROCEDURE (VAR this: UploadFileServletDesc) m_doPost_2__pOO_rV*(l_request: Object; l_response: Object), EXTENSIBLE;
BEGIN
        UploadFileServlet__u_processRequest_2__hOO(this.jself, l_request, l_response);
        IF jr_exc # NIL THEN RETURN END;
END m_doPost_2__pOO_rV;
PROCEDURE (VAR this: UploadFileServletDesc) m_getServletInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_str("Upload Cloud Files");
    RETURN NIL;
END m_getServletInfo_0__p_rT;

