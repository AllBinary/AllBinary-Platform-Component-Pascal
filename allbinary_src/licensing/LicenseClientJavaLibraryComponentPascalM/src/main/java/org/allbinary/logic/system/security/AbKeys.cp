(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security*)

(*jclass AbKeys extends Object*)
TYPE
  AbKeys* = POINTER TO AbKeysDesc;
  AbKeysDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  AbKeys__sinit: BOOLEAN;
  AbKeys__sv_instance*: Object;
PROCEDURE AbKeys__sget_instance*(): Object; BEGIN AbKeys__clinit(); RETURN AbKeys__sv_instance END AbKeys__sget_instance;
PROCEDURE AbKeys__sset_instance*(v: Object): Object; BEGIN AbKeys__clinit(); AbKeys__sv_instance := v; RETURN v END AbKeys__sset_instance;
PROCEDURE AbKeys__clinit*();
BEGIN
    IF AbKeys__sinit THEN RETURN END;
    AbKeys__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbKeys__sv_instance := AbKeys__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbKeys__clinit;
PROCEDURE AbKeys__initFields*(this: AbKeys);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbKeys__initFields;
PROCEDURE AbKeys__s_getInstance_0__p*(): Object;
BEGIN
    AbKeys__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbKeys__sget_instance();
    RETURN NIL;
END AbKeys__s_getInstance_0__p;
PROCEDURE AbKeys__init_0__p*(this: AbKeys);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbKeys__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbKeys__init_0__p;
PROCEDURE AbKeys__new_0__p*(): Object;
  VAR this: AbKeys;
BEGIN
    AbKeys__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbKeys__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbKeys__new_0__p;
PROCEDURE (VAR this: AbKeysDesc) m_getKey_2__pOT_rT*(l_abeClientInformation: Object; l_keyName: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N68572: Object;
    jexc_N68572: Object;
    jtbrk_N68572: BOOLEAN;
    jtcont_N68572: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68572();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Getting Key: "), l_keyName), this.jself, jr_str("getKey"));
            IF jr_exc # NIL THEN RETURN END;
            IF ((((jm_compareTo_1__hT__cString(l_keyName, jr_str("DirectX 8")) = 0) OR (jm_compareTo_1__hT__cString(l_keyName, jr_str("DirectX")) = 0)) OR (jm_compareTo_1__hT__cString(l_keyName, jr_str("Low Level")) = 0)) OR (jm_compareTo_1__hT__cString(l_keyName, jr_str("System Drivers")) = 0)) THEN
                jretv := jr_str("Temp For Input Library"); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_getKey_1__hT__cAbeLicenseInterface(jm_getLicenseInstance_1__hO__cAbeLicenseInterfaceFactory(AbeLicenseInterfaceFactory__s_getInstance_0__h(), l_abeClientInformation), l_keyName); jret := TRUE; RETURN;
  END jtry_N68572;
BEGIN
        jtbrk_N68572 := FALSE; jtcont_N68572 := FALSE; jres_N68572 := NIL;
        jtry_N68572(); jres_N68572 := jr_takeExc();
        IF jres_N68572 # NIL THEN
            jexc_N68572 := jr_excObj(jres_N68572);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N68572) THEN
                l_e := jexc_N68572;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N68572) THEN
                l_e := jexc_N68572;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Licensing Failure"), this.jself, jr_str("getKey()"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(LicensingException__new_1__hT(jr_str("Unknown License Failure")));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N68572);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getKey_2__pOT_rT;

