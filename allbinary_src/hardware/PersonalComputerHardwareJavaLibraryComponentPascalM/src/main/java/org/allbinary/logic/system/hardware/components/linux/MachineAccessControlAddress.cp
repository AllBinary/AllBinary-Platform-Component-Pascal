(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components.linux*)

(*jclass MachineAccessControlAddress extends Object implements HardwareComponentInterface MachineAccessControlAddressInterface*)
TYPE
  MachineAccessControlAddress* = POINTER TO MachineAccessControlAddressDesc;
  MachineAccessControlAddressDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MachineAccessControlAddress__sinit: BOOLEAN;
PROCEDURE MachineAccessControlAddress__clinit*();
BEGIN
    IF MachineAccessControlAddress__sinit THEN RETURN END;
    MachineAccessControlAddress__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MachineAccessControlAddress__clinit;
PROCEDURE MachineAccessControlAddress__initFields*(this: MachineAccessControlAddress);
BEGIN
END MachineAccessControlAddress__initFields;
PROCEDURE MachineAccessControlAddress__init_0__p*(this: MachineAccessControlAddress);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MachineAccessControlAddress__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MachineAccessControlAddress__init_0__p;
PROCEDURE MachineAccessControlAddress__new_0__p*(): Object;
  VAR this: MachineAccessControlAddress;
BEGIN
    MachineAccessControlAddress__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MachineAccessControlAddress__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MachineAccessControlAddress__new_0__p;
PROCEDURE (VAR this: MachineAccessControlAddressDesc) m_compareTo_1__pO_rZ*(l_componentInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: MachineAccessControlAddressDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_toString_0__p_rT;

