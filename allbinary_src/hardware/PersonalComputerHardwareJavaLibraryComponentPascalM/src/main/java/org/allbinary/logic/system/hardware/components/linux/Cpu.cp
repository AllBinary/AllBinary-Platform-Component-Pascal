(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components.linux*)

(*jclass Cpu extends Object implements CpuInterface HardwareComponentInterface*)
TYPE
  Cpu* = POINTER TO CpuDesc;
  CpuDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_CPUFILE*: Object;
    f_cpuHashMap*: Object;
  END;
VAR
  Cpu__sinit: BOOLEAN;
PROCEDURE Cpu__clinit*();
BEGIN
    IF Cpu__sinit THEN RETURN END;
    Cpu__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Cpu__clinit;
PROCEDURE Cpu__initFields*(this: Cpu);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_CPUFILE := jr_str("/proc/cpuinfo");
    IF jr_exc # NIL THEN RETURN END;
END Cpu__initFields;
PROCEDURE Cpu__init_1__pT*(this: Cpu; l_filePath: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Cpu__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        Cpu__u_init_1__hT(this, l_filePath);
        IF jr_exc # NIL THEN RETURN END;
END Cpu__init_1__pT;
PROCEDURE Cpu__new_1__pT*(l_filePath: Object): Object;
  VAR this: Cpu;
BEGIN
    Cpu__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Cpu__init_1__pT(this, l_filePath);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Cpu__new_1__pT;
PROCEDURE Cpu__init_0__p*(this: Cpu);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Cpu__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        Cpu__u_init_1__hT(this, this.f_CPUFILE);
        IF jr_exc # NIL THEN RETURN END;
END Cpu__init_0__p;
PROCEDURE Cpu__new_0__p*(): Object;
  VAR this: Cpu;
BEGIN
    Cpu__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Cpu__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Cpu__new_0__p;
PROCEDURE (VAR this: CpuDesc) m_init_1__pT_rV*(l_filePath: Object), EXTENSIBLE;
  VAR
    l_lineNumberReader: Object;
    l_e: Object;
    jres_N91710: Object;
    jexc_N91710: Object;
    jtbrk_N91710: BOOLEAN;
    jtcont_N91710: BOOLEAN;
  PROCEDURE jtry_N91710();
  BEGIN
            Cpu__u_init_2__hOT(this.jself, l_lineNumberReader, l_filePath);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N91710;
BEGIN
        l_lineNumberReader := NIL;
        jtbrk_N91710 := FALSE; jtcont_N91710 := FALSE; jres_N91710 := NIL;
        jtry_N91710(); jres_N91710 := jr_takeExc();
        IF jres_N91710 # NIL THEN
            jexc_N91710 := jr_excObj(jres_N91710);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N91710) THEN
                l_e := jexc_N91710;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Cpu Data: ")), Cpu__u_toString_0__h(this.jself))), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N91710);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_1__pT_rV;
