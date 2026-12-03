(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.log*)

(*jclass LogTableEntityFactory extends Object*)
TYPE
  LogTableEntityFactory* = POINTER TO LogTableEntityFactoryDesc;
  LogTableEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  LogTableEntityFactory__sinit: BOOLEAN;
  LogTableEntityFactory__sv_instance*: Object;
PROCEDURE LogTableEntityFactory__sget_instance*(): Object; BEGIN LogTableEntityFactory__clinit(); RETURN LogTableEntityFactory__sv_instance END LogTableEntityFactory__sget_instance;
PROCEDURE LogTableEntityFactory__sset_instance*(v: Object): Object; BEGIN LogTableEntityFactory__clinit(); LogTableEntityFactory__sv_instance := v; RETURN v END LogTableEntityFactory__sset_instance;
PROCEDURE LogTableEntityFactory__clinit*();
BEGIN
    IF LogTableEntityFactory__sinit THEN RETURN END;
    LogTableEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LogTableEntityFactory__sv_instance := LogTableEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LogTableEntityFactory__clinit;
PROCEDURE LogTableEntityFactory__initFields*(this: LogTableEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LogTableEntityFactory__initFields;
PROCEDURE LogTableEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    LogTableEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LogTableEntityFactory__sget_instance();
    RETURN NIL;
END LogTableEntityFactory__s_getInstance_0__p;
PROCEDURE LogTableEntityFactory__init_0__p*(this: LogTableEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogTableEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LogTableEntityFactory__init_0__p;
PROCEDURE LogTableEntityFactory__new_0__p*(): Object;
  VAR this: LogTableEntityFactory;
BEGIN
    LogTableEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogTableEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogTableEntityFactory__new_0__p;
PROCEDURE (VAR this: LogTableEntityFactoryDesc) m_getLogTableEntityInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N71440: Object;
    jexc_N71440: Object;
    jtbrk_N71440: BOOLEAN;
    jtcont_N71440: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71440();
  BEGIN
            jretv := LogTableEntity__new_0__h(); jret := TRUE; RETURN;
  END jtry_N71440;
BEGIN
        jtbrk_N71440 := FALSE; jtcont_N71440 := FALSE; jres_N71440 := NIL;
        jtry_N71440(); jres_N71440 := jr_takeExc();
        IF jres_N71440 # NIL THEN
            jexc_N71440 := jr_excObj(jres_N71440);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71440) THEN
                l_e := jexc_N71440;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71440);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getLogTableEntityInstance_0__p_rO;

