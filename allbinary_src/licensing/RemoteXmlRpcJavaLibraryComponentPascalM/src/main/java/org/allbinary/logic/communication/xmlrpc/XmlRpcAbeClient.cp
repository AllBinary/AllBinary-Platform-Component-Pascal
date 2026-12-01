(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.xmlrpc*)

(*jclass XmlRpcAbeClient extends Object*)
TYPE
  XmlRpcAbeClient* = POINTER TO XmlRpcAbeClientDesc;
  XmlRpcAbeClientDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_remoteMethod*: Object;
    f_clientInfo*: Object;
    f_client*: Object;
    f_server*: INTEGER;
    f_start*: INTEGER;
    f_maxServers*: INTEGER;
    f_isDone*: BOOLEAN;
    f_START_SERVER*: Object;
    f_TRYING*: Object;
    f_SEP*: Object;
    f_CLIENT_INFO*: Object;
    f_RESULT*: Object;
    f_INVALID*: Object;
    f_EXCEPTION_IN_CLIENT*: Object;
    f_SERVER_REPORTED_ERROR*: Object;
    f_UNKNOWN_ERROR*: Object;
    f_TRYING_OTHER_SERVERS*: Object;
    f_HOST_NOT_RESOLVED_MSG*: Object;
    f_HOST_NOT_RESOLVED*: Object;
    f_myRandomFactory*: Object;
  END;
VAR
  XmlRpcAbeClient__sinit: BOOLEAN;
  XmlRpcAbeClient__sv_isOnline*: BOOLEAN;
PROCEDURE XmlRpcAbeClient__sget_isOnline*(): BOOLEAN; BEGIN XmlRpcAbeClient__clinit(); RETURN XmlRpcAbeClient__sv_isOnline END XmlRpcAbeClient__sget_isOnline;
PROCEDURE XmlRpcAbeClient__sset_isOnline*(v: BOOLEAN): BOOLEAN; BEGIN XmlRpcAbeClient__clinit(); XmlRpcAbeClient__sv_isOnline := v; RETURN v END XmlRpcAbeClient__sset_isOnline;
PROCEDURE XmlRpcAbeClient__clinit*();
BEGIN
    IF XmlRpcAbeClient__sinit THEN RETURN END;
    XmlRpcAbeClient__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    XmlRpcAbeClient__sv_isOnline := TRUE;
END XmlRpcAbeClient__clinit;
PROCEDURE XmlRpcAbeClient__initFields*(this: XmlRpcAbeClient);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_client := NullXmlRpcHandler__sget_NULL_XML_RPC_HANDLER();
    IF jr_exc # NIL THEN RETURN END;
    this.f_START_SERVER := jr_str("Start With Server #");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TRYING := jr_str("Trying Server #");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SEP := jgetf_COLON_SEP__cCommonLabels(CommonLabels__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_CLIENT_INFO := jr_strx("Client Info: \n");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RESULT := jr_concat(jgetf_RESULT___cCommonLabels(CommonLabels__s_getInstance_0__h()), jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_INVALID := jr_str("License data is Invalid Trying Other Servers");
    IF jr_exc # NIL THEN RETURN END;
    this.f_EXCEPTION_IN_CLIENT := jr_str("Exception in client");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SERVER_REPORTED_ERROR := jr_str("Server reported error");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UNKNOWN_ERROR := jr_str("Unknown License Retrieval Failure");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TRYING_OTHER_SERVERS := jr_str("IOException Trying Other Servers");
    IF jr_exc # NIL THEN RETURN END;
    this.f_HOST_NOT_RESOLVED_MSG := jr_str("Not Trying Again Since Host Unresolved");
    IF jr_exc # NIL THEN RETURN END;
    this.f_HOST_NOT_RESOLVED := jr_str("Host is unresolved");
    IF jr_exc # NIL THEN RETURN END;
    this.f_myRandomFactory := MyRandomFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END XmlRpcAbeClient__initFields;
PROCEDURE XmlRpcAbeClient__init_2__pOT*(this: XmlRpcAbeClient; l_clientInfo: Object; l_remoteMethod: Object);
  VAR
    l_stringBuffer: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    XmlRpcAbeClient__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_remoteMethod := l_remoteMethod;
        this.f_clientInfo := l_clientInfo;
        IF (jm_getNumberOfLicenseServers_0__h__cAbeClientInformationInterface(l_clientInfo) > 1) THEN
            this.f_maxServers := (jm_getNumberOfLicenseServers_0__h__cAbeClientInformationInterface(l_clientInfo) - 2);
            IF jr_exc # NIL THEN RETURN END;
            this.f_start := (jm_getAbsoluteNextInt_1__hI__cMyRandomFactory(this.f_myRandomFactory, this.f_maxServers) + 1);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (jm_getNumberOfLicenseServers_0__h__cAbeClientInformationInterface(l_clientInfo) = 1) THEN
            this.f_maxServers := 0;
            this.f_start := 0;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_isDone := FALSE;
        this.f_server := this.f_start;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_START_SERVER);
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, XmlRpcAbeClient__u_getServer_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SEP);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getLicenseServer_1__hI__cAbeClientInformationInterface(l_clientInfo, XmlRpcAbeClient__u_getServer_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END XmlRpcAbeClient__init_2__pOT;
PROCEDURE XmlRpcAbeClient__new_2__pOT*(l_clientInfo: Object; l_remoteMethod: Object): Object;
  VAR this: XmlRpcAbeClient;
BEGIN
    XmlRpcAbeClient__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XmlRpcAbeClient__init_2__pOT(this, l_clientInfo, l_remoteMethod);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XmlRpcAbeClient__new_2__pOT;
PROCEDURE (VAR this: XmlRpcAbeClientDesc) m_get_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings), this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    RETURN NIL;
END m_get_1__pO_rO;
PROCEDURE (VAR this: XmlRpcAbeClientDesc) m_tryAnother_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
BEGIN
        IF (XmlRpcAbeClient__u_getServer_0__h(this.jself) < XmlRpcAbeClient__u_getMaxServers_0__h(this.jself)) THEN
            XmlRpcAbeClient__u_setServer_1__hI(this.jself, (XmlRpcAbeClient__u_getServer_0__h(this.jself) + 1));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            XmlRpcAbeClient__u_setServer_1__hI(this.jself, 0);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((XmlRpcAbeClient__u_getServer_0__h(this.jself) # XmlRpcAbeClient__u_getStart_0__h(this.jself)) & (~XmlRpcAbeClient__u_isIsDone_0__h(this.jself))) THEN
            RETURN XmlRpcAbeClient__u_get_1__hO(this.jself, l_anyType);
        ELSE
            XmlRpcAbeClient__u_setIsDone_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_str("Tried All Servers But Still Failed")));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_tryAnother_1__pO_rO;
