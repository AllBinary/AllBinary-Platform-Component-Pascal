(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware*)

(*jclass HardwareFactory extends Object*)
TYPE
  HardwareFactory* = POINTER TO HardwareFactoryDesc;
  HardwareFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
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
PROCEDURE HardwareFactory__s_getInstance_1__pO*(l_os: Object): Object;
  VAR
    l_operatingSystems: Object;
    l_e: Object;
    jres_N68440: Object;
    jexc_N68440: Object;
    jtbrk_N68440: BOOLEAN;
    jtcont_N68440: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68440();
  BEGIN
            l_operatingSystems := OperatingSystems__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_1__hT__cString(jm_getName_0__h__cGenericOperatingSystem(l_os), jgetf_LINUX__cOperatingSystems(l_operatingSystems)) = 0) THEN
                jretv := jcast_HardwareInterface(LinuxHardware__new_0__h()); jret := TRUE; RETURN;
            ELSIF (jm_indexOf_1__hT__cString(jm_getName_0__h__cGenericOperatingSystem(l_os), jgetf_WINDOWS__cOperatingSystems(l_operatingSystems)) >= 0) THEN
                jretv := jcast_HardwareInterface(WindowsHardware__new_0__h()); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Hardware Imp for: "), jm_getName_0__h__cGenericOperatingSystem(l_os))));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68440;
BEGIN
    HardwareFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N68440 := FALSE; jtcont_N68440 := FALSE; jres_N68440 := NIL;
        jtry_N68440(); jres_N68440 := jr_takeExc();
        IF jres_N68440 # NIL THEN
            jexc_N68440 := jr_excObj(jres_N68440);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68440) THEN
                l_e := jexc_N68440;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N68440);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END HardwareFactory__s_getInstance_1__pO;

