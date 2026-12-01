(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass AbeNoLicense extends Object implements AbeLicenseInterface*)
TYPE
  AbeNoLicense* = POINTER TO AbeNoLicenseDesc;
  AbeNoLicenseDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_serverVector*: Object;
  END;
VAR
  AbeNoLicense__sinit: BOOLEAN;
  AbeNoLicense__sv_abeNoLicense*: Object;
PROCEDURE AbeNoLicense__sget_abeNoLicense*(): Object; BEGIN AbeNoLicense__clinit(); RETURN AbeNoLicense__sv_abeNoLicense END AbeNoLicense__sget_abeNoLicense;
PROCEDURE AbeNoLicense__sset_abeNoLicense*(v: Object): Object; BEGIN AbeNoLicense__clinit(); AbeNoLicense__sv_abeNoLicense := v; RETURN v END AbeNoLicense__sset_abeNoLicense;
PROCEDURE AbeNoLicense__clinit*();
BEGIN
    IF AbeNoLicense__sinit THEN RETURN END;
    AbeNoLicense__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbeNoLicense__sv_abeNoLicense := AbeNoLicense__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbeNoLicense__clinit;
PROCEDURE AbeNoLicense__initFields*(this: AbeNoLicense);
BEGIN
    this.f_serverVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbeNoLicense__initFields;
PROCEDURE AbeNoLicense__init_0__p*(this: AbeNoLicense);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbeNoLicense__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbeNoLicense__init_0__p;
PROCEDURE AbeNoLicense__new_0__p*(): Object;
  VAR this: AbeNoLicense;
BEGIN
    AbeNoLicense__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbeNoLicense__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbeNoLicense__new_0__p;
PROCEDURE AbeNoLicense__s_getInstance_0__p*(): Object;
BEGIN
    AbeNoLicense__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbeNoLicense__sget_abeNoLicense();
    RETURN NIL;
END AbeNoLicense__s_getInstance_0__p;
PROCEDURE (VAR this: AbeNoLicenseDesc) m_hasKey_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_hasKey_0__p_rZ;
PROCEDURE (VAR this: AbeNoLicenseDesc) m_getKey_1__pT_rT*(l_keyName: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getKey_1__pT_rT;
PROCEDURE (VAR this: AbeNoLicenseDesc) m_getLicenseId_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getLicenseId_0__p_rT;
PROCEDURE (VAR this: AbeNoLicenseDesc) m_getSpecial_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getSpecial_0__p_rT;
PROCEDURE (VAR this: AbeNoLicenseDesc) m_getServers_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_serverVector;
    RETURN NIL;
END m_getServers_0__p_rO;
PROCEDURE (VAR this: AbeNoLicenseDesc) m_isValid_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isValid_0__p_rZ;
PROCEDURE (VAR this: AbeNoLicenseDesc) m_getLicenseType_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_UNKNOWN__cLicenseTypeFactory(LicenseTypeFactory__s_getInstance_0__h());
    RETURN NIL;
END m_getLicenseType_0__p_rO;

