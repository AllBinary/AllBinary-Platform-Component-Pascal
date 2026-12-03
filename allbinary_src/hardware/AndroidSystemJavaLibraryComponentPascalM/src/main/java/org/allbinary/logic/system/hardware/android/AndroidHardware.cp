(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.android*)

(*jclass AndroidHardware extends Object implements HardwareInterface*)
TYPE
  AndroidHardware* = POINTER TO AndroidHardwareDesc;
  AndroidHardwareDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_componentInterfaceVector*: Object;
    f_PROC_BUS_INPUT_DIRECTORY*: Object;
    f_DEVICES*: Object;
    f_MINHARDWARE*: INTEGER;
  END;
VAR
  AndroidHardware__sinit: BOOLEAN;
PROCEDURE AndroidHardware__clinit*();
BEGIN
    IF AndroidHardware__sinit THEN RETURN END;
    AndroidHardware__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AndroidHardware__clinit;
PROCEDURE AndroidHardware__initFields*(this: AndroidHardware);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_componentInterfaceVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_PROC_BUS_INPUT_DIRECTORY := jr_str("/proc/bus/input/");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DEVICES := jr_concat(this.f_PROC_BUS_INPUT_DIRECTORY, jr_str("devices/"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MINHARDWARE := 3;
END AndroidHardware__initFields;
PROCEDURE AndroidHardware__init_0__p*(this: AndroidHardware);
  VAR
    l_size: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidHardware__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        AndroidHardware__u_init_1__hT(this, this.f_DEVICES);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_componentInterfaceVector);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_size < this.f_MINHARDWARE) THEN
            jr_throw(Exception__new_1__hT(jr_str("Not Enough Data For A Valid License On Linux")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END AndroidHardware__init_0__p;
PROCEDURE AndroidHardware__new_0__p*(): Object;
  VAR this: AndroidHardware;
BEGIN
    AndroidHardware__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidHardware__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidHardware__new_0__p;
PROCEDURE (VAR this: AndroidHardwareDesc) m_init_1__pT_rV*(l_filePath: Object), EXTENSIBLE;
  VAR
    l_lineNumberReader: Object;
    l_e: Object;
    jres_N72123: Object;
    jexc_N72123: Object;
    jtbrk_N72123: BOOLEAN;
    jtcont_N72123: BOOLEAN;
  PROCEDURE jtry_N72123();
  BEGIN
            l_lineNumberReader := AndroidHardware__u_get_1__hT(this.jself, l_filePath);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72123;
BEGIN
        l_lineNumberReader := NullCloseable__sget_NULL_CLOSEABLE();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N72123 := FALSE; jtcont_N72123 := FALSE; jres_N72123 := NIL;
        jtry_N72123(); jres_N72123 := jr_takeExc();
        IF jres_N72123 # NIL THEN
            jexc_N72123 := jr_excObj(jres_N72123);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72123) THEN
                l_e := jexc_N72123;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_str("Hardware Data: "), AndroidHardware__u_toString_0__h(this.jself)), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            IF (l_lineNumberReader # NIL) THEN
                jm_close_0__h__cCloseable(l_lineNumberReader);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N72123);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            IF (l_lineNumberReader # NIL) THEN
                jm_close_0__h__cCloseable(l_lineNumberReader);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
END m_init_1__pT_rV;
PROCEDURE (VAR this: AndroidHardwareDesc) m_get_1__pT_rO*(l_filePath: Object): Object, EXTENSIBLE;
  VAR
    l_pciFile: Object;
    l_lineNumberReader: Object;
    l_nextLine: Object;
BEGIN
        this.f_componentInterfaceVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pciFile := FileReader__new_1__hT(l_filePath);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_lineNumberReader := LineNumberReader__new_1__hO(l_pciFile);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("File Found"), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_nextLine := jm_readLine_0__h__cLineNumberReader(l_lineNumberReader);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_nextLine # NIL) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextLine := jm_readLine_0__h__cLineNumberReader(l_lineNumberReader);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(this.f_componentInterfaceVector, UnknownHardware__new_1__hT(l_nextLine));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_lineNumberReader;
    RETURN NIL;
END m_get_1__pT_rO;
PROCEDURE (VAR this: AndroidHardwareDesc) m_getComponent_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_HardwareComponentInterface(jm_get_1__hI__cBasicArrayList(this.f_componentInterfaceVector, l_index));
    RETURN NIL;
END m_getComponent_1__pI_rO;
PROCEDURE (VAR this: AndroidHardwareDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuilder: Object;
    l_size: INTEGER;
    l_componentInterface: Object;
    l_index: INTEGER;
BEGIN
        l_stringBuilder := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_componentInterfaceVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_componentInterface := jcast_HardwareComponentInterface(jm_get_1__hI__cBasicArrayList(this.f_componentInterfaceVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuilder, jm_toString_0__h__cHardwareComponentInterface(l_componentInterface));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuilder, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuilder);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: AndroidHardwareDesc) m_compareTo_1__pO_rZ*(l_hardwareInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: AndroidHardwareDesc) m_difference_1__pO_rO*(l_hardwareInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_TABLE__cStdUtil(StdUtil__s_getInstance_0__h());
    RETURN NIL;
END m_difference_1__pO_rO;

