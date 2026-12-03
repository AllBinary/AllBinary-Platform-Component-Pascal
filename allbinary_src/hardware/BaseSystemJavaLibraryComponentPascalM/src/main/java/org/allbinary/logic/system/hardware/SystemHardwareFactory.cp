(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware*)

(*jclass SystemHardwareFactory extends Object*)
TYPE
  SystemHardwareFactory* = POINTER TO SystemHardwareFactoryDesc;
  SystemHardwareFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_hardwareInterface*: Object;
  END;
VAR
  SystemHardwareFactory__sinit: BOOLEAN;
  SystemHardwareFactory__sv_instance*: Object;
PROCEDURE SystemHardwareFactory__sget_instance*(): Object; BEGIN SystemHardwareFactory__clinit(); RETURN SystemHardwareFactory__sv_instance END SystemHardwareFactory__sget_instance;
PROCEDURE SystemHardwareFactory__sset_instance*(v: Object): Object; BEGIN SystemHardwareFactory__clinit(); SystemHardwareFactory__sv_instance := v; RETURN v END SystemHardwareFactory__sset_instance;
PROCEDURE SystemHardwareFactory__clinit*();
BEGIN
    IF SystemHardwareFactory__sinit THEN RETURN END;
    SystemHardwareFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SystemHardwareFactory__sv_instance := SystemHardwareFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SystemHardwareFactory__clinit;
PROCEDURE SystemHardwareFactory__initFields*(this: SystemHardwareFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_hardwareInterface := NoHardware__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SystemHardwareFactory__initFields;
PROCEDURE SystemHardwareFactory__s_getInstance_0__p*(): Object;
BEGIN
    SystemHardwareFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SystemHardwareFactory__sget_instance();
    RETURN NIL;
END SystemHardwareFactory__s_getInstance_0__p;
PROCEDURE SystemHardwareFactory__init_0__p*(this: SystemHardwareFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SystemHardwareFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SystemHardwareFactory__init_0__p;
PROCEDURE SystemHardwareFactory__new_0__p*(): Object;
  VAR this: SystemHardwareFactory;
BEGIN
    SystemHardwareFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SystemHardwareFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SystemHardwareFactory__new_0__p;
PROCEDURE (VAR this: SystemHardwareFactoryDesc) m_getInstance_1__pO_rO*(l_operatingSystemInterface: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N68742: Object;
    jexc_N68742: Object;
    jtbrk_N68742: BOOLEAN;
    jtcont_N68742: BOOLEAN;
  PROCEDURE jtry_N68742();
  BEGIN
            IF (this.f_hardwareInterface = NoHardware__s_getInstance_0__h()) THEN
                this.f_hardwareInterface := jm_getInstance_1__hO__cHardwareFactory(HardwareFactory__s_getInstance_0__h(), l_operatingSystemInterface);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Found Hardware"), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68742;
BEGIN
        jtbrk_N68742 := FALSE; jtcont_N68742 := FALSE; jres_N68742 := NIL;
        jtry_N68742(); jres_N68742 := jr_takeExc();
        IF jres_N68742 # NIL THEN
            jexc_N68742 := jr_excObj(jres_N68742);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68742) THEN
                l_e := jexc_N68742;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N68742);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN this.f_hardwareInterface;
    RETURN NIL;
END m_getInstance_1__pO_rO;
PROCEDURE SystemHardwareFactory__s_static_toString_0__p*(): Object;
  VAR
    l_systemHardwareFactory: Object;
    l_osBuffer: Object;
BEGIN
    SystemHardwareFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_systemHardwareFactory := SystemHardwareFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_osBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_osBuffer, jr_strx("Hardware Info: \n"));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jgetf_hardwareInterface__cSystemHardwareFactory(l_systemHardwareFactory) # NIL) THEN
            jm_append_1__hT__cStringMaker(l_osBuffer, jm_toString_0__h__cHardwareInterface(jgetf_hardwareInterface__cSystemHardwareFactory(l_systemHardwareFactory)));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            jm_append_1__hT__cStringMaker(l_osBuffer, jgetf_NULL_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_osBuffer);
    RETURN NIL;
END SystemHardwareFactory__s_static_toString_0__p;

