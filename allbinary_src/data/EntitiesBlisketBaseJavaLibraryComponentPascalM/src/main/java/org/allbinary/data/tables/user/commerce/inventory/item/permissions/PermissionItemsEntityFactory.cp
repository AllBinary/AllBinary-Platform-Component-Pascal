(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.inventory.item.permissions*)

(*jclass PermissionItemsEntityFactory extends Object*)
TYPE
  PermissionItemsEntityFactory* = POINTER TO PermissionItemsEntityFactoryDesc;
  PermissionItemsEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  PermissionItemsEntityFactory__sinit: BOOLEAN;
  PermissionItemsEntityFactory__sv_instance*: Object;
PROCEDURE PermissionItemsEntityFactory__sget_instance*(): Object; BEGIN PermissionItemsEntityFactory__clinit(); RETURN PermissionItemsEntityFactory__sv_instance END PermissionItemsEntityFactory__sget_instance;
PROCEDURE PermissionItemsEntityFactory__sset_instance*(v: Object): Object; BEGIN PermissionItemsEntityFactory__clinit(); PermissionItemsEntityFactory__sv_instance := v; RETURN v END PermissionItemsEntityFactory__sset_instance;
PROCEDURE PermissionItemsEntityFactory__clinit*();
BEGIN
    IF PermissionItemsEntityFactory__sinit THEN RETURN END;
    PermissionItemsEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemsEntityFactory__sv_instance := PermissionItemsEntityFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsEntityFactory__clinit;
PROCEDURE PermissionItemsEntityFactory__initFields*(this: PermissionItemsEntityFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsEntityFactory__initFields;
PROCEDURE PermissionItemsEntityFactory__s_getInstance_0__p*(): Object;
BEGIN
    PermissionItemsEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PermissionItemsEntityFactory__sget_instance();
    RETURN NIL;
END PermissionItemsEntityFactory__s_getInstance_0__p;
PROCEDURE PermissionItemsEntityFactory__init_0__p*(this: PermissionItemsEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemsEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsEntityFactory__init_0__p;
PROCEDURE PermissionItemsEntityFactory__new_0__p*(): Object;
  VAR this: PermissionItemsEntityFactory;
BEGIN
    PermissionItemsEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PermissionItemsEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PermissionItemsEntityFactory__new_0__p;
PROCEDURE PermissionItemsEntityFactory__s_getPermissionItemsEntityInstance_0__p*(): Object;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N71696: Object;
    jexc_N71696: Object;
    jtbrk_N71696: BOOLEAN;
    jtcont_N71696: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71696();
  BEGIN
            jretv := PermissionItemsEntity__new_0__h(); jret := TRUE; RETURN;
  END jtry_N71696;
BEGIN
    PermissionItemsEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N71696 := FALSE; jtcont_N71696 := FALSE; jres_N71696 := NIL;
        jtry_N71696(); jres_N71696 := jr_takeExc();
        IF jres_N71696 # NIL THEN
            jexc_N71696 := jr_excObj(jres_N71696);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71696) THEN
                l_e := jexc_N71696;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("PermissionItemsEntityFactory"), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71696);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END PermissionItemsEntityFactory__s_getPermissionItemsEntityInstance_0__p;

