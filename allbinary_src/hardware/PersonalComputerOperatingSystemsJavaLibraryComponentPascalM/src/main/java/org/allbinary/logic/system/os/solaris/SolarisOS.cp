(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.os.solaris*)

(*jclass SolarisOS extends GenericOperatingSystem*)
TYPE
  SolarisOS* = POINTER TO SolarisOSDesc;
  SolarisOSDesc* = EXTENSIBLE RECORD (GenericOperatingSystemDesc)
  END;
VAR
  SolarisOS__sinit: BOOLEAN;
PROCEDURE SolarisOS__clinit*();
BEGIN
    IF SolarisOS__sinit THEN RETURN END;
    SolarisOS__sinit := TRUE;
    GenericOperatingSystem__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SolarisOS__clinit;
PROCEDURE SolarisOS__initFields*(this: SolarisOS);
BEGIN
END SolarisOS__initFields;
PROCEDURE SolarisOS__init_0__p*(this: SolarisOS);
BEGIN
    GenericOperatingSystem__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SolarisOS__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scalable := TRUE;
END SolarisOS__init_0__p;
PROCEDURE SolarisOS__new_0__p*(): Object;
  VAR this: SolarisOS;
BEGIN
    SolarisOS__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SolarisOS__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SolarisOS__new_0__p;
PROCEDURE (VAR this: SolarisOSDesc) m_isAutoHide_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isAutoHide_0__p_rZ;

