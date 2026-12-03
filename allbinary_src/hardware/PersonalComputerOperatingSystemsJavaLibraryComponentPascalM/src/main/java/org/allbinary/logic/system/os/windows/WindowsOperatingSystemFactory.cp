(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.os.windows*)

(*jclass WindowsOperatingSystemFactory extends Object*)
TYPE
  WindowsOperatingSystemFactory* = POINTER TO WindowsOperatingSystemFactoryDesc;
  WindowsOperatingSystemFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  WindowsOperatingSystemFactory__sinit: BOOLEAN;
  WindowsOperatingSystemFactory__sv_instance*: Object;
PROCEDURE WindowsOperatingSystemFactory__sget_instance*(): Object; BEGIN WindowsOperatingSystemFactory__clinit(); RETURN WindowsOperatingSystemFactory__sv_instance END WindowsOperatingSystemFactory__sget_instance;
PROCEDURE WindowsOperatingSystemFactory__sset_instance*(v: Object): Object; BEGIN WindowsOperatingSystemFactory__clinit(); WindowsOperatingSystemFactory__sv_instance := v; RETURN v END WindowsOperatingSystemFactory__sset_instance;
PROCEDURE WindowsOperatingSystemFactory__clinit*();
BEGIN
    IF WindowsOperatingSystemFactory__sinit THEN RETURN END;
    WindowsOperatingSystemFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WindowsOperatingSystemFactory__sv_instance := WindowsOperatingSystemFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WindowsOperatingSystemFactory__clinit;
PROCEDURE WindowsOperatingSystemFactory__initFields*(this: WindowsOperatingSystemFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WindowsOperatingSystemFactory__initFields;
PROCEDURE WindowsOperatingSystemFactory__s_getInstance_0__p*(): Object;
BEGIN
    WindowsOperatingSystemFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN WindowsOperatingSystemFactory__sget_instance();
    RETURN NIL;
END WindowsOperatingSystemFactory__s_getInstance_0__p;
PROCEDURE WindowsOperatingSystemFactory__init_0__p*(this: WindowsOperatingSystemFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WindowsOperatingSystemFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WindowsOperatingSystemFactory__init_0__p;
PROCEDURE WindowsOperatingSystemFactory__new_0__p*(): Object;
  VAR this: WindowsOperatingSystemFactory;
BEGIN
    WindowsOperatingSystemFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WindowsOperatingSystemFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WindowsOperatingSystemFactory__new_0__p;
PROCEDURE (VAR this: WindowsOperatingSystemFactoryDesc) m_getOperatingSystemInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_operatingSystems: Object;
    l_osName: Object;
    l_operatingSystemInterface: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69305: Object;
    jexc_N69305: Object;
    jtbrk_N69305: BOOLEAN;
    jtcont_N69305: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69305();
  BEGIN
            l_operatingSystems := OperatingSystems__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_osName := jm_getName_0__h__cSystemProperties(SystemProperties__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            
            IF (jm_compareTo_1__hT__cString(l_osName, jgetf_WINDOWS_NT__cOperatingSystems(l_operatingSystems)) = 0) THEN
                l_operatingSystemInterface := WindowsOS__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_1__hT__cString(l_osName, jgetf_WINDOWS_10__cOperatingSystems(l_operatingSystems)) = 0) THEN
                l_operatingSystemInterface := WindowsOS__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_1__hT__cString(l_osName, jgetf_WINDOWS_11__cOperatingSystems(l_operatingSystems)) = 0) THEN
                l_operatingSystemInterface := WindowsOS__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_1__hT__cString(l_osName, jgetf_WINDOWS2000__cOperatingSystems(l_operatingSystems)) = 0) THEN
                l_operatingSystemInterface := WindowsOS__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_1__hT__cString(l_osName, jgetf_WINDOWS_XP__cOperatingSystems(l_operatingSystems)) = 0) THEN
                l_operatingSystemInterface := WindowsOS__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_1__hT__cString(l_osName, jgetf_WINDOWS_VISTA__cOperatingSystems(l_operatingSystems)) = 0) THEN
                l_operatingSystemInterface := WindowsOS__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF jm_isUnknownSpecificOSAllowed_0__h__cOperatingSystems(l_operatingSystems) THEN
                    l_operatingSystemInterface := WindowsOS__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("Specific Windows OS Not Supported: "), l_osName)));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_operatingSystemInterface; jret := TRUE; RETURN;
  END jtry_N69305;
BEGIN
        jtbrk_N69305 := FALSE; jtcont_N69305 := FALSE; jres_N69305 := NIL;
        jtry_N69305(); jres_N69305 := jr_takeExc();
        IF jres_N69305 # NIL THEN
            jexc_N69305 := jr_excObj(jres_N69305);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69305) THEN
                l_e := jexc_N69305;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NoOperatingSystem__sget_NO_OPERATING_SYSTEM();
            ELSE
                jr_throw(jres_N69305);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getOperatingSystemInstance_0__p_rO;

