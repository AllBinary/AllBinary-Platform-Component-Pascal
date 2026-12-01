(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass ClientInformation extends Object implements AbeClientInformationInterface*)
TYPE
  ClientInformation* = POINTER TO ClientInformationDesc;
  ClientInformationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_operatingSystemInterface*: Object;
    f_tsUtil*: Object;
    f_name*: Object;
    f_shortName*: Object;
    f_version*: Object;
    f_specialName*: Object;
    f_hardSale*: BOOLEAN;
    f_licenseId*: Object;
    f_licenseServers*: Object;
  END;
VAR
  ClientInformation__sinit: BOOLEAN;
PROCEDURE ClientInformation__clinit*();
BEGIN
    IF ClientInformation__sinit THEN RETURN END;
    ClientInformation__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ClientInformation__clinit;
PROCEDURE ClientInformation__initFields*(this: ClientInformation);
BEGIN
    this.f_operatingSystemInterface := NoOperatingSystem__sget_NO_OPERATING_SYSTEM();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_hardSale := TRUE;
    this.f_licenseId := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_licenseServers := jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ClientInformation__initFields;
PROCEDURE ClientInformation__init_4__pTTTT*(this: ClientInformation; l_name: Object; l_version: Object; l_specialName: Object; l_shortName: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ClientInformation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_version := l_version;
        this.f_specialName := l_specialName;
        this.f_shortName := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_shortName), jgetf_UNDERSCORE__cCommonSeps(CommonSeps__s_getInstance_0__h())), l_version));
        IF jr_exc # NIL THEN RETURN END;
        ClientInformation__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END ClientInformation__init_4__pTTTT;
PROCEDURE ClientInformation__new_4__pTTTT*(l_name: Object; l_version: Object; l_specialName: Object; l_shortName: Object): Object;
  VAR this: ClientInformation;
BEGIN
    ClientInformation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ClientInformation__init_4__pTTTT(this, l_name, l_version, l_specialName, l_shortName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ClientInformation__new_4__pTTTT;
PROCEDURE (VAR this: ClientInformationDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: ClientInformationDesc) m_getOperatingSystemInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_operatingSystemInterface;
    RETURN NIL;
END m_getOperatingSystemInterface_0__p_rO;
PROCEDURE (VAR this: ClientInformationDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: ClientInformationDesc) m_getSpecialName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_specialName;
    RETURN NIL;
END m_getSpecialName_0__p_rT;
PROCEDURE (VAR this: ClientInformationDesc) m_getVersion_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_version;
    RETURN NIL;
END m_getVersion_0__p_rT;
PROCEDURE (VAR this: ClientInformationDesc) m_getLicenseId_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_licenseId;
    RETURN NIL;
END m_getLicenseId_0__p_rT;
PROCEDURE (VAR this: ClientInformationDesc) m_getLicenseServers_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_licenseServers;
    RETURN NIL;
END m_getLicenseServers_0__p_rO;
PROCEDURE (VAR this: ClientInformationDesc) m_getLicenseServer_1__pI_rT*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_licenseServers), l_index));
    RETURN NIL;
END m_getLicenseServer_1__pI_rT;
PROCEDURE (VAR this: ClientInformationDesc) m_getNumberOfLicenseServers_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cBasicArrayList(this.f_licenseServers);
    RETURN 0;
END m_getNumberOfLicenseServers_0__p_rI;
PROCEDURE (VAR this: ClientInformationDesc) m_toHashtable_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_abeClientInformationData: Object;
    l_genericOperatingSystem: Object;
    l_clientInfoHashtable: Object;
    l_hardwareInterface: Object;
    l_hardwareString: Object;
