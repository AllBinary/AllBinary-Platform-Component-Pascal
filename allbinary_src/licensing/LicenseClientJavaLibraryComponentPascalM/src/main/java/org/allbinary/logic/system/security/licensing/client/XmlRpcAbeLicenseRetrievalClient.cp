(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing.client*)

(*jclass XmlRpcAbeLicenseRetrievalClient extends XmlRpcAbeClient*)
TYPE
  XmlRpcAbeLicenseRetrievalClient* = POINTER TO XmlRpcAbeLicenseRetrievalClientDesc;
  XmlRpcAbeLicenseRetrievalClientDesc* = EXTENSIBLE RECORD (XmlRpcAbeClientDesc)
    f_logUtil*: Object;
  END;
VAR
  XmlRpcAbeLicenseRetrievalClient__sinit: BOOLEAN;
PROCEDURE XmlRpcAbeLicenseRetrievalClient__clinit*();
BEGIN
    IF XmlRpcAbeLicenseRetrievalClient__sinit THEN RETURN END;
    XmlRpcAbeLicenseRetrievalClient__sinit := TRUE;
    XmlRpcAbeClient__clinit();
    IF jr_exc # NIL THEN RETURN END;
END XmlRpcAbeLicenseRetrievalClient__clinit;
PROCEDURE XmlRpcAbeLicenseRetrievalClient__initFields*(this: XmlRpcAbeLicenseRetrievalClient);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END XmlRpcAbeLicenseRetrievalClient__initFields;
PROCEDURE XmlRpcAbeLicenseRetrievalClient__init_1__pO*(this: XmlRpcAbeLicenseRetrievalClient; l_clientInfo: Object);
BEGIN
        XmlRpcAbeClient__init_2__hOT(this, l_clientInfo, jr_str("LicServ.getLicense"));
        IF jr_exc # NIL THEN RETURN END;
        XmlRpcAbeLicenseRetrievalClient__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END XmlRpcAbeLicenseRetrievalClient__init_1__pO;
PROCEDURE XmlRpcAbeLicenseRetrievalClient__new_1__pO*(l_clientInfo: Object): Object;
  VAR this: XmlRpcAbeLicenseRetrievalClient;
BEGIN
    XmlRpcAbeLicenseRetrievalClient__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XmlRpcAbeLicenseRetrievalClient__init_1__pO(this, l_clientInfo);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XmlRpcAbeLicenseRetrievalClient__new_1__pO;
