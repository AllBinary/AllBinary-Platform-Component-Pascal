(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.os.env*)

(*jclass RuntimeEnvironmentVariables extends Object*)
TYPE
  RuntimeEnvironmentVariables* = POINTER TO RuntimeEnvironmentVariablesDesc;
  RuntimeEnvironmentVariablesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  RuntimeEnvironmentVariables__sinit: BOOLEAN;
PROCEDURE RuntimeEnvironmentVariables__clinit*();
BEGIN
    IF RuntimeEnvironmentVariables__sinit THEN RETURN END;
    RuntimeEnvironmentVariables__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RuntimeEnvironmentVariables__clinit;
PROCEDURE RuntimeEnvironmentVariables__initFields*(this: RuntimeEnvironmentVariables);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RuntimeEnvironmentVariables__initFields;
PROCEDURE RuntimeEnvironmentVariables__init_0__p*(this: RuntimeEnvironmentVariables);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RuntimeEnvironmentVariables__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RuntimeEnvironmentVariables__init_0__p;
PROCEDURE RuntimeEnvironmentVariables__new_0__p*(): Object;
  VAR this: RuntimeEnvironmentVariables;
BEGIN
    RuntimeEnvironmentVariables__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RuntimeEnvironmentVariables__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RuntimeEnvironmentVariables__new_0__p;
PROCEDURE (VAR this: RuntimeEnvironmentVariablesDesc) m_getTest1_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN System__s_getProperty_1__hT(jr_str("java.java.home"));
    RETURN NIL;
END m_getTest1_0__p_rT;
PROCEDURE (VAR this: RuntimeEnvironmentVariablesDesc) m_getVariable_1__pT_rT*(l_var: Object): Object, EXTENSIBLE;
  VAR
    l_environmentVariables: Object;
BEGIN
        l_environmentVariables := RuntimeEnvironmentVariables__u_get_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getProperty_1__hT__cProperties(l_environmentVariables, l_var);
    RETURN NIL;
END m_getVariable_1__pT_rT;
PROCEDURE (VAR this: RuntimeEnvironmentVariablesDesc) m_get_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_process: Object;
    l_environmentVariables: Object;
    l_operatingSystemInterface: Object;
    l_osName: Object;
    l_linuxCommand: Object;
    l_windowsCommand: Object;
    l_solarisCommand: Object;
    l_operatingSystems: Object;
    l_processInputStreamReader: Object;
    l_bufferedReader: Object;
    l_keyValuePair: Object;
    l_index: INTEGER;
    l_key: Object;
    l_value: Object;
    l_e: Object;
    jres_N70048: Object;
    jexc_N70048: Object;
    jtbrk_N70048: BOOLEAN;
    jtcont_N70048: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70048();
  BEGIN
            
            l_environmentVariables := Properties__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_operatingSystemInterface := jm_getOperatingSystemInstance_0__h__cOperatingSystemFactory(OperatingSystemFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_osName := jm_getName_0__h__cGenericOperatingSystem(l_operatingSystemInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_linuxCommand := jr_str("env");
            IF jr_exc # NIL THEN RETURN END;
            l_windowsCommand := jr_str("cmd.exe /c set");
            IF jr_exc # NIL THEN RETURN END;
            l_solarisCommand := l_linuxCommand;
            l_operatingSystems := OperatingSystems__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_1__hT__cString(l_osName, jgetf_LINUX__cOperatingSystems(l_operatingSystems)) = 0) THEN
                l_process := jm_exec_1__hT__cRuntime(Runtime__s_getRuntime_0__h(), l_linuxCommand);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_indexOf_1__hT__cString(l_osName, jgetf_WINDOWS__cOperatingSystems(l_operatingSystems)) >= 0) THEN
                l_process := jm_exec_1__hT__cRuntime(Runtime__s_getRuntime_0__h(), l_windowsCommand);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_1__hT__cString(l_osName, jgetf_SOLARIS__cOperatingSystems(l_operatingSystems)) = 0) THEN
                l_process := jm_exec_1__hT__cRuntime(Runtime__s_getRuntime_0__h(), l_solarisCommand);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(Exception__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_processInputStreamReader := InputStreamReader__new_1__hU(jm_getInputStream_0__h__cProcess(l_process));
            IF jr_exc # NIL THEN RETURN END;
            l_bufferedReader := BufferedReader__new_1__hO(l_processInputStreamReader);
            IF jr_exc # NIL THEN RETURN END;
            
            WHILE ((jr_setO(l_keyValuePair, jm_readLine_0__h__cBufferedReader(l_bufferedReader))) # NIL) DO
                IF jr_exc # NIL THEN RETURN END;
                l_index := jm_indexOf_1__hC__cString(l_keyValuePair, 61);
                IF jr_exc # NIL THEN RETURN END;
                l_key := jm_substring_2__hII__cString(l_keyValuePair, 0, l_index);
                IF jr_exc # NIL THEN RETURN END;
                l_value := jm_substring_1__hI__cString(l_keyValuePair, (l_index + 1));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cProperties(l_environmentVariables, l_key, l_value);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_environmentVariables; jret := TRUE; RETURN;
  END jtry_N70048;
BEGIN
        jtbrk_N70048 := FALSE; jtcont_N70048 := FALSE;
        jtry_N70048(); jres_N70048 := jr_takeExc();
        IF jres_N70048 # NIL THEN
            jexc_N70048 := jr_excObj(jres_N70048);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70048) THEN
                l_e := jexc_N70048;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("get()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N70048);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_0__p_rO;
PROCEDURE (VAR this: RuntimeEnvironmentVariablesDesc) m_getTempDir_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71307: Object;
    jexc_N71307: Object;
    jtbrk_N71307: BOOLEAN;
    jtcont_N71307: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71307();
  BEGIN
            jretv := System__s_getProperty_1__hT(jr_str("java.io.tmpdir")); jret := TRUE; RETURN;
  END jtry_N71307;
BEGIN
        jtbrk_N71307 := FALSE; jtcont_N71307 := FALSE;
        jtry_N71307(); jres_N71307 := jr_takeExc();
        IF jres_N71307 # NIL THEN
            jexc_N71307 := jr_excObj(jres_N71307);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71307) THEN
                l_e := jexc_N71307;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getTempDir()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71307);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getTempDir_0__p_rT;
