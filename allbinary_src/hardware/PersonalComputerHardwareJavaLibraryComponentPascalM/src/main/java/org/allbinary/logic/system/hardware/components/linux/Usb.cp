(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components.linux*)

(*jclass Usb extends Object implements HardwareComponentInterface UsbInterface*)
TYPE
  Usb* = POINTER TO UsbDesc;
  UsbDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_data*: Object;
  END;
VAR
  Usb__sinit: BOOLEAN;
PROCEDURE Usb__clinit*();
BEGIN
    IF Usb__sinit THEN RETURN END;
    Usb__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Usb__clinit;
PROCEDURE Usb__initFields*(this: Usb);
BEGIN
END Usb__initFields;
PROCEDURE Usb__init_1__pT*(this: Usb; l_data: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Usb__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_data := l_data;
END Usb__init_1__pT;
PROCEDURE Usb__new_1__pT*(l_data: Object): Object;
  VAR this: Usb;
BEGIN
    Usb__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Usb__init_1__pT(this, l_data);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Usb__new_1__pT;
PROCEDURE (VAR this: UsbDesc) m_compareTo_1__pO_rZ*(l_componentInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: UsbDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_data;
    RETURN NIL;
END m_toString_0__p_rT;

