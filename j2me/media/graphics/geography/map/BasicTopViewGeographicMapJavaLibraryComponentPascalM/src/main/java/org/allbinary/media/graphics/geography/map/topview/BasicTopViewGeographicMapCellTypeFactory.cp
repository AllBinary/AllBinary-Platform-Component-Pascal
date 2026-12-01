(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.topview*)

(*jclass BasicTopViewGeographicMapCellTypeFactory extends GeographicMapCellTypeFactory*)
TYPE
  BasicTopViewGeographicMapCellTypeFactory* = POINTER TO BasicTopViewGeographicMapCellTypeFactoryDesc;
  BasicTopViewGeographicMapCellTypeFactoryDesc* = EXTENSIBLE RECORD (GeographicMapCellTypeFactoryDesc)
    f_BLOCK_CELL_TYPE*: Object;
    f_OFF_MAP_CELL_TYPE*: Object;
    f_FLOOR_CELL_TYPE*: Object;
    f_DOOR_CELL_TYPE*: Object;
    f_STAIRS_UP_CELL_TYPE*: Object;
    f_STAIRS_DOWN_CELL_TYPE*: Object;
    f_OTHER_CELL_TYPE*: Object;
    f_maxTileId*: INTEGER;
  END;
VAR
  BasicTopViewGeographicMapCellTypeFactory__sinit: BOOLEAN;
PROCEDURE BasicTopViewGeographicMapCellTypeFactory__clinit*();
BEGIN
    IF BasicTopViewGeographicMapCellTypeFactory__sinit THEN RETURN END;
    BasicTopViewGeographicMapCellTypeFactory__sinit := TRUE;
    GeographicMapCellTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicTopViewGeographicMapCellTypeFactory__clinit;
PROCEDURE BasicTopViewGeographicMapCellTypeFactory__initFields*(this: BasicTopViewGeographicMapCellTypeFactory);
BEGIN
END BasicTopViewGeographicMapCellTypeFactory__initFields;
PROCEDURE BasicTopViewGeographicMapCellTypeFactory__init_2__pOI*(this: BasicTopViewGeographicMapCellTypeFactory; l_tileTypeToTileIdsMap: Object; l_maxTileId: INTEGER);
  VAR
    l_commonStrings: Object;
    l_basicTopViewGeographicMapStrings: Object;
    l_geographicMapCellTypeFactory: Object;
    l_geographicMapCellTypeArray: JObjArray;
    l_type: INTEGER;
    l_BLOCK_CELL_TYPE: Object;
    l_OFF_MAP_CELL_TYPE: Object;
    l_FLOOR_CELL_TYPE: Object;
    l_DOOR_CELL_TYPE: Object;
    l_STAIRS_UP_CELL_TYPE: Object;
    l_STAIRS_DOWN_CELL_TYPE: Object;
    l_OTHER_CELL_TYPE: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_idsWithTypeList: Object;
    l_key: Object;
    l_basicPlatormGeographicMapCellType: Object;
    l_index: INTEGER;
