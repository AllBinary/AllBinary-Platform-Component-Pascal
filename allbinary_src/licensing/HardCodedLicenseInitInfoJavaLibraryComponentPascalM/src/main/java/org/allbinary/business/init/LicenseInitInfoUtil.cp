(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init*)

(*jclass LicenseInitInfoUtil extends Object*)
TYPE
  LicenseInitInfoUtil* = POINTER TO LicenseInitInfoUtilDesc;
  LicenseInitInfoUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_INITFILENAME*: Object;
    f_ABOUT*: Object;
    f_PRIVACY_POLICY*: Object;
    f_OFFICIAL_ALLBINARY_SERVICES_SERVER*: Object;
  END;
VAR
  LicenseInitInfoUtil__sinit: BOOLEAN;
  LicenseInitInfoUtil__sv_instance*: Object;
PROCEDURE LicenseInitInfoUtil__sget_instance*(): Object; BEGIN LicenseInitInfoUtil__clinit(); RETURN LicenseInitInfoUtil__sv_instance END LicenseInitInfoUtil__sget_instance;
PROCEDURE LicenseInitInfoUtil__sset_instance*(v: Object): Object; BEGIN LicenseInitInfoUtil__clinit(); LicenseInitInfoUtil__sv_instance := v; RETURN v END LicenseInitInfoUtil__sset_instance;
PROCEDURE LicenseInitInfoUtil__clinit*();
BEGIN
    IF LicenseInitInfoUtil__sinit THEN RETURN END;
    LicenseInitInfoUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LicenseInitInfoUtil__sv_instance := LicenseInitInfoUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LicenseInitInfoUtil__clinit;
PROCEDURE LicenseInitInfoUtil__initFields*(this: LicenseInitInfoUtil);
BEGIN
    this.f_INITFILENAME := jr_str("licenseinitdata.dat");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ABOUT := jr_str("about");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PRIVACY_POLICY := jr_str("privacy_policy");
    IF jr_exc # NIL THEN RETURN END;
    this.f_OFFICIAL_ALLBINARY_SERVICES_SERVER := jr_str("https://services.allbinary.com/LicServ/serverssl.php");
    IF jr_exc # NIL THEN RETURN END;
END LicenseInitInfoUtil__initFields;
PROCEDURE LicenseInitInfoUtil__s_getInstance_0__p*(): Object;
BEGIN
    LicenseInitInfoUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LicenseInitInfoUtil__sget_instance();
    RETURN NIL;
END LicenseInitInfoUtil__s_getInstance_0__p;
PROCEDURE (VAR this: LicenseInitInfoUtilDesc) m_setFilePath_1__pT_rV*(l_filePath: Object), EXTENSIBLE;
BEGIN
END m_setFilePath_1__pT_rV;
PROCEDURE LicenseInitInfoUtil__init_0__p*(this: LicenseInitInfoUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseInitInfoUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicenseInitInfoUtil__init_0__p;
PROCEDURE LicenseInitInfoUtil__new_0__p*(): Object;
  VAR this: LicenseInitInfoUtil;
BEGIN
    LicenseInitInfoUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseInitInfoUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseInitInfoUtil__new_0__p;
PROCEDURE (VAR this: LicenseInitInfoUtilDesc) m_write_1__pO_rV*(l_initData: Object), EXTENSIBLE;
BEGIN
END m_write_1__pO_rV;
PROCEDURE (VAR this: LicenseInitInfoUtilDesc) m_read_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN LicenseInitInfoUtil__u_readAgain_1__hI(this.jself, 0);
    RETURN NIL;
END m_read_0__p_rO;
PROCEDURE (VAR this: LicenseInitInfoUtilDesc) m_readAgain_1__pI_rO*(l_initializeCounter: INTEGER): Object, EXTENSIBLE;
  VAR
    l_licenseInitInfo: Object;
BEGIN
        l_licenseInitInfo := LicenseInitInfo__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_clearServers_0__h__cLicenseInitInfo(l_licenseInitInfo);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_addServer_1__hT__cLicenseInitInfo(l_licenseInitInfo, this.f_OFFICIAL_ALLBINARY_SERVICES_SERVER);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_licenseInitInfo;
    RETURN NIL;
END m_readAgain_1__pI_rO;

