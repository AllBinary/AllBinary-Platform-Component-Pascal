(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components.linux*)

(*jclass PCI extends Object implements HardwareComponentInterface VideoInterface*)
TYPE
  PCI* = POINTER TO PCIDesc;
  PCIDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_data*: Object;
  END;
VAR
  PCI__sinit: BOOLEAN;
PROCEDURE PCI__clinit*();
BEGIN
    IF PCI__sinit THEN RETURN END;
    PCI__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PCI__clinit;
PROCEDURE PCI__initFields*(this: PCI);
BEGIN
END PCI__initFields;
PROCEDURE PCI__init_1__pT*(this: PCI; l_data: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PCI__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_data := l_data;
END PCI__init_1__pT;
PROCEDURE PCI__new_1__pT*(l_data: Object): Object;
  VAR this: PCI;
BEGIN
    PCI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PCI__init_1__pT(this, l_data);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PCI__new_1__pT;
PROCEDURE (VAR this: PCIDesc) m_compareTo_1__pO_rZ*(l_componentInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: PCIDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_data;
    RETURN NIL;
END m_toString_0__p_rT;