BEGIN
    GeographicMapCellTypeFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicTopViewGeographicMapCellTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxTileId := l_maxTileId;
        l_basicTopViewGeographicMapStrings := BasicTopViewGeographicMapStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCellTypeFactory := GeographicMapCellTypeFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_geographicMapCellTypeArray := jm_getGeographicMapCellTypeArray_0__h__cGeographicMapCellTypeFactory(l_geographicMapCellTypeFactory);
        IF jr_exc # NIL THEN RETURN END;
        l_type := 0;
        IF (l_geographicMapCellTypeArray.a[l_type] = NIL) THEN
            RaceTrackGeographicMapCellType__new_4__hTIII(jgetf_UNKNOWN__cCommonStrings(CommonStrings__s_getInstance_0__h()), l_type, 999, 0);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_BLOCK_CELL_TYPE := BasicTopViewGeographicMapCellType__s_createType_3__hTII(jgetf_DEFAULT__cBasicTopViewGeographicMapStrings(l_basicTopViewGeographicMapStrings), 1, 1);
        IF jr_exc # NIL THEN RETURN END;
        l_OFF_MAP_CELL_TYPE := l_BLOCK_CELL_TYPE;
        l_FLOOR_CELL_TYPE := l_BLOCK_CELL_TYPE;
        l_DOOR_CELL_TYPE := l_BLOCK_CELL_TYPE;
        l_STAIRS_UP_CELL_TYPE := l_BLOCK_CELL_TYPE;
        l_STAIRS_DOWN_CELL_TYPE := l_BLOCK_CELL_TYPE;
        l_OTHER_CELL_TYPE := l_BLOCK_CELL_TYPE;
        l_keyArray := jm_getKeysAsArray_1__hO__cHashtableUtil(HashtableUtil__s_getInstance_0__h(), l_tileTypeToTileIdsMap);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_keyArray);
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_key := jcast_String(l_keyArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_idsWithTypeList := jcast_BasicArrayList(jm_get_1__hT__cABHashtable(l_tileTypeToTileIdsMap, l_key));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_equals_1__hT__cString(l_key, jgetf_WALL__cBasicTopViewGeographicMapStrings(l_basicTopViewGeographicMapStrings)) THEN
                l_basicPlatormGeographicMapCellType := BasicTopViewGeographicMapCellType__new_3__hTOI(jgetf_WALL__cBasicTopViewGeographicMapStrings(l_basicTopViewGeographicMapStrings), l_idsWithTypeList, 1000);
                IF jr_exc # NIL THEN RETURN END;
                l_BLOCK_CELL_TYPE := l_basicPlatormGeographicMapCellType;
            ELSIF jm_equals_1__hT__cString(l_key, jgetf_OFF_MAP__cBasicTopViewGeographicMapStrings(l_basicTopViewGeographicMapStrings)) THEN
                l_basicPlatormGeographicMapCellType := BasicTopViewGeographicMapCellType__new_3__hTOI(jgetf_OFF_MAP__cBasicTopViewGeographicMapStrings(l_basicTopViewGeographicMapStrings), l_idsWithTypeList, 1001);
                IF jr_exc # NIL THEN RETURN END;
                l_OFF_MAP_CELL_TYPE := l_basicPlatormGeographicMapCellType;
            ELSIF jm_equals_1__hT__cString(l_key, jgetf_FLOOR__cBasicTopViewGeographicMapStrings(l_basicTopViewGeographicMapStrings)) THEN
                l_basicPlatormGeographicMapCellType := BasicTopViewGeographicMapCellType__new_3__hTOI(jgetf_FLOOR__cBasicTopViewGeographicMapStrings(l_basicTopViewGeographicMapStrings), l_idsWithTypeList, 1);
                IF jr_exc # NIL THEN RETURN END;
                l_FLOOR_CELL_TYPE := l_basicPlatormGeographicMapCellType;
            ELSIF jm_equals_1__hT__cString(l_key, jgetf_DOOR__cBasicTopViewGeographicMapStrings(l_basicTopViewGeographicMapStrings)) THEN
                l_basicPlatormGeographicMapCellType := BasicTopViewGeographicMapCellType__new_3__hTOI(jgetf_DOOR__cBasicTopViewGeographicMapStrings(l_basicTopViewGeographicMapStrings), l_idsWithTypeList, 1);
                IF jr_exc # NIL THEN RETURN END;
                l_DOOR_CELL_TYPE := l_basicPlatormGeographicMapCellType;
            ELSIF jm_equals_1__hT__cString(l_key, jgetf_STAIRS_UP__cBasicTopViewGeographicMapStrings(l_basicTopViewGeographicMapStrings)) THEN
                l_basicPlatormGeographicMapCellType := BasicTopViewGeographicMapCellType__new_3__hTOI(jgetf_STAIRS_UP__cBasicTopViewGeographicMapStrings(l_basicTopViewGeographicMapStrings), l_idsWithTypeList, 1);
                IF jr_exc # NIL THEN RETURN END;
                l_STAIRS_UP_CELL_TYPE := l_basicPlatormGeographicMapCellType;
            ELSIF jm_equals_1__hT__cString(l_key, jgetf_STAIRS_DOWN__cBasicTopViewGeographicMapStrings(l_basicTopViewGeographicMapStrings)) THEN
                l_basicPlatormGeographicMapCellType := BasicTopViewGeographicMapCellType__new_3__hTOI(jgetf_STAIRS_DOWN__cBasicTopViewGeographicMapStrings(l_basicTopViewGeographicMapStrings), l_idsWithTypeList, 1);
                IF jr_exc # NIL THEN RETURN END;
                l_STAIRS_DOWN_CELL_TYPE := l_basicPlatormGeographicMapCellType;
            ELSIF jm_equals_1__hT__cString(l_key, jgetf_OTHER__cBasicTopViewGeographicMapStrings(l_basicTopViewGeographicMapStrings)) THEN
                l_basicPlatormGeographicMapCellType := BasicTopViewGeographicMapCellType__new_3__hTOI(jgetf_OTHER__cBasicTopViewGeographicMapStrings(l_basicTopViewGeographicMapStrings), l_idsWithTypeList, 1);
                IF jr_exc # NIL THEN RETURN END;
                l_OTHER_CELL_TYPE := l_basicPlatormGeographicMapCellType;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_BLOCK_CELL_TYPE := l_BLOCK_CELL_TYPE;
        this.f_OFF_MAP_CELL_TYPE := l_OFF_MAP_CELL_TYPE;
        this.f_FLOOR_CELL_TYPE := l_FLOOR_CELL_TYPE;
        this.f_DOOR_CELL_TYPE := l_DOOR_CELL_TYPE;
        this.f_STAIRS_UP_CELL_TYPE := l_STAIRS_UP_CELL_TYPE;
        this.f_STAIRS_DOWN_CELL_TYPE := l_STAIRS_DOWN_CELL_TYPE;
        this.f_OTHER_CELL_TYPE := l_OTHER_CELL_TYPE;
        l_type := (this.f_maxTileId - 1);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_geographicMapCellTypeArray.a[l_type] = NIL) THEN
            RaceTrackGeographicMapCellType__new_4__hTIII(jgetf_START__cCommonStrings(l_commonStrings), l_type, 1, 0);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_type := (this.f_maxTileId - 2);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_geographicMapCellTypeArray.a[l_type] = NIL) THEN
            RaceTrackGeographicMapCellType__new_4__hTIII(jgetf_START__cCommonStrings(l_commonStrings), l_type, 1, 0);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN END;
