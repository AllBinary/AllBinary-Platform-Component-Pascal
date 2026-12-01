(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass AbeClientLicense extends Object implements AbeLicenseInterface*)
TYPE
  AbeClientLicense* = POINTER TO AbeClientLicenseDesc;
  AbeClientLicenseDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_hashtable*: Object;
    f_id*: Object;
    f_servers*: Object;
    f_special*: Object;
    f_licenseType*: Object;
  END;
VAR
  AbeClientLicense__sinit: BOOLEAN;
PROCEDURE AbeClientLicense__clinit*();
BEGIN
    IF AbeClientLicense__sinit THEN RETURN END;
    AbeClientLicense__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbeClientLicense__clinit;
PROCEDURE AbeClientLicense__initFields*(this: AbeClientLicense);
BEGIN
END AbeClientLicense__initFields;
PROCEDURE AbeClientLicense__init_1__pO*(this: AbeClientLicense; l_hashtable: Object);
  VAR
    l_abeClientInformationData: Object;
    l_keyValue: Object;
    l_vector: Object;
    l_size: INTEGER;
    l_index: INTEGER;
    l_stringUtil: Object;
    l_licenseTypeString: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbeClientLicense__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_abeClientInformationData := AbeClientInformationData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_keyValue := jm_get_1__hT__cABHashtable(l_hashtable, jgetf_KEY__cAbeClientInformationData(l_abeClientInformationData));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_keyValue # NIL) THEN
            IF jisa_String(l_keyValue) THEN
                jm_put_2__hTO__cABHashtable(this.f_hashtable, jgetf_KEY__cAbeClientInformationData(l_abeClientInformationData), l_keyValue);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_id := jcast_String(jm_get_1__hT__cABHashtable(l_hashtable, jgetf_LICENSEID__cAbeClientInformationData(l_abeClientInformationData)));
        IF jr_exc # NIL THEN RETURN END;
        l_vector := jcast_BasicArrayList(jm_get_1__hT__cABHashtable(l_hashtable, jgetf_LICENSESERVERS__cAbeClientInformationData(l_abeClientInformationData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_servers := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_servers, jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        AbeClientLicense__u_setSpecial_1__hT(this, jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cABHashtable(l_hashtable, jgetf_SPECIAL__cAbeClientInformationData(l_abeClientInformationData)))));
        IF jr_exc # NIL THEN RETURN END;
        l_licenseTypeString := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, jcast_String(jm_get_1__hT__cABHashtable(l_hashtable, jgetf_LICENSE_TYPE__cAbeClientInformationData(l_abeClientInformationData))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_licenseType := jm_getInstance_1__hT__cLicenseTypeFactory(LicenseTypeFactory__s_getInstance_0__h(), l_licenseTypeString);
        IF jr_exc # NIL THEN RETURN END;
END AbeClientLicense__init_1__pO;
PROCEDURE AbeClientLicense__new_1__pO*(l_hashtable: Object): Object;
  VAR this: AbeClientLicense;
BEGIN
    AbeClientLicense__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbeClientLicense__init_1__pO(this, l_hashtable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbeClientLicense__new_1__pO;
PROCEDURE AbeClientLicense__s_hasRequiredKeys_1__pO*(l_resultHashtable: Object): BOOLEAN;
  VAR
    l_abeClientInformationData: Object;
BEGIN
    AbeClientLicense__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        l_abeClientInformationData := AbeClientInformationData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (((jm_containsKey_1__hT__cABHashtable(l_resultHashtable, jgetf_LICENSEID__cAbeClientInformationData(l_abeClientInformationData)) & jm_containsKey_1__hT__cABHashtable(l_resultHashtable, jgetf_LICENSESERVERS__cAbeClientInformationData(l_abeClientInformationData))) & jm_containsKey_1__hT__cABHashtable(l_resultHashtable, jgetf_KEY__cAbeClientInformationData(l_abeClientInformationData))) & jm_containsKey_1__hT__cABHashtable(l_resultHashtable, jgetf_LICENSE_TYPE__cAbeClientInformationData(l_abeClientInformationData))) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END AbeClientLicense__s_hasRequiredKeys_1__pO;
PROCEDURE (VAR this: AbeClientLicenseDesc) m_hasKey_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN AbeClientLicense__u_isValid_0__h(this.jself);
    RETURN FALSE;
END m_hasKey_0__p_rZ;
PROCEDURE (VAR this: AbeClientLicenseDesc) m_getKey_1__pT_rT*(l_keyName: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_get_1__hT__cABHashtable(this.f_hashtable, l_keyName));
    RETURN NIL;
END m_getKey_1__pT_rT;
PROCEDURE (VAR this: AbeClientLicenseDesc) m_getLicenseId_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_id;
    RETURN NIL;
END m_getLicenseId_0__p_rT;
PROCEDURE (VAR this: AbeClientLicenseDesc) m_getServers_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_servers;
    RETURN NIL;
END m_getServers_0__p_rO;
PROCEDURE (VAR this: AbeClientLicenseDesc) m_isValid_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_stringValidationUtil: Object;
BEGIN
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (~jm_isEmpty_1__hO__cStringValidationUtil(l_stringValidationUtil, AbeClientLicense__u_getKey_1__hT(this.jself, jgetf_KEY__cAbeClientInformationData(AbeClientInformationData__s_getInstance_0__h())))) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isValid_0__p_rZ;
PROCEDURE (VAR this: AbeClientLicenseDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_BREAK: Object;
    l_serverVector: Object;
    l_size: INTEGER;
    l_nextServerString: Object;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_BREAK := jr_str("<br/>");
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("License Id: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, AbeClientLicense__u_getLicenseId_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_BREAK);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Is Valid: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, AbeClientLicense__u_isValid_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_BREAK);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Keys: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cABHashtable(this.f_hashtable));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_BREAK);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_serverVector := AbeClientLicense__u_getServers_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_serverVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextServerString := jcast_String(jm_get_1__hI__cBasicArrayList(l_serverVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Server: "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_nextServerString);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_BREAK);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: AbeClientLicenseDesc) m_setSpecial_1__pT_rV*(l_special: Object), EXTENSIBLE;
BEGIN
        this.f_special := l_special;
END m_setSpecial_1__pT_rV;
PROCEDURE (VAR this: AbeClientLicenseDesc) m_getSpecial_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_special;
    RETURN NIL;
END m_getSpecial_0__p_rT;
PROCEDURE (VAR this: AbeClientLicenseDesc) m_getLicenseType_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_licenseType;
    RETURN NIL;
END m_getLicenseType_0__p_rO;

