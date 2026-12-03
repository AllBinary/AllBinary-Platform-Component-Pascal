(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.os*)

(*jclass OperatingSystemFactory extends Object*)
TYPE
  OperatingSystemFactory* = POINTER TO OperatingSystemFactoryDesc;
  OperatingSystemFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_genericOperatingSystem*: Object;
    f_hasDetected*: BOOLEAN;
  END;
VAR
  OperatingSystemFactory__sinit: BOOLEAN;
  OperatingSystemFactory__sv_instance*: Object;
PROCEDURE OperatingSystemFactory__sget_instance*(): Object; BEGIN OperatingSystemFactory__clinit(); RETURN OperatingSystemFactory__sv_instance END OperatingSystemFactory__sget_instance;
PROCEDURE OperatingSystemFactory__sset_instance*(v: Object): Object; BEGIN OperatingSystemFactory__clinit(); OperatingSystemFactory__sv_instance := v; RETURN v END OperatingSystemFactory__sset_instance;
PROCEDURE OperatingSystemFactory__clinit*();
BEGIN
    IF OperatingSystemFactory__sinit THEN RETURN END;
    OperatingSystemFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OperatingSystemFactory__sv_instance := OperatingSystemFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OperatingSystemFactory__clinit;
PROCEDURE OperatingSystemFactory__initFields*(this: OperatingSystemFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_genericOperatingSystem := NoOperatingSystem__sget_NO_OPERATING_SYSTEM();
    IF jr_exc # NIL THEN RETURN END;
    this.f_hasDetected := FALSE;
END OperatingSystemFactory__initFields;
PROCEDURE OperatingSystemFactory__s_getInstance_0__p*(): Object;
BEGIN
    OperatingSystemFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OperatingSystemFactory__sget_instance();
    RETURN NIL;
END OperatingSystemFactory__s_getInstance_0__p;
PROCEDURE OperatingSystemFactory__init_0__p*(this: OperatingSystemFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OperatingSystemFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OperatingSystemFactory__init_0__p;
PROCEDURE OperatingSystemFactory__new_0__p*(): Object;
  VAR this: OperatingSystemFactory;
BEGIN
    OperatingSystemFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OperatingSystemFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OperatingSystemFactory__new_0__p;
PROCEDURE (VAR this: OperatingSystemFactoryDesc) m_getOperatingSystemInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_systemProperties: Object;
    l_osName: Object;
    l_e: Object;
    jres_N68646: Object;
    jexc_N68646: Object;
    jtbrk_N68646: BOOLEAN;
    jtcont_N68646: BOOLEAN;
  PROCEDURE jtry_N68646();
  BEGIN
            l_systemProperties := SystemProperties__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_osName := jm_getName_0__h__cSystemProperties(l_systemProperties);
            IF jr_exc # NIL THEN RETURN END;
            IF (~this.f_hasDetected) THEN
                this.f_hasDetected := TRUE;
                IF (jm_indexOf_1__hT__cString(l_osName, jgetf_ANDROID__cOperatingSystems(OperatingSystems__s_getInstance_0__h())) >= 0) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Found a Android OS"), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_genericOperatingSystem := jm_getOperatingSystemInstance_0__h__cAndroidOperatingSystemFactory(AndroidOperatingSystemFactory__s_getInstance_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Operating System Info: ")), jm_toString_0__h__cGenericOperatingSystem(this.f_genericOperatingSystem))), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_indexOf_1__hT__cString(l_osName, jgetf_HARMONY__cOperatingSystems(OperatingSystems__s_getInstance_0__h())) >= 0) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Found a Harmony OS"), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_genericOperatingSystem := jm_getOperatingSystemInstance_0__h__cAndroidOperatingSystemFactory(AndroidOperatingSystemFactory__s_getInstance_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Operating System Info: ")), jm_toString_0__h__cGenericOperatingSystem(this.f_genericOperatingSystem))), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("OS Not Supported: ")), l_osName))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68646;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N68646 := FALSE; jtcont_N68646 := FALSE; jres_N68646 := NIL;
        jtry_N68646(); jres_N68646 := jr_takeExc();
        IF jres_N68646 # NIL THEN
            jexc_N68646 := jr_excObj(jres_N68646);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68646) THEN
                l_e := jexc_N68646;
            this.f_genericOperatingSystem := NoOperatingSystem__sget_NO_OPERATING_SYSTEM();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N68646);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN this.f_genericOperatingSystem;
    RETURN NIL;
END m_getOperatingSystemInstance_0__p_rO;

