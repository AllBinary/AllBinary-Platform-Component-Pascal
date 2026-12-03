(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing.client*)

(*jclass AbeLicenseClient extends Object*)
TYPE
  AbeLicenseClient* = POINTER TO AbeLicenseClientDesc;
  AbeLicenseClientDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_MINSERVERS*: INTEGER;
  END;
VAR
  AbeLicenseClient__sinit: BOOLEAN;
PROCEDURE AbeLicenseClient__clinit*();
BEGIN
    IF AbeLicenseClient__sinit THEN RETURN END;
    AbeLicenseClient__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbeLicenseClient__clinit;
PROCEDURE AbeLicenseClient__initFields*(this: AbeLicenseClient);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_MINSERVERS := 3;
END AbeLicenseClient__initFields;
PROCEDURE AbeLicenseClient__init_0__p*(this: AbeLicenseClient);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbeLicenseClient__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbeLicenseClient__init_0__p;
PROCEDURE AbeLicenseClient__new_0__p*(): Object;
  VAR this: AbeLicenseClient;
BEGIN
    AbeLicenseClient__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbeLicenseClient__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbeLicenseClient__new_0__p;
PROCEDURE (VAR this: AbeLicenseClientDesc) m_get_1__pO_rO*(l_abeClientInformation: Object): Object, EXTENSIBLE;
  VAR
    l_xmlRpcAbeLicenseClient: Object;
    l_abeLicenseInterface: Object;
    l_licenseId: Object;
    l_servers: Object;
    l_isNewLicenseId: BOOLEAN;
    l_isBetterServerList: BOOLEAN;
    l_stringValidationUtil: Object;
    l_initInfo: Object;
    l_e: Object;
    jres_N69593: Object;
    jexc_N69593: Object;
    jtbrk_N69593: BOOLEAN;
    jtcont_N69593: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69593();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_xmlRpcAbeLicenseClient := XmlRpcAbeLicenseRetrievalClient__new_1__hO(l_abeClientInformation);
            IF jr_exc # NIL THEN RETURN END;
            l_abeLicenseInterface := jcast_AbeLicenseInterface(jm_get_1__hN__cXmlRpcAbeClient(l_xmlRpcAbeLicenseClient, NIL));
            IF jr_exc # NIL THEN RETURN END;
            l_licenseId := jm_getLicenseId_0__h__cAbeLicenseInterface(l_abeLicenseInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_servers := jm_getServers_0__h__cAbeLicenseInterface(l_abeLicenseInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_isNewLicenseId := FALSE;
            l_isBetterServerList := FALSE;
            l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, jm_getLicenseId_0__h__cAbeClientInformationInterface(l_abeClientInformation)) & (~jm_isSameId_1__hT__cAbeClientInformationInterface(l_abeClientInformation, l_licenseId))) THEN
                l_isNewLicenseId := TRUE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((jm_size_0__h__cBasicArrayList(l_servers) >= this.f_MINSERVERS) & jm_isLargerOrDifferentServerList_1__hO__cAbeClientInformationInterface(l_abeClientInformation, l_servers)) THEN
                l_isBetterServerList := TRUE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_isBetterServerList OR l_isNewLicenseId) THEN
                l_initInfo := jm_read_0__h__cLicenseInitInfoUtil(LicenseInitInfoUtil__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jm_setLicenseId_1__hT__cLicenseInitInfo(l_initInfo, l_licenseId);
                IF jr_exc # NIL THEN RETURN END;
                jm_setServerList_1__hO__cLicenseInitInfo(l_initInfo, l_servers);
                IF jr_exc # NIL THEN RETURN END;
                jm_write_1__hO__cLicenseInitInfoUtil(LicenseInitInfoUtil__s_getInstance_0__h(), l_initInfo);
                IF jr_exc # NIL THEN RETURN END;
                jm_init_0__h__cAbeClientInformationInterface(l_abeClientInformation);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_abeLicenseInterface; jret := TRUE; RETURN;
  END jtry_N69593;
BEGIN
        jtbrk_N69593 := FALSE; jtcont_N69593 := FALSE; jres_N69593 := NIL;
        jtry_N69593(); jres_N69593 := jr_takeExc();
        IF jres_N69593 # NIL THEN
            jexc_N69593 := jr_excObj(jres_N69593);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69593) THEN
                l_e := jexc_N69593;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N69593);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_1__pO_rO;

