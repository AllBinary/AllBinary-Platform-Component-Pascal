(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.linux*)

(*jclass LinuxHardware extends Object implements HardwareInterface*)
TYPE
  LinuxHardware* = POINTER TO LinuxHardwareDesc;
  LinuxHardwareDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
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
  END;
VAR
  LinuxHardware__sinit: BOOLEAN;
  LinuxHardware__sv_PCIFILE*: Object;
PROCEDURE LinuxHardware__sget_PCIFILE*(): Object; BEGIN LinuxHardware__clinit(); RETURN LinuxHardware__sv_PCIFILE END LinuxHardware__sget_PCIFILE;
PROCEDURE LinuxHardware__sset_PCIFILE*(v: Object): Object; BEGIN LinuxHardware__clinit(); LinuxHardware__sv_PCIFILE := v; RETURN v END LinuxHardware__sset_PCIFILE;
PROCEDURE LinuxHardware__clinit*();
BEGIN
    IF LinuxHardware__sinit THEN RETURN END;
    LinuxHardware__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LinuxHardware__sv_PCIFILE := jr_str("/proc/pci");
    IF jr_exc # NIL THEN RETURN END;
END LinuxHardware__clinit;
PROCEDURE LinuxHardware__initFields*(this: LinuxHardware);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NAME := jr_str("Linux Hardware Profile");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MINHARDWARE := 5;
END LinuxHardware__initFields;
PROCEDURE LinuxHardware__init_1__pT*(this: LinuxHardware; l_path: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LinuxHardware__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        LinuxHardware__u_init_1__hT(this, l_path);
        IF jr_exc # NIL THEN RETURN END;
END LinuxHardware__init_1__pT;
PROCEDURE LinuxHardware__new_1__pT*(l_path: Object): Object;
  VAR this: LinuxHardware;
BEGIN
    LinuxHardware__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LinuxHardware__init_1__pT(this, l_path);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LinuxHardware__new_1__pT;
PROCEDURE LinuxHardware__init_0__p*(this: LinuxHardware);
  VAR
    l_cpu: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LinuxHardware__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        LinuxHardware__u_init_1__hT(this, LinuxHardware__uget_PCIFILE(this));
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_size_0__h__cBasicArrayList(this.f_componentInterfaceVector) < this.f_MINHARDWARE) THEN
            jr_throw(Exception__new_1__hT(jr_str("Not Enough Data For A Valid License On Linux")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_cpu := Cpu__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_cpu # NIL) THEN
            jm_add_1__hO__cBasicArrayList(this.f_cpuInterfaceVector, l_cpu);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_componentInterfaceVector, l_cpu);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Hardware Data: "), LinuxHardware__u_toString_0__h(this)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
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
PROCEDURE (VAR this: LinuxHardwareDesc) m_init_1__pT_rV*(l_filePath: Object), EXTENSIBLE;
  VAR
    l_lineNumberReader: Object;
    l_e: Object;
    jres_N93480: Object;
    jexc_N93480: Object;
    jtbrk_N93480: BOOLEAN;
    jtcont_N93480: BOOLEAN;
  PROCEDURE jtry_N93480();
  BEGIN
            LinuxHardware__u_init_2__hOT(this.jself, l_lineNumberReader, l_filePath);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N93480;
BEGIN
        l_lineNumberReader := NIL;
        jtbrk_N93480 := FALSE; jtcont_N93480 := FALSE; jres_N93480 := NIL;
        jtry_N93480(); jres_N93480 := jr_takeExc();
        IF jres_N93480 # NIL THEN
            jexc_N93480 := jr_excObj(jres_N93480);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N93480) THEN
                l_e := jexc_N93480;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_str("Hardware Data: "), LinuxHardware__u_toString_0__h(this.jself)), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N93480);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_1__pT_rV;
