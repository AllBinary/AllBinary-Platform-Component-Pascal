(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.crypt.jcehelper*)

(*jclass KeySpecFactory extends Object*)
TYPE
  KeySpecFactory* = POINTER TO KeySpecFactoryDesc;
  KeySpecFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_DES*: Object;
    f_DESEDE*: Object;
    f_BLOWFISH*: Object;
  END;
VAR
  KeySpecFactory__sinit: BOOLEAN;
  KeySpecFactory__sv_instance*: Object;
PROCEDURE KeySpecFactory__sget_instance*(): Object; BEGIN KeySpecFactory__clinit(); RETURN KeySpecFactory__sv_instance END KeySpecFactory__sget_instance;
PROCEDURE KeySpecFactory__sset_instance*(v: Object): Object; BEGIN KeySpecFactory__clinit(); KeySpecFactory__sv_instance := v; RETURN v END KeySpecFactory__sset_instance;
PROCEDURE KeySpecFactory__clinit*();
BEGIN
    IF KeySpecFactory__sinit THEN RETURN END;
    KeySpecFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    KeySpecFactory__sv_instance := KeySpecFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END KeySpecFactory__clinit;
PROCEDURE KeySpecFactory__initFields*(this: KeySpecFactory);
BEGIN
    this.f_DES := jr_str("DES");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DESEDE := jr_str("DESede");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BLOWFISH := jr_str("Blowfish");
    IF jr_exc # NIL THEN RETURN END;
END KeySpecFactory__initFields;
PROCEDURE KeySpecFactory__s_getInstance_0__p*(): Object;
BEGIN
    KeySpecFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN KeySpecFactory__sget_instance();
    RETURN NIL;
END KeySpecFactory__s_getInstance_0__p;
PROCEDURE KeySpecFactory__init_0__p*(this: KeySpecFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    KeySpecFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END KeySpecFactory__init_0__p;
PROCEDURE KeySpecFactory__new_0__p*(): Object;
  VAR this: KeySpecFactory;
BEGIN
    KeySpecFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeySpecFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeySpecFactory__new_0__p;
PROCEDURE (VAR this: KeySpecFactoryDesc) m_getInstance_2__pTAB_rO*(l_algorithm: Object; l_keyData: JIntArray): Object, EXTENSIBLE;
  VAR
    l_tsUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N67043: Object;
    jexc_N67043: Object;
    jtbrk_N67043: BOOLEAN;
    jtcont_N67043: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N67043();
  BEGIN
            l_tsUtil := TsUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_2__hTT__cTsUtil(l_tsUtil, l_algorithm, this.f_DES) = 0) THEN
                jretv := DESKeySpec__new_1__hAB(l_keyData); jret := TRUE; RETURN;
            ELSIF (jm_compareTo_2__hTT__cTsUtil(l_tsUtil, l_algorithm, this.f_DESEDE) = 0) THEN
                jretv := DESedeKeySpec__new_1__hAB(l_keyData); jret := TRUE; RETURN;
            ELSE
                jr_throw(RuntimeException__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67043;
BEGIN
        jtbrk_N67043 := FALSE; jtcont_N67043 := FALSE; jres_N67043 := NIL;
        jtry_N67043(); jres_N67043 := jr_takeExc();
        IF jres_N67043 # NIL THEN
            jexc_N67043 := jr_excObj(jres_N67043);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N67043) THEN
                l_e := jexc_N67043;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(RuntimeException__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N67043);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pTAB_rO;

