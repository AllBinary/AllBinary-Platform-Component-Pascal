(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass LicenseUtil extends Object*)
TYPE
  LicenseUtil* = POINTER TO LicenseUtilDesc;
  LicenseUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LicenseUtil__sinit: BOOLEAN;
  LicenseUtil__sv_instance*: Object;
PROCEDURE LicenseUtil__sget_instance*(): Object; BEGIN LicenseUtil__clinit(); RETURN LicenseUtil__sv_instance END LicenseUtil__sget_instance;
PROCEDURE LicenseUtil__sset_instance*(v: Object): Object; BEGIN LicenseUtil__clinit(); LicenseUtil__sv_instance := v; RETURN v END LicenseUtil__sset_instance;
PROCEDURE LicenseUtil__clinit*();
BEGIN
    IF LicenseUtil__sinit THEN RETURN END;
    LicenseUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LicenseUtil__sv_instance := LicenseUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LicenseUtil__clinit;
PROCEDURE LicenseUtil__initFields*(this: LicenseUtil);
BEGIN
END LicenseUtil__initFields;
PROCEDURE LicenseUtil__init_0__p*(this: LicenseUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicenseUtil__init_0__p;
PROCEDURE LicenseUtil__new_0__p*(): Object;
  VAR this: LicenseUtil;
BEGIN
    LicenseUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseUtil__new_0__p;
PROCEDURE LicenseUtil__s_getInstance_0__p*(): Object;
BEGIN
    LicenseUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LicenseUtil__sget_instance();
    RETURN NIL;
END LicenseUtil__s_getInstance_0__p;
PROCEDURE (VAR this: LicenseUtilDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: LicenseUtilDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: LicenseUtilDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: LicenseUtilDesc) m_shouldWait_1__pO_rZ*(l_commandListener: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN LicenseUtil__u_isRunning_0__h(this.jself);
    RETURN FALSE;
END m_shouldWait_1__pO_rZ;

