(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass AbeClientInformation extends ClientInformation*)
TYPE
  AbeClientInformation* = POINTER TO AbeClientInformationDesc;
  AbeClientInformationDesc* = EXTENSIBLE RECORD (ClientInformationDesc)
    f_logUtil*: Object;
  END;
VAR
  AbeClientInformation__sinit: BOOLEAN;
PROCEDURE AbeClientInformation__clinit*();
BEGIN
    IF AbeClientInformation__sinit THEN RETURN END;
    AbeClientInformation__sinit := TRUE;
    ClientInformation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbeClientInformation__clinit;
PROCEDURE AbeClientInformation__initFields*(this: AbeClientInformation);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbeClientInformation__initFields;
PROCEDURE AbeClientInformation__init_4__pTTTT*(this: AbeClientInformation; l_name: Object; l_version: Object; l_specialName: Object; l_shortName: Object);
BEGIN
        ClientInformation__init_4__hTTTT(this, l_name, l_version, l_specialName, l_shortName);
        IF jr_exc # NIL THEN RETURN END;
        AbeClientInformation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AbeClientInformation__init_4__pTTTT;
PROCEDURE AbeClientInformation__new_4__pTTTT*(l_name: Object; l_version: Object; l_specialName: Object; l_shortName: Object): Object;
  VAR this: AbeClientInformation;
BEGIN
    AbeClientInformation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbeClientInformation__init_4__pTTTT(this, l_name, l_version, l_specialName, l_shortName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbeClientInformation__new_4__pTTTT;
PROCEDURE (VAR this: AbeClientInformationDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_licenseInitInfo: Object;
    l_stringValidationUtil: Object;
    l_NONE: Object;
    l_commonStrings: Object;
    l_logUtil: Object;
    l_e: Object;
    jres_N69277: Object;
    jexc_N69277: Object;
    jtbrk_N69277: BOOLEAN;
    jtcont_N69277: BOOLEAN;
  PROCEDURE jtry_N69277();
  BEGIN
            AbeClientInformation__u_setOperatingSystemInterface_1__hO(this.jself, jm_getOperatingSystemInstance_0__h__cOperatingSystemFactory(OperatingSystemFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_licenseInitInfo := jm_read_0__h__cLicenseInitInfoUtil(LicenseInitInfoUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            AbeClientInformation__u_setLicenseId_1__hT(this.jself, jm_getLicenseId_0__h__cLicenseInitInfo(l_licenseInitInfo));
            IF jr_exc # NIL THEN RETURN END;
            AbeClientInformation__u_setLicenseServers_1__hO(this.jself, jm_getServerList_0__h__cLicenseInitInfo(l_licenseInitInfo));
            IF jr_exc # NIL THEN RETURN END;
            l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, AbeClientInformation__u_getLicenseId_0__h(this.jself)) THEN
                l_NONE := jr_str("No License Id");
                IF jr_exc # NIL THEN RETURN END;
                AbeClientInformation__u_setLicenseId_1__hT(this.jself, l_NONE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Special Name: ")), AbeClientInformation__u_getSpecialName_0__h(this.jself))), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69277;
BEGIN
        jtbrk_N69277 := FALSE; jtcont_N69277 := FALSE; jres_N69277 := NIL;
        jtry_N69277(); jres_N69277 := jr_takeExc();
        IF jres_N69277 # NIL THEN
            jexc_N69277 := jr_excObj(jres_N69277);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69277) THEN
                l_e := jexc_N69277;
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N69277);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_0__p_rV;

