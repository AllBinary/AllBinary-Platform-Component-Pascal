(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.media.image.capture*)

(*jclass CapturedBufferedImagesCacheSingleton extends Object*)
TYPE
  CapturedBufferedImagesCacheSingleton* = POINTER TO CapturedBufferedImagesCacheSingletonDesc;
  CapturedBufferedImagesCacheSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  CapturedBufferedImagesCacheSingleton__sinit: BOOLEAN;
  CapturedBufferedImagesCacheSingleton__sv_cacheInterface*: Object;
PROCEDURE CapturedBufferedImagesCacheSingleton__sget_cacheInterface*(): Object; BEGIN CapturedBufferedImagesCacheSingleton__clinit(); RETURN CapturedBufferedImagesCacheSingleton__sv_cacheInterface END CapturedBufferedImagesCacheSingleton__sget_cacheInterface;
PROCEDURE CapturedBufferedImagesCacheSingleton__sset_cacheInterface*(v: Object): Object; BEGIN CapturedBufferedImagesCacheSingleton__clinit(); CapturedBufferedImagesCacheSingleton__sv_cacheInterface := v; RETURN v END CapturedBufferedImagesCacheSingleton__sset_cacheInterface;
PROCEDURE CapturedBufferedImagesCacheSingleton__clinit*();
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_STATIC_BLOCK: Object;
    l_instance: Object;
    l_e: Object;
    jres_N68141: Object;
    jexc_N68141: Object;
    jtbrk_N68141: BOOLEAN;
    jtcont_N68141: BOOLEAN;
  PROCEDURE jtry_N68141();
  BEGIN
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_START__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(CapturedBufferedImagesCacheSingleton__sget_cacheInterface(), jcast_AutomaticCacheInterface(CacheInterfaceFactory__s_getInstance_2__hOO((jgetf_SET__cCacheTypeFactory(CacheTypeFactory__s_getInstance_0__h())), (jgetf_ONE_MINUTE_FIVE_MAX__cCachePolicyFactory(CachePolicyFactory__s_getInstance_0__h())))));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_END__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68141;
BEGIN
    IF CapturedBufferedImagesCacheSingleton__sinit THEN RETURN END;
    CapturedBufferedImagesCacheSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CapturedBufferedImagesCacheSingleton__sv_cacheInterface := NIL;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_STATIC_BLOCK := jr_str("Static Block");
        IF jr_exc # NIL THEN RETURN END;
        l_instance := jr_str("CapturedBufferedImagesCacheSingleton");
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N68141 := FALSE; jtcont_N68141 := FALSE; jres_N68141 := NIL;
        jtry_N68141(); jres_N68141 := jr_takeExc();
        IF jres_N68141 # NIL THEN
            jexc_N68141 := jr_excObj(jres_N68141);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68141) THEN
                l_e := jexc_N68141;
            jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68141);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END CapturedBufferedImagesCacheSingleton__clinit;
PROCEDURE CapturedBufferedImagesCacheSingleton__initFields*(this: CapturedBufferedImagesCacheSingleton);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CapturedBufferedImagesCacheSingleton__initFields;
PROCEDURE CapturedBufferedImagesCacheSingleton__init_0__p*(this: CapturedBufferedImagesCacheSingleton);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CapturedBufferedImagesCacheSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CapturedBufferedImagesCacheSingleton__init_0__p;
PROCEDURE CapturedBufferedImagesCacheSingleton__new_0__p*(): Object;
  VAR this: CapturedBufferedImagesCacheSingleton;
BEGIN
    CapturedBufferedImagesCacheSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CapturedBufferedImagesCacheSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CapturedBufferedImagesCacheSingleton__new_0__p;
PROCEDURE CapturedBufferedImagesCacheSingleton__s_getInstance_0__p*(): Object;
BEGIN
    CapturedBufferedImagesCacheSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CapturedBufferedImagesCacheSingleton__sget_cacheInterface();
    RETURN NIL;
END CapturedBufferedImagesCacheSingleton__s_getInstance_0__p;