PROCEDURE (VAR this: LinuxHardwareDesc) m_init_2__pOT_rV*(l_lineNumberReader: Object; l_filePath: Object), EXTENSIBLE;
  VAR
    l_pciFile: Object;
    l_fileVector: Object;
    l_file: Object;
    l_nextLine: Object;
    l_componentData: Object;
    l_componentType: Object;
    l_componentInterface: Object;
    jres_N93762: Object;
    jexc_N93762: Object;
    jtbrk_N93762: BOOLEAN;
    jtcont_N93762: BOOLEAN;
  PROCEDURE jtry_N93762();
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
            l_pciFile := FileReader__new_1__hT(l_filePath);
            IF jr_exc # NIL THEN RETURN END;
            l_lineNumberReader := LineNumberReader__new_1__hO(l_pciFile);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_lineNumberReader = NIL) THEN
                l_fileVector := jm_search_2__hTO__cSubDirectory(SubDirectory__s_getInstance_0__h(), l_filePath, AbFile__s_createAbFile_1__hT(jgetf_PATH_START__cFilePathData(FilePathData__s_getInstance_0__h())));
                IF jr_exc # NIL THEN RETURN END;
                IF (~jm_isEmpty_0__h__cBasicArrayList(l_fileVector)) THEN
                    l_file := jcast_AbFile(jm_get_1__hI__cBasicArrayList(l_fileVector, 0));
                    IF jr_exc # NIL THEN RETURN END;
                    l_lineNumberReader := LineNumberReader__new_1__hO(FileReader__new_1__hT(jm_getPath_0__h__cAbFile(l_file)));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (l_lineNumberReader = NIL) THEN
                    jr_throw(Exception__new_1__hT(jr_str("No Linux File Data")));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_lineNumberReader # NIL) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("PCI File Found"), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_nextLine := jm_readLine_0__h__cLineNumberReader(l_lineNumberReader);
                IF jr_exc # NIL THEN RETURN END;
                LOOP
                    IF ~((l_nextLine # NIL)) THEN EXIT END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF LinuxHardware__u_isNextHardware_1__hT(this.jself, l_nextLine) THEN
                        EXIT;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_nextLine := jm_readLine_0__h__cLineNumberReader(l_lineNumberReader);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                WHILE LinuxHardware__u_isNextHardware_1__hT(this.jself, l_nextLine) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_componentData := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Found Hardware Device: "), jr_strI(jm_size_0__h__cBasicArrayList(this.f_componentInterfaceVector))), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_componentData, l_nextLine);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_componentData, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
                    IF jr_exc # NIL THEN RETURN END;
                    l_nextLine := jm_readLine_0__h__cLineNumberReader(l_lineNumberReader);
                    IF jr_exc # NIL THEN RETURN END;
                    l_componentType := jm_getComponentType_1__hT__cPCComponentFactory(PCComponentFactory__s_getInstance_0__h(), l_nextLine);
                    IF jr_exc # NIL THEN RETURN END;
                    LOOP
                        IF ~(TRUE) THEN EXIT END;
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_componentData, l_nextLine);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_componentData, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
                        IF jr_exc # NIL THEN RETURN END;
                        l_nextLine := jm_readLine_0__h__cLineNumberReader(l_lineNumberReader);
                        IF jr_exc # NIL THEN RETURN END;
                        IF ((l_nextLine = NIL) OR LinuxHardware__u_isNextHardware_1__hT(this.jself, l_nextLine)) THEN
                            EXIT;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    l_componentInterface := jm_getInstance_2__hTT__cPCComponentFactory(PCComponentFactory__s_getInstance_0__h(), l_componentType, jm_toString_0__h__cStringMaker(l_componentData));
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_componentInterface # NIL) THEN
                        jm_add_1__hO__cBasicArrayList(this.f_componentInterfaceVector, l_componentInterface);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Could not load PCI File"), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_close_0__h__cLineNumberReader(l_lineNumberReader);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N93762;
BEGIN
        jtbrk_N93762 := FALSE; jtcont_N93762 := FALSE; jres_N93762 := NIL;
        jtry_N93762(); jres_N93762 := jr_takeExc();
        IF jres_N93762 # NIL THEN
            jexc_N93762 := jr_excObj(jres_N93762);
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
            IF (l_lineNumberReader # NIL) THEN
                jm_close_0__h__cLineNumberReader(l_lineNumberReader);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N93762);
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
            IF (l_lineNumberReader # NIL) THEN
                jm_close_0__h__cLineNumberReader(l_lineNumberReader);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
END m_init_2__pOT_rV;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getMultimedia_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_MediaInterface(jm_get_1__hI__cBasicArrayList(this.f_multimediaInterfaceVector, l_index));
    RETURN NIL;
END m_getMultimedia_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getBridge_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_BridgeInterface(jm_get_1__hI__cBasicArrayList(this.f_bridgeInterfaceVector, l_index));
    RETURN NIL;
END m_getBridge_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getCpu_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_CpuInterface(jm_get_1__hI__cBasicArrayList(this.f_cpuInterfaceVector, l_index));
    RETURN NIL;
END m_getCpu_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getEthernet_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_EthernetInterface(jm_get_1__hI__cBasicArrayList(this.f_ethernetInterfaceVector, l_index));
    RETURN NIL;
END m_getEthernet_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getFireWire_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_FireWireInterface(jm_get_1__hI__cBasicArrayList(this.f_fireWireInterfaceVector, l_index));
    RETURN NIL;
END m_getFireWire_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getHardDriveController_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_HardDriveControllerInterface(jm_get_1__hI__cBasicArrayList(this.f_hardDriveControllerInterfaceVector, l_index));
    RETURN NIL;
END m_getHardDriveController_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getHardDrive_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_HardDriveInterface(jm_get_1__hI__cBasicArrayList(this.f_hardDriveInterfaceVector, l_index));
    RETURN NIL;
END m_getHardDrive_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getMachineAccessControlAddress_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_MachineAccessControlAddressInterface(jm_get_1__hI__cBasicArrayList(this.f_macInterfaceVector, l_index));
    RETURN NIL;
END m_getMachineAccessControlAddress_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getMonitor_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_MonitorInterface(jm_get_1__hI__cBasicArrayList(this.f_monitorInterfaceVector, l_index));
    RETURN NIL;
END m_getMonitor_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getUsb_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_UsbInterface(jm_get_1__hI__cBasicArrayList(this.f_usbInterfaceVector, l_index));
    RETURN NIL;
END m_getUsb_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getVideo_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_VideoInterface(jm_get_1__hI__cBasicArrayList(this.f_videoInterfaceVector, l_index));
    RETURN NIL;
END m_getVideo_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_getComponent_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_HardwareComponentInterface(jm_get_1__hI__cBasicArrayList(this.f_componentInterfaceVector, l_index));
    RETURN NIL;
END m_getComponent_1__pI_rO;
PROCEDURE (VAR this: LinuxHardwareDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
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
            jm_append_1__hT__cStringMaker(l_hardwareBuffer, jr_str("Component "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_hardwareBuffer, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_hardwareBuffer, jr_strx(": \n"));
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
  VAR
    l_index: INTEGER;
BEGIN
        IF (l_nextLine # NIL) THEN
            l_index := jm_indexOf_1__hT__cString(l_nextLine, jr_str("Bus"));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF ((l_index >= 0) & (l_index < 4)) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isNextHardware_1__pT_rZ;

