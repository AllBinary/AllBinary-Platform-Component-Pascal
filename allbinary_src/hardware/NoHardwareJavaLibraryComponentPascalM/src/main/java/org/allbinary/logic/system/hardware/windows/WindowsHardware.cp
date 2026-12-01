(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.windows*)

(*jclass WindowsHardware extends Object implements HardwareInterface*)
TYPE
  WindowsHardware* = POINTER TO WindowsHardwareDesc;
  WindowsHardwareDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  WindowsHardware__sinit: BOOLEAN;
PROCEDURE WindowsHardware__clinit*();
BEGIN
    IF WindowsHardware__sinit THEN RETURN END;
    WindowsHardware__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WindowsHardware__clinit;
PROCEDURE WindowsHardware__initFields*(this: WindowsHardware);
BEGIN
END WindowsHardware__initFields;
PROCEDURE WindowsHardware__init_0__p*(this: WindowsHardware);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WindowsHardware__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WindowsHardware__init_0__p;
PROCEDURE WindowsHardware__new_0__p*(): Object;
  VAR this: WindowsHardware;
BEGIN
    WindowsHardware__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WindowsHardware__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WindowsHardware__new_0__p;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getMultimedia_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getMultimedia_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getBridge_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getBridge_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getCpu_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCpu_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getEthernet_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getEthernet_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getFireWire_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getFireWire_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getHardDriveController_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getHardDriveController_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getHardDrive_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getHardDrive_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getMachineAccessControlAddress_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getMachineAccessControlAddress_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getMonitor_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getMonitor_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getUsb_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getUsb_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getVideo_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getVideo_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getComponent_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getComponent_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: WindowsHardwareDesc) m_compareTo_1__pO_rZ*(l_hardwareInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: WindowsHardwareDesc) m_difference_1__pO_rO*(l_hardwareInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_TABLE__cStdUtil(StdUtil__s_getInstance_0__h());
    RETURN NIL;
END m_difference_1__pO_rO;

