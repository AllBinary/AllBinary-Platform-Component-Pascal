(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass AdvancedPlayerOwnedRTSLayers extends PlayerOwnedRTSLayers*)
TYPE
  AdvancedPlayerOwnedRTSLayers* = POINTER TO AdvancedPlayerOwnedRTSLayersDesc;
  AdvancedPlayerOwnedRTSLayersDesc* = EXTENSIBLE RECORD (PlayerOwnedRTSLayersDesc)
    f_unitsList*: Object;
    f_waypointsList*: Object;
    f_buildingList*: Object;
    f_baseList*: Object;
    f_garrisonList*: Object;
    f_houseList*: Object;
    f_labList*: Object;
    f_factoryList*: Object;
  END;
VAR
  AdvancedPlayerOwnedRTSLayers__sinit: BOOLEAN;
PROCEDURE AdvancedPlayerOwnedRTSLayers__clinit*();
BEGIN
    IF AdvancedPlayerOwnedRTSLayers__sinit THEN RETURN END;
    AdvancedPlayerOwnedRTSLayers__sinit := TRUE;
    PlayerOwnedRTSLayers__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdvancedPlayerOwnedRTSLayers__clinit;
PROCEDURE AdvancedPlayerOwnedRTSLayers__initFields*(this: AdvancedPlayerOwnedRTSLayers);
BEGIN
    this.f_unitsList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_waypointsList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_buildingList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_baseList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_garrisonList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_houseList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_labList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_factoryList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdvancedPlayerOwnedRTSLayers__initFields;
PROCEDURE AdvancedPlayerOwnedRTSLayers__init_0__p*(this: AdvancedPlayerOwnedRTSLayers);
BEGIN
    PlayerOwnedRTSLayers__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvancedPlayerOwnedRTSLayers__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdvancedPlayerOwnedRTSLayers__init_0__p;
PROCEDURE AdvancedPlayerOwnedRTSLayers__new_0__p*(): Object;
  VAR this: AdvancedPlayerOwnedRTSLayers;
BEGIN
    AdvancedPlayerOwnedRTSLayers__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvancedPlayerOwnedRTSLayers__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvancedPlayerOwnedRTSLayers__new_0__p;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_addUnit_1__pO_rV*(l_rtsLayer: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_unitsList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_rtsLayerList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_addUnit_1__pO_rV;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_addWaypoint_1__pO_rV*(l_rtsLayer: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_waypointsList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_rtsLayerList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_addWaypoint_1__pO_rV;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_addBase_1__pO_rV*(l_rtsLayer: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_baseList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_buildingList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_rtsLayerList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_addBase_1__pO_rV;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_addGarrison_1__pO_rV*(l_rtsLayer: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_garrisonList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_buildingList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_rtsLayerList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_addGarrison_1__pO_rV;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_addHouse_1__pO_rV*(l_rtsLayer: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_houseList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_buildingList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_rtsLayerList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_addHouse_1__pO_rV;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_addLab_1__pO_rV*(l_rtsLayer: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_labList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_buildingList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_rtsLayerList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_addLab_1__pO_rV;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_addFactory_1__pO_rV*(l_rtsLayer: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_factoryList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_buildingList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_rtsLayerList, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_addFactory_1__pO_rV;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_removeUnit_1__pO_rV*(l_gameLayer: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_unitsList, l_gameLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_remove_1__hO__cBasicArrayList(this.f_rtsLayerList, l_gameLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_removeUnit_1__pO_rV;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_removeWaypoint_1__pO_rV*(l_gameLayer: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hO__cBasicArrayList(this.f_waypointsList, l_gameLayer);
        IF jr_exc # NIL THEN RETURN END;
        jm_remove_1__hO__cBasicArrayList(this.f_rtsLayerList, l_gameLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_removeWaypoint_1__pO_rV;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_getUnitsList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_unitsList;
    RETURN NIL;
END m_getUnitsList_0__p_rO;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_getWaypointsList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_waypointsList;
    RETURN NIL;
END m_getWaypointsList_0__p_rO;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_getBaseList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_baseList;
    RETURN NIL;
END m_getBaseList_0__p_rO;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_getGarrisonList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_garrisonList;
    RETURN NIL;
END m_getGarrisonList_0__p_rO;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_getHouseList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_houseList;
    RETURN NIL;
END m_getHouseList_0__p_rO;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_getLabList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_labList;
    RETURN NIL;
END m_getLabList_0__p_rO;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_getFactoryList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_factoryList;
    RETURN NIL;
END m_getFactoryList_0__p_rO;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_getTotalBuildings_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ((((jm_size_0__h__cBasicArrayList(this.f_baseList) + jm_size_0__h__cBasicArrayList(this.f_garrisonList)) + jm_size_0__h__cBasicArrayList(this.f_houseList)) + jm_size_0__h__cBasicArrayList(this.f_labList)) + jm_size_0__h__cBasicArrayList(this.f_factoryList));
    RETURN 0;
END m_getTotalBuildings_0__p_rI;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_removeBuilding_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_buildingList, l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_remove_1__hO__cBasicArrayList(AdvancedPlayerOwnedRTSLayers__u_getBaseList_0__h(this.jself), l_layerInterface) THEN
            jm_remove_1__hO__cBasicArrayList(this.f_rtsLayerList, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF jm_remove_1__hO__cBasicArrayList(AdvancedPlayerOwnedRTSLayers__u_getFactoryList_0__h(this.jself), l_layerInterface) THEN
            jm_remove_1__hO__cBasicArrayList(this.f_rtsLayerList, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF jm_remove_1__hO__cBasicArrayList(AdvancedPlayerOwnedRTSLayers__u_getGarrisonList_0__h(this.jself), l_layerInterface) THEN
            jm_remove_1__hO__cBasicArrayList(this.f_rtsLayerList, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF jm_remove_1__hO__cBasicArrayList(AdvancedPlayerOwnedRTSLayers__u_getLabList_0__h(this.jself), l_layerInterface) THEN
            jm_remove_1__hO__cBasicArrayList(this.f_rtsLayerList, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF jm_remove_1__hO__cBasicArrayList(AdvancedPlayerOwnedRTSLayers__u_getHouseList_0__h(this.jself), l_layerInterface) THEN
            jm_remove_1__hO__cBasicArrayList(this.f_rtsLayerList, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeBuilding_1__pO_rV;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AdvancedPlayerOwnedRTSLayers__super_toString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Bases: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(AdvancedPlayerOwnedRTSLayers__u_getBaseList_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Factory: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(AdvancedPlayerOwnedRTSLayers__u_getFactoryList_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Garrison: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(AdvancedPlayerOwnedRTSLayers__u_getGarrisonList_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Labs: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(AdvancedPlayerOwnedRTSLayers__u_getLabList_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Houses: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(AdvancedPlayerOwnedRTSLayers__u_getHouseList_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Waypoints: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(AdvancedPlayerOwnedRTSLayers__u_getWaypointsList_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Units: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(AdvancedPlayerOwnedRTSLayers__u_getUnitsList_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: AdvancedPlayerOwnedRTSLayersDesc) m_getBuildingList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_buildingList;
    RETURN NIL;
END m_getBuildingList_0__p_rO;

