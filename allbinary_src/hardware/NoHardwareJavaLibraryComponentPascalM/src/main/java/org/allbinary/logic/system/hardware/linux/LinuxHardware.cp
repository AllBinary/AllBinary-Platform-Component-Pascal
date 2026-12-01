(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.linux*)

(*jclass LinuxHardware extends Object implements HardwareInterface*)
TYPE
  LinuxHardware* = POINTER TO LinuxHardwareDesc;
  LinuxHardwareDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LinuxHardware__sinit: BOOLEAN;
PROCEDURE LinuxHardware__clinit*();
BEGIN
    IF LinuxHardware__sinit THEN RETURN END;
    LinuxHardware__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LinuxHardware__clinit;
PROCEDURE LinuxHardware__initFields*(this: LinuxHardware);
BEGIN
END LinuxHardware__initFields;
PROCEDURE LinuxHardware__init_0__p*(this: LinuxHardware);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LinuxHardware__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LinuxHardware__init_0__p;
PROCEDURE LinuxHardware__new_0__p*(): Object;
  VAR this: LinuxHardware;
BEGIN
    LinuxHardware__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LinuxHardware__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LinuxHardware__new_0__p;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getMultimedia_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getMultimedia_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getBridge_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getBridge_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getCpu_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCpu_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getEthernet_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getEthernet_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getFireWire_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getFireWire_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getHardDriveController_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getHardDriveController_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getHardDrive_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getHardDrive_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getMachineAccessControlAddress_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getMachineAccessControlAddress_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getMonitor_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getMonitor_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getUsb_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getUsb_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getVideo_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getVideo_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getComponent_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getComponent_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: LinuxHardwareDesc) m_compareTo_1__pO_rZ*(l_hardwareInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: LinuxHardwareDesc) m_difference_1__pO_rO*(l_hardwareInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_TABLE__cStdUtil(StdUtil__s_getInstance_0__h());
    RETURN NIL;
END m_difference_1__pO_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_isNextHardware_1__pT_rZ*(l_nextLine: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isNextHardware_1__pT_rZ;

