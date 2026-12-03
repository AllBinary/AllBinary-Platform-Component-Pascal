(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison.pixel*)

(*jclass PixelDeltaFactory extends Object*)
TYPE
  PixelDeltaFactory* = POINTER TO PixelDeltaFactoryDesc;
  PixelDeltaFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  PixelDeltaFactory__sinit: BOOLEAN;
  PixelDeltaFactory__sv_cacheInterface*: Object;
PROCEDURE PixelDeltaFactory__sget_cacheInterface*(): Object; BEGIN PixelDeltaFactory__clinit(); RETURN PixelDeltaFactory__sv_cacheInterface END PixelDeltaFactory__sget_cacheInterface;
PROCEDURE PixelDeltaFactory__sset_cacheInterface*(v: Object): Object; BEGIN PixelDeltaFactory__clinit(); PixelDeltaFactory__sv_cacheInterface := v; RETURN v END PixelDeltaFactory__sset_cacheInterface;
PROCEDURE PixelDeltaFactory__clinit*();
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_STATIC_BLOCK: Object;
    l_instance: Object;
    l_e: Object;
    jres_N68579: Object;
    jexc_N68579: Object;
    jtbrk_N68579: BOOLEAN;
    jtcont_N68579: BOOLEAN;
  PROCEDURE jtry_N68579();
  BEGIN
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_START__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(PixelDeltaFactory__sget_cacheInterface(), jcast_AutomaticCacheInterface(CacheInterfaceFactory__s_getInstance_2__hOO(jgetf_CACHE__cCacheTypeFactory(CacheTypeFactory__s_getInstance_0__h()), jgetf_THIRTY_MINUTES_TEN_THOUSAND_MAX__cCachePolicyFactory(CachePolicyFactory__s_getInstance_0__h()))));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_END__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68579;
BEGIN
    IF PixelDeltaFactory__sinit THEN RETURN END;
    PixelDeltaFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PixelDeltaFactory__sv_cacheInterface := NIL;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_STATIC_BLOCK := jr_str("Static Block");
        IF jr_exc # NIL THEN RETURN END;
        l_instance := jr_str("PixelDeltaFactory");
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N68579 := FALSE; jtcont_N68579 := FALSE; jres_N68579 := NIL;
        jtry_N68579(); jres_N68579 := jr_takeExc();
        IF jres_N68579 # NIL THEN
            jexc_N68579 := jr_excObj(jres_N68579);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68579) THEN
                l_e := jexc_N68579;
            jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), l_instance, l_STATIC_BLOCK, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68579);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END PixelDeltaFactory__clinit;
PROCEDURE PixelDeltaFactory__initFields*(this: PixelDeltaFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PixelDeltaFactory__initFields;
PROCEDURE PixelDeltaFactory__init_0__p*(this: PixelDeltaFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PixelDeltaFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PixelDeltaFactory__init_0__p;
PROCEDURE PixelDeltaFactory__new_0__p*(): Object;
  VAR this: PixelDeltaFactory;
BEGIN
    PixelDeltaFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PixelDeltaFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PixelDeltaFactory__new_0__p;
PROCEDURE PixelDeltaFactory__s_getInstance_4__pIIII*(l_x: INTEGER; l_y: INTEGER; l_rgb1: INTEGER; l_rgb2: INTEGER): Object;
  VAR
    l_point: Object;
    l_colorDelta: Object;
    l_pixelDelta: Object;
BEGIN
    PixelDeltaFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_point := jm_createXY_2__hII__cPointFactory(PointFactory__s_getInstance_0__h(), l_x, l_y);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_colorDelta := ColorDeltaFactory__s_getInstance_2__hII(l_rgb1, l_rgb2);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pixelDelta := jcast_PixelDelta(jm_get_1__hO__cAutomaticCacheInterface(PixelDeltaFactory__sget_cacheInterface(), PixelDelta__s_getKey_2__hOO(l_point, l_colorDelta)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_pixelDelta = NIL) THEN
            l_pixelDelta := PixelDelta__new_2__hOO(l_point, l_colorDelta);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_pixelDelta;
    RETURN NIL;
END PixelDeltaFactory__s_getInstance_4__pIIII;

