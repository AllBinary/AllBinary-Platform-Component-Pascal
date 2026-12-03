(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.windows*)

(*jclass WindowsHardware extends Object implements HardwareInterface*)
TYPE
  WindowsHardware* = POINTER TO WindowsHardwareDesc;
  WindowsHardwareDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_componentInterfaceVector*: Object;
    f_videoInterfaceVector*: Object;
    f_hardDriveControllerInterfaceVector*: Object;
    f_cpuInterfaceVector*: Object;
    f_usbInterfaceVector*: Object;
    f_ethernetInterfaceVector*: Object;
    f_multimediaInterfaceVector*: Object;
    f_fireWireInterfaceVector*: Object;
    f_bridgeInterfaceVector*: Object;
    f_hardDriveInterfaceVector*: Object;
    f_macInterfaceVector*: Object;
    f_monitorInterfaceVector*: Object;
    f_NAME*: Object;
    f_MINHARDWARE*: INTEGER;
    f_componentFactory*: Object;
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
    this.f_NAME := jr_str("Windows Hardware Profile");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MINHARDWARE := 0;
    this.f_componentFactory := ComponentFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WindowsHardware__initFields;
PROCEDURE WindowsHardware__init_0__p*(this: WindowsHardware);
  VAR
    l_e: Object;
    jres_N71319: Object;
    jexc_N71319: Object;
    jtbrk_N71319: BOOLEAN;
    jtcont_N71319: BOOLEAN;
  PROCEDURE jtry_N71319();
  BEGIN
            this.f_componentInterfaceVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_videoInterfaceVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_hardDriveControllerInterfaceVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_cpuInterfaceVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_usbInterfaceVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_ethernetInterfaceVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_multimediaInterfaceVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_fireWireInterfaceVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_bridgeInterfaceVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_hardDriveInterfaceVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_macInterfaceVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_monitorInterfaceVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_size_0__h__cBasicArrayList(this.f_componentInterfaceVector) < this.f_MINHARDWARE) THEN
                jr_throw(Exception__new_1__hT(jr_str("Not Enough Data For A Valid License On Windows")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71319;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WindowsHardware__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N71319 := FALSE; jtcont_N71319 := FALSE; jres_N71319 := NIL;
        jtry_N71319(); jres_N71319 := jr_takeExc();
        IF jres_N71319 # NIL THEN
            jexc_N71319 := jr_excObj(jres_N71319);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71319) THEN
                l_e := jexc_N71319;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71319);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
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
PROCEDURE (VAR this: WindowsHardwareDesc) m_getComponentType_1__pT_rT*(l_component: Object): Object, EXTENSIBLE;
BEGIN
        IF (jm_indexOf_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_ETHERNET__cComponentFactory(this.f_componentFactory))) >= 0) THEN
            RETURN jm_toString_0__h__cComponent(jgetf_ETHERNET__cComponentFactory(this.f_componentFactory));
        ELSIF (jm_indexOf_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_BRIDGE__cComponentFactory(this.f_componentFactory))) >= 0) THEN
            RETURN jm_toString_0__h__cComponent(jgetf_BRIDGE__cComponentFactory(this.f_componentFactory));
        ELSIF (jm_indexOf_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_IDE__cComponentFactory(this.f_componentFactory))) >= 0) THEN
            RETURN jm_toString_0__h__cComponent(jgetf_IDE__cComponentFactory(this.f_componentFactory));
        ELSIF (jm_indexOf_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_MULTIMEDIA__cComponentFactory(this.f_componentFactory))) >= 0) THEN
            RETURN jm_toString_0__h__cComponent(jgetf_MULTIMEDIA__cComponentFactory(this.f_componentFactory));
        ELSIF (jm_indexOf_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_SCSI__cComponentFactory(this.f_componentFactory))) >= 0) THEN
            RETURN jm_toString_0__h__cComponent(jgetf_SCSI__cComponentFactory(this.f_componentFactory));
        ELSIF (jm_indexOf_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_USB__cComponentFactory(this.f_componentFactory))) >= 0) THEN
            RETURN jm_toString_0__h__cComponent(jgetf_USB__cComponentFactory(this.f_componentFactory));
        ELSIF (jm_indexOf_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_VGA__cComponentFactory(this.f_componentFactory))) >= 0) THEN
            RETURN jm_toString_0__h__cComponent(jgetf_VGA__cComponentFactory(this.f_componentFactory));
        ELSE
            RETURN NIL;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getComponentType_1__pT_rT;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getMultimedia_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_MediaInterface(jm_get_1__hI__cBasicArrayList(this.f_multimediaInterfaceVector, l_index));
    RETURN NIL;
END m_getMultimedia_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getBridge_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_BridgeInterface(jm_get_1__hI__cBasicArrayList(this.f_bridgeInterfaceVector, l_index));
    RETURN NIL;
END m_getBridge_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getCpu_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_CpuInterface(jm_get_1__hI__cBasicArrayList(this.f_cpuInterfaceVector, l_index));
    RETURN NIL;
END m_getCpu_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getEthernet_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_EthernetInterface(jm_get_1__hI__cBasicArrayList(this.f_ethernetInterfaceVector, l_index));
    RETURN NIL;
END m_getEthernet_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getFireWire_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_FireWireInterface(jm_get_1__hI__cBasicArrayList(this.f_fireWireInterfaceVector, l_index));
    RETURN NIL;
END m_getFireWire_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getHardDriveController_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_HardDriveControllerInterface(jm_get_1__hI__cBasicArrayList(this.f_hardDriveControllerInterfaceVector, l_index));
    RETURN NIL;
END m_getHardDriveController_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getHardDrive_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_HardDriveInterface(jm_get_1__hI__cBasicArrayList(this.f_hardDriveInterfaceVector, l_index));
    RETURN NIL;
END m_getHardDrive_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getMachineAccessControlAddress_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_MachineAccessControlAddressInterface(jm_get_1__hI__cBasicArrayList(this.f_macInterfaceVector, l_index));
    RETURN NIL;
END m_getMachineAccessControlAddress_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getMonitor_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_MonitorInterface(jm_get_1__hI__cBasicArrayList(this.f_monitorInterfaceVector, l_index));
    RETURN NIL;
END m_getMonitor_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getUsb_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_UsbInterface(jm_get_1__hI__cBasicArrayList(this.f_usbInterfaceVector, l_index));
    RETURN NIL;
END m_getUsb_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getVideo_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_VideoInterface(jm_get_1__hI__cBasicArrayList(this.f_videoInterfaceVector, l_index));
    RETURN NIL;
END m_getVideo_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_getComponent_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_HardwareComponentInterface(jm_get_1__hI__cBasicArrayList(this.f_componentInterfaceVector, l_index));
    RETURN NIL;
END m_getComponent_1__pI_rO;
PROCEDURE (VAR this: WindowsHardwareDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_hardwareBuffer: Object;
    l_size: INTEGER;
    l_componentInterface: Object;
    l_index: INTEGER;
BEGIN
        l_hardwareBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_componentInterfaceVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_componentInterface := jcast_HardwareComponentInterface(jm_get_1__hI__cBasicArrayList(this.f_componentInterfaceVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_hardwareBuffer, jm_toString_0__h__cHardwareComponentInterface(l_componentInterface));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_hardwareBuffer, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_hardwareBuffer);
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

