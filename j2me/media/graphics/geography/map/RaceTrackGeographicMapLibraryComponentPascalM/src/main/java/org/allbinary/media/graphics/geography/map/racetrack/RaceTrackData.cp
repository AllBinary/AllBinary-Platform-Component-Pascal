(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass RaceTrackData extends Object*)
TYPE
  RaceTrackData* = POINTER TO RaceTrackDataDesc;
  RaceTrackDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_tileSetImage*: Object;
    f_miniTileSetImage*: Object;
    f_cellWidth*: INTEGER;
    f_cellHeight*: INTEGER;
    f_miniCellWidth*: INTEGER;
    f_miniCellHeight*: INTEGER;
    f_mapArray*: JObjArray;
    f_cellTypeIdToGeographicMapCellTypeArray*: JIntArray;
    f_NO_OVER_PASSES_ARRAY*: JObjArray;
    f_overPassGeographicMapCellPositionArray*: JObjArray;
    f_id*: Object;
  END;
VAR
  RaceTrackData__sinit: BOOLEAN;
PROCEDURE RaceTrackData__clinit*();
BEGIN
    IF RaceTrackData__sinit THEN RETURN END;
    RaceTrackData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackData__clinit;
PROCEDURE RaceTrackData__initFields*(this: RaceTrackData);
BEGIN
    this.f_tileSetImage := NullImage__sget_NULL_IMAGE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_miniTileSetImage := NullImage__sget_NULL_IMAGE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_cellWidth := 0;
    this.f_cellHeight := 0;
    this.f_miniCellWidth := 0;
    this.f_miniCellHeight := 0;
    this.f_mapArray := jgetf_NULL_INT_ARRAY_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_cellTypeIdToGeographicMapCellTypeArray := jgetf_NULL_INT_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_OVER_PASSES_ARRAY := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_overPassGeographicMapCellPositionArray := this.f_NO_OVER_PASSES_ARRAY;
END RaceTrackData__initFields;
PROCEDURE RaceTrackData__init_7__pOIIIIAIAI2*(this: RaceTrackData; l_id: Object; l_cellWidth: INTEGER; l_cellHeight: INTEGER; l_miniCellWidth: INTEGER; l_miniCellHeight: INTEGER; l_cellTypeIdToGeographicMapCellTypeArray: JIntArray; l_mapArray: JObjArray);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_id := l_id;
        this.f_cellWidth := l_cellWidth;
        this.f_cellHeight := l_cellHeight;
        this.f_miniCellWidth := l_miniCellWidth;
        this.f_miniCellHeight := l_miniCellHeight;
        this.f_mapArray := l_mapArray;
        this.f_cellTypeIdToGeographicMapCellTypeArray := l_cellTypeIdToGeographicMapCellTypeArray;
END RaceTrackData__init_7__pOIIIIAIAI2;
PROCEDURE RaceTrackData__new_7__pOIIIIAIAI2*(l_id: Object; l_cellWidth: INTEGER; l_cellHeight: INTEGER; l_miniCellWidth: INTEGER; l_miniCellHeight: INTEGER; l_cellTypeIdToGeographicMapCellTypeArray: JIntArray; l_mapArray: JObjArray): Object;
  VAR this: RaceTrackData;
