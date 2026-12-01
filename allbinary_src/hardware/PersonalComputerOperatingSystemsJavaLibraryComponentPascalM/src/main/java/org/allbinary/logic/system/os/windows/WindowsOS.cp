(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.os.windows*)

(*jclass WindowsOS extends GenericOperatingSystem*)
TYPE
  WindowsOS* = POINTER TO WindowsOSDesc;
  WindowsOSDesc* = EXTENSIBLE RECORD (GenericOperatingSystemDesc)
  END;
VAR
  WindowsOS__sinit: BOOLEAN;
PROCEDURE WindowsOS__clinit*();
BEGIN
    IF WindowsOS__sinit THEN RETURN END;
    WindowsOS__sinit := TRUE;
    GenericOperatingSystem__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WindowsOS__clinit;
PROCEDURE WindowsOS__initFields*(this: WindowsOS);
BEGIN
END WindowsOS__initFields;
PROCEDURE WindowsOS__init_0__p*(this: WindowsOS);
BEGIN
    GenericOperatingSystem__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WindowsOS__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scalable := TRUE;
END WindowsOS__init_0__p;
PROCEDURE WindowsOS__new_0__p*(): Object;
  VAR this: WindowsOS;
BEGIN
    WindowsOS__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WindowsOS__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WindowsOS__new_0__p;
PROCEDURE (VAR this: WindowsOSDesc) m_isAutoHide_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isAutoHide_0__p_rZ;

