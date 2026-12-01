(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass GeographicMapCellPositionTracking extends Object*)
TYPE
  GeographicMapCellPositionTracking* = POINTER TO GeographicMapCellPositionTrackingDesc;
  GeographicMapCellPositionTrackingDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_currentGeographicMapCellPosition*: Object;
    f_previousGeographicMapCellPosition*: Object;
    f_newGeographicMapCellPosition*: Object;
    f_currentCellType*: Object;
  END;
VAR
  GeographicMapCellPositionTracking__sinit: BOOLEAN;
PROCEDURE GeographicMapCellPositionTracking__clinit*();
BEGIN
    IF GeographicMapCellPositionTracking__sinit THEN RETURN END;
    GeographicMapCellPositionTracking__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionTracking__clinit;
PROCEDURE GeographicMapCellPositionTracking__initFields*(this: GeographicMapCellPositionTracking);
BEGIN
    this.f_currentGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
    this.f_previousGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
    this.f_newGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentCellType := GeographicMapCellType__sget_NULL_GEOGRAPHIC_MAP_CELL_TYPE();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionTracking__initFields;
PROCEDURE GeographicMapCellPositionTracking__init_0__p*(this: GeographicMapCellPositionTracking);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellPositionTracking__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionTracking__init_0__p;
PROCEDURE GeographicMapCellPositionTracking__new_0__p*(): Object;
  VAR this: GeographicMapCellPositionTracking;
BEGIN
    GeographicMapCellPositionTracking__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapCellPositionTracking__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapCellPositionTracking__new_0__p;
PROCEDURE (VAR this: GeographicMapCellPositionTrackingDesc) m_getCurrentOverCellType_1__pO_rO*(l_geographicMap: Object): Object, EXTENSIBLE;
  VAR
    l_geographicMapCellPosition: Object;
BEGIN
        l_geographicMapCellPosition := this.f_currentGeographicMapCellPosition;
        IF (l_geographicMapCellPosition # this.f_previousGeographicMapCellPosition) THEN
            this.f_currentCellType := jm_getCellTypeAt_1__hO__cBasicGeographicMap(l_geographicMap, l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_currentCellType;
    RETURN NIL;
END m_getCurrentOverCellType_1__pO_rO;
PROCEDURE (VAR this: GeographicMapCellPositionTrackingDesc) m_updateStart_2__pOO_rZ*(l_gameCanvasInterface: Object; l_layer: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_geographicMapCompositeInterface: Object;
    l_geographicMapInterface: Object;
BEGIN
        IF (l_gameCanvasInterface # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            l_geographicMapCompositeInterface := jcast_GeographicMapCompositeInterface(jm_getLayerManager_0__h__cAllBinaryGameCanvasInterface(l_gameCanvasInterface));
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_geographicMapInterface := jr_elemObjArray(jm_getGeographicMapInterface_0__h__cGeographicMapCompositeInterface(l_geographicMapCompositeInterface), 0);
            IF jr_exc # NIL THEN RETURN FALSE END;
            this.f_newGeographicMapCellPosition := jm_getCellPositionAtXY_2__hII__cBasicGeographicMap(l_geographicMapInterface, (jm_getXP_0__h__cAllBinaryLayer(l_layer) + jm_getHalfWidth_0__h__cAllBinaryLayer(l_layer)), (jm_getYP_0__h__cAllBinaryLayer(l_layer) + jm_getHalfHeight_0__h__cAllBinaryLayer(l_layer)));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (this.f_newGeographicMapCellPosition # this.f_currentGeographicMapCellPosition) THEN
                this.f_currentGeographicMapCellPosition := this.f_newGeographicMapCellPosition;
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_updateStart_2__pOO_rZ;
PROCEDURE (VAR this: GeographicMapCellPositionTrackingDesc) m_updateEnd_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_currentGeographicMapCellPosition # this.f_previousGeographicMapCellPosition) THEN
            this.f_previousGeographicMapCellPosition := this.f_currentGeographicMapCellPosition;
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_updateEnd_0__p_rZ;
PROCEDURE (VAR this: GeographicMapCellPositionTrackingDesc) m_getPreviousGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_previousGeographicMapCellPosition;
    RETURN NIL;
END m_getPreviousGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: GeographicMapCellPositionTrackingDesc) m_getCurrentGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_currentGeographicMapCellPosition;
    RETURN NIL;
END m_getCurrentGeographicMapCellPosition_0__p_rO;

