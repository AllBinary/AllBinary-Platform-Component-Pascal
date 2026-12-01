(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.os*)

(*jclass SystemProperties extends Object*)
TYPE
  SystemProperties* = POINTER TO SystemPropertiesDesc;
  SystemPropertiesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_OS_NAME*: Object;
    f_OS_ARCH*: Object;
    f_OS_VERSION*: Object;
    f_USER_HOME*: Object;
  END;
VAR
  SystemProperties__sinit: BOOLEAN;
  SystemProperties__sv_instance*: Object;
PROCEDURE SystemProperties__sget_instance*(): Object; BEGIN SystemProperties__clinit(); RETURN SystemProperties__sv_instance END SystemProperties__sget_instance;
PROCEDURE SystemProperties__sset_instance*(v: Object): Object; BEGIN SystemProperties__clinit(); SystemProperties__sv_instance := v; RETURN v END SystemProperties__sset_instance;
PROCEDURE SystemProperties__clinit*();
BEGIN
    IF SystemProperties__sinit THEN RETURN END;
    SystemProperties__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SystemProperties__sv_instance := SystemProperties__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SystemProperties__clinit;
PROCEDURE SystemProperties__initFields*(this: SystemProperties);
BEGIN
    this.f_OS_NAME := jr_str("os.name");
    IF jr_exc # NIL THEN RETURN END;
    this.f_OS_ARCH := jr_str("os.arch");
    IF jr_exc # NIL THEN RETURN END;
    this.f_OS_VERSION := jr_str("os.version");
    IF jr_exc # NIL THEN RETURN END;
    this.f_USER_HOME := jr_str("user.home");
    IF jr_exc # NIL THEN RETURN END;
END SystemProperties__initFields;
PROCEDURE SystemProperties__s_getInstance_0__p*(): Object;
BEGIN
    SystemProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SystemProperties__sget_instance();
    RETURN NIL;
END SystemProperties__s_getInstance_0__p;
PROCEDURE SystemProperties__init_0__p*(this: SystemProperties);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SystemProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SystemProperties__init_0__p;
PROCEDURE SystemProperties__new_0__p*(): Object;
  VAR this: SystemProperties;
BEGIN
    SystemProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SystemProperties__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SystemProperties__new_0__p;
PROCEDURE (VAR this: SystemPropertiesDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN System__s_getProperty_1__hT(this.f_OS_NAME);
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: SystemPropertiesDesc) m_getArch_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN System__s_getProperty_1__hT(this.f_OS_ARCH);
    RETURN NIL;
END m_getArch_0__p_rT;
PROCEDURE (VAR this: SystemPropertiesDesc) m_getVersion_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN System__s_getProperty_1__hT(this.f_OS_VERSION);
    RETURN NIL;
END m_getVersion_0__p_rT;
PROCEDURE (VAR this: SystemPropertiesDesc) m_getUserHomePath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN System__s_getProperty_1__hT(this.f_USER_HOME);
    RETURN NIL;
END m_getUserHomePath_0__p_rT;

