(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.inventory.order*)

(*jclass OrderHistoryEntityFactory extends Object*)
TYPE
  OrderHistoryEntityFactory* = POINTER TO OrderHistoryEntityFactoryDesc;
  OrderHistoryEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OrderHistoryEntityFactory__sinit: BOOLEAN;
PROCEDURE OrderHistoryEntityFactory__clinit*();
BEGIN
    IF OrderHistoryEntityFactory__sinit THEN RETURN END;
    OrderHistoryEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryEntityFactory__clinit;
PROCEDURE OrderHistoryEntityFactory__initFields*(this: OrderHistoryEntityFactory);
BEGIN
END OrderHistoryEntityFactory__initFields;
PROCEDURE OrderHistoryEntityFactory__init_0__p*(this: OrderHistoryEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OrderHistoryEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryEntityFactory__init_0__p;
PROCEDURE OrderHistoryEntityFactory__new_0__p*(): Object;
  VAR this: OrderHistoryEntityFactory;
BEGIN
    OrderHistoryEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderHistoryEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderHistoryEntityFactory__new_0__p;
PROCEDURE OrderHistoryEntityFactory__s_getInstance_0__p*(): Object;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N72196: Object;
    jexc_N72196: Object;
    jtbrk_N72196: BOOLEAN;
    jtcont_N72196: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72196();
  BEGIN
            jretv := OrderHistoryEntity__new_0__h(); jret := TRUE; RETURN;
  END jtry_N72196;
BEGIN
    OrderHistoryEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N72196 := FALSE; jtcont_N72196 := FALSE; jres_N72196 := NIL;
        jtry_N72196(); jres_N72196 := jr_takeExc();
        IF jres_N72196 # NIL THEN
            jexc_N72196 := jr_excObj(jres_N72196);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72196) THEN
                l_e := jexc_N72196;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("OrderHistoryEntityFactory"), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72196);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END OrderHistoryEntityFactory__s_getInstance_0__p;

