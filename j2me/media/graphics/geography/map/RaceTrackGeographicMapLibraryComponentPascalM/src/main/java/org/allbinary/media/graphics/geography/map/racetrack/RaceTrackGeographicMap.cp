(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass RaceTrackGeographicMap extends BaseRaceTrackGeographicMap*)
TYPE
  RaceTrackGeographicMap* = POINTER TO RaceTrackGeographicMapDesc;
  RaceTrackGeographicMapDesc* = EXTENSIBLE RECORD (BaseRaceTrackGeographicMapDesc)
    f_customMapGenerator*: Object;
  END;
VAR
  RaceTrackGeographicMap__sinit: BOOLEAN;
PROCEDURE RaceTrackGeographicMap__clinit*();
BEGIN
    IF RaceTrackGeographicMap__sinit THEN RETURN END;
    RaceTrackGeographicMap__sinit := TRUE;
    BaseRaceTrackGeographicMap__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackGeographicMap__clinit;
PROCEDURE RaceTrackGeographicMap__initFields*(this: RaceTrackGeographicMap);
BEGIN
END RaceTrackGeographicMap__initFields;
PROCEDURE RaceTrackGeographicMap__init_7__pOOOOOOO*(this: RaceTrackGeographicMap; l_raceTrackInfo: Object; l_raceTrackData: Object; l_tiledLayerFactoryInterface: Object; l_geographicMapCellPositionFactoryInterface: Object; l_geographicMapCellPositionBaseFactory: Object; l_geographicMapCellTypeFactory: Object; l_customMapGeneratorBaseFactory: Object);
BEGIN
        BaseRaceTrackGeographicMap__init_7__hOOOOOOO(this, l_raceTrackInfo, l_raceTrackData, jm_getInstance_2__hOO__cAllBinaryTiledLayerFactoryInterface(l_tiledLayerFactoryInterface, l_raceTrackInfo, l_raceTrackData), jm_getInstance_5__hOOOOO__cBasicGeographicMapFactory(BasicGeographicMapFactory__new_0__h(), l_raceTrackInfo, l_raceTrackData, l_tiledLayerFactoryInterface, l_geographicMapCellPositionFactoryInterface, l_geographicMapCellTypeFactory), l_geographicMapCellPositionFactoryInterface, l_geographicMapCellPositionBaseFactory, l_geographicMapCellTypeFactory);
        IF jr_exc # NIL THEN RETURN END;
        RaceTrackGeographicMap__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_customMapGenerator := jm_create_1__hO__cCustomMapGeneratorBaseFactory(l_customMapGeneratorBaseFactory, this);
        IF jr_exc # NIL THEN RETURN END;
END RaceTrackGeographicMap__init_7__pOOOOOOO;
PROCEDURE RaceTrackGeographicMap__new_7__pOOOOOOO*(l_raceTrackInfo: Object; l_raceTrackData: Object; l_tiledLayerFactoryInterface: Object; l_geographicMapCellPositionFactoryInterface: Object; l_geographicMapCellPositionBaseFactory: Object; l_geographicMapCellTypeFactory: Object; l_customMapGeneratorBaseFactory: Object): Object;
  VAR this: RaceTrackGeographicMap;
BEGIN
    RaceTrackGeographicMap__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackGeographicMap__init_7__pOOOOOOO(this, l_raceTrackInfo, l_raceTrackData, l_tiledLayerFactoryInterface, l_geographicMapCellPositionFactoryInterface, l_geographicMapCellPositionBaseFactory, l_geographicMapCellTypeFactory, l_customMapGeneratorBaseFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackGeographicMap__new_7__pOOOOOOO;
PROCEDURE (VAR this: RaceTrackGeographicMapDesc) m_getCustomMapGenerator_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_customMapGenerator;
    RETURN NIL;
END m_getCustomMapGenerator_0__p_rO;
PROCEDURE (VAR this: RaceTrackGeographicMapDesc) m_isValid_1__pO_rZ*(l_geographicMapCellPosition: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_customMapArray: JObjArray;
    l_stringBuffer: Object;
BEGIN
        l_customMapArray := jm_getCustomMapArray_0__h__cCustomMapGeneratorBase(this.f_customMapGenerator);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (jm_getColumn_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition) >= jr_alen(jr_toIntArray(l_customMapArray.a[0]))) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Column: "));
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_getColumn_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition));
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" not in: "));
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jr_alen(jr_toIntArray(l_customMapArray.a[0])));
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (jm_getColumn_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition) = jr_alen(jr_toIntArray(l_customMapArray.a[0]))) THEN
                RETURN TRUE;
            ELSE
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        ELSIF (jm_getRow_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition) > jr_alen(l_customMapArray)) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Row: "));
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_getRow_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition));
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" not in: "));
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jr_alen(l_customMapArray));
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (jm_getRow_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition) = jr_alen(l_customMapArray)) THEN
                RETURN TRUE;
            ELSE
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_isValid_1__pO_rZ;

