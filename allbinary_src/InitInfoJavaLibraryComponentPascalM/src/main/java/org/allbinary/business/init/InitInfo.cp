(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init*)

(*jclass InitInfo extends Object*)
TYPE
  InitInfo* = POINTER TO InitInfoDesc;
  InitInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_TESTING*: Object;
    f_MAINPATH*: Object;
    f_TESTHTMLPATH*: Object;
    f_testing*: Object;
    f_mainPath*: Object;
    f_testHtmlPath*: Object;
    f_hasRead*: BOOLEAN;
  END;
VAR
  InitInfo__sinit: BOOLEAN;
  InitInfo__sv_instance*: Object;
PROCEDURE InitInfo__sget_instance*(): Object; BEGIN InitInfo__clinit(); RETURN InitInfo__sv_instance END InitInfo__sget_instance;
PROCEDURE InitInfo__sset_instance*(v: Object): Object; BEGIN InitInfo__clinit(); InitInfo__sv_instance := v; RETURN v END InitInfo__sset_instance;
PROCEDURE InitInfo__clinit*();
BEGIN
    IF InitInfo__sinit THEN RETURN END;
    InitInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InitInfo__sv_instance := InitInfo__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InitInfo__clinit;
PROCEDURE InitInfo__initFields*(this: InitInfo);
BEGIN
    this.f_TESTING := jr_str("TESTING");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MAINPATH := jr_str("MAINPATH");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TESTHTMLPATH := jr_str("TESTHTMLPATH");
    IF jr_exc # NIL THEN RETURN END;
    this.f_testing := NIL;
    this.f_mainPath := NIL;
    this.f_testHtmlPath := NIL;
    this.f_hasRead := FALSE;
END InitInfo__initFields;
PROCEDURE InitInfo__s_getInstance_0__p*(): Object;
BEGIN
    InitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InitInfo__sget_instance();
    RETURN NIL;
END InitInfo__s_getInstance_0__p;
PROCEDURE InitInfo__init_0__p*(this: InitInfo);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InitInfo__init_0__p;
PROCEDURE InitInfo__new_0__p*(): Object;
  VAR this: InitInfo;
BEGIN
    InitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitInfo__new_0__p;
