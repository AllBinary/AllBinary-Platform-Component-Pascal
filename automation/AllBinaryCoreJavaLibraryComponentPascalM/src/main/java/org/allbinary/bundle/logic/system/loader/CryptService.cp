(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.bundle.logic.system.loader*)

(*jclass CryptService extends Object*)
TYPE
  CryptService* = POINTER TO CryptServiceDesc;
  CryptServiceDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_abCryptUtil*: Object;
  END;
VAR
  CryptService__sinit: BOOLEAN;
PROCEDURE CryptService__clinit*();
BEGIN
    IF CryptService__sinit THEN RETURN END;
    CryptService__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CryptService__clinit;
PROCEDURE CryptService__initFields*(this: CryptService);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abCryptUtil := AbCryptUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CryptService__initFields;
PROCEDURE CryptService__init_0__p*(this: CryptService);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CryptService__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_init_2__hUT__cGlobals(Globals__s_getInstance_0__h(), jm_getClassLoader_0__h(jr_classOf(this)), jr_str("./"));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Set Globals: "), URLGLOBALS__s_getWebappPath_0__h()), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END CryptService__init_0__p;
PROCEDURE CryptService__new_0__p*(): Object;
  VAR this: CryptService;
BEGIN
    CryptService__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CryptService__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CryptService__new_0__p;
PROCEDURE (VAR this: CryptServiceDesc) m_getDecryptedInputStream_3__pOTO_rO*(l_abeClientInformation: Object; l_name: Object; l_inputStream: Object): Object, EXTENSIBLE;
  VAR
    l_key: Object;
    l_decrypted: JIntArray;
    l_e: Object;
    jres_N70751: Object;
    jexc_N70751: Object;
    jtbrk_N70751: BOOLEAN;
    jtcont_N70751: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70751();
  BEGIN
            l_key := jm_getKey_2__hOT__cAbKeys(AbKeys__s_getInstance_0__h(), l_abeClientInformation, l_name);
            IF jr_exc # NIL THEN RETURN END;
            l_decrypted := jm_decrypt_2__hOT__cAbCryptUtil(this.f_abCryptUtil, l_inputStream, l_key);
            IF jr_exc # NIL THEN RETURN END;
            jretv := ByteArrayInputStream__new_1__hAB(l_decrypted); jret := TRUE; RETURN;
  END jtry_N70751;
BEGIN
        jtbrk_N70751 := FALSE; jtcont_N70751 := FALSE; jres_N70751 := NIL;
        jtry_N70751(); jres_N70751 := jr_takeExc();
        IF jres_N70751 # NIL THEN
            jexc_N70751 := jr_excObj(jres_N70751);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70751) THEN
                l_e := jexc_N70751;
            CryptService__u_showLicenseDialog_2__hOU(this.jself, l_abeClientInformation, l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70751) THEN
                l_e := jexc_N70751;
            CryptService__u_showLicenseDialog_2__hOU(this.jself, l_abeClientInformation, l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70751);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
        RETURN NIL;
    RETURN NIL;
END m_getDecryptedInputStream_3__pOTO_rO;
PROCEDURE (VAR this: CryptServiceDesc) m_showLicenseDialog_2__pOO_rV*(l_abeClientInformation: Object; l_e: Object), EXTENSIBLE;
  VAR
    l_basicTextJDialog: Object;
    l_abeLicenseInterface: Object;
    l_e2: Object;
    l_e3: Object;
    jres_N71182: Object;
    jexc_N71182: Object;
    jtbrk_N71182: BOOLEAN;
    jtcont_N71182: BOOLEAN;
    jres_N71330: Object;
    jexc_N71330: Object;
    jtbrk_N71330: BOOLEAN;
    jtcont_N71330: BOOLEAN;
  PROCEDURE ^ jtry_N71182();
  PROCEDURE ^ jtry_N71330();
  PROCEDURE jtry_N71182();
  BEGIN
            jm_put_4__hTOTO__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            l_basicTextJDialog := BasicTextJDialog__new_1__hT(jm_getMessage_0__h__cException(l_e));
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N71330 := FALSE; jtcont_N71330 := FALSE; jres_N71330 := NIL;
            jtry_N71330(); jres_N71330 := jr_takeExc();
            IF jres_N71330 # NIL THEN
                jexc_N71330 := jr_excObj(jres_N71330);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_LicensingException(jexc_N71330) THEN
                    l_e2 := jexc_N71330;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings), l_e2);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N71330);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            jm_addCloseListener_1__hO__cBasicTextJDialog(l_basicTextJDialog, ExitCloseListener__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_setVisible_1__hZ__cBasicTextJDialog(l_basicTextJDialog, TRUE);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71182;
  PROCEDURE jtry_N71330();
  BEGIN
                l_abeLicenseInterface := jm_getLicenseInstance_1__hO__cAbeLicenseInterfaceFactory(AbeLicenseInterfaceFactory__s_getInstance_0__h(), l_abeClientInformation);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_abeLicenseInterface # AbeNoLicense__s_getInstance_0__h()) THEN
                    IF jm_isValid_0__h__cAbeLicenseInterface(l_abeLicenseInterface) THEN
                        jm_setText_1__hT__cBasicTextJDialog(l_basicTextJDialog, jr_str("Subscription Invalid"));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N71330;
BEGIN
        jtbrk_N71182 := FALSE; jtcont_N71182 := FALSE; jres_N71182 := NIL;
        jtry_N71182(); jres_N71182 := jr_takeExc();
        IF jres_N71182 # NIL THEN
            jexc_N71182 := jr_excObj(jres_N71182);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71182) THEN
                l_e3 := jexc_N71182;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings), l_e3);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71182);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_showLicenseDialog_2__pOO_rV;

