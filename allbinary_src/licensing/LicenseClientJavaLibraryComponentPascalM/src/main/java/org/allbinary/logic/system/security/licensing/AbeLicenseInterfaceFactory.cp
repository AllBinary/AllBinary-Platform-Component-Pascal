(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass AbeLicenseInterfaceFactory extends Object*)
TYPE
  AbeLicenseInterfaceFactory* = POINTER TO AbeLicenseInterfaceFactoryDesc;
  AbeLicenseInterfaceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_time*: LONGINT;
    f_check*: BOOLEAN;
    f_checkPeriod*: INTEGER;
    f_abeLicenseInterface*: Object;
  END;
VAR
  AbeLicenseInterfaceFactory__sinit: BOOLEAN;
  AbeLicenseInterfaceFactory__sv_SINGLETON*: Object;
PROCEDURE AbeLicenseInterfaceFactory__sget_SINGLETON*(): Object; BEGIN AbeLicenseInterfaceFactory__clinit(); RETURN AbeLicenseInterfaceFactory__sv_SINGLETON END AbeLicenseInterfaceFactory__sget_SINGLETON;
PROCEDURE AbeLicenseInterfaceFactory__sset_SINGLETON*(v: Object): Object; BEGIN AbeLicenseInterfaceFactory__clinit(); AbeLicenseInterfaceFactory__sv_SINGLETON := v; RETURN v END AbeLicenseInterfaceFactory__sset_SINGLETON;
PROCEDURE AbeLicenseInterfaceFactory__clinit*();
BEGIN
    IF AbeLicenseInterfaceFactory__sinit THEN RETURN END;
    AbeLicenseInterfaceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbeLicenseInterfaceFactory__sv_SINGLETON := AbeLicenseInterfaceFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbeLicenseInterfaceFactory__clinit;
PROCEDURE AbeLicenseInterfaceFactory__initFields*(this: AbeLicenseInterfaceFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_time := 0;
    this.f_check := FALSE;
    this.f_checkPeriod := 36000000;
    this.f_abeLicenseInterface := NIL;
END AbeLicenseInterfaceFactory__initFields;
PROCEDURE AbeLicenseInterfaceFactory__s_getInstance_0__p*(): Object;
BEGIN
    AbeLicenseInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbeLicenseInterfaceFactory__sget_SINGLETON();
    RETURN NIL;
END AbeLicenseInterfaceFactory__s_getInstance_0__p;
PROCEDURE AbeLicenseInterfaceFactory__init_0__p*(this: AbeLicenseInterfaceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbeLicenseInterfaceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbeLicenseInterfaceFactory__init_0__p;
PROCEDURE AbeLicenseInterfaceFactory__new_0__p*(): Object;
  VAR this: AbeLicenseInterfaceFactory;
BEGIN
    AbeLicenseInterfaceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbeLicenseInterfaceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbeLicenseInterfaceFactory__new_0__p;
PROCEDURE (VAR this: AbeLicenseInterfaceFactoryDesc) m_getLicenseInstance_1__pO_rO*(l_abeClientInformation: Object): Object, EXTENSIBLE;
BEGIN
        IF AbeLicenseInterfaceFactory__u_isTimeToGetKey_0__h(this.jself) THEN
            RETURN AbeLicenseInterfaceFactory__u_get_1__hO(this.jself, l_abeClientInformation);
        ELSE
            RETURN this.f_abeLicenseInterface;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getLicenseInstance_1__pO_rO;
PROCEDURE (VAR this: AbeLicenseInterfaceFactoryDesc) m_get_1__pO_rO*(l_abeClientInformation: Object): Object, EXTENSIBLE;
  VAR
    l_licenseClient: Object;
    l_e: Object;
    jres_N69635: Object;
    jexc_N69635: Object;
    jtbrk_N69635: BOOLEAN;
    jtcont_N69635: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69635();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Getting Keys"), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            this.f_abeLicenseInterface := AbeNoLicense__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_licenseClient := AbeLicenseClient__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_abeLicenseInterface := jm_get_1__hO__cAbeLicenseClient(l_licenseClient, l_abeClientInformation);
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_abeLicenseInterface # NIL) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Default Key: "), jm_getKey_1__hT__cAbeLicenseInterface(this.f_abeLicenseInterface, jgetf_KEY__cAbeClientInformationData(AbeClientInformationData__s_getInstance_0__h()))), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := this.f_abeLicenseInterface; jret := TRUE; RETURN;
  END jtry_N69635;
BEGIN
        jtbrk_N69635 := FALSE; jtcont_N69635 := FALSE; jres_N69635 := NIL;
        jtry_N69635(); jres_N69635 := jr_takeExc();
        IF jres_N69635 # NIL THEN
            jexc_N69635 := jr_excObj(jres_N69635);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_IOException(jexc_N69635) THEN
                l_e := jexc_N69635;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Licensing IO Error"), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(LicensingException__new_1__hT(jr_str("License Server Connection Error")));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N69635) THEN
                l_e := jexc_N69635;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Licensing Failure"), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(LicensingException__new_1__hT(jr_concat(jr_str("Unknown License Failure: "), jm_getName_0__h(jr_classOf(this.jself)))));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N69635);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_1__pO_rO;
PROCEDURE (VAR this: AbeLicenseInterfaceFactoryDesc) m_isTimeToGetKey_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_calendar: Object;
    l_currentTime: LONGINT;
BEGIN
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_currentTime := jm_getTimeInMillis_0__h__cCalendar(l_calendar);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (((((this.f_abeLicenseInterface = NIL) OR (this.f_abeLicenseInterface = AbeNoLicense__s_getInstance_0__h())) OR (~jm_hasKey_0__h__cAbeLicenseInterface(this.f_abeLicenseInterface))) OR AbeLicenseInterfaceFactory__u_isCheck_0__h(this.jself)) OR ((l_currentTime - AbeLicenseInterfaceFactory__uget_checkPeriod(this.jself)) > AbeLicenseInterfaceFactory__uget_time(this.jself))) THEN
            this.f_abeLicenseInterface := NIL;
            this.f_time := l_currentTime;
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isTimeToGetKey_0__p_rZ;
PROCEDURE (VAR this: AbeLicenseInterfaceFactoryDesc) m_setCheck_1__pZ_rV*(l_check: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_check := l_check;
END m_setCheck_1__pZ_rV;
PROCEDURE (VAR this: AbeLicenseInterfaceFactoryDesc) m_isCheck_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_check;
    RETURN FALSE;
END m_isCheck_0__p_rZ;

