(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init*)

(*jclass LicenseInitInfo extends Object*)
TYPE
  LicenseInitInfo* = POINTER TO LicenseInitInfoDesc;
  LicenseInitInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_id*: Object;
    f_serverVector*: Object;
  END;
VAR
  LicenseInitInfo__sinit: BOOLEAN;
PROCEDURE LicenseInitInfo__clinit*();
BEGIN
    IF LicenseInitInfo__sinit THEN RETURN END;
    LicenseInitInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LicenseInitInfo__clinit;
PROCEDURE LicenseInitInfo__initFields*(this: LicenseInitInfo);
BEGIN
    this.f_id := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_serverVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LicenseInitInfo__initFields;
PROCEDURE LicenseInitInfo__init_0__p*(this: LicenseInitInfo);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseInitInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicenseInitInfo__init_0__p;
PROCEDURE LicenseInitInfo__new_0__p*(): Object;
  VAR this: LicenseInitInfo;
BEGIN
    LicenseInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseInitInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseInitInfo__new_0__p;
PROCEDURE (VAR this: LicenseInitInfoDesc) m_getLicenseId_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_id;
    RETURN NIL;
END m_getLicenseId_0__p_rT;
PROCEDURE (VAR this: LicenseInitInfoDesc) m_getServer_1__pI_rT*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_serverVector), l_index));
    RETURN NIL;
END m_getServer_1__pI_rT;
PROCEDURE (VAR this: LicenseInitInfoDesc) m_getNumberOfServers_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cBasicArrayList(this.f_serverVector);
    RETURN 0;
END m_getNumberOfServers_0__p_rI;
PROCEDURE (VAR this: LicenseInitInfoDesc) m_setLicenseId_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_id := l_value;
END m_setLicenseId_1__pT_rV;
PROCEDURE (VAR this: LicenseInitInfoDesc) m_clearServers_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_serverVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_clearServers_0__p_rV;
PROCEDURE (VAR this: LicenseInitInfoDesc) m_setServer_2__pTI_rV*(l_value: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
        jm_addAt_2__hIT__cBasicArrayList(this.f_serverVector, l_index, l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_setServer_2__pTI_rV;
PROCEDURE (VAR this: LicenseInitInfoDesc) m_addServer_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hT__cBasicArrayList(this.f_serverVector, l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_addServer_1__pT_rV;
PROCEDURE (VAR this: LicenseInitInfoDesc) m_getServerList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_serverVector;
    RETURN NIL;
END m_getServerList_0__p_rO;
PROCEDURE (VAR this: LicenseInitInfoDesc) m_setServerList_1__pO_rV*(l_servers: Object), EXTENSIBLE;
BEGIN
        IF (DebugFactory__s_getInstance_0__h() = NoDebug__s_getInstance_0__h()) THEN
            this.f_serverVector := l_servers;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setServerList_1__pO_rV;

