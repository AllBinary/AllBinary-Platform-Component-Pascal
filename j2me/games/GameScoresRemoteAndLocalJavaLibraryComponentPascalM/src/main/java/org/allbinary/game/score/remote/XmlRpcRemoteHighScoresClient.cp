(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score.remote*)

(*jclass XmlRpcRemoteHighScoresClient extends XmlRpcAbeClient*)
TYPE
  XmlRpcRemoteHighScoresClient* = POINTER TO XmlRpcRemoteHighScoresClientDesc;
  XmlRpcRemoteHighScoresClientDesc* = EXTENSIBLE RECORD (XmlRpcAbeClientDesc)
    f_logUtil*: Object;
    f_page*: Object;
  END;
VAR
  XmlRpcRemoteHighScoresClient__sinit: BOOLEAN;
PROCEDURE XmlRpcRemoteHighScoresClient__clinit*();
BEGIN
    IF XmlRpcRemoteHighScoresClient__sinit THEN RETURN END;
    XmlRpcRemoteHighScoresClient__sinit := TRUE;
    XmlRpcAbeClient__clinit();
    IF jr_exc # NIL THEN RETURN END;
END XmlRpcRemoteHighScoresClient__clinit;
PROCEDURE XmlRpcRemoteHighScoresClient__initFields*(this: XmlRpcRemoteHighScoresClient);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END XmlRpcRemoteHighScoresClient__initFields;
PROCEDURE XmlRpcRemoteHighScoresClient__init_3__pOTT*(this: XmlRpcRemoteHighScoresClient; l_clientInfo: Object; l_page: Object; l_remoteMethod: Object);
BEGIN
        XmlRpcAbeClient__init_2__hOT(this, l_clientInfo, l_remoteMethod);
        IF jr_exc # NIL THEN RETURN END;
        XmlRpcRemoteHighScoresClient__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_page := l_page;
        XmlRpcRemoteHighScoresClient__u_setServer_1__hI(this, 0);
        IF jr_exc # NIL THEN RETURN END;
END XmlRpcRemoteHighScoresClient__init_3__pOTT;
PROCEDURE XmlRpcRemoteHighScoresClient__new_3__pOTT*(l_clientInfo: Object; l_page: Object; l_remoteMethod: Object): Object;
  VAR this: XmlRpcRemoteHighScoresClient;
BEGIN
    XmlRpcRemoteHighScoresClient__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XmlRpcRemoteHighScoresClient__init_3__pOTT(this, l_clientInfo, l_page, l_remoteMethod);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XmlRpcRemoteHighScoresClient__new_3__pOTT;
PROCEDURE (VAR this: XmlRpcRemoteHighScoresClientDesc) m_get_2__pOO_rO*(l_anyType: Object; l_cryptInterface: Object): Object, EXTENSIBLE;
  VAR
    l_param: Object;
    l_serverUrl: Object;
    l_index: INTEGER;
    l_stringBuffer: Object;
    l_xmlRpcClient: Object;
    l_hashtable: Object;
    l_result: Object;
    l_e: Object;
    jres_N72124: Object;
    jexc_N72124: Object;
    jtbrk_N72124: BOOLEAN;
    jtcont_N72124: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72124();
  BEGIN
            l_param := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_serverUrl := jm_getLicenseServer_1__hI__cAbeClientInformationInterface(XmlRpcRemoteHighScoresClient__u_getClientInfo_0__h(this.jself), XmlRpcRemoteHighScoresClient__u_getServer_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_index := jm_lastIndexOf_1__hC__cString(l_serverUrl, 47);
            IF jr_exc # NIL THEN RETURN END;
            l_serverUrl := jr_concat(jm_substring_2__hII__cString(l_serverUrl, 0, (l_index + 1)), this.f_page);
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, XmlRpcRemoteHighScoresClient__uget_TRYING(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, XmlRpcRemoteHighScoresClient__u_getServer_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, XmlRpcRemoteHighScoresClient__uget_SEP(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_serverUrl);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_xmlRpcClient := XmlRpcClient__new_1__hT(l_serverUrl);
            IF jr_exc # NIL THEN RETURN END;
            XmlRpcRemoteHighScoresClient__u_setClient_1__hO(this.jself, l_xmlRpcClient);
            IF jr_exc # NIL THEN RETURN END;
            jm_setBasicAuthentication_2__hTT__cXmlRpcClient(l_xmlRpcClient, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_hashtable := jcast_ABHashtable(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strO(XmlRpcRemoteHighScoresClient__uget_CLIENT_INFO(this.jself)), jm_toString_0__h__cABHashtable(l_hashtable)), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_param, l_hashtable);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_executeWithCrypt_3__hTOO__cXmlRpcClient(l_xmlRpcClient, XmlRpcRemoteHighScoresClient__u_getRemoteMethod_0__h(this.jself), l_param, l_cryptInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strO(XmlRpcRemoteHighScoresClient__uget_RESULT(this.jself)), jm_toString_0__h__cObject(l_result)), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(XmlRpcRemoteHighScoresClient__uget_isOnline(this.jself), TRUE);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N72124;
BEGIN
        jtbrk_N72124 := FALSE; jtcont_N72124 := FALSE; jres_N72124 := NIL;
        jtry_N72124(); jres_N72124 := jr_takeExc();
        IF jres_N72124 # NIL THEN
            jexc_N72124 := jr_excObj(jres_N72124);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_IOException(jexc_N72124) THEN
                l_e := jexc_N72124;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(XmlRpcRemoteHighScoresClient__uget_TRYING_OTHER_SERVERS(this.jself)), jm_getStackTrace_1__hU__cExceptionUtil(ExceptionUtil__s_getInstance_0__h(), l_e)), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (~jm_startsWith_1__hU(jm_getMessage_0__h(l_e), XmlRpcRemoteHighScoresClient__uget_HOST_NOT_RESOLVED(this.jself))) THEN
                RETURN XmlRpcRemoteHighScoresClient__u_tryAnother_1__hO(this.jself, l_anyType);
            ELSE
                jr_throw(Exception__new_1__hU(XmlRpcRemoteHighScoresClient__uget_HOST_NOT_RESOLVED_MSG(this.jself)));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_XmlRpcException(jexc_N72124) THEN
                l_e := jexc_N72124;
            jm_put_4__hUOTU__cLogUtil(this.f_logUtil, XmlRpcRemoteHighScoresClient__uget_SERVER_REPORTED_ERROR(this.jself), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN XmlRpcRemoteHighScoresClient__u_tryAnother_1__hO(this.jself, l_anyType);
            ELSIF jisa_Exception(jexc_N72124) THEN
                l_e := jexc_N72124;
            jm_put_4__hUOTU__cLogUtil(this.f_logUtil, XmlRpcRemoteHighScoresClient__uget_UNKNOWN_ERROR(this.jself), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN XmlRpcRemoteHighScoresClient__u_tryAnother_1__hO(this.jself, l_anyType);
            ELSE
                jr_throw(jres_N72124);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_2__pOO_rO;

