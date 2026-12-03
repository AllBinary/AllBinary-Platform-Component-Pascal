(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefronts*)

(*jclass BasicStoreFrontFactory extends Object*)
TYPE
  BasicStoreFrontFactory* = POINTER TO BasicStoreFrontFactoryDesc;
  BasicStoreFrontFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  BasicStoreFrontFactory__sinit: BOOLEAN;
  BasicStoreFrontFactory__sv_instance*: Object;
PROCEDURE BasicStoreFrontFactory__sget_instance*(): Object; BEGIN BasicStoreFrontFactory__clinit(); RETURN BasicStoreFrontFactory__sv_instance END BasicStoreFrontFactory__sget_instance;
PROCEDURE BasicStoreFrontFactory__sset_instance*(v: Object): Object; BEGIN BasicStoreFrontFactory__clinit(); BasicStoreFrontFactory__sv_instance := v; RETURN v END BasicStoreFrontFactory__sset_instance;
PROCEDURE BasicStoreFrontFactory__clinit*();
BEGIN
    IF BasicStoreFrontFactory__sinit THEN RETURN END;
    BasicStoreFrontFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicStoreFrontFactory__sv_instance := BasicStoreFrontFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicStoreFrontFactory__clinit;
PROCEDURE BasicStoreFrontFactory__initFields*(this: BasicStoreFrontFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicStoreFrontFactory__initFields;
PROCEDURE BasicStoreFrontFactory__s_getInstance_0__p*(): Object;
BEGIN
    BasicStoreFrontFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicStoreFrontFactory__sget_instance();
    RETURN NIL;
END BasicStoreFrontFactory__s_getInstance_0__p;
PROCEDURE BasicStoreFrontFactory__init_0__p*(this: BasicStoreFrontFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicStoreFrontFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicStoreFrontFactory__init_0__p;
PROCEDURE BasicStoreFrontFactory__new_0__p*(): Object;
  VAR this: BasicStoreFrontFactory;
BEGIN
    BasicStoreFrontFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicStoreFrontFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicStoreFrontFactory__new_0__p;
PROCEDURE (VAR this: BasicStoreFrontFactoryDesc) m_getInstance_1__pT_rO*(l_storeName: Object): Object, EXTENSIBLE;
  VAR
    l_storeFronts: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N71183: Object;
    jexc_N71183: Object;
    jtbrk_N71183: BOOLEAN;
    jtcont_N71183: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71183();
  BEGIN
            l_storeFronts := BasicStoreFrontsEntity__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_getStoreFrontInterface_1__hT__cBasicStoreFrontsEntity(l_storeFronts, l_storeName); jret := TRUE; RETURN;
  END jtry_N71183;
BEGIN
        jtbrk_N71183 := FALSE; jtcont_N71183 := FALSE; jres_N71183 := NIL;
        jtry_N71183(); jres_N71183 := jr_takeExc();
        IF jres_N71183 # NIL THEN
            jexc_N71183 := jr_excObj(jres_N71183);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71183) THEN
                l_e := jexc_N71183;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71183);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_1__pT_rO;

