(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.quoterequest*)

(*jclass QuoteRequestEntityFactory extends Object*)
TYPE
  QuoteRequestEntityFactory* = POINTER TO QuoteRequestEntityFactoryDesc;
  QuoteRequestEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  QuoteRequestEntityFactory__sinit: BOOLEAN;
  QuoteRequestEntityFactory__sv_instance*: Object;
PROCEDURE QuoteRequestEntityFactory__sget_instance*(): Object; BEGIN QuoteRequestEntityFactory__clinit(); RETURN QuoteRequestEntityFactory__sv_instance END QuoteRequestEntityFactory__sget_instance;
PROCEDURE QuoteRequestEntityFactory__sset_instance*(v: Object): Object; BEGIN QuoteRequestEntityFactory__clinit(); QuoteRequestEntityFactory__sv_instance := v; RETURN v END QuoteRequestEntityFactory__sset_instance;
PROCEDURE QuoteRequestEntityFactory__clinit*();
BEGIN
    IF QuoteRequestEntityFactory__sinit THEN RETURN END;
    QuoteRequestEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    QuoteRequestEntityFactory__sv_instance := QuoteRequestEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestEntityFactory__clinit;
PROCEDURE QuoteRequestEntityFactory__initFields*(this: QuoteRequestEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestEntityFactory__initFields;
PROCEDURE QuoteRequestEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    QuoteRequestEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN QuoteRequestEntityFactory__sget_instance();
    RETURN NIL;
END QuoteRequestEntityFactory__s_getInstance_0__p;
PROCEDURE QuoteRequestEntityFactory__init_0__p*(this: QuoteRequestEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    QuoteRequestEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END QuoteRequestEntityFactory__init_0__p;
PROCEDURE QuoteRequestEntityFactory__new_0__p*(): Object;
  VAR this: QuoteRequestEntityFactory;
BEGIN
    QuoteRequestEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    QuoteRequestEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END QuoteRequestEntityFactory__new_0__p;
PROCEDURE (VAR this: QuoteRequestEntityFactoryDesc) m_getQuoteRequestEntityInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N71641: Object;
    jexc_N71641: Object;
    jtbrk_N71641: BOOLEAN;
    jtcont_N71641: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71641();
  BEGIN
            jretv := QuoteRequestEntity__new_0__h(); jret := TRUE; RETURN;
  END jtry_N71641;
BEGIN
        jtbrk_N71641 := FALSE; jtcont_N71641 := FALSE; jres_N71641 := NIL;
        jtry_N71641(); jres_N71641 := jr_takeExc();
        IF jres_N71641 # NIL THEN
            jexc_N71641 := jr_excObj(jres_N71641);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71641) THEN
                l_e := jexc_N71641;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71641);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getQuoteRequestEntityInstance_0__p_rO;

