(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.os.solaris*)

(*jclass SolarisOperatingSystemFactory extends Object*)
TYPE
  SolarisOperatingSystemFactory* = POINTER TO SolarisOperatingSystemFactoryDesc;
  SolarisOperatingSystemFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  SolarisOperatingSystemFactory__sinit: BOOLEAN;
  SolarisOperatingSystemFactory__sv_instance*: Object;
PROCEDURE SolarisOperatingSystemFactory__sget_instance*(): Object; BEGIN SolarisOperatingSystemFactory__clinit(); RETURN SolarisOperatingSystemFactory__sv_instance END SolarisOperatingSystemFactory__sget_instance;
PROCEDURE SolarisOperatingSystemFactory__sset_instance*(v: Object): Object; BEGIN SolarisOperatingSystemFactory__clinit(); SolarisOperatingSystemFactory__sv_instance := v; RETURN v END SolarisOperatingSystemFactory__sset_instance;
PROCEDURE SolarisOperatingSystemFactory__clinit*();
BEGIN
    IF SolarisOperatingSystemFactory__sinit THEN RETURN END;
    SolarisOperatingSystemFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SolarisOperatingSystemFactory__sv_instance := SolarisOperatingSystemFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SolarisOperatingSystemFactory__clinit;
PROCEDURE SolarisOperatingSystemFactory__initFields*(this: SolarisOperatingSystemFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SolarisOperatingSystemFactory__initFields;
PROCEDURE SolarisOperatingSystemFactory__s_getInstance_0__p*(): Object;
BEGIN
    SolarisOperatingSystemFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SolarisOperatingSystemFactory__sget_instance();
    RETURN NIL;
END SolarisOperatingSystemFactory__s_getInstance_0__p;
PROCEDURE SolarisOperatingSystemFactory__init_0__p*(this: SolarisOperatingSystemFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SolarisOperatingSystemFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SolarisOperatingSystemFactory__init_0__p;
PROCEDURE SolarisOperatingSystemFactory__new_0__p*(): Object;
  VAR this: SolarisOperatingSystemFactory;
BEGIN
    SolarisOperatingSystemFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SolarisOperatingSystemFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SolarisOperatingSystemFactory__new_0__p;
PROCEDURE (VAR this: SolarisOperatingSystemFactoryDesc) m_getOperatingSystemInstance_0__p_rO*(): Object, EXTENSIBLE;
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
            
            IF (jm_compareTo_1__hT__cString(l_osName, jgetf_SOLARIS__cOperatingSystems(l_operatingSystems)) = 0) THEN
                l_operatingSystemInterface := SolarisOS__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF jm_isUnknownSpecificOSAllowed_0__h__cOperatingSystems(l_operatingSystems) THEN
                    l_operatingSystemInterface := SolarisOS__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("Specific Solaris OS Not Supported: "), l_osName)));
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

