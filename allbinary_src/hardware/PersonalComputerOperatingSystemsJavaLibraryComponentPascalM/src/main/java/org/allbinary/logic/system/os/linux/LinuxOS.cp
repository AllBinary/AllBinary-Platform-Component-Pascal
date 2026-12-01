(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.os.linux*)

(*jclass LinuxOS extends GenericOperatingSystem*)
TYPE
  LinuxOS* = POINTER TO LinuxOSDesc;
  LinuxOSDesc* = EXTENSIBLE RECORD (GenericOperatingSystemDesc)
  END;
VAR
  LinuxOS__sinit: BOOLEAN;
PROCEDURE LinuxOS__clinit*();
BEGIN
    IF LinuxOS__sinit THEN RETURN END;
    LinuxOS__sinit := TRUE;
    GenericOperatingSystem__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LinuxOS__clinit;
PROCEDURE LinuxOS__initFields*(this: LinuxOS);
BEGIN
END LinuxOS__initFields;
PROCEDURE LinuxOS__init_0__p*(this: LinuxOS);
BEGIN
    GenericOperatingSystem__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LinuxOS__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scalable := TRUE;
END LinuxOS__init_0__p;
PROCEDURE LinuxOS__new_0__p*(): Object;
  VAR this: LinuxOS;
BEGIN
    LinuxOS__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LinuxOS__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LinuxOS__new_0__p;
PROCEDURE (VAR this: LinuxOSDesc) m_isAutoHide_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isAutoHide_0__p_rZ;