END BasicTopViewGeographicMapCellTypeFactory__init_2__pOI;
PROCEDURE BasicTopViewGeographicMapCellTypeFactory__new_2__pOI*(l_tileTypeToTileIdsMap: Object; l_maxTileId: INTEGER): Object;
  VAR this: BasicTopViewGeographicMapCellTypeFactory;
BEGIN
    BasicTopViewGeographicMapCellTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTopViewGeographicMapCellTypeFactory__init_2__pOI(this, l_tileTypeToTileIdsMap, l_maxTileId);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTopViewGeographicMapCellTypeFactory__new_2__pOI;
PROCEDURE (VAR this: BasicTopViewGeographicMapCellTypeFactoryDesc) m_getStartType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (this.f_maxTileId - 1);
    RETURN 0;
END m_getStartType_0__p_rI;
PROCEDURE (VAR this: BasicTopViewGeographicMapCellTypeFactoryDesc) m_getEndType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (this.f_maxTileId - 2);
    RETURN 0;
END m_getEndType_0__p_rI;
PROCEDURE (VAR this: BasicTopViewGeographicMapCellTypeFactoryDesc) m_getEmptyType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_elemIntArray(jm_getTypes_0__h__cBasicTopViewGeographicMapCellType(this.f_FLOOR_CELL_TYPE), 0);
    RETURN 0;
END m_getEmptyType_0__p_rI;
PROCEDURE (VAR this: BasicTopViewGeographicMapCellTypeFactoryDesc) m_isPath_1__pO_rZ*(l_cellType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_isType_1__hO__cBasicTopViewGeographicMapCellType(this.f_FLOOR_CELL_TYPE, l_cellType) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isPath_1__pO_rZ;
PROCEDURE (VAR this: BasicTopViewGeographicMapCellTypeFactoryDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("key: WALL/BLOCK_CELL_TYPE: ")), jm_toString_0__h__cBasicTopViewGeographicMapCellType(this.f_BLOCK_CELL_TYPE)), jr_str("key: FLOOR_CELL_TYPE: ")), jm_toString_0__h__cBasicTopViewGeographicMapCellType(this.f_FLOOR_CELL_TYPE)), jr_str("key: OTHER_CELL_TYPE: ")), jm_toString_0__h__cBasicTopViewGeographicMapCellType(this.f_OTHER_CELL_TYPE)), jr_str("key: OFF_MAP_CELL_TYPE: ")), jm_toString_0__h__cBasicTopViewGeographicMapCellType(this.f_OFF_MAP_CELL_TYPE)), jr_str("key: DOOR_CELL_TYPE: ")), jm_toString_0__h__cBasicTopViewGeographicMapCellType(this.f_DOOR_CELL_TYPE)), jr_str("key: STAIRS_DOWN_CELL_TYPE: ")), jm_toString_0__h__cBasicTopViewGeographicMapCellType(this.f_STAIRS_DOWN_CELL_TYPE)), jr_str("key: STAIRS_UP_CELL_TYPE: ")), jm_toString_0__h__cBasicTopViewGeographicMapCellType(this.f_STAIRS_UP_CELL_TYPE)));
    RETURN NIL;
END m_toString_0__p_rT;

