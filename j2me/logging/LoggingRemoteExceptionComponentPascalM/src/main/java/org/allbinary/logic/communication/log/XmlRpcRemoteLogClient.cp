(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass XmlRpcRemoteLogClient extends XmlRpcAbeClient*)
TYPE
  XmlRpcRemoteLogClient* = POINTER TO XmlRpcRemoteLogClientDesc;
  XmlRpcRemoteLogClientDesc* = EXTENSIBLE RECORD (XmlRpcAbeClientDesc)
    f_noCrypt*: Object;
  END;
VAR
  XmlRpcRemoteLogClient__sinit: BOOLEAN;
PROCEDURE XmlRpcRemoteLogClient__clinit*();
BEGIN
    IF XmlRpcRemoteLogClient__sinit THEN RETURN END;
    XmlRpcRemoteLogClient__sinit := TRUE;
    XmlRpcAbeClient__clinit();
    IF jr_exc # NIL THEN RETURN END;
END XmlRpcRemoteLogClient__clinit;
PROCEDURE XmlRpcRemoteLogClient__initFields*(this: XmlRpcRemoteLogClient);
BEGIN
    this.f_noCrypt := NoCrypt__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END XmlRpcRemoteLogClient__initFields;
PROCEDURE XmlRpcRemoteLogClient__init_1__pO*(this: XmlRpcRemoteLogClient; l_clientInfo: Object);
BEGIN
        XmlRpcAbeClient__init_2__hOT(this, l_clientInfo, jr_str("SSLLogServ.logUtil"));
        IF jr_exc # NIL THEN RETURN END;
        XmlRpcRemoteLogClient__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END XmlRpcRemoteLogClient__init_1__pO;
PROCEDURE XmlRpcRemoteLogClient__new_1__pO*(l_clientInfo: Object): Object;
  VAR this: XmlRpcRemoteLogClient;
BEGIN
    XmlRpcRemoteLogClient__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XmlRpcRemoteLogClient__init_1__pO(this, l_clientInfo);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XmlRpcRemoteLogClient__new_1__pO;
PROCEDURE (VAR this: XmlRpcRemoteLogClientDesc) m_get_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
  VAR
    l_param: Object;
    l_serverUrl: Object;
    l_index: INTEGER;
    l_xmlRpcClient: Object;
    l_hashtable: Object;
    l_result: Object;
    l_e: Object;
    jres_N71844: Object;
    jexc_N71844: Object;
    jtbrk_N71844: BOOLEAN;
    jtcont_N71844: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71844();
  BEGIN
            l_param := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_serverUrl := jm_getLicenseServer_1__hI__cAbeClientInformationInterface(XmlRpcRemoteLogClient__u_getClientInfo_0__h(this.jself), XmlRpcRemoteLogClient__u_getServer_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_index := jm_lastIndexOf_1__hT__cString(l_serverUrl, jr_str("/"));
            IF jr_exc # NIL THEN RETURN END;
            l_serverUrl := jr_concat(jm_substring_2__hII__cString(l_serverUrl, 0, (l_index + 1)), jr_str("logservssl.php"));
            IF jr_exc # NIL THEN RETURN END;
            l_xmlRpcClient := XmlRpcClient__new_1__hT(l_serverUrl);
            IF jr_exc # NIL THEN RETURN END;
            XmlRpcRemoteLogClient__u_setClient_1__hO(this.jself, l_xmlRpcClient);
            IF jr_exc # NIL THEN RETURN END;
            jm_setBasicAuthentication_2__hTT__cXmlRpcClient(l_xmlRpcClient, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_hashtable := jcast_ABHashtable(l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_param, l_hashtable);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_executeWithCrypt_3__hTOO__cXmlRpcClient(l_xmlRpcClient, XmlRpcRemoteLogClient__u_getRemoteMethod_0__h(this.jself), l_param, this.f_noCrypt);
            IF jr_exc # NIL THEN RETURN END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_concat(jgetf_RESULT___cCommonLabels(CommonLabels__s_getInstance_0__h()), jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h())), jm_toString_0__h__cObject(l_result)));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N71844;
BEGIN
        jtbrk_N71844 := FALSE; jtcont_N71844 := FALSE; jres_N71844 := NIL;
        jtry_N71844(); jres_N71844 := jr_takeExc();
        IF jres_N71844 # NIL THEN
            jexc_N71844 := jr_excObj(jres_N71844);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_IOException(jexc_N71844) THEN
                l_e := jexc_N71844;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_str("IOException Trying Other Servers"));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (~jm_startsWith_1__hU(jm_getMessage_0__h(l_e), XmlRpcRemoteLogClient__uget_HOST_NOT_RESOLVED(this.jself))) THEN
                RETURN XmlRpcRemoteLogClient__u_tryAnother_1__hO(this.jself, l_anyType);
            ELSE
                jr_throw(Exception__new_1__hU(XmlRpcRemoteLogClient__uget_HOST_NOT_RESOLVED_MSG(this.jself)));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_XmlRpcException(jexc_N71844) THEN
                l_e := jexc_N71844;
            RETURN XmlRpcRemoteLogClient__u_tryAnother_1__hO(this.jself, l_anyType);
            ELSIF jisa_Exception(jexc_N71844) THEN
                l_e := jexc_N71844;
            RETURN XmlRpcRemoteLogClient__u_tryAnother_1__hO(this.jself, l_anyType);
            ELSE
                jr_throw(jres_N71844);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_1__pO_rO;

