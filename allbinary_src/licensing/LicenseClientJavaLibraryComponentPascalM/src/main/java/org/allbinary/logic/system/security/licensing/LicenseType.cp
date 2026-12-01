(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass LicenseType extends Object*)
TYPE
  LicenseType* = POINTER TO LicenseTypeDesc;
  LicenseTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  LicenseType__sinit: BOOLEAN;
PROCEDURE LicenseType__clinit*();
BEGIN
    IF LicenseType__sinit THEN RETURN END;
    LicenseType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LicenseType__clinit;
PROCEDURE LicenseType__initFields*(this: LicenseType);
BEGIN
END LicenseType__initFields;
PROCEDURE LicenseType__init_1__pT*(this: LicenseType; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        LicenseType__u_setName_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
END LicenseType__init_1__pT;
PROCEDURE LicenseType__new_1__pT*(l_name: Object): Object;
  VAR this: LicenseType;
BEGIN
    LicenseType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseType__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseType__new_1__pT;
PROCEDURE (VAR this: LicenseTypeDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: LicenseTypeDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;

