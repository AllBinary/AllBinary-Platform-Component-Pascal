(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing.registration*)

(*jclass RegistrationConfiguration extends Object*)
TYPE
  RegistrationConfiguration* = POINTER TO RegistrationConfigurationDesc;
  RegistrationConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_registrationCode*: Object;
    f_NAME*: Object;
  END;
VAR
  RegistrationConfiguration__sinit: BOOLEAN;
  RegistrationConfiguration__sv_SINGLETON*: Object;
PROCEDURE RegistrationConfiguration__sget_SINGLETON*(): Object; BEGIN RegistrationConfiguration__clinit(); RETURN RegistrationConfiguration__sv_SINGLETON END RegistrationConfiguration__sget_SINGLETON;
PROCEDURE RegistrationConfiguration__sset_SINGLETON*(v: Object): Object; BEGIN RegistrationConfiguration__clinit(); RegistrationConfiguration__sv_SINGLETON := v; RETURN v END RegistrationConfiguration__sset_SINGLETON;
PROCEDURE RegistrationConfiguration__clinit*();
BEGIN
    IF RegistrationConfiguration__sinit THEN RETURN END;
    RegistrationConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RegistrationConfiguration__sv_SINGLETON := RegistrationConfiguration__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RegistrationConfiguration__clinit;
PROCEDURE RegistrationConfiguration__initFields*(this: RegistrationConfiguration);
BEGIN
    this.f_registrationCode := jr_str("No Registration Code");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NAME := jr_str("registrationid");
    IF jr_exc # NIL THEN RETURN END;
END RegistrationConfiguration__initFields;
PROCEDURE RegistrationConfiguration__init_0__p*(this: RegistrationConfiguration);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RegistrationConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RegistrationConfiguration__init_0__p;
PROCEDURE RegistrationConfiguration__new_0__p*(): Object;
  VAR this: RegistrationConfiguration;
BEGIN
    RegistrationConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RegistrationConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RegistrationConfiguration__new_0__p;
PROCEDURE RegistrationConfiguration__s_getInstance_0__p*(): Object;
BEGIN
    RegistrationConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RegistrationConfiguration__sget_SINGLETON();
    RETURN NIL;
END RegistrationConfiguration__s_getInstance_0__p;
PROCEDURE (VAR this: RegistrationConfigurationDesc) m_read_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_read_0__p_rV;
PROCEDURE (VAR this: RegistrationConfigurationDesc) m_write_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_write_0__p_rV;
PROCEDURE (VAR this: RegistrationConfigurationDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cStringMaker(jm_append_1__hO__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Registration Code: ")), RegistrationConfiguration__u_getRegistrationCode_0__h(this.jself)));
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: RegistrationConfigurationDesc) m_setRegistrationCode_1__pT_rV*(l_registrationCode: Object), EXTENSIBLE;
BEGIN
        this.f_registrationCode := l_registrationCode;
END m_setRegistrationCode_1__pT_rV;
PROCEDURE (VAR this: RegistrationConfigurationDesc) m_getRegistrationCode_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_registrationCode;
    RETURN NIL;
END m_getRegistrationCode_0__p_rT;