PROCEDURE (VAR this: CpuDesc) m_init_2__pOT_rV*(l_lineNumberReader: Object; l_filePath: Object), EXTENSIBLE;
  VAR
    l_fileReader: Object;
    l_fileVector: Object;
    l_file: Object;
    l_nextLine: Object;
    l_index: INTEGER;
    l_key: Object;
    l_valueIndex: INTEGER;
    l_value: Object;
    jres_N92029: Object;
    jexc_N92029: Object;
    jtbrk_N92029: BOOLEAN;
    jtcont_N92029: BOOLEAN;
  PROCEDURE jtry_N92029();
  BEGIN
            l_fileReader := FileReader__new_1__hT(l_filePath);
            IF jr_exc # NIL THEN RETURN END;
            l_lineNumberReader := LineNumberReader__new_1__hO(l_fileReader);
            IF jr_exc # NIL THEN RETURN END;
            this.f_cpuHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF (l_lineNumberReader = NIL) THEN
                l_fileVector := jm_search_2__hTO__cSubDirectory(SubDirectory__s_getInstance_0__h(), l_filePath, AbFile__s_createAbFile_1__hT(jgetf_PATH_START__cFilePathData(FilePathData__s_getInstance_0__h())));
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Cpu File BasicArrayList Size: ")), jm_size_0__h__cBasicArrayList(l_fileVector))), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (~jm_isEmpty_0__h__cBasicArrayList(l_fileVector)) THEN
                    l_file := jcast_AbFile(jm_get_1__hI__cBasicArrayList(l_fileVector, 0));
                    IF jr_exc # NIL THEN RETURN END;
                    l_lineNumberReader := LineNumberReader__new_1__hO(FileReader__new_1__hT(jm_getPath_0__h__cAbFile(l_file)));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_lineNumberReader # NIL) THEN
                l_nextLine := jm_readLine_0__h__cLineNumberReader(l_lineNumberReader);
                IF jr_exc # NIL THEN RETURN END;
                WHILE (l_nextLine # NIL) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := jm_indexOf_1__hC__cString(l_nextLine, 58);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_index >= 0) THEN
                        l_key := jm_substring_2__hII__cString(l_nextLine, 0, l_index);
                        IF jr_exc # NIL THEN RETURN END;
                        l_valueIndex := (l_index + 1);
                        IF jr_exc # NIL THEN RETURN END;
                        l_value := jm_substring_2__hII__cString(l_nextLine, l_valueIndex, jm_length_0__h__cString(l_nextLine));
                        IF jr_exc # NIL THEN RETURN END;
                        IF (jm_indexOf_1__hT__cString(l_key, jm_toString_0__h__cCpuInfo(CpuInfo__sget_PROCESSOR())) >= 0) THEN
                            jm_put_2__hOT__cHashMap(this.f_cpuHashMap, CpuInfo__sget_PROCESSOR(), l_value);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF (jm_indexOf_1__hT__cString(l_key, jm_toString_0__h__cCpuInfo(CpuInfo__sget_VENDORID())) >= 0) THEN
                            jm_put_2__hOT__cHashMap(this.f_cpuHashMap, CpuInfo__sget_VENDORID(), l_value);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF (jm_indexOf_1__hT__cString(l_key, jm_toString_0__h__cCpuInfo(CpuInfo__sget_CPUFAMILY())) >= 0) THEN
                            jm_put_2__hOT__cHashMap(this.f_cpuHashMap, CpuInfo__sget_CPUFAMILY(), l_value);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF (jm_indexOf_1__hT__cString(l_key, jm_toString_0__h__cCpuInfo(CpuInfo__sget_MODEL())) >= 0) THEN
                            jm_put_2__hOT__cHashMap(this.f_cpuHashMap, CpuInfo__sget_MODEL(), l_value);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF (jm_indexOf_1__hT__cString(l_key, jm_toString_0__h__cCpuInfo(CpuInfo__sget_MODELNAME())) >= 0) THEN
                            jm_put_2__hOT__cHashMap(this.f_cpuHashMap, CpuInfo__sget_MODELNAME(), l_value);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF (jm_indexOf_1__hT__cString(l_key, jm_toString_0__h__cCpuInfo(CpuInfo__sget_STEPPING())) >= 0) THEN
                            jm_put_2__hOT__cHashMap(this.f_cpuHashMap, CpuInfo__sget_STEPPING(), l_value);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF (jm_indexOf_1__hT__cString(l_key, jm_toString_0__h__cCpuInfo(CpuInfo__sget_CPUMHZ())) >= 0) THEN
                            jm_put_2__hOT__cHashMap(this.f_cpuHashMap, CpuInfo__sget_CPUMHZ(), l_value);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF (jm_indexOf_1__hT__cString(l_key, jm_toString_0__h__cCpuInfo(CpuInfo__sget_CACHESIZE())) >= 0) THEN
                            jm_put_2__hOT__cHashMap(this.f_cpuHashMap, CpuInfo__sget_CACHESIZE(), l_value);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_nextLine := jm_readLine_0__h__cLineNumberReader(l_lineNumberReader);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N92029;
BEGIN
        jtbrk_N92029 := FALSE; jtcont_N92029 := FALSE; jres_N92029 := NIL;
        jtry_N92029(); jres_N92029 := jr_takeExc();
        IF jres_N92029 # NIL THEN
            jexc_N92029 := jr_excObj(jres_N92029);
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
            IF (l_lineNumberReader # NIL) THEN
                jm_close_0__h__cLineNumberReader(l_lineNumberReader);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N92029);
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
            IF (l_lineNumberReader # NIL) THEN
                jm_close_0__h__cLineNumberReader(l_lineNumberReader);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
END m_init_2__pOT_rV;
PROCEDURE (VAR this: CpuDesc) m_getProcessor_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_get_1__hO__cHashMap(this.f_cpuHashMap, CpuInfo__sget_PROCESSOR()));
    RETURN NIL;
END m_getProcessor_0__p_rT;
PROCEDURE (VAR this: CpuDesc) m_getVendorId_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_get_1__hO__cHashMap(this.f_cpuHashMap, CpuInfo__sget_VENDORID()));
    RETURN NIL;
