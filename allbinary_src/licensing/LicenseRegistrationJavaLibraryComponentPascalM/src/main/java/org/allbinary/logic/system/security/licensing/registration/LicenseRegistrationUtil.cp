(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing.registration*)

(*jclass LicenseRegistrationUtil extends Object*)
TYPE
  LicenseRegistrationUtil* = POINTER TO LicenseRegistrationUtilDesc;
  LicenseRegistrationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LicenseRegistrationUtil__sinit: BOOLEAN;
PROCEDURE LicenseRegistrationUtil__clinit*();
BEGIN
    IF LicenseRegistrationUtil__sinit THEN RETURN END;
    LicenseRegistrationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LicenseRegistrationUtil__clinit;
PROCEDURE LicenseRegistrationUtil__initFields*(this: LicenseRegistrationUtil);
BEGIN
END LicenseRegistrationUtil__initFields;
PROCEDURE LicenseRegistrationUtil__init_0__p*(this: LicenseRegistrationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseRegistrationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicenseRegistrationUtil__init_0__p;
PROCEDURE LicenseRegistrationUtil__new_0__p*(): Object;
  VAR this: LicenseRegistrationUtil;
BEGIN
    LicenseRegistrationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseRegistrationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseRegistrationUtil__new_0__p;
PROCEDURE LicenseRegistrationUtil__s_process_2__pOT*(l_abeClientInformation: Object; l_registrationId: Object);
  VAR
    l_commonStrings: Object;
    l_registrationConfiguration: Object;
    l_hashtable: Object;
    l_e: Object;
    jres_N68632: Object;
    jexc_N68632: Object;
    jtbrk_N68632: BOOLEAN;
    jtcont_N68632: BOOLEAN;
  PROCEDURE jtry_N68632();
  BEGIN
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTTT(jr_concat(jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_str("License Registration")), jr_str("LicenseRegistrationUtil"), jgetf_PROCESS__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_registrationConfiguration := RegistrationConfiguration__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_setRegistrationCode_1__hT__cRegistrationConfiguration(l_registrationConfiguration, l_registrationId);
            IF jr_exc # NIL THEN RETURN END;
            jm_write_0__h__cRegistrationConfiguration(l_registrationConfiguration);
            IF jr_exc # NIL THEN RETURN END;
            l_hashtable := jm_toHashtable_0__h__cAbeClientInformationInterface(l_abeClientInformation);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cABHashtable(l_hashtable, jgetf_NAME__cRegistrationConfiguration(RegistrationConfiguration__s_getInstance_0__h()), l_registrationId);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cABHashtable(l_hashtable, jr_str("message"), jm_get_0__h__cSpecialMessageUtil(SpecialMessageUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_get_1__hO__cXmlRpcRemoteLicenseRegistrationClient(XmlRpcRemoteLicenseRegistrationClient__new_1__hO(l_abeClientInformation), l_hashtable);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68632;
BEGIN
    LicenseRegistrationUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N68632 := FALSE; jtcont_N68632 := FALSE; jres_N68632 := NIL;
        jtry_N68632(); jres_N68632 := jr_takeExc();
        IF jres_N68632 # NIL THEN
            jexc_N68632 := jr_excObj(jres_N68632);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68632) THEN
                l_e := jexc_N68632;
            PreLogUtil__s_putOE_4__hTTTU(jr_str("License Registration Exception"), jr_str("LicenseRegistrationUtil"), jr_str("License Registration"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68632);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END LicenseRegistrationUtil__s_process_2__pOT;

