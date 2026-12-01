(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass TiledLayerFactory extends Object*)
TYPE
  TiledLayerFactory* = POINTER TO TiledLayerFactoryDesc;
  TiledLayerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TiledLayerFactory__sinit: BOOLEAN;
PROCEDURE TiledLayerFactory__clinit*();
BEGIN
    IF TiledLayerFactory__sinit THEN RETURN END;
    TiledLayerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TiledLayerFactory__clinit;
PROCEDURE TiledLayerFactory__initFields*(this: TiledLayerFactory);
BEGIN
END TiledLayerFactory__initFields;
PROCEDURE TiledLayerFactory__init_0__p*(this: TiledLayerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TiledLayerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TiledLayerFactory__init_0__p;
PROCEDURE TiledLayerFactory__new_0__p*(): Object;
  VAR this: TiledLayerFactory;
BEGIN
    TiledLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TiledLayerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TiledLayerFactory__new_0__p;
PROCEDURE (VAR this: TiledLayerFactoryDesc) m_getInstance_1__pO_rO*(l_raceTrackData: Object): Object, EXTENSIBLE;
  VAR
    l_mapArray: JObjArray;
BEGIN
        l_mapArray := jm_getMapArray_0__h__cRaceTrackData(l_raceTrackData);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TiledLayer__new_5__hIIOII(jr_alen(jr_toIntArray(l_mapArray.a[0])), jr_alen(l_mapArray), jm_getTileSetImage_0__h__cRaceTrackData(l_raceTrackData), jm_getCellWidth_0__h__cRaceTrackData(l_raceTrackData), jm_getCellHeight_0__h__cRaceTrackData(l_raceTrackData));
    RETURN NIL;
END m_getInstance_1__pO_rO;
PROCEDURE (VAR this: TiledLayerFactoryDesc) m_getMiniInstance_1__pO_rO*(l_raceTrackData: Object): Object, EXTENSIBLE;
  VAR
    l_mapArray: JObjArray;
BEGIN
        l_mapArray := jm_getMapArray_0__h__cRaceTrackData(l_raceTrackData);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TiledLayer__new_5__hIIOII(jr_alen(jr_toIntArray(l_mapArray.a[0])), jr_alen(l_mapArray), jm_getMiniTileSetImage_0__h__cRaceTrackData(l_raceTrackData), jm_getMiniCellWidth_0__h__cRaceTrackData(l_raceTrackData), jm_getMiniCellHeight_0__h__cRaceTrackData(l_raceTrackData));
    RETURN NIL;
END m_getMiniInstance_1__pO_rO;