PROCEDURE (VAR this: InitInfoDesc) m_set_0__p_rV*(), EXTENSIBLE;
  VAR
    l_initInfoEntity: Object;
    l_e: Object;
    jres_N73752: Object;
    jexc_N73752: Object;
    jtbrk_N73752: BOOLEAN;
    jtcont_N73752: BOOLEAN;
  PROCEDURE jtry_N73752();
  BEGIN
            l_initInfoEntity := InitInfoEntity__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_put_3__hTTT(jr_str("created entity"), jr_str("InitInfo"), jr_str("set()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_is_0__h__cInitInfoEntity(l_initInfoEntity)) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    PreLogUtil__s_put_3__hTTT(jr_str("adding"), jr_str("InitInfo"), jr_str("set()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_add_0__h__cInitInfoEntity(l_initInfoEntity);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    PreLogUtil__s_put_3__hTTT(jr_str("update"), jr_str("InitInfo"), jr_str("set()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_update_0__h__cInitInfoEntity(l_initInfoEntity);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_hasRead := FALSE;
  END jtry_N73752;
BEGIN
        jtbrk_N73752 := FALSE; jtcont_N73752 := FALSE; jres_N73752 := NIL;
        jtry_N73752(); jres_N73752 := jr_takeExc();
        IF jres_N73752 # NIL THEN
            jexc_N73752 := jr_excObj(jres_N73752);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73752) THEN
                l_e := jexc_N73752;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jr_str("error"), jr_str("InitInfo"), jr_str("set()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73752);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_set_0__p_rV;
PROCEDURE (VAR this: InitInfoDesc) m_set_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N74376: Object;
    jexc_N74376: Object;
    jtbrk_N74376: BOOLEAN;
    jtcont_N74376: BOOLEAN;
  PROCEDURE jtry_N74376();
  BEGIN
            this.f_testing := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, this.f_TESTING));
            IF jr_exc # NIL THEN RETURN END;
            this.f_mainPath := AbPath__new_2__hTT(jcast_String(jm_get_1__hT__cHashMap(l_hashMap, this.f_MAINPATH)), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            this.f_testHtmlPath := AbPath__new_2__hTT(jcast_String(jm_get_1__hT__cHashMap(l_hashMap, this.f_TESTHTMLPATH)), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74376;
BEGIN
        jtbrk_N74376 := FALSE; jtcont_N74376 := FALSE; jres_N74376 := NIL;
        jtry_N74376(); jres_N74376 := jr_takeExc();
        IF jres_N74376 # NIL THEN
            jexc_N74376 := jr_excObj(jres_N74376);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74376) THEN
                l_e := jexc_N74376;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jr_str("error"), jr_str("InitInfo"), jr_str("set()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N74376);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_set_1__pO_rV;
PROCEDURE (VAR this: InitInfoDesc) m_get_0__p_rV*(), EXTENSIBLE;
  VAR
    l_initInfoEntity: Object;
    l_e: Object;
    jres_N74836: Object;
    jexc_N74836: Object;
    jtbrk_N74836: BOOLEAN;
    jtcont_N74836: BOOLEAN;
  PROCEDURE jtry_N74836();
  BEGIN
            this.f_testing := NIL;
            this.f_mainPath := NIL;
            this.f_testHtmlPath := NIL;
            l_initInfoEntity := InitInfoEntity__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_get_0__h__cInitInfoEntity(l_initInfoEntity);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74836;
BEGIN
        jtbrk_N74836 := FALSE; jtcont_N74836 := FALSE; jres_N74836 := NIL;
        jtry_N74836(); jres_N74836 := jr_takeExc();
        IF jres_N74836 # NIL THEN
            jexc_N74836 := jr_excObj(jres_N74836);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74836) THEN
                l_e := jexc_N74836;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jr_str("error"), jr_str("InitInfo"), jr_str("set()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            RETURN;
            ELSE
                jr_throw(jres_N74836);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_get_0__p_rV;
PROCEDURE (VAR this: InitInfoDesc) m_setHasRead_1__pZ_rV*(l_value: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_hasRead := l_value;
END m_setHasRead_1__pZ_rV;
PROCEDURE (VAR this: InitInfoDesc) m_updateIfNeeded_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N75216: Object;
    jexc_N75216: Object;
    jtbrk_N75216: BOOLEAN;
    jtcont_N75216: BOOLEAN;
  PROCEDURE jtry_N75216();
  BEGIN
            IF (~this.f_hasRead) THEN
                this.f_hasRead := TRUE;
                InitInfo__u_get_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75216;
BEGIN
        jtbrk_N75216 := FALSE; jtcont_N75216 := FALSE; jres_N75216 := NIL;
        jtry_N75216(); jres_N75216 := jr_takeExc();
        IF jres_N75216 # NIL THEN
            jexc_N75216 := jr_excObj(jres_N75216);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75216) THEN
                l_e := jexc_N75216;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jr_str("error"), jr_str("InitInfo"), jr_str("updateIfNeeded()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            RETURN;
            ELSE
                jr_throw(jres_N75216);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_updateIfNeeded_0__p_rV;
PROCEDURE (VAR this: InitInfoDesc) m_isTesting_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N75461: Object;
    jexc_N75461: Object;
    jtbrk_N75461: BOOLEAN;
    jtcont_N75461: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N75461();
  BEGIN
            InitInfo__u_updateIfNeeded_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_getFromString_1__hT__cBooleanUtil(BooleanUtil__s_getInstance_0__h(), this.f_testing); jret := TRUE; RETURN;
  END jtry_N75461;
BEGIN
        jtbrk_N75461 := FALSE; jtcont_N75461 := FALSE; jres_N75461 := NIL;
        jtry_N75461(); jres_N75461 := jr_takeExc();
        IF jres_N75461 # NIL THEN
            jexc_N75461 := jr_excObj(jres_N75461);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N75461) THEN
                l_e := jexc_N75461;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTTTU(jr_str("error"), jr_str("InitInfo"), jr_str("updateIfNeeded()"), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N75461);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_isTesting_0__p_rZ;
PROCEDURE (VAR this: InitInfoDesc) m_getTesting_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        InitInfo__u_updateIfNeeded_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_testing;
    RETURN NIL;
END m_getTesting_0__p_rT;
PROCEDURE (VAR this: InitInfoDesc) m_getTestHtmlPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        InitInfo__u_updateIfNeeded_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_testHtmlPath # NIL) THEN
            RETURN jm_toString_0__h__cAbPath(this.f_testHtmlPath);
        ELSE
            RETURN NIL;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getTestHtmlPath_0__p_rT;
PROCEDURE (VAR this: InitInfoDesc) m_getMainPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        InitInfo__u_updateIfNeeded_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_mainPath # NIL) THEN
            RETURN jm_toString_0__h__cAbPath(this.f_mainPath);
        ELSE
            RETURN NIL;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getMainPath_0__p_rT;
PROCEDURE (VAR this: InitInfoDesc) m_setTesting_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_testing := l_value;
END m_setTesting_1__pT_rV;
PROCEDURE (VAR this: InitInfoDesc) m_setTestHtmlPath_1__pO_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_testHtmlPath := l_value;
END m_setTestHtmlPath_1__pO_rV;
PROCEDURE (VAR this: InitInfoDesc) m_setMainPath_1__pO_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_mainPath := l_value;
END m_setMainPath_1__pO_rV;
PROCEDURE (VAR this: InitInfoDesc) m_isMainPathValid_1__pO_rZ*(l_abPath: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isMainPathValid_1__pO_rZ;
PROCEDURE (VAR this: InitInfoDesc) m_isTestHtmlPathValid_1__pO_rZ*(l_abPath: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isTestHtmlPathValid_1__pO_rZ;
PROCEDURE (VAR this: InitInfoDesc) m_isTestingValid_1__pT_rZ*(l_testing: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_isStringBoolean_1__hT__cBooleanUtil(BooleanUtil__s_getInstance_0__h(), l_testing);
    RETURN FALSE;
END m_isTestingValid_1__pT_rZ;
PROCEDURE (VAR this: InitInfoDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_hashMap, this.f_TESTING, InitInfo__u_getTesting_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_hashMap, this.f_MAINPATH, InitInfo__u_getMainPath_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_hashMap, this.f_TESTHTMLPATH, InitInfo__u_getTestHtmlPath_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;

