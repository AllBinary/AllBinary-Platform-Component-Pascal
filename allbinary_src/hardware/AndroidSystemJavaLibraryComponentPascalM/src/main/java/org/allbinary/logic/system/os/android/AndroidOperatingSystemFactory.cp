(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.os.android*)

(*jclass AndroidOperatingSystemFactory extends Object*)
TYPE
  AndroidOperatingSystemFactory* = POINTER TO AndroidOperatingSystemFactoryDesc;
  AndroidOperatingSystemFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_tsUtil*: Object;
  END;
VAR
  AndroidOperatingSystemFactory__sinit: BOOLEAN;
  AndroidOperatingSystemFactory__sv_instance*: Object;
PROCEDURE AndroidOperatingSystemFactory__sget_instance*(): Object; BEGIN AndroidOperatingSystemFactory__clinit(); RETURN AndroidOperatingSystemFactory__sv_instance END AndroidOperatingSystemFactory__sget_instance;
PROCEDURE AndroidOperatingSystemFactory__sset_instance*(v: Object): Object; BEGIN AndroidOperatingSystemFactory__clinit(); AndroidOperatingSystemFactory__sv_instance := v; RETURN v END AndroidOperatingSystemFactory__sset_instance;
PROCEDURE AndroidOperatingSystemFactory__clinit*();
BEGIN
    IF AndroidOperatingSystemFactory__sinit THEN RETURN END;
    AndroidOperatingSystemFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AndroidOperatingSystemFactory__sv_instance := AndroidOperatingSystemFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AndroidOperatingSystemFactory__clinit;
PROCEDURE AndroidOperatingSystemFactory__initFields*(this: AndroidOperatingSystemFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AndroidOperatingSystemFactory__initFields;
PROCEDURE AndroidOperatingSystemFactory__s_getInstance_0__p*(): Object;
BEGIN
    AndroidOperatingSystemFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AndroidOperatingSystemFactory__sget_instance();
    RETURN NIL;
END AndroidOperatingSystemFactory__s_getInstance_0__p;
PROCEDURE AndroidOperatingSystemFactory__init_0__p*(this: AndroidOperatingSystemFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidOperatingSystemFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AndroidOperatingSystemFactory__init_0__p;
PROCEDURE AndroidOperatingSystemFactory__new_0__p*(): Object;
  VAR this: AndroidOperatingSystemFactory;
BEGIN
    AndroidOperatingSystemFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidOperatingSystemFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidOperatingSystemFactory__new_0__p;
PROCEDURE (VAR this: AndroidOperatingSystemFactoryDesc) m_getOperatingSystemInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_GenericOperatingSystem: Object;
    l_systemProperties: Object;
    l_osName: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N68701: Object;
    jexc_N68701: Object;
    jtbrk_N68701: BOOLEAN;
    jtcont_N68701: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68701();
  BEGIN
            
            l_systemProperties := SystemProperties__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_osName := jm_getName_0__h__cSystemProperties(l_systemProperties);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, l_osName, jgetf_ANDROID__cOperatingSystems(OperatingSystems__s_getInstance_0__h())) = 0) THEN
                l_GenericOperatingSystem := AndroidOS__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF jm_isUnknownSpecificOSAllowed_0__h__cOperatingSystems(OperatingSystems__s_getInstance_0__h()) THEN
                    l_GenericOperatingSystem := AndroidOS__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("Specific Android OS Not Supported: "), l_osName)));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_GenericOperatingSystem; jret := TRUE; RETURN;
  END jtry_N68701;
BEGIN
        jtbrk_N68701 := FALSE; jtcont_N68701 := FALSE; jres_N68701 := NIL;
        jtry_N68701(); jres_N68701 := jr_takeExc();
        IF jres_N68701 # NIL THEN
            jexc_N68701 := jr_excObj(jres_N68701);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68701) THEN
                l_e := jexc_N68701;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to get OperatingSystem returning NoOperatingSystem"), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NoOperatingSystem__sget_NO_OPERATING_SYSTEM();
            ELSE
                jr_throw(jres_N68701);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getOperatingSystemInstance_0__p_rO;

