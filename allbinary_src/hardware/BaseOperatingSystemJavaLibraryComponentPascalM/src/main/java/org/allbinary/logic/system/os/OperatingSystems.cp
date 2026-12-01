(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.os*)

(*jclass OperatingSystems extends Object*)
TYPE
  OperatingSystems* = POINTER TO OperatingSystemsDesc;
  OperatingSystemsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_LINUX*: Object;
    f_WINDOWS*: Object;
    f_SOLARIS*: Object;
    f_WINDOWS2000*: Object;
    f_WINDOWS_NT*: Object;
    f_WINDOWS_10*: Object;
    f_WINDOWS_11*: Object;
    f_WINDOWS_VISTA*: Object;
    f_WINDOWS_XP*: Object;
    f_ANDROID*: Object;
    f_HARMONY*: Object;
    f_unknownSpecificOSAllowed*: BOOLEAN;
  END;
VAR
  OperatingSystems__sinit: BOOLEAN;
  OperatingSystems__sv_instance*: Object;
PROCEDURE OperatingSystems__sget_instance*(): Object; BEGIN OperatingSystems__clinit(); RETURN OperatingSystems__sv_instance END OperatingSystems__sget_instance;
PROCEDURE OperatingSystems__sset_instance*(v: Object): Object; BEGIN OperatingSystems__clinit(); OperatingSystems__sv_instance := v; RETURN v END OperatingSystems__sset_instance;
PROCEDURE OperatingSystems__clinit*();
BEGIN
    IF OperatingSystems__sinit THEN RETURN END;
    OperatingSystems__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OperatingSystems__sv_instance := OperatingSystems__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OperatingSystems__clinit;
PROCEDURE OperatingSystems__initFields*(this: OperatingSystems);
BEGIN
    this.f_LINUX := jr_str("Linux");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WINDOWS := jr_str("Windows");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SOLARIS := jr_str("Solaris");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WINDOWS2000 := jr_str("Windows 2000");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WINDOWS_NT := jr_str("Windows NT");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WINDOWS_10 := jr_str("Windows 10");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WINDOWS_11 := jr_str("Windows 11");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WINDOWS_VISTA := jr_str("Windows Vista");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WINDOWS_XP := jr_str("Windows XP");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ANDROID := this.f_LINUX;
    this.f_HARMONY := jr_str("HarmonyOS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_unknownSpecificOSAllowed := TRUE;
END OperatingSystems__initFields;
PROCEDURE OperatingSystems__init_0__p*(this: OperatingSystems);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OperatingSystems__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OperatingSystems__init_0__p;
PROCEDURE OperatingSystems__new_0__p*(): Object;
  VAR this: OperatingSystems;
BEGIN
    OperatingSystems__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OperatingSystems__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OperatingSystems__new_0__p;
PROCEDURE (VAR this: OperatingSystemsDesc) m_isUnknownSpecificOSAllowed_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_unknownSpecificOSAllowed;
    RETURN FALSE;
END m_isUnknownSpecificOSAllowed_0__p_rZ;
PROCEDURE (VAR this: OperatingSystemsDesc) m_setUnknownSpecificOSAllowed_1__pZ_rV*(l_aUnknownSpecificOSAllowed: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_unknownSpecificOSAllowed := l_aUnknownSpecificOSAllowed;
END m_setUnknownSpecificOSAllowed_1__pZ_rV;
PROCEDURE OperatingSystems__s_getInstance_0__p*(): Object;
BEGIN
    OperatingSystems__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OperatingSystems__sget_instance();
    RETURN NIL;
END OperatingSystems__s_getInstance_0__p;

