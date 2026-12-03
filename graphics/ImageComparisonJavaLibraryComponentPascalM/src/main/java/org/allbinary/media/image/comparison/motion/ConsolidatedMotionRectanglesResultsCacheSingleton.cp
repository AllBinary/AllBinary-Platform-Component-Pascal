(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison.motion*)

(*jclass ConsolidatedMotionRectanglesResultsCacheSingleton extends Object*)
TYPE
  ConsolidatedMotionRectanglesResultsCacheSingleton* = POINTER TO ConsolidatedMotionRectanglesResultsCacheSingletonDesc;
  ConsolidatedMotionRectanglesResultsCacheSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  ConsolidatedMotionRectanglesResultsCacheSingleton__sinit: BOOLEAN;
  ConsolidatedMotionRectanglesResultsCacheSingleton__sv_cacheInterface*: Object;
PROCEDURE ConsolidatedMotionRectanglesResultsCacheSingleton__sget_cacheInterface*(): Object; BEGIN ConsolidatedMotionRectanglesResultsCacheSingleton__clinit(); RETURN ConsolidatedMotionRectanglesResultsCacheSingleton__sv_cacheInterface END ConsolidatedMotionRectanglesResultsCacheSingleton__sget_cacheInterface;
PROCEDURE ConsolidatedMotionRectanglesResultsCacheSingleton__sset_cacheInterface*(v: Object): Object; BEGIN ConsolidatedMotionRectanglesResultsCacheSingleton__clinit(); ConsolidatedMotionRectanglesResultsCacheSingleton__sv_cacheInterface := v; RETURN v END ConsolidatedMotionRectanglesResultsCacheSingleton__sset_cacheInterface;
PROCEDURE ConsolidatedMotionRectanglesResultsCacheSingleton__clinit*();
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_STATIC_BLOCK: Object;
    l_instance: Object;
    l_e: Object;
    jres_N68006: Object;
    jexc_N68006: Object;
    jtbrk_N68006: BOOLEAN;
    jtcont_N68006: BOOLEAN;
  PROCEDURE jtry_N68006();
  BEGIN
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_START__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(ConsolidatedMotionRectanglesResultsCacheSingleton__sget_cacheInterface(), CacheInterfaceFactory__s_getInstance_2__hOO(jgetf_CACHE__cCacheTypeFactory(CacheTypeFactory__s_getInstance_0__h()), jgetf_ONE_MINUTE_FIVE_MAX__cCachePolicyFactory(CachePolicyFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_END__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68006;
BEGIN
    IF ConsolidatedMotionRectanglesResultsCacheSingleton__sinit THEN RETURN END;
    ConsolidatedMotionRectanglesResultsCacheSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ConsolidatedMotionRectanglesResultsCacheSingleton__sv_cacheInterface := NIL;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_STATIC_BLOCK := jr_str("Static Block");
        IF jr_exc # NIL THEN RETURN END;
        l_instance := jr_str("MotionRectanglesResultsCacheSingleton");
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N68006 := FALSE; jtcont_N68006 := FALSE; jres_N68006 := NIL;
        jtry_N68006(); jres_N68006 := jr_takeExc();
        IF jres_N68006 # NIL THEN
            jexc_N68006 := jr_excObj(jres_N68006);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68006) THEN
                l_e := jexc_N68006;
            jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68006);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END ConsolidatedMotionRectanglesResultsCacheSingleton__clinit;
PROCEDURE ConsolidatedMotionRectanglesResultsCacheSingleton__initFields*(this: ConsolidatedMotionRectanglesResultsCacheSingleton);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ConsolidatedMotionRectanglesResultsCacheSingleton__initFields;
PROCEDURE ConsolidatedMotionRectanglesResultsCacheSingleton__init_0__p*(this: ConsolidatedMotionRectanglesResultsCacheSingleton);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ConsolidatedMotionRectanglesResultsCacheSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ConsolidatedMotionRectanglesResultsCacheSingleton__init_0__p;
PROCEDURE ConsolidatedMotionRectanglesResultsCacheSingleton__new_0__p*(): Object;
  VAR this: ConsolidatedMotionRectanglesResultsCacheSingleton;
BEGIN
    ConsolidatedMotionRectanglesResultsCacheSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ConsolidatedMotionRectanglesResultsCacheSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ConsolidatedMotionRectanglesResultsCacheSingleton__new_0__p;
PROCEDURE ConsolidatedMotionRectanglesResultsCacheSingleton__s_getInstance_0__p*(): Object;
BEGIN
    ConsolidatedMotionRectanglesResultsCacheSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ConsolidatedMotionRectanglesResultsCacheSingleton__sget_cacheInterface();
    RETURN NIL;
END ConsolidatedMotionRectanglesResultsCacheSingleton__s_getInstance_0__p;

