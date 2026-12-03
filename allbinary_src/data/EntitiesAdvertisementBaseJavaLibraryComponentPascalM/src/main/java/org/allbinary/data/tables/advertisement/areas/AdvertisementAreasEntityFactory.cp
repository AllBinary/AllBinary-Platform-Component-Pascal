(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.advertisement.areas*)

(*jclass AdvertisementAreasEntityFactory extends Object*)
TYPE
  AdvertisementAreasEntityFactory* = POINTER TO AdvertisementAreasEntityFactoryDesc;
  AdvertisementAreasEntityFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AdvertisementAreasEntityFactory__sinit: BOOLEAN;
  AdvertisementAreasEntityFactory__sv_CLASSNAME*: Object;
PROCEDURE AdvertisementAreasEntityFactory__sget_CLASSNAME*(): Object; BEGIN AdvertisementAreasEntityFactory__clinit(); RETURN AdvertisementAreasEntityFactory__sv_CLASSNAME END AdvertisementAreasEntityFactory__sget_CLASSNAME;
PROCEDURE AdvertisementAreasEntityFactory__sset_CLASSNAME*(v: Object): Object; BEGIN AdvertisementAreasEntityFactory__clinit(); AdvertisementAreasEntityFactory__sv_CLASSNAME := v; RETURN v END AdvertisementAreasEntityFactory__sset_CLASSNAME;
PROCEDURE AdvertisementAreasEntityFactory__clinit*();
BEGIN
    IF AdvertisementAreasEntityFactory__sinit THEN RETURN END;
    AdvertisementAreasEntityFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementAreasEntityFactory__sv_CLASSNAME := jr_str("org.allbinary.data.tables.AdvertisementEntity");
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementAreasEntityFactory__clinit;
PROCEDURE AdvertisementAreasEntityFactory__initFields*(this: AdvertisementAreasEntityFactory);
BEGIN
END AdvertisementAreasEntityFactory__initFields;
PROCEDURE AdvertisementAreasEntityFactory__init_0__p*(this: AdvertisementAreasEntityFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementAreasEntityFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementAreasEntityFactory__init_0__p;
PROCEDURE AdvertisementAreasEntityFactory__new_0__p*(): Object;
  VAR this: AdvertisementAreasEntityFactory;
BEGIN
    AdvertisementAreasEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvertisementAreasEntityFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvertisementAreasEntityFactory__new_0__p;
PROCEDURE AdvertisementAreasEntityFactory__s_getInstance_0__p*(): Object;
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N71409: Object;
    jexc_N71409: Object;
    jtbrk_N71409: BOOLEAN;
    jtcont_N71409: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71409();
  BEGIN
            jretv := jcast_AdvertisementAreasEntityInterface(AdvertisementAreasEntity__new_0__h()); jret := TRUE; RETURN;
  END jtry_N71409;
BEGIN
    AdvertisementAreasEntityFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N71409 := FALSE; jtcont_N71409 := FALSE; jres_N71409 := NIL;
        jtry_N71409(); jres_N71409 := jr_takeExc();
        IF jres_N71409 # NIL THEN
            jexc_N71409 := jr_excObj(jres_N71409);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71409) THEN
                l_e := jexc_N71409;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_ENTITYFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("AdvertisementAreasEntityFactory"), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71409);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END AdvertisementAreasEntityFactory__s_getInstance_0__p;