BEGIN
    RaceTrackData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackData__init_7__pOIIIIAIAI2(this, l_id, l_cellWidth, l_cellHeight, l_miniCellWidth, l_miniCellHeight, l_cellTypeIdToGeographicMapCellTypeArray, l_mapArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackData__new_7__pOIIIIAIAI2;
PROCEDURE (VAR this: RaceTrackDataDesc) m_setMapArray_1__pAI2_rV*(l_mapArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_mapArray := l_mapArray;
END m_setMapArray_1__pAI2_rV;
PROCEDURE (VAR this: RaceTrackDataDesc) m_getMapArray_0__p_rAI2*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_mapArray;
    RETURN NIL;
END m_getMapArray_0__p_rAI2;
PROCEDURE (VAR this: RaceTrackDataDesc) m_setCellTypeIdToGeographicMapCellTypeArray_1__pAI_rV*(l_cellTypeIdToGeographicMapCellTypeArray: JIntArray), EXTENSIBLE;
BEGIN
        this.f_cellTypeIdToGeographicMapCellTypeArray := l_cellTypeIdToGeographicMapCellTypeArray;
END m_setCellTypeIdToGeographicMapCellTypeArray_1__pAI_rV;
PROCEDURE (VAR this: RaceTrackDataDesc) m_getCellTypeIdToGeographicMapCellTypeArray_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN this.f_cellTypeIdToGeographicMapCellTypeArray;
    RETURN NIL;
END m_getCellTypeIdToGeographicMapCellTypeArray_0__p_rAI;
PROCEDURE (VAR this: RaceTrackDataDesc) m_setCellWidth_1__pI_rV*(l_cellWidth: INTEGER), EXTENSIBLE;
BEGIN
        this.f_cellWidth := l_cellWidth;
END m_setCellWidth_1__pI_rV;
PROCEDURE (VAR this: RaceTrackDataDesc) m_getCellWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_cellWidth;
    RETURN 0;
END m_getCellWidth_0__p_rI;
PROCEDURE (VAR this: RaceTrackDataDesc) m_setCellHeight_1__pI_rV*(l_cellHeight: INTEGER), EXTENSIBLE;
BEGIN
        this.f_cellHeight := l_cellHeight;
END m_setCellHeight_1__pI_rV;
PROCEDURE (VAR this: RaceTrackDataDesc) m_getCellHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_cellHeight;
    RETURN 0;
END m_getCellHeight_0__p_rI;
PROCEDURE (VAR this: RaceTrackDataDesc) m_getOverPassGeographicMapCellPositionArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_overPassGeographicMapCellPositionArray;
    RETURN NIL;
END m_getOverPassGeographicMapCellPositionArray_0__p_rAO;
PROCEDURE (VAR this: RaceTrackDataDesc) m_setOverPassGeographicMapCellPositionArray_1__pAO_rV*(l_overPassGeographicMapCellPositionArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_overPassGeographicMapCellPositionArray := l_overPassGeographicMapCellPositionArray;
END m_setOverPassGeographicMapCellPositionArray_1__pAO_rV;
PROCEDURE (VAR this: RaceTrackDataDesc) m_getTileSetImage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_tileSetImage;
    RETURN NIL;
END m_getTileSetImage_0__p_rO;
PROCEDURE (VAR this: RaceTrackDataDesc) m_setTileSetImage_1__pO_rV*(l_tileSetImage: Object), EXTENSIBLE;
BEGIN
        this.f_tileSetImage := l_tileSetImage;
END m_setTileSetImage_1__pO_rV;
PROCEDURE (VAR this: RaceTrackDataDesc) m_getMiniTileSetImage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_miniTileSetImage;
    RETURN NIL;
END m_getMiniTileSetImage_0__p_rO;
PROCEDURE (VAR this: RaceTrackDataDesc) m_setMiniTileSetImage_1__pO_rV*(l_miniTileSetImage: Object), EXTENSIBLE;
BEGIN
        this.f_miniTileSetImage := l_miniTileSetImage;
END m_setMiniTileSetImage_1__pO_rV;
PROCEDURE (VAR this: RaceTrackDataDesc) m_getMiniCellWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_miniCellWidth;
    RETURN 0;
END m_getMiniCellWidth_0__p_rI;
PROCEDURE (VAR this: RaceTrackDataDesc) m_setMiniCellWidth_1__pI_rV*(l_miniCellWidth: INTEGER), EXTENSIBLE;
BEGIN
        this.f_miniCellWidth := l_miniCellWidth;
END m_setMiniCellWidth_1__pI_rV;
PROCEDURE (VAR this: RaceTrackDataDesc) m_getMiniCellHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_miniCellHeight;
    RETURN 0;
END m_getMiniCellHeight_0__p_rI;
PROCEDURE (VAR this: RaceTrackDataDesc) m_setMiniCellHeight_1__pI_rV*(l_miniCellHeight: INTEGER), EXTENSIBLE;
BEGIN
        this.f_miniCellHeight := l_miniCellHeight;
END m_setMiniCellHeight_1__pI_rV;
PROCEDURE (VAR this: RaceTrackDataDesc) m_setId_1__pO_rV*(l_id: Object), EXTENSIBLE;
BEGIN
        this.f_id := l_id;
END m_setId_1__pO_rV;
PROCEDURE (VAR this: RaceTrackDataDesc) m_getId_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_id;
    RETURN NIL;
END m_getId_0__p_rO;

