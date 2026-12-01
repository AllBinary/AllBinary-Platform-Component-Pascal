(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass LicenseTypeFactory extends Object*)
TYPE
  LicenseTypeFactory* = POINTER TO LicenseTypeFactoryDesc;
  LicenseTypeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_UNKNOWN*: Object;
    f_DEMO*: Object;
    f_NORMAL*: Object;
  END;
VAR
  LicenseTypeFactory__sinit: BOOLEAN;
  LicenseTypeFactory__sv_instance*: Object;
PROCEDURE LicenseTypeFactory__sget_instance*(): Object; BEGIN LicenseTypeFactory__clinit(); RETURN LicenseTypeFactory__sv_instance END LicenseTypeFactory__sget_instance;
PROCEDURE LicenseTypeFactory__sset_instance*(v: Object): Object; BEGIN LicenseTypeFactory__clinit(); LicenseTypeFactory__sv_instance := v; RETURN v END LicenseTypeFactory__sset_instance;
PROCEDURE LicenseTypeFactory__clinit*();
BEGIN
    IF LicenseTypeFactory__sinit THEN RETURN END;
    LicenseTypeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LicenseTypeFactory__sv_instance := LicenseTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LicenseTypeFactory__clinit;
PROCEDURE LicenseTypeFactory__initFields*(this: LicenseTypeFactory);
BEGIN
    this.f_UNKNOWN := LicenseType__new_1__hT(jgetf_UNKNOWN__cCommonStrings(CommonStrings__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_DEMO := LicenseType__new_1__hT(jr_str("Demo"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_NORMAL := LicenseType__new_1__hT(jr_str("Normal"));
    IF jr_exc # NIL THEN RETURN END;
END LicenseTypeFactory__initFields;
PROCEDURE LicenseTypeFactory__init_0__p*(this: LicenseTypeFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicenseTypeFactory__init_0__p;
PROCEDURE LicenseTypeFactory__new_0__p*(): Object;
  VAR this: LicenseTypeFactory;
BEGIN
    LicenseTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseTypeFactory__new_0__p;
PROCEDURE LicenseTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    LicenseTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LicenseTypeFactory__sget_instance();
    RETURN NIL;
END LicenseTypeFactory__s_getInstance_0__p;
PROCEDURE (VAR this: LicenseTypeFactoryDesc) m_getInstance_1__pT_rO*(l_name: Object): Object, EXTENSIBLE;
BEGIN
        IF (jm_compareTo_1__hT__cString(jm_getName_0__h__cLicenseType(this.f_DEMO), l_name) = 0) THEN
            RETURN this.f_DEMO;
        ELSIF (jm_compareTo_1__hT__cString(jm_getName_0__h__cLicenseType(this.f_NORMAL), l_name) = 0) THEN
            RETURN this.f_NORMAL;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_UNKNOWN;
    RETURN NIL;
END m_getInstance_1__pT_rO;