END m_getVendorId_0__p_rT;
PROCEDURE (VAR this: CpuDesc) m_getCpuFamily_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_get_1__hO__cHashMap(this.f_cpuHashMap, CpuInfo__sget_CPUFAMILY()));
    RETURN NIL;
END m_getCpuFamily_0__p_rT;
PROCEDURE (VAR this: CpuDesc) m_getModel_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_get_1__hO__cHashMap(this.f_cpuHashMap, CpuInfo__sget_MODEL()));
    RETURN NIL;
END m_getModel_0__p_rT;
PROCEDURE (VAR this: CpuDesc) m_getModelName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_get_1__hO__cHashMap(this.f_cpuHashMap, CpuInfo__sget_MODELNAME()));
    RETURN NIL;
END m_getModelName_0__p_rT;
PROCEDURE (VAR this: CpuDesc) m_getStepping_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_get_1__hO__cHashMap(this.f_cpuHashMap, CpuInfo__sget_STEPPING()));
    RETURN NIL;
END m_getStepping_0__p_rT;
PROCEDURE (VAR this: CpuDesc) m_getCpuSpeed_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_get_1__hO__cHashMap(this.f_cpuHashMap, CpuInfo__sget_CPUMHZ()));
    RETURN NIL;
END m_getCpuSpeed_0__p_rT;
PROCEDURE (VAR this: CpuDesc) m_getCacheSize_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_get_1__hO__cHashMap(this.f_cpuHashMap, CpuInfo__sget_CACHESIZE()));
    RETURN NIL;
END m_getCacheSize_0__p_rT;
PROCEDURE (VAR this: CpuDesc) m_compareTo_1__pO_rZ*(l_cpuInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: CpuDesc) m_compareTo_1__pO_rZ*(l_componentInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: CpuDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_commonLabels: Object;
    l_commonSeps: Object;
    l_stringMaker: Object;
BEGIN
        l_commonLabels := CommonLabels__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringMaker := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jm_toString_0__h__cCpuInfo(CpuInfo__sget_PROCESSOR())), jgetf_COLON_SEP__cCommonLabels(l_commonLabels)), Cpu__u_getProcessor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringMaker, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jm_toString_0__h__cCpuInfo(CpuInfo__sget_VENDORID())), jgetf_COLON_SEP__cCommonLabels(l_commonLabels)), Cpu__u_getVendorId_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringMaker, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jm_toString_0__h__cCpuInfo(CpuInfo__sget_CPUFAMILY())), jgetf_COLON_SEP__cCommonLabels(l_commonLabels)), Cpu__u_getCpuFamily_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringMaker, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jm_toString_0__h__cCpuInfo(CpuInfo__sget_MODEL())), jgetf_COLON_SEP__cCommonLabels(l_commonLabels)), Cpu__u_getModel_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringMaker, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jm_toString_0__h__cCpuInfo(CpuInfo__sget_MODELNAME())), jgetf_COLON_SEP__cCommonLabels(l_commonLabels)), Cpu__u_getModelName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringMaker, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jm_toString_0__h__cCpuInfo(CpuInfo__sget_STEPPING())), jgetf_COLON_SEP__cCommonLabels(l_commonLabels)), Cpu__u_getStepping_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringMaker, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jm_toString_0__h__cCpuInfo(CpuInfo__sget_CPUMHZ())), jgetf_COLON_SEP__cCommonLabels(l_commonLabels)), Cpu__u_getCpuSpeed_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringMaker, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, jm_toString_0__h__cCpuInfo(CpuInfo__sget_CACHESIZE())), jgetf_COLON_SEP__cCommonLabels(l_commonLabels)), Cpu__u_getCacheSize_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringMaker);
    RETURN NIL;
END m_toString_0__p_rT;

