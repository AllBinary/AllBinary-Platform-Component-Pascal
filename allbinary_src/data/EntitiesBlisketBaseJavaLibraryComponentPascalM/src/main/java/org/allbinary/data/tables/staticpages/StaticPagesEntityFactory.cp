(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.staticpages*)

(*jclass StaticPagesEntityFactory extends Object*)
TYPE
  StaticPagesEntityFactory* = POINTER TO StaticPagesEntityFactoryDesc;
  StaticPagesEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  StaticPagesEntityFactory__sinit: BOOLEAN;
  StaticPagesEntityFactory__sv_instance*: Object;
PROCEDURE StaticPagesEntityFactory__sget_instance*(): Object; BEGIN StaticPagesEntityFactory__clinit(); RETURN StaticPagesEntityFactory__sv_instance END StaticPagesEntityFactory__sget_instance;
PROCEDURE StaticPagesEntityFactory__sset_instance*(v: Object): Object; BEGIN StaticPagesEntityFactory__clinit(); StaticPagesEntityFactory__sv_instance := v; RETURN v END StaticPagesEntityFactory__sset_instance;
PROCEDURE StaticPagesEntityFactory__clinit*();
BEGIN
    IF StaticPagesEntityFactory__sinit THEN RETURN END;
    StaticPagesEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StaticPagesEntityFactory__sv_instance := StaticPagesEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesEntityFactory__clinit;
PROCEDURE StaticPagesEntityFactory__initFields*(this: StaticPagesEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesEntityFactory__initFields;
PROCEDURE StaticPagesEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    StaticPagesEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN StaticPagesEntityFactory__sget_instance();
    RETURN NIL;
END StaticPagesEntityFactory__s_getInstance_0__p;
PROCEDURE StaticPagesEntityFactory__init_0__p*(this: StaticPagesEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StaticPagesEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StaticPagesEntityFactory__init_0__p;
PROCEDURE StaticPagesEntityFactory__new_0__p*(): Object;
  VAR this: StaticPagesEntityFactory;
BEGIN
    StaticPagesEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StaticPagesEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StaticPagesEntityFactory__new_0__p;
PROCEDURE (VAR this: StaticPagesEntityFactoryDesc) m_getStaticPagesEntityInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N71638: Object;
    jexc_N71638: Object;
    jtbrk_N71638: BOOLEAN;
    jtcont_N71638: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71638();
  BEGIN
            jretv := StaticPagesEntity__new_0__h(); jret := TRUE; RETURN;
  END jtry_N71638;
BEGIN
        jtbrk_N71638 := FALSE; jtcont_N71638 := FALSE; jres_N71638 := NIL;
        jtry_N71638(); jres_N71638 := jr_takeExc();
        IF jres_N71638 # NIL THEN
            jexc_N71638 := jr_excObj(jres_N71638);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71638) THEN
                l_e := jexc_N71638;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71638);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getStaticPagesEntityInstance_0__p_rO;

