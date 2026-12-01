(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass LicenseServerInitFileUtil extends Object*)
TYPE
  LicenseServerInitFileUtil* = POINTER TO LicenseServerInitFileUtilDesc;
  LicenseServerInitFileUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LicenseServerInitFileUtil__sinit: BOOLEAN;
PROCEDURE LicenseServerInitFileUtil__clinit*();
BEGIN
    IF LicenseServerInitFileUtil__sinit THEN RETURN END;
    LicenseServerInitFileUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LicenseServerInitFileUtil__clinit;
PROCEDURE LicenseServerInitFileUtil__initFields*(this: LicenseServerInitFileUtil);
BEGIN
END LicenseServerInitFileUtil__initFields;
PROCEDURE LicenseServerInitFileUtil__init_0__p*(this: LicenseServerInitFileUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseServerInitFileUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicenseServerInitFileUtil__init_0__p;
PROCEDURE LicenseServerInitFileUtil__new_0__p*(): Object;
  VAR this: LicenseServerInitFileUtil;
BEGIN
    LicenseServerInitFileUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseServerInitFileUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseServerInitFileUtil__new_0__p;
PROCEDURE (VAR this: LicenseServerInitFileUtilDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: LicenseServerInitFileUtilDesc) m_write_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_write_0__p_rV;