PROCEDURE (VAR this: RuntimeEnvironmentVariablesDesc) m_getLibraryPath_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71544: Object;
    jexc_N71544: Object;
    jtbrk_N71544: BOOLEAN;
    jtcont_N71544: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71544();
  BEGIN
            jretv := System__s_getProperty_1__hT(jr_str("java.library.path")); jret := TRUE; RETURN;
  END jtry_N71544;
BEGIN
        jtbrk_N71544 := FALSE; jtcont_N71544 := FALSE;
        jtry_N71544(); jres_N71544 := jr_takeExc();
        IF jres_N71544 # NIL THEN
            jexc_N71544 := jr_excObj(jres_N71544);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71544) THEN
                l_e := jexc_N71544;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getLibraryPath()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71544);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getLibraryPath_0__p_rT;
PROCEDURE (VAR this: RuntimeEnvironmentVariablesDesc) m_getClassPath_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71781: Object;
    jexc_N71781: Object;
    jtbrk_N71781: BOOLEAN;
    jtcont_N71781: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71781();
  BEGIN
            jretv := System__s_getProperty_1__hT(jr_str("java.class.path")); jret := TRUE; RETURN;
  END jtry_N71781;
BEGIN
        jtbrk_N71781 := FALSE; jtcont_N71781 := FALSE;
        jtry_N71781(); jres_N71781 := jr_takeExc();
        IF jres_N71781 # NIL THEN
            jexc_N71781 := jr_excObj(jres_N71781);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71781) THEN
                l_e := jexc_N71781;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getClassPath()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71781);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getClassPath_0__p_rT;
PROCEDURE (VAR this: RuntimeEnvironmentVariablesDesc) m_updateLibraryPath_1__pT_rV*(l_libPath: Object), EXTENSIBLE;
  VAR
    l_existingPath: Object;
    l_e: Object;
    jres_N72018: Object;
    jexc_N72018: Object;
    jtbrk_N72018: BOOLEAN;
    jtcont_N72018: BOOLEAN;
  PROCEDURE jtry_N72018();
  BEGIN
            l_existingPath := RuntimeEnvironmentVariables__u_getLibraryPath_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            System__s_setProperty_2__hTT(jr_str("java.library.path"), jr_concat(jr_concat(l_libPath, jr_str(":")), l_existingPath));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72018;