PROCEDURE (VAR this: XmlRpcAbeClientDesc) m_getClientInfo_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_clientInfo;
    RETURN NIL;
END m_getClientInfo_0__p_rO;
PROCEDURE (VAR this: XmlRpcAbeClientDesc) m_getClient_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_client;
    RETURN NIL;
END m_getClient_0__p_rO;
PROCEDURE (VAR this: XmlRpcAbeClientDesc) m_setClient_1__pO_rV*(l_client: Object), EXTENSIBLE;
BEGIN
        this.f_client := l_client;
END m_setClient_1__pO_rV;
PROCEDURE (VAR this: XmlRpcAbeClientDesc) m_getServer_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_server;
    RETURN 0;
END m_getServer_0__p_rI;
PROCEDURE (VAR this: XmlRpcAbeClientDesc) m_setServer_1__pI_rV*(l_server: INTEGER), EXTENSIBLE;
BEGIN
        this.f_server := l_server;
END m_setServer_1__pI_rV;
PROCEDURE (VAR this: XmlRpcAbeClientDesc) m_getStart_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_start;
    RETURN 0;
END m_getStart_0__p_rI;
PROCEDURE (VAR this: XmlRpcAbeClientDesc) m_setStart_1__pI_rV*(l_start: INTEGER), EXTENSIBLE;
BEGIN
        this.f_start := l_start;
END m_setStart_1__pI_rV;
PROCEDURE (VAR this: XmlRpcAbeClientDesc) m_getMaxServers_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxServers;
    RETURN 0;
END m_getMaxServers_0__p_rI;
PROCEDURE (VAR this: XmlRpcAbeClientDesc) m_setMaxServers_1__pI_rV*(l_maxServers: INTEGER), EXTENSIBLE;
BEGIN
        this.f_maxServers := l_maxServers;
END m_setMaxServers_1__pI_rV;
PROCEDURE (VAR this: XmlRpcAbeClientDesc) m_isIsDone_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_isDone;
    RETURN FALSE;
END m_isIsDone_0__p_rZ;
PROCEDURE (VAR this: XmlRpcAbeClientDesc) m_setIsDone_1__pZ_rV*(l_isDone: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_isDone := l_isDone;
END m_setIsDone_1__pZ_rV;
PROCEDURE (VAR this: XmlRpcAbeClientDesc) m_getRemoteMethod_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_remoteMethod;
    RETURN NIL;
END m_getRemoteMethod_0__p_rT;