PROCEDURE (VAR this: XmlRpcAbeLicenseRetrievalClientDesc) m_get_2__pOO_rO*(l_anyType: Object; l_cryptInterface: Object): Object, EXTENSIBLE;
  VAR
    l_server: Object;
    l_stringBuffer: Object;
    l_param: Object;
    l_xmlRpcClient: Object;
    l_hashtable: Object;
    l_result: Object;
    l_resultHashtable: Object;
    l_abeLicenseInterface: Object;
    l_e: Object;
    jres_N72386: Object;
    jexc_N72386: Object;
    jtbrk_N72386: BOOLEAN;
    jtcont_N72386: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72386();
  BEGIN
            l_server := jm_getLicenseServer_1__hI__cAbeClientInformationInterface(XmlRpcAbeLicenseRetrievalClient__u_getClientInfo_0__h(this.jself), XmlRpcAbeLicenseRetrievalClient__u_getServer_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, XmlRpcAbeLicenseRetrievalClient__uget_TRYING(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, XmlRpcAbeLicenseRetrievalClient__u_getServer_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, XmlRpcAbeLicenseRetrievalClient__uget_SEP(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_server);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h()), jm_toString_0__h__cStringMaker(l_stringBuffer)), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_param := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_xmlRpcClient := XmlRpcClient__new_1__hT(l_server);
            IF jr_exc # NIL THEN RETURN END;
            XmlRpcAbeLicenseRetrievalClient__u_setClient_1__hO(this.jself, l_xmlRpcClient);
            IF jr_exc # NIL THEN RETURN END;
            jm_setBasicAuthentication_2__hTT__cXmlRpcClient(l_xmlRpcClient, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_hashtable := jm_toHashtable_0__h__cAbeClientInformationInterface(XmlRpcAbeLicenseRetrievalClient__u_getClientInfo_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strO(XmlRpcAbeLicenseRetrievalClient__uget_CLIENT_INFO(this.jself)), jm_toString_0__h__cABHashtable(l_hashtable)), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_param, l_hashtable);
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_executeWithCrypt_3__hTOO__cXmlRpcClient(l_xmlRpcClient, XmlRpcAbeLicenseRetrievalClient__u_getRemoteMethod_0__h(this.jself), l_param, l_cryptInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strO(XmlRpcAbeLicenseRetrievalClient__uget_RESULT(this.jself)), jm_toString_0__h__cObject(l_result)), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_resultHashtable := jcast_ABHashtable(l_result);
            IF jr_exc # NIL THEN RETURN END;
            IF (~AbeClientLicense__s_hasRequiredKeys_1__hO(l_resultHashtable)) THEN
                jm_putF_3__hUOT__cLogUtil(this.f_logUtil, XmlRpcAbeLicenseRetrievalClient__uget_INVALID(this.jself), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jretv := XmlRpcAbeLicenseRetrievalClient__u_tryAnother_1__hO(this.jself, l_anyType); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_abeLicenseInterface := AbeClientLicense__new_1__hO(l_resultHashtable);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_END__cCommonStrings(this.f_commonStrings), jm_toString_0__h__cStringMaker(l_stringBuffer)), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(XmlRpcAbeLicenseRetrievalClient__uget_isOnline(this.jself), TRUE);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_abeLicenseInterface; jret := TRUE; RETURN;
  END jtry_N72386;
BEGIN
        jtbrk_N72386 := FALSE; jtcont_N72386 := FALSE; jres_N72386 := NIL;
        jtry_N72386(); jres_N72386 := jr_takeExc();
        IF jres_N72386 # NIL THEN
            jexc_N72386 := jr_excObj(jres_N72386);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_IOException(jexc_N72386) THEN
                l_e := jexc_N72386;
            jm_put_4__hUOTU__cLogUtil(this.f_logUtil, XmlRpcAbeLicenseRetrievalClient__uget_EXCEPTION_IN_CLIENT(this.jself), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strO(XmlRpcAbeLicenseRetrievalClient__uget_TRYING_OTHER_SERVERS(this.jself)), jm_getStackTrace_1__hU__cExceptionUtil(ExceptionUtil__s_getInstance_0__h(), l_e)), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (~jm_startsWith_1__hU(jm_getMessage_0__h(l_e), XmlRpcAbeLicenseRetrievalClient__uget_HOST_NOT_RESOLVED(this.jself))) THEN
                RETURN XmlRpcAbeLicenseRetrievalClient__u_tryAnother_1__hO(this.jself, l_anyType);
            ELSE
                jr_setget(XmlRpcAbeLicenseRetrievalClient__uget_isOnline(this.jself), FALSE);
                IF jr_exc # NIL THEN RETURN NIL END;
                jr_throw(Exception__new_1__hU(XmlRpcAbeLicenseRetrievalClient__uget_HOST_NOT_RESOLVED_MSG(this.jself)));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_XmlRpcException(jexc_N72386) THEN
                l_e := jexc_N72386;
            jm_put_4__hUOTU__cLogUtil(this.f_logUtil, XmlRpcAbeLicenseRetrievalClient__uget_SERVER_REPORTED_ERROR(this.jself), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN XmlRpcAbeLicenseRetrievalClient__u_tryAnother_1__hO(this.jself, l_anyType);
            ELSIF jisa_Exception(jexc_N72386) THEN
                l_e := jexc_N72386;
            jm_put_4__hUOTU__cLogUtil(this.f_logUtil, XmlRpcAbeLicenseRetrievalClient__uget_UNKNOWN_ERROR(this.jself), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN XmlRpcAbeLicenseRetrievalClient__u_tryAnother_1__hO(this.jself, l_anyType);
            ELSE
                jr_throw(jres_N72386);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_2__pOO_rO;

