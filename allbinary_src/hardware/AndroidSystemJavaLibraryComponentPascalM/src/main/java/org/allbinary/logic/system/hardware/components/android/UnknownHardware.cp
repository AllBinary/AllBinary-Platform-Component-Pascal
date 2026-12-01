(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components.android*)

(*jclass UnknownHardware extends Object implements HardwareComponentInterface*)
TYPE
  UnknownHardware* = POINTER TO UnknownHardwareDesc;
  UnknownHardwareDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_data*: Object;
  END;
VAR
  UnknownHardware__sinit: BOOLEAN;
PROCEDURE UnknownHardware__clinit*();
BEGIN
    IF UnknownHardware__sinit THEN RETURN END;
    UnknownHardware__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UnknownHardware__clinit;
PROCEDURE UnknownHardware__initFields*(this: UnknownHardware);
BEGIN
END UnknownHardware__initFields;
PROCEDURE UnknownHardware__init_1__pT*(this: UnknownHardware; l_data: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UnknownHardware__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_data := l_data;
END UnknownHardware__init_1__pT;
PROCEDURE UnknownHardware__new_1__pT*(l_data: Object): Object;
  VAR this: UnknownHardware;
BEGIN
    UnknownHardware__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UnknownHardware__init_1__pT(this, l_data);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UnknownHardware__new_1__pT;
PROCEDURE (VAR this: UnknownHardwareDesc) m_compareTo_1__pO_rZ*(l_componentInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: UnknownHardwareDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_data;
    RETURN NIL;
END m_toString_0__p_rT;

