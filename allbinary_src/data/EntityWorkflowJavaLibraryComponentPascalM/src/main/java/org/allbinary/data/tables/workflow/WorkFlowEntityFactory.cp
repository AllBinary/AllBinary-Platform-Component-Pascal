(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.workflow*)

(*jclass WorkFlowEntityFactory extends Object*)
TYPE
  WorkFlowEntityFactory* = POINTER TO WorkFlowEntityFactoryDesc;
  WorkFlowEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  WorkFlowEntityFactory__sinit: BOOLEAN;
  WorkFlowEntityFactory__sv_instance*: Object;
PROCEDURE WorkFlowEntityFactory__sget_instance*(): Object; BEGIN WorkFlowEntityFactory__clinit(); RETURN WorkFlowEntityFactory__sv_instance END WorkFlowEntityFactory__sget_instance;
PROCEDURE WorkFlowEntityFactory__sset_instance*(v: Object): Object; BEGIN WorkFlowEntityFactory__clinit(); WorkFlowEntityFactory__sv_instance := v; RETURN v END WorkFlowEntityFactory__sset_instance;
PROCEDURE WorkFlowEntityFactory__clinit*();
BEGIN
    IF WorkFlowEntityFactory__sinit THEN RETURN END;
    WorkFlowEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowEntityFactory__sv_instance := WorkFlowEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowEntityFactory__clinit;
PROCEDURE WorkFlowEntityFactory__initFields*(this: WorkFlowEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowEntityFactory__initFields;
PROCEDURE WorkFlowEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    WorkFlowEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN WorkFlowEntityFactory__sget_instance();
    RETURN NIL;
END WorkFlowEntityFactory__s_getInstance_0__p;
PROCEDURE WorkFlowEntityFactory__init_0__p*(this: WorkFlowEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowEntityFactory__init_0__p;
PROCEDURE WorkFlowEntityFactory__new_0__p*(): Object;
  VAR this: WorkFlowEntityFactory;
BEGIN
    WorkFlowEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkFlowEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkFlowEntityFactory__new_0__p;
PROCEDURE (VAR this: WorkFlowEntityFactoryDesc) m_create2_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N71508: Object;
    jexc_N71508: Object;
    jtbrk_N71508: BOOLEAN;
    jtcont_N71508: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71508();
  BEGIN
            jretv := WorkFlowEntity__new_0__h(); jret := TRUE; RETURN;
  END jtry_N71508;
BEGIN
        jtbrk_N71508 := FALSE; jtcont_N71508 := FALSE; jres_N71508 := NIL;
        jtry_N71508(); jres_N71508 := jr_takeExc();
        IF jres_N71508 # NIL THEN
            jexc_N71508 := jr_excObj(jres_N71508);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71508) THEN
                l_e := jexc_N71508;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71508);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create2_0__p_rO;

