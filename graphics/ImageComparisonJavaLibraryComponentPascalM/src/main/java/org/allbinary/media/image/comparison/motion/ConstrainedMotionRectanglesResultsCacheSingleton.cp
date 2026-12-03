(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison.motion*)

(*jclass ConstrainedMotionRectanglesResultsCacheSingleton extends Object*)
TYPE
  ConstrainedMotionRectanglesResultsCacheSingleton* = POINTER TO ConstrainedMotionRectanglesResultsCacheSingletonDesc;
  ConstrainedMotionRectanglesResultsCacheSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  ConstrainedMotionRectanglesResultsCacheSingleton__sinit: BOOLEAN;
  ConstrainedMotionRectanglesResultsCacheSingleton__sv_cacheInterface*: Object;
PROCEDURE ConstrainedMotionRectanglesResultsCacheSingleton__sget_cacheInterface*(): Object; BEGIN ConstrainedMotionRectanglesResultsCacheSingleton__clinit(); RETURN ConstrainedMotionRectanglesResultsCacheSingleton__sv_cacheInterface END ConstrainedMotionRectanglesResultsCacheSingleton__sget_cacheInterface;
PROCEDURE ConstrainedMotionRectanglesResultsCacheSingleton__sset_cacheInterface*(v: Object): Object; BEGIN ConstrainedMotionRectanglesResultsCacheSingleton__clinit(); ConstrainedMotionRectanglesResultsCacheSingleton__sv_cacheInterface := v; RETURN v END ConstrainedMotionRectanglesResultsCacheSingleton__sset_cacheInterface;
PROCEDURE ConstrainedMotionRectanglesResultsCacheSingleton__clinit*();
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
            jr_setget(ConstrainedMotionRectanglesResultsCacheSingleton__sget_cacheInterface(), CacheInterfaceFactory__s_getInstance_2__hOO(jgetf_CACHE__cCacheTypeFactory(CacheTypeFactory__s_getInstance_0__h()), jgetf_ONE_MINUTE_FIVE_MAX__cCachePolicyFactory(CachePolicyFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_END__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68006;
BEGIN
    IF ConstrainedMotionRectanglesResultsCacheSingleton__sinit THEN RETURN END;
    ConstrainedMotionRectanglesResultsCacheSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ConstrainedMotionRectanglesResultsCacheSingleton__sv_cacheInterface := NIL;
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
END ConstrainedMotionRectanglesResultsCacheSingleton__clinit;
PROCEDURE ConstrainedMotionRectanglesResultsCacheSingleton__initFields*(this: ConstrainedMotionRectanglesResultsCacheSingleton);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ConstrainedMotionRectanglesResultsCacheSingleton__initFields;
PROCEDURE ConstrainedMotionRectanglesResultsCacheSingleton__init_0__p*(this: ConstrainedMotionRectanglesResultsCacheSingleton);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ConstrainedMotionRectanglesResultsCacheSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ConstrainedMotionRectanglesResultsCacheSingleton__init_0__p;
PROCEDURE ConstrainedMotionRectanglesResultsCacheSingleton__new_0__p*(): Object;
  VAR this: ConstrainedMotionRectanglesResultsCacheSingleton;
BEGIN
    ConstrainedMotionRectanglesResultsCacheSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ConstrainedMotionRectanglesResultsCacheSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ConstrainedMotionRectanglesResultsCacheSingleton__new_0__p;
PROCEDURE ConstrainedMotionRectanglesResultsCacheSingleton__s_getInstance_0__p*(): Object;
BEGIN
    ConstrainedMotionRectanglesResultsCacheSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ConstrainedMotionRectanglesResultsCacheSingleton__sget_cacheInterface();
    RETURN NIL;
END ConstrainedMotionRectanglesResultsCacheSingleton__s_getInstance_0__p;

