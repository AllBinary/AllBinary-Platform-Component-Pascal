(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware*)

(*jclass HardwareFactory extends Object*)
TYPE
  HardwareFactory* = POINTER TO HardwareFactoryDesc;
  HardwareFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_tsUtil*: Object;
  END;
VAR
  HardwareFactory__sinit: BOOLEAN;
  HardwareFactory__sv_instance*: Object;
PROCEDURE HardwareFactory__sget_instance*(): Object; BEGIN HardwareFactory__clinit(); RETURN HardwareFactory__sv_instance END HardwareFactory__sget_instance;
PROCEDURE HardwareFactory__sset_instance*(v: Object): Object; BEGIN HardwareFactory__clinit(); HardwareFactory__sv_instance := v; RETURN v END HardwareFactory__sset_instance;
PROCEDURE HardwareFactory__clinit*();
BEGIN
    IF HardwareFactory__sinit THEN RETURN END;
    HardwareFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HardwareFactory__sv_instance := HardwareFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HardwareFactory__clinit;
PROCEDURE HardwareFactory__initFields*(this: HardwareFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HardwareFactory__initFields;
PROCEDURE HardwareFactory__s_getInstance_0__p*(): Object;
BEGIN
    HardwareFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HardwareFactory__sget_instance();
    RETURN NIL;
END HardwareFactory__s_getInstance_0__p;
PROCEDURE HardwareFactory__init_0__p*(this: HardwareFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HardwareFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HardwareFactory__init_0__p;
PROCEDURE HardwareFactory__new_0__p*(): Object;
  VAR this: HardwareFactory;
BEGIN
    HardwareFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HardwareFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HardwareFactory__new_0__p;
PROCEDURE (VAR this: HardwareFactoryDesc) m_getInstance_1__pO_rO*(l_os: Object): Object, EXTENSIBLE;
  VAR
    l_operatingSystems: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N68952: Object;
    jexc_N68952: Object;
    jtbrk_N68952: BOOLEAN;
    jtcont_N68952: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68952();
  BEGIN
            l_operatingSystems := OperatingSystems__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, jm_getName_0__h__cGenericOperatingSystem(l_os), jgetf_ANDROID__cOperatingSystems(l_operatingSystems)) = 0) THEN
                jretv := AndroidHardware__new_0__h(); jret := TRUE; RETURN;
            ELSIF (jm_compareTo_2__hTT__cTsUtil(this.f_tsUtil, jm_getName_0__h__cGenericOperatingSystem(l_os), jgetf_HARMONY__cOperatingSystems(l_operatingSystems)) = 0) THEN
                jretv := AndroidHardware__new_0__h(); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Hardware Imp for: "), jm_getName_0__h__cGenericOperatingSystem(l_os))));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68952;
BEGIN
        jtbrk_N68952 := FALSE; jtcont_N68952 := FALSE; jres_N68952 := NIL;
        jtry_N68952(); jres_N68952 := jr_takeExc();
        IF jres_N68952 # NIL THEN
            jexc_N68952 := jr_excObj(jres_N68952);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68952) THEN
                l_e := jexc_N68952;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Ignoring Exception Returning NoHardware"), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NoHardware__new_0__h();
            ELSE
                jr_throw(jres_N68952);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_1__pO_rO;