BEGIN
        jtbrk_N72018 := FALSE; jtcont_N72018 := FALSE;
        jtry_N72018(); jres_N72018 := jr_takeExc();
        IF jres_N72018 # NIL THEN
            jexc_N72018 := jr_excObj(jres_N72018);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72018) THEN
                l_e := jexc_N72018;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("updateLibraryPath()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72018);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_updateLibraryPath_1__pT_rV;
PROCEDURE (VAR this: RuntimeEnvironmentVariablesDesc) m_getUserHome_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72336: Object;
    jexc_N72336: Object;
    jtbrk_N72336: BOOLEAN;
    jtcont_N72336: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72336();
  BEGIN
            jretv := System__s_getProperty_1__hT(jr_str("user.home")); jret := TRUE; RETURN;
  END jtry_N72336;
BEGIN
        jtbrk_N72336 := FALSE; jtcont_N72336 := FALSE;
        jtry_N72336(); jres_N72336 := jr_takeExc();
        IF jres_N72336 # NIL THEN
            jexc_N72336 := jr_excObj(jres_N72336);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72336) THEN
                l_e := jexc_N72336;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getUserHome()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72336);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getUserHome_0__p_rT;
PROCEDURE (VAR this: RuntimeEnvironmentVariablesDesc) m_getUserDir_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72573: Object;
    jexc_N72573: Object;
    jtbrk_N72573: BOOLEAN;
    jtcont_N72573: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72573();
  BEGIN
            jretv := System__s_getProperty_1__hT(jr_str("user.dir")); jret := TRUE; RETURN;
  END jtry_N72573;
BEGIN
        jtbrk_N72573 := FALSE; jtcont_N72573 := FALSE;
        jtry_N72573(); jres_N72573 := jr_takeExc();
        IF jres_N72573 # NIL THEN
            jexc_N72573 := jr_excObj(jres_N72573);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72573) THEN
                l_e := jexc_N72573;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getUserDir()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72573);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getUserDir_0__p_rT;
PROCEDURE (VAR this: RuntimeEnvironmentVariablesDesc) m_set_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72810: Object;
    jexc_N72810: Object;
    jtbrk_N72810: BOOLEAN;
    jtcont_N72810: BOOLEAN;
  PROCEDURE jtry_N72810();
  BEGIN
  END jtry_N72810;
BEGIN
        jtbrk_N72810 := FALSE; jtcont_N72810 := FALSE;
        jtry_N72810(); jres_N72810 := jr_takeExc();
        IF jres_N72810 # NIL THEN
            jexc_N72810 := jr_excObj(jres_N72810);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72810) THEN
                l_e := jexc_N72810;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("get()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72810);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_set_0__p_rV;
PROCEDURE (VAR this: RuntimeEnvironmentVariablesDesc) m_setVariable_2__pTT_rV*(l_var: Object; l_val: Object), EXTENSIBLE;
  VAR
    l_process: Object;
    l_operatingSystemInterface: Object;
    l_operatingSystems: Object;
    l_osName: Object;
    l_windowsCommand: Object;
    l_e: Object;
    jres_N73005: Object;
    jexc_N73005: Object;
    jtbrk_N73005: BOOLEAN;
    jtcont_N73005: BOOLEAN;
  PROCEDURE jtry_N73005();
  BEGIN
            
            l_operatingSystemInterface := jm_getOperatingSystemInstance_0__h__cOperatingSystemFactory(OperatingSystemFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_operatingSystems := OperatingSystems__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_osName := jm_getName_0__h__cGenericOperatingSystem(l_operatingSystemInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_windowsCommand := jr_concat(jr_concat(jr_concat(jr_str("cmd.exe /c set"), l_var), jr_str("=")), l_val);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_1__hT__cString(l_osName, jgetf_LINUX__cOperatingSystems(l_operatingSystems)) = 0) THEN
                jr_throw(Exception__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_indexOf_1__hT__cString(l_osName, jgetf_WINDOWS__cOperatingSystems(l_operatingSystems)) >= 0) THEN
                l_process := jm_exec_1__hT__cRuntime(Runtime__s_getRuntime_0__h(), l_windowsCommand);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_1__hT__cString(l_osName, jgetf_SOLARIS__cOperatingSystems(l_operatingSystems)) = 0) THEN
                jr_throw(Exception__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(Exception__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73005;
BEGIN
        jtbrk_N73005 := FALSE; jtcont_N73005 := FALSE;
        jtry_N73005(); jres_N73005 := jr_takeExc();
        IF jres_N73005 # NIL THEN
            jexc_N73005 := jr_excObj(jres_N73005);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73005) THEN
                l_e := jexc_N73005;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_OSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setVariable()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73005);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setVariable_2__pTT_rV;