BEGIN
        l_abeClientInformationData := AbeClientInformationData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_genericOperatingSystem := ClientInformation__u_getOperatingSystemInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_clientInfoHashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cABHashtable(l_clientInfoHashtable, jgetf_NAME__cAbeClientInformationData(l_abeClientInformationData), this.f_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cABHashtable(l_clientInfoHashtable, jgetf_VERSION__cAbeClientInformationData(l_abeClientInformationData), this.f_version);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cABHashtable(l_clientInfoHashtable, jgetf_SPECIALNAME__cAbeClientInformationData(l_abeClientInformationData), this.f_specialName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cABHashtable(l_clientInfoHashtable, jgetf_LICENSEID__cAbeClientInformationData(l_abeClientInformationData), ClientInformation__u_getLicenseId_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cABHashtable(l_clientInfoHashtable, jgetf_OSNAME__cAbeClientInformationData(l_abeClientInformationData), jm_getName_0__h__cGenericOperatingSystem(l_genericOperatingSystem));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cABHashtable(l_clientInfoHashtable, jgetf_OSARCH__cAbeClientInformationData(l_abeClientInformationData), jm_getArch_0__h__cGenericOperatingSystem(l_genericOperatingSystem));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cABHashtable(l_clientInfoHashtable, jgetf_OSVERSION__cAbeClientInformationData(l_abeClientInformationData), jm_getVersion_0__h__cGenericOperatingSystem(l_genericOperatingSystem));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cABHashtable(l_clientInfoHashtable, jgetf_OS__cAbeClientInformationData(l_abeClientInformationData), jm_toString_0__h__cGenericOperatingSystem(l_genericOperatingSystem));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hardwareInterface := jm_getInstance_1__hO__cSystemHardwareFactory(SystemHardwareFactory__s_getInstance_0__h(), l_genericOperatingSystem);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hardwareString := jm_toString_0__h__cHardwareInterface(l_hardwareInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cABHashtable(l_clientInfoHashtable, jgetf_HARDWARE__cAbeClientInformationData(l_abeClientInformationData), l_hardwareString);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_clientInfoHashtable;
    RETURN NIL;
END m_toHashtable_0__p_rO;
PROCEDURE (VAR this: ClientInformationDesc) m_isSameId_1__pT_rZ*(l_alicenseId: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_compareTo_2__hOT__cTsUtil(this.f_tsUtil, ClientInformation__u_getLicenseId_0__h(this.jself), l_alicenseId) = 0) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isSameId_1__pT_rZ;
PROCEDURE (VAR this: ClientInformationDesc) m_isLargerOrDifferentServerList_1__pO_rZ*(l_list: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_currentSize: INTEGER;
    l_newServerName: Object;
    l_nextOldServerName: Object;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_currentSize := (jm_size_0__h__cBasicArrayList(this.f_licenseServers) - 1);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_size > l_currentSize) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := l_size;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_newServerName := jcast_String(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index2 := l_currentSize;
        WHILE (l_index2 >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
                l_nextOldServerName := jcast_String(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_licenseServers), l_index));
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_newServerName, l_nextOldServerName) # 0) THEN
                    RETURN TRUE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            l_index2 := l_index2 - 1;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isLargerOrDifferentServerList_1__pO_rZ;
PROCEDURE (VAR this: ClientInformationDesc) m_setHardSale_1__pZ_rV*(l_hardSale: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_hardSale := l_hardSale;
END m_setHardSale_1__pZ_rV;
PROCEDURE (VAR this: ClientInformationDesc) m_isHardSale_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_hardSale;
    RETURN FALSE;
END m_isHardSale_0__p_rZ;
PROCEDURE (VAR this: ClientInformationDesc) m_setOperatingSystemInterface_1__pO_rV*(l_operatingSystemInterface: Object), EXTENSIBLE;
BEGIN
        this.f_operatingSystemInterface := l_operatingSystemInterface;
END m_setOperatingSystemInterface_1__pO_rV;
PROCEDURE (VAR this: ClientInformationDesc) m_setLicenseId_1__pT_rV*(l_licenseId: Object), EXTENSIBLE;
BEGIN
        this.f_licenseId := l_licenseId;
END m_setLicenseId_1__pT_rV;
PROCEDURE (VAR this: ClientInformationDesc) m_setLicenseServers_1__pO_rV*(l_licenseServers: Object), EXTENSIBLE;
BEGIN
        this.f_licenseServers := l_licenseServers;
END m_setLicenseServers_1__pO_rV;
PROCEDURE (VAR this: ClientInformationDesc) m_toShortString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_shortName;
    RETURN NIL;
END m_toShortString_0__p_rT;

