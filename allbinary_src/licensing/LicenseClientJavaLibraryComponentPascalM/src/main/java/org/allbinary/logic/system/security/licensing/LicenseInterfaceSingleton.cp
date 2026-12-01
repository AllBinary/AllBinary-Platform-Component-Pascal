(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass LicenseInterfaceSingleton extends Object*)
TYPE
  LicenseInterfaceSingleton* = POINTER TO LicenseInterfaceSingletonDesc;
  LicenseInterfaceSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LicenseInterfaceSingleton__sinit: BOOLEAN;
  LicenseInterfaceSingleton__sv_licenseInterface*: Object;
PROCEDURE LicenseInterfaceSingleton__sget_licenseInterface*(): Object; BEGIN LicenseInterfaceSingleton__clinit(); RETURN LicenseInterfaceSingleton__sv_licenseInterface END LicenseInterfaceSingleton__sget_licenseInterface;
PROCEDURE LicenseInterfaceSingleton__sset_licenseInterface*(v: Object): Object; BEGIN LicenseInterfaceSingleton__clinit(); LicenseInterfaceSingleton__sv_licenseInterface := v; RETURN v END LicenseInterfaceSingleton__sset_licenseInterface;
PROCEDURE LicenseInterfaceSingleton__clinit*();
BEGIN
    IF LicenseInterfaceSingleton__sinit THEN RETURN END;
    LicenseInterfaceSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LicenseInterfaceSingleton__sv_licenseInterface := AbeNoLicense__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LicenseInterfaceSingleton__clinit;
PROCEDURE LicenseInterfaceSingleton__initFields*(this: LicenseInterfaceSingleton);
BEGIN
END LicenseInterfaceSingleton__initFields;
PROCEDURE LicenseInterfaceSingleton__init_0__p*(this: LicenseInterfaceSingleton);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseInterfaceSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicenseInterfaceSingleton__init_0__p;
PROCEDURE LicenseInterfaceSingleton__new_0__p*(): Object;
  VAR this: LicenseInterfaceSingleton;
BEGIN
    LicenseInterfaceSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseInterfaceSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseInterfaceSingleton__new_0__p;
PROCEDURE LicenseInterfaceSingleton__s_getInstance_0__p*(): Object;
BEGIN
    LicenseInterfaceSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LicenseInterfaceSingleton__sget_licenseInterface();
    RETURN NIL;
END LicenseInterfaceSingleton__s_getInstance_0__p;
PROCEDURE LicenseInterfaceSingleton__s_init_1__pO*(l_licenseInterface: Object);
BEGIN
    LicenseInterfaceSingleton__clinit();
    IF jr_exc # NIL THEN RETURN END;
        IF (l_licenseInterface # NIL) THEN
            jr_setget(LicenseInterfaceSingleton__sget_licenseInterface(), l_licenseInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END LicenseInterfaceSingleton__s_init_1__pO;

