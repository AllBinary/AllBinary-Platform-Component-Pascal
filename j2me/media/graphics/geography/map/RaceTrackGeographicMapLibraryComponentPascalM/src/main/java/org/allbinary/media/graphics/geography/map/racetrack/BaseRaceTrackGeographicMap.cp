(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass BaseRaceTrackGeographicMap extends BasicGeographicMap implements RaceTrackGeographicMapInterface*)
TYPE
  BaseRaceTrackGeographicMap* = POINTER TO BaseRaceTrackGeographicMapDesc;
  BaseRaceTrackGeographicMapDesc* = EXTENSIBLE RECORD (BasicGeographicMapDesc)
    f_logUtil*: Object;
    f_raceTrackInfo*: Object;
    f_raceTrackData*: Object;
    f_miniGeographicMap*: Object;
  END;
VAR
  BaseRaceTrackGeographicMap__sinit: BOOLEAN;
PROCEDURE BaseRaceTrackGeographicMap__clinit*();
BEGIN
    IF BaseRaceTrackGeographicMap__sinit THEN RETURN END;
    BaseRaceTrackGeographicMap__sinit := TRUE;
    BasicGeographicMap__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseRaceTrackGeographicMap__clinit;
PROCEDURE BaseRaceTrackGeographicMap__initFields*(this: BaseRaceTrackGeographicMap);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BaseRaceTrackGeographicMap__initFields;
PROCEDURE BaseRaceTrackGeographicMap__init_7__pOOOOOOO*(this: BaseRaceTrackGeographicMap; l_raceTrackInfo: Object; l_raceTrackData: Object; l_tiledLayer: Object; l_miniGeographicMap: Object; l_geographicMapCellPositionFactoryInterface: Object; l_geographicMapCellPositionBaseFactory: Object; l_geographicMapCellTypeFactory: Object);
  VAR
    l_miniTiledLayer: Object;
    l_error: Object;
    l_commonStrings: Object;
BEGIN
        BasicGeographicMap__init_9__hOTAIOOOOOO(this, jm_getId_0__h__cRaceTrackInfo(l_raceTrackInfo), jm_getName_0__h__cRaceTrackInfo(l_raceTrackInfo), jm_getCellTypeIdToGeographicMapCellTypeArray_0__h__cRaceTrackData(l_raceTrackData), l_tiledLayer, jm_getForegroundBasicColor_0__h__cRaceTrackInfo(l_raceTrackInfo), jm_getBackgroundBasicColor_0__h__cRaceTrackInfo(l_raceTrackInfo), l_geographicMapCellPositionFactoryInterface, l_geographicMapCellPositionBaseFactory, l_geographicMapCellTypeFactory);
        IF jr_exc # NIL THEN RETURN END;
        BaseRaceTrackGeographicMap__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_raceTrackInfo := l_raceTrackInfo;
        this.f_raceTrackData := l_raceTrackData;
        this.f_miniGeographicMap := l_miniGeographicMap;
        l_miniTiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_miniGeographicMap);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getColumns_0__h__cAllBinaryTiledLayer(l_miniTiledLayer) # jm_getColumns_0__h__cBasicGeographicMapCellPositionFactory(BaseRaceTrackGeographicMap__u_getGeographicMapCellPositionFactory_0__h(this))) THEN
            l_error := jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("RaceTrackMap has incorrect Mini Map columns: ")), jm_getColumns_0__h__cAllBinaryTiledLayer(l_miniTiledLayer)), jr_str(" != ")), jm_getColumns_0__h__cBasicGeographicMapCellPositionFactory(BaseRaceTrackGeographicMap__u_getGeographicMapCellPositionFactory_0__h(this))));
            IF jr_exc # NIL THEN RETURN END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(l_error));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getRows_0__h__cAllBinaryTiledLayer(l_miniTiledLayer) # jm_getRows_0__h__cBasicGeographicMapCellPositionFactory(BaseRaceTrackGeographicMap__u_getGeographicMapCellPositionFactory_0__h(this))) THEN
            l_error := jr_str("RaceTrackMap has incorrect Mini Map rows");
            IF jr_exc # NIL THEN RETURN END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(l_error));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END BaseRaceTrackGeographicMap__init_7__pOOOOOOO;
PROCEDURE BaseRaceTrackGeographicMap__new_7__pOOOOOOO*(l_raceTrackInfo: Object; l_raceTrackData: Object; l_tiledLayer: Object; l_miniGeographicMap: Object; l_geographicMapCellPositionFactoryInterface: Object; l_geographicMapCellPositionBaseFactory: Object; l_geographicMapCellTypeFactory: Object): Object;
  VAR this: BaseRaceTrackGeographicMap;
