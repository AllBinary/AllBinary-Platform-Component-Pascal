(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefronts*)

(*jclass BasicStoreFrontsEntity extends InitSql*)
TYPE
  BasicStoreFrontsEntity* = POINTER TO BasicStoreFrontsEntityDesc;
  BasicStoreFrontsEntityDesc* = EXTENSIBLE RECORD (InitSqlDesc)
    f_logUtil*: Object;
    f_tableName*: Object;
  END;
VAR
  BasicStoreFrontsEntity__sinit: BOOLEAN;
PROCEDURE BasicStoreFrontsEntity__clinit*();
BEGIN
    IF BasicStoreFrontsEntity__sinit THEN RETURN END;
    BasicStoreFrontsEntity__sinit := TRUE;
    InitSql__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicStoreFrontsEntity__clinit;
PROCEDURE BasicStoreFrontsEntity__initFields*(this: BasicStoreFrontsEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("storefronts");
    IF jr_exc # NIL THEN RETURN END;
END BasicStoreFrontsEntity__initFields;
PROCEDURE BasicStoreFrontsEntity__init_0__p*(this: BasicStoreFrontsEntity);
BEGIN
        InitSql__init_1__hO(this, UserDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        BasicStoreFrontsEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        BasicStoreFrontsEntity__u_setTable_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END BasicStoreFrontsEntity__init_0__p;
PROCEDURE BasicStoreFrontsEntity__new_0__p*(): Object;
  VAR this: BasicStoreFrontsEntity;
BEGIN
    BasicStoreFrontsEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicStoreFrontsEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicStoreFrontsEntity__new_0__p;
PROCEDURE (VAR this: BasicStoreFrontsEntityDesc) m_getStoreFrontInterface_1__pT_rO*(l_name: Object): Object, EXTENSIBLE;
  VAR
    l_keysAndValues: Object;
    l_storeHashMap: Object;
BEGIN
        l_keysAndValues := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_keysAndValues, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), l_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeHashMap := BasicStoreFrontsEntity__super_getRow_1__hO(this.jself, l_keysAndValues);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_storeHashMap = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such Store: "), l_name)));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("StoreFront: "), jm_toString_0__h__cHashMap(l_storeHashMap)), this.jself, jr_str("getStore()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_BasicStoreFrontInterface(BasicStoreFront__new_1__hO(l_storeHashMap));
    RETURN NIL;
END m_getStoreFrontInterface_1__pT_rO;

