(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.platform*)

(*jclass BasicPlatormGeographicMapCellTypeFactory extends GeographicMapCellTypeFactory*)
TYPE
  BasicPlatormGeographicMapCellTypeFactory* = POINTER TO BasicPlatormGeographicMapCellTypeFactoryDesc;
  BasicPlatormGeographicMapCellTypeFactoryDesc* = EXTENSIBLE RECORD (GeographicMapCellTypeFactoryDesc)
    f_enumerationUtil*: Object;
    f_BLOCK_CELL_TYPE*: Object;
    f_JUMP_THRU_CELL_TYPE*: Object;
    f_LADDER_CELL_TYPE*: Object;
    f_maxTileId*: INTEGER;
  END;
VAR
  BasicPlatormGeographicMapCellTypeFactory__sinit: BOOLEAN;
PROCEDURE BasicPlatormGeographicMapCellTypeFactory__clinit*();
BEGIN
    IF BasicPlatormGeographicMapCellTypeFactory__sinit THEN RETURN END;
    BasicPlatormGeographicMapCellTypeFactory__sinit := TRUE;
    GeographicMapCellTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicPlatormGeographicMapCellTypeFactory__clinit;
PROCEDURE BasicPlatormGeographicMapCellTypeFactory__initFields*(this: BasicPlatormGeographicMapCellTypeFactory);
BEGIN
    this.f_enumerationUtil := EnumerationUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicPlatormGeographicMapCellTypeFactory__initFields;
PROCEDURE BasicPlatormGeographicMapCellTypeFactory__init_2__pOI*(this: BasicPlatormGeographicMapCellTypeFactory; l_tileTypeToTileIdsMap: Object; l_maxTileId: INTEGER);
  VAR
    l_commonStrings: Object;
    l_BLOCK_CELL_TYPE: Object;
    l_JUMP_THRU_CELL_TYPE: Object;
    l_LADDER_CELL_TYPE: Object;
    l_PLATFORM: Object;
    l_JUMP_TRHU: Object;
    l_LADDER: Object;
    l_enumeration: Object;
    l_idsWithTypeList: Object;
    l_key: Object;
    l_basicPlatormGeographicMapCellType: Object;
BEGIN
    GeographicMapCellTypeFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicPlatormGeographicMapCellTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this, jgetf_INIT__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxTileId := l_maxTileId;
        GeographicMapCellType__new_2__hII(0, 0);
        IF jr_exc # NIL THEN RETURN END;
        l_BLOCK_CELL_TYPE := BasicPlatormGeographicMapCellType__s_createType_1__hI(1);
        IF jr_exc # NIL THEN RETURN END;
        l_JUMP_THRU_CELL_TYPE := l_BLOCK_CELL_TYPE;
        l_LADDER_CELL_TYPE := l_BLOCK_CELL_TYPE;
        l_PLATFORM := jr_str("Platform");
        IF jr_exc # NIL THEN RETURN END;
        l_JUMP_TRHU := jr_str("JumpThru");
        IF jr_exc # NIL THEN RETURN END;
        l_LADDER := jr_str("Ladder");
        IF jr_exc # NIL THEN RETURN END;
        l_enumeration := jm_keys_0__h__cABHashtable(l_tileTypeToTileIdsMap);
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        WHILE jm_hasMoreElements_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration) DO
            IF jr_exc # NIL THEN RETURN END;
            l_key := jcast_String(jm_nextElement_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_key, this, jgetf_INIT__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_idsWithTypeList := jcast_BasicArrayList(jm_get_1__hT__cABHashtable(l_tileTypeToTileIdsMap, l_key));
            IF jr_exc # NIL THEN RETURN END;
            l_basicPlatormGeographicMapCellType := BasicPlatormGeographicMapCellType__new_1__hO(l_idsWithTypeList);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_equals_1__hT__cString(l_key, l_PLATFORM) THEN
                l_BLOCK_CELL_TYPE := l_basicPlatormGeographicMapCellType;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_equals_1__hT__cString(l_key, l_JUMP_TRHU) THEN
                l_JUMP_THRU_CELL_TYPE := l_basicPlatormGeographicMapCellType;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_equals_1__hT__cString(l_key, l_LADDER) THEN
                l_LADDER_CELL_TYPE := l_basicPlatormGeographicMapCellType;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_BLOCK_CELL_TYPE := l_BLOCK_CELL_TYPE;
        this.f_JUMP_THRU_CELL_TYPE := l_JUMP_THRU_CELL_TYPE;
        this.f_LADDER_CELL_TYPE := l_LADDER_CELL_TYPE;
        GeographicMapCellType__new_2__hII((this.f_maxTileId - 1), 0);
        IF jr_exc # NIL THEN RETURN END;
        GeographicMapCellType__new_2__hII((this.f_maxTileId - 2), 0);
        IF jr_exc # NIL THEN RETURN END;
END BasicPlatormGeographicMapCellTypeFactory__init_2__pOI;
PROCEDURE BasicPlatormGeographicMapCellTypeFactory__new_2__pOI*(l_tileTypeToTileIdsMap: Object; l_maxTileId: INTEGER): Object;
  VAR this: BasicPlatormGeographicMapCellTypeFactory;
BEGIN
    BasicPlatormGeographicMapCellTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicPlatormGeographicMapCellTypeFactory__init_2__pOI(this, l_tileTypeToTileIdsMap, l_maxTileId);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicPlatormGeographicMapCellTypeFactory__new_2__pOI;
PROCEDURE (VAR this: BasicPlatormGeographicMapCellTypeFactoryDesc) m_getStartType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (this.f_maxTileId - 1);
    RETURN 0;
END m_getStartType_0__p_rI;
PROCEDURE (VAR this: BasicPlatormGeographicMapCellTypeFactoryDesc) m_getEndType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (this.f_maxTileId - 2);
    RETURN 0;
END m_getEndType_0__p_rI;
PROCEDURE (VAR this: BasicPlatormGeographicMapCellTypeFactoryDesc) m_getEmptyType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getEmptyType_0__p_rI;
PROCEDURE (VAR this: BasicPlatormGeographicMapCellTypeFactoryDesc) m_isPath_1__pO_rZ*(l_cellType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_getType_0__h__cGeographicMapCellType(l_cellType) = 0) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isPath_1__pO_rZ;

