(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront*)

(*jclass StoreFrontViewFactory extends Object*)
TYPE
  StoreFrontViewFactory* = POINTER TO StoreFrontViewFactoryDesc;
  StoreFrontViewFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  StoreFrontViewFactory__sinit: BOOLEAN;
PROCEDURE StoreFrontViewFactory__clinit*();
BEGIN
    IF StoreFrontViewFactory__sinit THEN RETURN END;
    StoreFrontViewFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontViewFactory__clinit;
PROCEDURE StoreFrontViewFactory__initFields*(this: StoreFrontViewFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontViewFactory__initFields;
PROCEDURE StoreFrontViewFactory__init_0__p*(this: StoreFrontViewFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontViewFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontViewFactory__init_0__p;
PROCEDURE StoreFrontViewFactory__new_0__p*(): Object;
  VAR this: StoreFrontViewFactory;
BEGIN
    StoreFrontViewFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontViewFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontViewFactory__new_0__p;
PROCEDURE StoreFrontViewFactory__s_getInstance_1__pT*(l_storeName: Object): Object;
  VAR
    l_logUtil: Object;
    l_storeFronts: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N72872: Object;
    jexc_N72872: Object;
    jtbrk_N72872: BOOLEAN;
    jtcont_N72872: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72872();
  BEGIN
            l_storeFronts := jm_getStoreFrontsEntityInstance_0__h__cStoreFrontsEntityFactory(StoreFrontsEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_DomNodeInterface(StoreFrontView__new_1__hO(jm_getStoreFrontInterface_1__hT__cStoreFrontsEntity(l_storeFronts, l_storeName))); jret := TRUE; RETURN;
  END jtry_N72872;
BEGIN
    StoreFrontViewFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N72872 := FALSE; jtcont_N72872 := FALSE; jres_N72872 := NIL;
        jtry_N72872(); jres_N72872 := jr_takeExc();
        IF jres_N72872 # NIL THEN
            jexc_N72872 := jr_excObj(jres_N72872);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72872) THEN
                l_e := jexc_N72872;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("StoreFrontFactory"), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72872);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END StoreFrontViewFactory__s_getInstance_1__pT;

