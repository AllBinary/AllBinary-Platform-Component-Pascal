(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.generator*)

(*jclass IdGeneratorEntityFactory extends Object*)
TYPE
  IdGeneratorEntityFactory* = POINTER TO IdGeneratorEntityFactoryDesc;
  IdGeneratorEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  IdGeneratorEntityFactory__sinit: BOOLEAN;
PROCEDURE IdGeneratorEntityFactory__clinit*();
BEGIN
    IF IdGeneratorEntityFactory__sinit THEN RETURN END;
    IdGeneratorEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END IdGeneratorEntityFactory__clinit;
PROCEDURE IdGeneratorEntityFactory__initFields*(this: IdGeneratorEntityFactory);
BEGIN
END IdGeneratorEntityFactory__initFields;
PROCEDURE IdGeneratorEntityFactory__init_0__p*(this: IdGeneratorEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    IdGeneratorEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END IdGeneratorEntityFactory__init_0__p;
PROCEDURE IdGeneratorEntityFactory__new_0__p*(): Object;
  VAR this: IdGeneratorEntityFactory;
BEGIN
    IdGeneratorEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    IdGeneratorEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END IdGeneratorEntityFactory__new_0__p;
PROCEDURE IdGeneratorEntityFactory__s_getInstance_0__p*(): Object;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N70827: Object;
    jexc_N70827: Object;
    jtbrk_N70827: BOOLEAN;
    jtcont_N70827: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70827();
  BEGIN
            jretv := jcast_IdGeneratorEntityInterface(IdGeneratorEntity__new_0__h()); jret := TRUE; RETURN;
  END jtry_N70827;
BEGIN
    IdGeneratorEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N70827 := FALSE; jtcont_N70827 := FALSE; jres_N70827 := NIL;
        jtry_N70827(); jres_N70827 := jr_takeExc();
        IF jres_N70827 # NIL THEN
            jexc_N70827 := jr_excObj(jres_N70827);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70827) THEN
                l_e := jexc_N70827;
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("ServerLicenseRequestEntityFactory"), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N70827);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END IdGeneratorEntityFactory__s_getInstance_0__p;

