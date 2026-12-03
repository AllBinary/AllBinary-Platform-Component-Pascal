(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.inventory.item*)

(*jclass InventoryEntityFactory extends Object*)
TYPE
  InventoryEntityFactory* = POINTER TO InventoryEntityFactoryDesc;
  InventoryEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  InventoryEntityFactory__sinit: BOOLEAN;
  InventoryEntityFactory__sv_instance*: Object;
PROCEDURE InventoryEntityFactory__sget_instance*(): Object; BEGIN InventoryEntityFactory__clinit(); RETURN InventoryEntityFactory__sv_instance END InventoryEntityFactory__sget_instance;
PROCEDURE InventoryEntityFactory__sset_instance*(v: Object): Object; BEGIN InventoryEntityFactory__clinit(); InventoryEntityFactory__sv_instance := v; RETURN v END InventoryEntityFactory__sset_instance;
PROCEDURE InventoryEntityFactory__clinit*();
BEGIN
    IF InventoryEntityFactory__sinit THEN RETURN END;
    InventoryEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InventoryEntityFactory__sv_instance := InventoryEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InventoryEntityFactory__clinit;
PROCEDURE InventoryEntityFactory__initFields*(this: InventoryEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InventoryEntityFactory__initFields;
PROCEDURE InventoryEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    InventoryEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InventoryEntityFactory__sget_instance();
    RETURN NIL;
END InventoryEntityFactory__s_getInstance_0__p;
PROCEDURE InventoryEntityFactory__init_0__p*(this: InventoryEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InventoryEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InventoryEntityFactory__init_0__p;
PROCEDURE InventoryEntityFactory__new_0__p*(): Object;
  VAR this: InventoryEntityFactory;
BEGIN
    InventoryEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryEntityFactory__new_0__p;
PROCEDURE (VAR this: InventoryEntityFactoryDesc) m_getInventoryEntityInstance_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N72071: Object;
    jexc_N72071: Object;
    jtbrk_N72071: BOOLEAN;
    jtcont_N72071: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72071();
  BEGIN
            jretv := InventoryEntity__new_0__h(); jret := TRUE; RETURN;
  END jtry_N72071;
BEGIN
        jtbrk_N72071 := FALSE; jtcont_N72071 := FALSE; jres_N72071 := NIL;
        jtry_N72071(); jres_N72071 := jr_takeExc();
        IF jres_N72071 # NIL THEN
            jexc_N72071 := jr_excObj(jres_N72071);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72071) THEN
                l_e := jexc_N72071;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("getInventoryEntityInstance()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72071);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInventoryEntityInstance_0__p_rO;

