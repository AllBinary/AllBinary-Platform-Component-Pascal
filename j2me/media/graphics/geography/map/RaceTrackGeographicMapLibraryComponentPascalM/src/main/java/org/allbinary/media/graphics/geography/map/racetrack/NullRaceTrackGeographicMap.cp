(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass NullRaceTrackGeographicMap extends Object implements RaceTrackGeographicMapInterface*)
TYPE
  NullRaceTrackGeographicMap* = POINTER TO NullRaceTrackGeographicMapDesc;
  NullRaceTrackGeographicMapDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullRaceTrackGeographicMap__sinit: BOOLEAN;
  NullRaceTrackGeographicMap__sv_NULL_RACE_TRACK_GEOGRAPHIC_MAP*: Object;
PROCEDURE NullRaceTrackGeographicMap__sget_NULL_RACE_TRACK_GEOGRAPHIC_MAP*(): Object; BEGIN NullRaceTrackGeographicMap__clinit(); RETURN NullRaceTrackGeographicMap__sv_NULL_RACE_TRACK_GEOGRAPHIC_MAP END NullRaceTrackGeographicMap__sget_NULL_RACE_TRACK_GEOGRAPHIC_MAP;
PROCEDURE NullRaceTrackGeographicMap__sset_NULL_RACE_TRACK_GEOGRAPHIC_MAP*(v: Object): Object; BEGIN NullRaceTrackGeographicMap__clinit(); NullRaceTrackGeographicMap__sv_NULL_RACE_TRACK_GEOGRAPHIC_MAP := v; RETURN v END NullRaceTrackGeographicMap__sset_NULL_RACE_TRACK_GEOGRAPHIC_MAP;
PROCEDURE NullRaceTrackGeographicMap__clinit*();
BEGIN
    IF NullRaceTrackGeographicMap__sinit THEN RETURN END;
    NullRaceTrackGeographicMap__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullRaceTrackGeographicMap__sv_NULL_RACE_TRACK_GEOGRAPHIC_MAP := NullRaceTrackGeographicMap__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullRaceTrackGeographicMap__clinit;
PROCEDURE NullRaceTrackGeographicMap__initFields*(this: NullRaceTrackGeographicMap);
BEGIN
END NullRaceTrackGeographicMap__initFields;
PROCEDURE NullRaceTrackGeographicMap__init_0__p*(this: NullRaceTrackGeographicMap);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullRaceTrackGeographicMap__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullRaceTrackGeographicMap__init_0__p;
PROCEDURE NullRaceTrackGeographicMap__new_0__p*(): Object;
  VAR this: NullRaceTrackGeographicMap;
BEGIN
    NullRaceTrackGeographicMap__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullRaceTrackGeographicMap__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullRaceTrackGeographicMap__new_0__p;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_getId_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getId_0__p_rO;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_reset_0__p_rV;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_getAllBinaryTiledLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getAllBinaryTiledLayer_0__p_rO;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_getCellPositionsAt_3__pOAO2AO2_rZ*(l_layer: Object; l_currentCellPositionArray: JObjArray; l_cellPositionArray: JObjArray): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_getCellPositionsAt_3__pOAO2AO2_rZ;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_getCellPositionAtXY_2__pII_rO*(l_x: INTEGER; l_y: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCellPositionAtXY_2__pII_rO;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_getCellPositionAtXYNoThrow_2__pII_rO*(l_x: INTEGER; l_y: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCellPositionAtXYNoThrow_2__pII_rO;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_getCellTypeFromMapCellTypeInt_1__pI_rI*(l_cellTypeId: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getCellTypeFromMapCellTypeInt_1__pI_rI;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_getCellTypeAtXY_2__pII_rO*(l_x: INTEGER; l_y: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCellTypeAtXY_2__pII_rO;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_getCellTypeAt_1__pO_rO*(l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCellTypeAt_1__pO_rO;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_getGeographicMapCellPositionFactory_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getGeographicMapCellPositionFactory_0__p_rO;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_getGeographicMapCellPositionFactoryInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getGeographicMapCellPositionFactoryInterface_0__p_rO;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_getForegroundBasicColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getForegroundBasicColor_0__p_rO;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_getBackgroundBasicColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getBackgroundBasicColor_0__p_rO;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_getRaceTrackInfo_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getRaceTrackInfo_0__p_rO;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_setRaceTrackInfo_1__pO_rV*(l_aRaceTrackInfo: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setRaceTrackInfo_1__pO_rV;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_getRaceTrackData_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getRaceTrackData_0__p_rO;
PROCEDURE (VAR this: NullRaceTrackGeographicMapDesc) m_setRaceTrackData_1__pO_rV*(l_raceTrackData: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setRaceTrackData_1__pO_rV;

