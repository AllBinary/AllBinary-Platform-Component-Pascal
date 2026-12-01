(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass RTSLayerUtil extends Object*)
TYPE
  RTSLayerUtil* = POINTER TO RTSLayerUtilDesc;
  RTSLayerUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_groupCommonFactory*: Object;
    f_MAX_RELOAD_TIME*: LONGINT;
  END;
VAR
  RTSLayerUtil__sinit: BOOLEAN;
  RTSLayerUtil__sv_instance*: Object;
PROCEDURE RTSLayerUtil__sget_instance*(): Object; BEGIN RTSLayerUtil__clinit(); RETURN RTSLayerUtil__sv_instance END RTSLayerUtil__sget_instance;
PROCEDURE RTSLayerUtil__sset_instance*(v: Object): Object; BEGIN RTSLayerUtil__clinit(); RTSLayerUtil__sv_instance := v; RETURN v END RTSLayerUtil__sset_instance;
PROCEDURE RTSLayerUtil__clinit*();
BEGIN
    IF RTSLayerUtil__sinit THEN RETURN END;
    RTSLayerUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RTSLayerUtil__sv_instance := RTSLayerUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerUtil__clinit;
PROCEDURE RTSLayerUtil__initFields*(this: RTSLayerUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_groupCommonFactory := GroupCommonFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_MAX_RELOAD_TIME := jr_ldiv(Integer__sget_MAX_VALUE(), 100000);
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerUtil__initFields;
PROCEDURE RTSLayerUtil__init_0__p*(this: RTSLayerUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSLayerUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerUtil__init_0__p;
PROCEDURE RTSLayerUtil__new_0__p*(): Object;
  VAR this: RTSLayerUtil;
BEGIN
    RTSLayerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSLayerUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSLayerUtil__new_0__p;
PROCEDURE RTSLayerUtil__s_getInstance_0__p*(): Object;
BEGIN
    RTSLayerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RTSLayerUtil__sget_instance();
    RETURN NIL;
END RTSLayerUtil__s_getInstance_0__p;
PROCEDURE (VAR this: RTSLayerUtilDesc) m_createWeaponProperties_3__pOII_rO*(l_weaponProperties: Object; l_currentLevel: INTEGER; l_lastLevel: INTEGER): Object, EXTENSIBLE;
  VAR
    l_reloadTime: LONGINT;
    l_newWeaponProperties: Object;
BEGIN
        l_reloadTime := jm_getReloadTime_0__h__cWeaponProperties(l_weaponProperties);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_lastLevel > l_currentLevel) THEN
            l_reloadTime := (l_reloadTime + 50);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (l_lastLevel < l_currentLevel) THEN
            l_reloadTime := (l_reloadTime - 50);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newWeaponProperties := WeaponProperties__new_5__hJJJII(l_reloadTime, jm_getTargetingTime_0__h__cWeaponProperties(l_weaponProperties), jm_getUnscaled_0__h__cBasicDecimal(jm_getSpeed_0__h__cWeaponProperties(l_weaponProperties)), (jr_idiv(jm_getDamage_0__h__cWeaponProperties(l_weaponProperties), l_lastLevel) * l_currentLevel), jm_getDissipation_0__h__cWeaponProperties(l_weaponProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newWeaponProperties;
    RETURN NIL;
END m_createWeaponProperties_3__pOII_rO;
PROCEDURE (VAR this: RTSLayerUtilDesc) m_downgrade_1__pO_rV*(l_rtsLayer: Object), EXTENSIBLE;
  VAR
    l_partInterfaceArray: JObjArray;
    l_size: INTEGER;
    l_partInterface: Object;
    l_index: INTEGER;
BEGIN
        jm_setLevel_1__hI__cRTSLayer(l_rtsLayer, (jm_getLevel_0__h__cRTSLayer(l_rtsLayer) - 1));
        IF jr_exc # NIL THEN RETURN END;
        l_partInterfaceArray := jm_getPartInterfaceArray_0__h__cRTSLayer(l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_partInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := l_size;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_partInterface := jcast_BasicWeaponPart(l_partInterfaceArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            jm_setWeaponProperties_1__hO__cBasicWeaponPart(l_partInterface, RTSLayerUtil__u_createWeaponProperties_3__hOII(this.jself, jm_getWeaponProperties_0__h__cBasicWeaponPart(l_partInterface), jm_getLevel_0__h__cRTSLayer(l_rtsLayer), (jm_getLevel_0__h__cRTSLayer(l_rtsLayer) + 1)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_select_0__h__cRTSLayer(l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_downgrade_1__pO_rV;
PROCEDURE (VAR this: RTSLayerUtilDesc) m_upgrade_1__pO_rV*(l_rtsLayer: Object), EXTENSIBLE;
  VAR
    l_partInterfaceArray: JObjArray;
    l_size: INTEGER;
    l_partInterface: Object;
    l_index: INTEGER;
BEGIN
        jm_setLevel_1__hI__cRTSLayer(l_rtsLayer, (jm_getLevel_0__h__cRTSLayer(l_rtsLayer) + 1));
        IF jr_exc # NIL THEN RETURN END;
        l_partInterfaceArray := jm_getPartInterfaceArray_0__h__cRTSLayer(l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_partInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := l_size;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_partInterface := jcast_BasicWeaponPart(l_partInterfaceArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            jm_setWeaponProperties_1__hO__cBasicWeaponPart(l_partInterface, RTSLayerUtil__u_createWeaponProperties_3__hOII(this.jself, jm_getWeaponProperties_0__h__cBasicWeaponPart(l_partInterface), jm_getLevel_0__h__cRTSLayer(l_rtsLayer), (jm_getLevel_0__h__cRTSLayer(l_rtsLayer) - 1)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_select_0__h__cRTSLayer(l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_upgrade_1__pO_rV;
PROCEDURE (VAR this: RTSLayerUtilDesc) m_getCostExponential_1__pJ_rJ*(l_cost: LONGINT): LONGINT, EXTENSIBLE;
BEGIN
        RETURN (jr_ldiv((((l_cost * l_cost) * l_cost)), ((l_cost * 1000))));
    RETURN 0;
END m_getCostExponential_1__pJ_rJ;
PROCEDURE (VAR this: RTSLayerUtilDesc) m_getWeaponPropertiesCost_1__pO_rI*(l_weaponProperties: Object): INTEGER, EXTENSIBLE;
  VAR
    l_cost: LONGINT;
BEGIN
        l_cost := (((jm_getDamage_0__h__cWeaponProperties(l_weaponProperties) + jm_getRange_0__h__cWeaponProperties(l_weaponProperties)) + (jr_lshr((jr_ldiv(this.f_MAX_RELOAD_TIME, jm_getReloadTime_0__h__cWeaponProperties(l_weaponProperties))), 1))));
        IF jr_exc # NIL THEN RETURN 0 END;
        l_cost := RTSLayerUtil__u_getCostExponential_1__hJ(this.jself, l_cost);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jr_l2i(l_cost);
    RETURN 0;
END m_getWeaponPropertiesCost_1__pO_rI;
PROCEDURE (VAR this: RTSLayerUtilDesc) m_getCost_1__pO_rI*(l_rtsLayer: Object): INTEGER, EXTENSIBLE;
  VAR
    l_total: INTEGER;
    l_partInterfaceArray: JObjArray;
    l_size: INTEGER;
    l_partInterface: Object;
    l_weaponProperties: Object;
    l_index: INTEGER;
BEGIN
        l_total := 0;
        l_partInterfaceArray := jm_getPartInterfaceArray_0__h__cRTSLayer(l_rtsLayer);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_size := jr_alen(l_partInterfaceArray);
        IF jr_exc # NIL THEN RETURN 0 END;
        
        
        l_index := (l_size - 1);
        IF jr_exc # NIL THEN RETURN 0 END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            l_partInterface := jcast_BasicWeaponPart(l_partInterfaceArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN 0 END;
            l_weaponProperties := jm_getWeaponProperties_0__h__cBasicWeaponPart(l_partInterface);
            IF jr_exc # NIL THEN RETURN 0 END;
            l_total := (l_total + RTSLayerUtil__u_getWeaponPropertiesCost_1__hO(this.jself, l_weaponProperties));
            IF jr_exc # NIL THEN RETURN 0 END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_total;
    RETURN 0;
END m_getCost_1__pO_rI;
PROCEDURE (VAR this: RTSLayerUtilDesc) m_getDowngradeCost_1__pO_rI*(l_rtsLayer: Object): INTEGER, EXTENSIBLE;
  VAR
    l_partInterfaceArray: JObjArray;
    l_size: INTEGER;
    l_downgradeCost: INTEGER;
    l_partInterface: Object;
    l_weaponProperties: Object;
    l_downgradeWeaponCost: INTEGER;
    l_currentWeaponCost: INTEGER;
    l_index: INTEGER;
BEGIN
        l_partInterfaceArray := jm_getPartInterfaceArray_0__h__cRTSLayer(l_rtsLayer);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_size := jr_alen(l_partInterfaceArray);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_downgradeCost := 0;
        
        
        
        
        l_index := (l_size - 1);
        IF jr_exc # NIL THEN RETURN 0 END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            l_partInterface := jcast_BasicWeaponPart(l_partInterfaceArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN 0 END;
            l_weaponProperties := jm_getWeaponProperties_0__h__cBasicWeaponPart(l_partInterface);
            IF jr_exc # NIL THEN RETURN 0 END;
            l_downgradeWeaponCost := RTSLayerUtil__u_getWeaponPropertiesCost_1__hO(this.jself, RTSLayerUtil__u_createWeaponProperties_3__hOII(this.jself, l_weaponProperties, (jm_getLevel_0__h__cRTSLayer(l_rtsLayer) - 1), jm_getLevel_0__h__cRTSLayer(l_rtsLayer)));
            IF jr_exc # NIL THEN RETURN 0 END;
            l_currentWeaponCost := RTSLayerUtil__u_getWeaponPropertiesCost_1__hO(this.jself, l_weaponProperties);
            IF jr_exc # NIL THEN RETURN 0 END;
            l_downgradeCost := (l_downgradeCost + ((l_currentWeaponCost - l_downgradeWeaponCost)));
            IF jr_exc # NIL THEN RETURN 0 END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        l_downgradeCost := jr_idiv((l_downgradeCost * 9), 10);
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Total Cost: ")), l_downgradeCost)), this.jself, jr_str("getDowngradeCost"));
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_downgradeCost;
    RETURN 0;
END m_getDowngradeCost_1__pO_rI;
PROCEDURE (VAR this: RTSLayerUtilDesc) m_getUpgradeCost_1__pO_rI*(l_rtsLayer: Object): INTEGER, EXTENSIBLE;
  VAR
    l_upgradeCost: INTEGER;
    l_partInterfaceArray: JObjArray;
    l_size: INTEGER;
    l_partInterface: Object;
    l_weaponProperties: Object;
    l_upgradedWeaponCost: INTEGER;
    l_currentWeaponCost: INTEGER;
    l_index: INTEGER;
BEGIN
        l_upgradeCost := 0;
        l_partInterfaceArray := jm_getPartInterfaceArray_0__h__cRTSLayer(l_rtsLayer);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_size := jr_alen(l_partInterfaceArray);
        IF jr_exc # NIL THEN RETURN 0 END;
        
        
        
        
        l_index := (l_size - 1);
        IF jr_exc # NIL THEN RETURN 0 END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            l_partInterface := jcast_BasicWeaponPart(l_partInterfaceArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN 0 END;
            l_weaponProperties := jm_getWeaponProperties_0__h__cBasicWeaponPart(l_partInterface);
            IF jr_exc # NIL THEN RETURN 0 END;
            l_upgradedWeaponCost := RTSLayerUtil__u_getWeaponPropertiesCost_1__hO(this.jself, RTSLayerUtil__u_createWeaponProperties_3__hOII(this.jself, l_weaponProperties, (jm_getLevel_0__h__cRTSLayer(l_rtsLayer) + 1), jm_getLevel_0__h__cRTSLayer(l_rtsLayer)));
            IF jr_exc # NIL THEN RETURN 0 END;
            l_currentWeaponCost := RTSLayerUtil__u_getWeaponPropertiesCost_1__hO(this.jself, l_weaponProperties);
            IF jr_exc # NIL THEN RETURN 0 END;
            l_upgradeCost := (l_upgradeCost + ((l_upgradedWeaponCost - l_currentWeaponCost)));
            IF jr_exc # NIL THEN RETURN 0 END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Total Cost: ")), l_upgradeCost)), this.jself, jr_str("getUpgradeCost"));
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_upgradeCost;
    RETURN 0;
END m_getUpgradeCost_1__pO_rI;
PROCEDURE (VAR this: RTSLayerUtilDesc) m_destroyAndClear_1__pO_rV*(l_list: Object), EXTENSIBLE;
  VAR
    l_rtsLayer: Object;
    l_index: INTEGER;
BEGIN
        
        l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_rtsLayer := jcast_RTSLayer(jm_get_1__hI__cBasicArrayList(l_list, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_setDestroyed_1__hZ__cRTSLayer(l_rtsLayer, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
END m_destroyAndClear_1__pO_rV;
PROCEDURE (VAR this: RTSLayerUtilDesc) m_createFakeRTSLayerHashtable_1__pO_rO*(l_baseRaceTrackGeographicMap: Object): Object, EXTENSIBLE;
  VAR
    l_hashtable: Object;
    l_layerManager: Object;
BEGIN
        l_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_layerManager := FakeLayerManager__new_1__hO(GameInfo__sget_NONE());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setGeographicMapInterface_1__hAO__cFakeLayerManager(l_layerManager, jr_putObj(jr_newObjArray(1), 0, l_baseRaceTrackGeographicMap));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hOO__cABHashtable(l_hashtable, AllBinaryGameLayerManager__sget_ID(), l_layerManager);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cABHashtable(l_hashtable, jgetf_NAME__cDirectionFactory(DirectionFactory__s_getInstance_0__h()), jgetf_LEFT__cDirectionFactory(DirectionFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hOAO__cABHashtable(l_hashtable, jgetf_ID__cGroupCommonFactory(this.f_groupCommonFactory), jgetf_NONE_ARRAY__cBasicGroupFactory(BasicGroupFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashtable;
    RETURN NIL;
END m_createFakeRTSLayerHashtable_1__pO_rO;

