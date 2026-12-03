(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison.color*)

(*jclass ColorDeltaFactory extends Object*)
TYPE
  ColorDeltaFactory* = POINTER TO ColorDeltaFactoryDesc;
  ColorDeltaFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  ColorDeltaFactory__sinit: BOOLEAN;
  ColorDeltaFactory__sv_cacheInterface*: Object;
PROCEDURE ColorDeltaFactory__sget_cacheInterface*(): Object; BEGIN ColorDeltaFactory__clinit(); RETURN ColorDeltaFactory__sv_cacheInterface END ColorDeltaFactory__sget_cacheInterface;
PROCEDURE ColorDeltaFactory__sset_cacheInterface*(v: Object): Object; BEGIN ColorDeltaFactory__clinit(); ColorDeltaFactory__sv_cacheInterface := v; RETURN v END ColorDeltaFactory__sset_cacheInterface;
PROCEDURE ColorDeltaFactory__clinit*();
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_STATIC_BLOCK: Object;
    l_instance: Object;
    l_e: Object;
    jres_N68164: Object;
    jexc_N68164: Object;
    jtbrk_N68164: BOOLEAN;
    jtcont_N68164: BOOLEAN;
  PROCEDURE jtry_N68164();
  BEGIN
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_START__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(ColorDeltaFactory__sget_cacheInterface(), jcast_AutomaticCacheInterface(CacheInterfaceFactory__s_getInstance_2__hOO(jgetf_CACHE__cCacheTypeFactory(CacheTypeFactory__s_getInstance_0__h()), jgetf_THIRTY_MINUTES_TEN_THOUSAND_MAX__cCachePolicyFactory(CachePolicyFactory__s_getInstance_0__h()))));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_END__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68164;
BEGIN
    IF ColorDeltaFactory__sinit THEN RETURN END;
    ColorDeltaFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ColorDeltaFactory__sv_cacheInterface := NIL;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_STATIC_BLOCK := jr_str("Static Block");
        IF jr_exc # NIL THEN RETURN END;
        l_instance := jr_str("ColorDeltaFactory");
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N68164 := FALSE; jtcont_N68164 := FALSE; jres_N68164 := NIL;
        jtry_N68164(); jres_N68164 := jr_takeExc();
        IF jres_N68164 # NIL THEN
            jexc_N68164 := jr_excObj(jres_N68164);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68164) THEN
                l_e := jexc_N68164;
            jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68164);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END ColorDeltaFactory__clinit;
PROCEDURE ColorDeltaFactory__initFields*(this: ColorDeltaFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ColorDeltaFactory__initFields;
PROCEDURE ColorDeltaFactory__init_0__p*(this: ColorDeltaFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorDeltaFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ColorDeltaFactory__init_0__p;
PROCEDURE ColorDeltaFactory__new_0__p*(): Object;
  VAR this: ColorDeltaFactory;
BEGIN
    ColorDeltaFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorDeltaFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorDeltaFactory__new_0__p;
PROCEDURE ColorDeltaFactory__s_getInstance_2__pII*(l_rgb1: INTEGER; l_rgb2: INTEGER): Object;
  VAR
    l_colorDelta: Object;
BEGIN
    ColorDeltaFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_colorDelta := jcast_ColorDelta(jm_get_1__hO__cAutomaticCacheInterface(ColorDeltaFactory__sget_cacheInterface(), ColorDelta__s_getKey_2__hII(l_rgb1, l_rgb2)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_colorDelta = NIL) THEN
            l_colorDelta := ColorDelta__new_2__hII(l_rgb1, l_rgb2);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_colorDelta;
    RETURN NIL;
END ColorDeltaFactory__s_getInstance_2__pII;

