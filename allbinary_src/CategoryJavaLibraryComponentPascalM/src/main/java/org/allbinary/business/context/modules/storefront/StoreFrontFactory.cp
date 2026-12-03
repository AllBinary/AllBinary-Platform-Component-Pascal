(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront*)

(*jclass StoreFrontFactory extends Object*)
TYPE
  StoreFrontFactory* = POINTER TO StoreFrontFactoryDesc;
  StoreFrontFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  StoreFrontFactory__sinit: BOOLEAN;
PROCEDURE StoreFrontFactory__clinit*();
BEGIN
    IF StoreFrontFactory__sinit THEN RETURN END;
    StoreFrontFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontFactory__clinit;
PROCEDURE StoreFrontFactory__initFields*(this: StoreFrontFactory);
BEGIN
END StoreFrontFactory__initFields;
PROCEDURE StoreFrontFactory__init_0__p*(this: StoreFrontFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontFactory__init_0__p;
PROCEDURE StoreFrontFactory__new_0__p*(): Object;
  VAR this: StoreFrontFactory;
BEGIN
    StoreFrontFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontFactory__new_0__p;
PROCEDURE StoreFrontFactory__s_getInstance_1__pT*(l_storeName: Object): Object;
  VAR
    l_logUtil: Object;
    l_storeFronts: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N73008: Object;
    jexc_N73008: Object;
    jtbrk_N73008: BOOLEAN;
    jtcont_N73008: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73008();
  BEGIN
            l_storeFronts := jm_getStoreFrontsEntityInstance_0__h__cStoreFrontsEntityFactory(StoreFrontsEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_getStoreFrontInterface_1__hT__cStoreFrontsEntity(l_storeFronts, l_storeName); jret := TRUE; RETURN;
  END jtry_N73008;
BEGIN
    StoreFrontFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N73008 := FALSE; jtcont_N73008 := FALSE; jres_N73008 := NIL;
        jtry_N73008(); jres_N73008 := jr_takeExc();
        IF jres_N73008 # NIL THEN
            jexc_N73008 := jr_excObj(jres_N73008);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73008) THEN
                l_e := jexc_N73008;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("StoreFrontFactory"), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N73008);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END StoreFrontFactory__s_getInstance_1__pT;

