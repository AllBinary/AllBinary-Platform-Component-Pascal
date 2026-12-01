(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass CustomMapGenerator extends CustomMapGeneratorBase*)
TYPE
  CustomMapGenerator* = POINTER TO CustomMapGeneratorDesc;
  CustomMapGeneratorDesc* = EXTENSIBLE RECORD (CustomMapGeneratorBaseDesc)
    f_customMapArray*: JObjArray;
    f_raceTrackGeographicMap*: Object;
    f_geographicMapCellTypeFactory*: Object;
    f_dropCellPositionHistory*: Object;
  END;
VAR
  CustomMapGenerator__sinit: BOOLEAN;
PROCEDURE CustomMapGenerator__clinit*();
BEGIN
    IF CustomMapGenerator__sinit THEN RETURN END;
    CustomMapGenerator__sinit := TRUE;
    CustomMapGeneratorBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomMapGenerator__clinit;
PROCEDURE CustomMapGenerator__initFields*(this: CustomMapGenerator);
BEGIN
    this.f_dropCellPositionHistory := DropCellPositionHistory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomMapGenerator__initFields;
PROCEDURE CustomMapGenerator__init_1__pO*(this: CustomMapGenerator; l_raceTrackGeographicMap: Object);
  VAR
    l_mapArray: JObjArray;
    l_size2: INTEGER;
BEGIN
    CustomMapGeneratorBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomMapGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_raceTrackGeographicMap := l_raceTrackGeographicMap;
        this.f_geographicMapCellTypeFactory := jm_getGeographicMapCellTypeFactory_0__h__cRaceTrackGeographicMap(this.f_raceTrackGeographicMap);
        IF jr_exc # NIL THEN RETURN END;
        l_mapArray := jm_getMapArray_0__h__cRaceTrackData(jm_getRaceTrackData_0__h__cRaceTrackGeographicMap(l_raceTrackGeographicMap));
        IF jr_exc # NIL THEN RETURN END;
        l_size2 := jr_alen(jr_toIntArray(l_mapArray.a[0]));
        IF jr_exc # NIL THEN RETURN END;
        this.f_customMapArray := jr_newIntArray2(jr_alen(l_mapArray), l_size2);
        IF jr_exc # NIL THEN RETURN END;
        IF ((jr_alen(l_mapArray) # jr_alen(this.f_customMapArray)) OR (jr_alen(jr_toIntArray(l_mapArray.a[0])) # jr_alen(jr_toIntArray(this.f_customMapArray.a[0])))) THEN
            jr_throw(Exception__new_1__hT(jr_str("Array Incorrect")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END CustomMapGenerator__init_1__pO;
PROCEDURE CustomMapGenerator__new_1__pO*(l_raceTrackGeographicMap: Object): Object;
  VAR this: CustomMapGenerator;
BEGIN
    CustomMapGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomMapGenerator__init_1__pO(this, l_raceTrackGeographicMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomMapGenerator__new_1__pO;
PROCEDURE (VAR this: CustomMapGeneratorDesc) m_copyMapIntoCustomMap_0__p_rV*(), EXTENSIBLE;
  VAR
    l_mapArray: JObjArray;
    l_startIndex2: INTEGER;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        l_mapArray := jm_getMapArray_0__h__cRaceTrackData(jm_getRaceTrackData_0__h__cRaceTrackGeographicMap(this.f_raceTrackGeographicMap));
        IF jr_exc # NIL THEN RETURN END;
        l_startIndex2 := (jr_alen(jr_toIntArray(l_mapArray.a[0])) - 1);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(l_mapArray) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_startIndex2;
        WHILE (l_index2 >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
                this.f_customMapArray.a[l_index](JIntArray).a[l_index2] := CustomMapGenerator__u_getCustomType_3__hIIU(this.jself, l_index2, l_index, l_mapArray.a[l_index](JIntArray).a[l_index2]);
                IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_index2 - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_copyMapIntoCustomMap_0__p_rV;
PROCEDURE (VAR this: CustomMapGeneratorDesc) m_getCustomType_3__pIII_rI*(l_column: INTEGER; l_row: INTEGER; l_currentType: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_emptyType: INTEGER;
    l_geographicMapCellPositionFactory: Object;
    l_cellPosition: Object;
    l_layer: Object;
    l_rtsLayer: Object;
BEGIN
        l_emptyType := jm_getEmptyType_0__h__cGeographicMapCellTypeFactory(this.f_geographicMapCellTypeFactory);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_geographicMapCellPositionFactory := jm_getGeographicMapCellPositionFactory_0__h__cRaceTrackGeographicMap(this.f_raceTrackGeographicMap);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_cellPosition := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactory, l_column, l_row);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF jm_isCellPositionWithDrop_1__hO__cDropCellPositionHistory(this.f_dropCellPositionHistory, l_cellPosition) THEN
            l_layer := jm_getLayerInterface_1__hO__cDropCellPositionHistory(this.f_dropCellPositionHistory, l_cellPosition);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF (l_layer = AllBinaryLayer__sget_NULL_ALLBINARY_LAYER()) THEN
                RETURN l_emptyType;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            l_rtsLayer := jcast_AdvancedRTSGameLayer(l_layer);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF (~((jm_getType_0__h__cAdvancedRTSGameLayer(l_rtsLayer) = WaypointLayer__s_getStaticType_0__h()))) THEN
                RETURN l_emptyType;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_currentType;
    RETURN 0;
END m_getCustomType_3__pIII_rI;
PROCEDURE (VAR this: CustomMapGeneratorDesc) m_getCustomMapArray_0__p_rAI2*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_customMapArray;
    RETURN NIL;
END m_getCustomMapArray_0__p_rAI2;

