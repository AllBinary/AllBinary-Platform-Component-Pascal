(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison*)

(*jclass ImageComparisonResultCacheSingleton extends Object*)
TYPE
  ImageComparisonResultCacheSingleton* = POINTER TO ImageComparisonResultCacheSingletonDesc;
  ImageComparisonResultCacheSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  ImageComparisonResultCacheSingleton__sinit: BOOLEAN;
  ImageComparisonResultCacheSingleton__sv_cacheInterface*: Object;
PROCEDURE ImageComparisonResultCacheSingleton__sget_cacheInterface*(): Object; BEGIN ImageComparisonResultCacheSingleton__clinit(); RETURN ImageComparisonResultCacheSingleton__sv_cacheInterface END ImageComparisonResultCacheSingleton__sget_cacheInterface;
PROCEDURE ImageComparisonResultCacheSingleton__sset_cacheInterface*(v: Object): Object; BEGIN ImageComparisonResultCacheSingleton__clinit(); ImageComparisonResultCacheSingleton__sv_cacheInterface := v; RETURN v END ImageComparisonResultCacheSingleton__sset_cacheInterface;
PROCEDURE ImageComparisonResultCacheSingleton__clinit*();
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_STATIC_BLOCK: Object;
    l_instance: Object;
    l_e: Object;
    jres_N68001: Object;
    jexc_N68001: Object;
    jtbrk_N68001: BOOLEAN;
    jtcont_N68001: BOOLEAN;
  PROCEDURE jtry_N68001();
  BEGIN
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_START__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(ImageComparisonResultCacheSingleton__sget_cacheInterface(), CacheInterfaceFactory__s_getInstance_2__hOO(jgetf_CACHE__cCacheTypeFactory(CacheTypeFactory__s_getInstance_0__h()), jgetf_ONE_MINUTE_FIVE_MAX__cCachePolicyFactory(CachePolicyFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_END__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68001;
BEGIN
    IF ImageComparisonResultCacheSingleton__sinit THEN RETURN END;
    ImageComparisonResultCacheSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageComparisonResultCacheSingleton__sv_cacheInterface := NIL;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_STATIC_BLOCK := jr_str("Static Block");
        IF jr_exc # NIL THEN RETURN END;
        l_instance := jr_str("ImageComparisonCacheSingleton");
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N68001 := FALSE; jtcont_N68001 := FALSE; jres_N68001 := NIL;
        jtry_N68001(); jres_N68001 := jr_takeExc();
        IF jres_N68001 # NIL THEN
            jexc_N68001 := jr_excObj(jres_N68001);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68001) THEN
                l_e := jexc_N68001;
            jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68001);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END ImageComparisonResultCacheSingleton__clinit;
PROCEDURE ImageComparisonResultCacheSingleton__initFields*(this: ImageComparisonResultCacheSingleton);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageComparisonResultCacheSingleton__initFields;
PROCEDURE ImageComparisonResultCacheSingleton__init_0__p*(this: ImageComparisonResultCacheSingleton);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageComparisonResultCacheSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageComparisonResultCacheSingleton__init_0__p;
PROCEDURE ImageComparisonResultCacheSingleton__new_0__p*(): Object;
  VAR this: ImageComparisonResultCacheSingleton;
BEGIN
    ImageComparisonResultCacheSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageComparisonResultCacheSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageComparisonResultCacheSingleton__new_0__p;
PROCEDURE ImageComparisonResultCacheSingleton__s_getInstance_0__p*(): Object;
BEGIN
    ImageComparisonResultCacheSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageComparisonResultCacheSingleton__sget_cacheInterface();
    RETURN NIL;
END ImageComparisonResultCacheSingleton__s_getInstance_0__p;