BEGIN
    BaseRaceTrackGeographicMap__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseRaceTrackGeographicMap__init_7__pOOOOOOO(this, l_raceTrackInfo, l_raceTrackData, l_tiledLayer, l_miniGeographicMap, l_geographicMapCellPositionFactoryInterface, l_geographicMapCellPositionBaseFactory, l_geographicMapCellTypeFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseRaceTrackGeographicMap__new_7__pOOOOOOO;
PROCEDURE (VAR this: BaseRaceTrackGeographicMapDesc) m_getRaceTrackInfo_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_raceTrackInfo;
    RETURN NIL;
END m_getRaceTrackInfo_0__p_rO;
PROCEDURE (VAR this: BaseRaceTrackGeographicMapDesc) m_setRaceTrackInfo_1__pO_rV*(l_aRaceTrackInfo: Object), EXTENSIBLE;
BEGIN
        this.f_raceTrackInfo := l_aRaceTrackInfo;
END m_setRaceTrackInfo_1__pO_rV;
PROCEDURE (VAR this: BaseRaceTrackGeographicMapDesc) m_setMiniBasicGeographicMap_1__pO_rV*(l_miniBasicGeographicMap: Object), EXTENSIBLE;
BEGIN
        this.f_miniGeographicMap := l_miniBasicGeographicMap;
END m_setMiniBasicGeographicMap_1__pO_rV;
PROCEDURE (VAR this: BaseRaceTrackGeographicMapDesc) m_getMiniBasicGeographicMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_miniGeographicMap;
    RETURN NIL;
END m_getMiniBasicGeographicMap_0__p_rO;
PROCEDURE (VAR this: BaseRaceTrackGeographicMapDesc) m_getRaceTrackData_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_raceTrackData;
    RETURN NIL;
END m_getRaceTrackData_0__p_rO;
PROCEDURE (VAR this: BaseRaceTrackGeographicMapDesc) m_setRaceTrackData_1__pO_rV*(l_raceTrackData: Object), EXTENSIBLE;
BEGIN
        this.f_raceTrackData := l_raceTrackData;
END m_setRaceTrackData_1__pO_rV;
PROCEDURE (VAR this: BaseRaceTrackGeographicMapDesc) m_getId_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN BaseRaceTrackGeographicMap__super_getId_0__h(this.jself);
    RETURN NIL;
END m_getId_0__p_rO;
PROCEDURE (VAR this: BaseRaceTrackGeographicMapDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN BaseRaceTrackGeographicMap__super_getName_0__h(this.jself);
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: BaseRaceTrackGeographicMapDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
        BaseRaceTrackGeographicMap__super_reset_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_reset_0__p_rV;
PROCEDURE (VAR this: BaseRaceTrackGeographicMapDesc) m_getAllBinaryTiledLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN BaseRaceTrackGeographicMap__super_getAllBinaryTiledLayer_0__h(this.jself);
    RETURN NIL;
END m_getAllBinaryTiledLayer_0__p_rO;
PROCEDURE (VAR this: BaseRaceTrackGeographicMapDesc) m_getCellTypeFromMapCellTypeInt_1__pI_rI*(l_cellTypeId: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN BaseRaceTrackGeographicMap__super_getCellTypeFromMapCellTypeInt_1__hI(this.jself, l_cellTypeId);
    RETURN 0;
END m_getCellTypeFromMapCellTypeInt_1__pI_rI;
PROCEDURE (VAR this: BaseRaceTrackGeographicMapDesc) m_getCellTypeAt_1__pO_rO*(l_cellPosition: Object): Object, EXTENSIBLE;
BEGIN
        RETURN BaseRaceTrackGeographicMap__super_getCellTypeAt_1__hO(this.jself, l_cellPosition);
    RETURN NIL;
END m_getCellTypeAt_1__pO_rO;
PROCEDURE (VAR this: BaseRaceTrackGeographicMapDesc) m_getForegroundBasicColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN BaseRaceTrackGeographicMap__super_getForegroundBasicColor_0__h(this.jself);
    RETURN NIL;
END m_getForegroundBasicColor_0__p_rO;
PROCEDURE (VAR this: BaseRaceTrackGeographicMapDesc) m_getBackgroundBasicColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN BaseRaceTrackGeographicMap__super_getBackgroundBasicColor_0__h(this.jself);
    RETURN NIL;
END m_getBackgroundBasicColor_0__p_rO;

