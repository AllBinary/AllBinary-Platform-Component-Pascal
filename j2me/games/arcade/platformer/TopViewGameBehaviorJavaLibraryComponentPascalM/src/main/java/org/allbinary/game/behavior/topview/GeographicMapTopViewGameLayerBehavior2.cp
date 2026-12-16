(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.behavior.topview*)

(*jclass GeographicMapTopViewGameLayerBehavior2 extends GeographicMapTopViewLayerBehavior*)
TYPE
  GeographicMapTopViewGameLayerBehavior2* = POINTER TO GeographicMapTopViewGameLayerBehavior2Desc;
  GeographicMapTopViewGameLayerBehavior2Desc* = EXTENSIBLE RECORD (GeographicMapTopViewLayerBehaviorDesc)
    f_gravityUtil*: Object;
    f_geographicMapBehavior*: Object;
    f_autoStepBlocks*: BOOLEAN;
    f_offsetY*: INTEGER;
    f_previousGeographicMapCellPosition*: Object;
  END;
VAR
  GeographicMapTopViewGameLayerBehavior2__sinit: BOOLEAN;
PROCEDURE GeographicMapTopViewGameLayerBehavior2__clinit*();
BEGIN
    IF GeographicMapTopViewGameLayerBehavior2__sinit THEN RETURN END;
    GeographicMapTopViewGameLayerBehavior2__sinit := TRUE;
    GeographicMapTopViewLayerBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapTopViewGameLayerBehavior2__clinit;
PROCEDURE GeographicMapTopViewGameLayerBehavior2__initFields*(this: GeographicMapTopViewGameLayerBehavior2);
BEGIN
    this.f_gravityUtil := GravityUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_geographicMapBehavior := MultiGeographicMapBehavior__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_previousGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapTopViewGameLayerBehavior2__initFields;
PROCEDURE GeographicMapTopViewGameLayerBehavior2__init_3__pIZI*(this: GeographicMapTopViewGameLayerBehavior2; l_maxGravityActionIndex: INTEGER; l_autoStepBlocks: BOOLEAN; l_offsetY: INTEGER);
BEGIN
        GeographicMapTopViewLayerBehavior__init_1__hI(this, l_maxGravityActionIndex);
        IF jr_exc # NIL THEN RETURN END;
        GeographicMapTopViewGameLayerBehavior2__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_autoStepBlocks := l_autoStepBlocks;
        this.f_offsetY := l_offsetY;
END GeographicMapTopViewGameLayerBehavior2__init_3__pIZI;
PROCEDURE GeographicMapTopViewGameLayerBehavior2__new_3__pIZI*(l_maxGravityActionIndex: INTEGER; l_autoStepBlocks: BOOLEAN; l_offsetY: INTEGER): Object;
  VAR this: GeographicMapTopViewGameLayerBehavior2;
BEGIN
    GeographicMapTopViewGameLayerBehavior2__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapTopViewGameLayerBehavior2__init_3__pIZI(this, l_maxGravityActionIndex, l_autoStepBlocks, l_offsetY);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapTopViewGameLayerBehavior2__new_3__pIZI;
PROCEDURE (VAR this: GeographicMapTopViewGameLayerBehavior2Desc) m_gravity_4__pOAOAOO_rV*(l_velocityProperties: Object; l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_geographicMapCellPosition: Object), EXTENSIBLE;
  VAR
    l_hasSolidBlock: BOOLEAN;
BEGIN
        IF (l_geographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            jm_getCellTypeAt_3__hAOAOO__cMultiGeographicMapBehavior(this.f_geographicMapBehavior, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray, l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_hasSolidBlock := GeographicMapTopViewGameLayerBehavior2__u_hasSolidBlock_2__hAOAO(this.jself, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray);
            IF jr_exc # NIL THEN RETURN END;
            IF (~l_hasSolidBlock) THEN
                jm_process_2__hOI__cGravityUtil(this.f_gravityUtil, l_velocityProperties, jgetf_GAME_GRAVITY_VELOCITY__cGravityUtil(this.f_gravityUtil));
                IF jr_exc # NIL THEN RETURN END;
                jm_limitXYToForwardAndReverseMaxVelocity_0__h__cVelocityProperties(l_velocityProperties);
                IF jr_exc # NIL THEN RETURN END;
                GeographicMapTopViewGameLayerBehavior2__u_gravity_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_gravity_4__pOAOAOO_rV;
PROCEDURE (VAR this: GeographicMapTopViewGameLayerBehavior2Desc) m_getPositionTopLeft_4__pAOOII_rO*(l_geographicMapInterfaceArray: JObjArray; l_layer: Object; l_x: INTEGER; l_y: INTEGER): Object, EXTENSIBLE;
  VAR
    l_xCellPosition: INTEGER;
    l_yCellPosition: INTEGER;
BEGIN
        l_xCellPosition := (jm_getXP_0__h__cAllBinaryLayer(l_layer) + (-l_x));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_yCellPosition := (jm_getYP_0__h__cAllBinaryLayer(l_layer) + (-l_y));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getCellPositionAtXYNoThrow_2__hII__cBasicGeographicMap(l_geographicMapInterfaceArray.a[0], l_xCellPosition, l_yCellPosition);
    RETURN NIL;
END m_getPositionTopLeft_4__pAOOII_rO;
PROCEDURE (VAR this: GeographicMapTopViewGameLayerBehavior2Desc) m_getPositionTopRight_4__pAOOII_rO*(l_geographicMapInterfaceArray: JObjArray; l_layer: Object; l_x: INTEGER; l_y: INTEGER): Object, EXTENSIBLE;
  VAR
    l_xCellPosition: INTEGER;
    l_yCellPosition: INTEGER;
BEGIN
        l_xCellPosition := ((jm_getXP_0__h__cAllBinaryLayer(l_layer) + (-l_x)) + jm_getWidth_0__h__cAllBinaryLayer(l_layer));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_yCellPosition := (jm_getYP_0__h__cAllBinaryLayer(l_layer) + (-l_y));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getCellPositionAtXYNoThrow_2__hII__cBasicGeographicMap(l_geographicMapInterfaceArray.a[0], l_xCellPosition, l_yCellPosition);
    RETURN NIL;
END m_getPositionTopRight_4__pAOOII_rO;
PROCEDURE (VAR this: GeographicMapTopViewGameLayerBehavior2Desc) m_getPositionBottomLeft_4__pAOOII_rO*(l_geographicMapInterfaceArray: JObjArray; l_layer: Object; l_x: INTEGER; l_y: INTEGER): Object, EXTENSIBLE;
  VAR
    l_xCellPosition: INTEGER;
    l_yCellPosition: INTEGER;
BEGIN
        l_xCellPosition := (jm_getXP_0__h__cAllBinaryLayer(l_layer) + (-l_x));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_yCellPosition := ((jm_getYP_0__h__cAllBinaryLayer(l_layer) + (-l_y)) + jm_getHeight_0__h__cAllBinaryLayer(l_layer));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getCellPositionAtXYNoThrow_2__hII__cBasicGeographicMap(l_geographicMapInterfaceArray.a[0], l_xCellPosition, l_yCellPosition);
    RETURN NIL;
END m_getPositionBottomLeft_4__pAOOII_rO;
PROCEDURE (VAR this: GeographicMapTopViewGameLayerBehavior2Desc) m_getPositionBottomRight_4__pAOOII_rO*(l_geographicMapInterfaceArray: JObjArray; l_layer: Object; l_x: INTEGER; l_y: INTEGER): Object, EXTENSIBLE;
  VAR
    l_xCellPosition: INTEGER;
    l_yCellPosition: INTEGER;
BEGIN
        l_xCellPosition := ((jm_getXP_0__h__cAllBinaryLayer(l_layer) + (-l_x)) + jm_getWidth_0__h__cAllBinaryLayer(l_layer));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_yCellPosition := ((jm_getYP_0__h__cAllBinaryLayer(l_layer) + (-l_y)) + jm_getHeight_0__h__cAllBinaryLayer(l_layer));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getCellPositionAtXYNoThrow_2__hII__cBasicGeographicMap(l_geographicMapInterfaceArray.a[0], l_xCellPosition, l_yCellPosition);
    RETURN NIL;
END m_getPositionBottomRight_4__pAOOII_rO;
PROCEDURE (VAR this: GeographicMapTopViewGameLayerBehavior2Desc) m_getLeftPosition_2__pAOO_rO*(l_geographicMapInterfaceArray: JObjArray; l_layer: Object): Object, EXTENSIBLE;
  VAR
    l_xCellPosition: INTEGER;
    l_yCellPosition: INTEGER;
BEGIN
        l_xCellPosition := jm_getXP_0__h__cAllBinaryLayer(l_layer);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_yCellPosition := (jm_getYP_0__h__cAllBinaryLayer(l_layer) + jm_getHeight_0__h__cAllBinaryLayer(l_layer));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getCellPositionAtXYNoThrow_2__hII__cBasicGeographicMap(l_geographicMapInterfaceArray.a[0], l_xCellPosition, l_yCellPosition);
    RETURN NIL;
END m_getLeftPosition_2__pAOO_rO;
PROCEDURE (VAR this: GeographicMapTopViewGameLayerBehavior2Desc) m_getRightPosition_2__pAOO_rO*(l_geographicMapInterfaceArray: JObjArray; l_layer: Object): Object, EXTENSIBLE;
  VAR
    l_xCellPosition: INTEGER;
    l_yCellPosition: INTEGER;
BEGIN
        l_xCellPosition := (jm_getXP_0__h__cAllBinaryLayer(l_layer) + jm_getWidth_0__h__cAllBinaryLayer(l_layer));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_yCellPosition := (jm_getYP_0__h__cAllBinaryLayer(l_layer) + jm_getHeight_0__h__cAllBinaryLayer(l_layer));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getCellPositionAtXYNoThrow_2__hII__cBasicGeographicMap(l_geographicMapInterfaceArray.a[0], l_xCellPosition, l_yCellPosition);
    RETURN NIL;
END m_getRightPosition_2__pAOO_rO;
PROCEDURE (VAR this: GeographicMapTopViewGameLayerBehavior2Desc) m_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation_6__pAOAOOOII_rO*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_velocityProperties: Object; l_layer: Object; l_x: INTEGER; l_y: INTEGER): Object, EXTENSIBLE;
  VAR
    l_geographicMapCellPosition: Object;
    l_topLeftGeographicMapCellPosition: Object;
    l_topRightGeographicMapCellPosition: Object;
    l_bottomLeftGeographicMapCellPosition: Object;
    l_bottomRightGeographicMapCellPosition: Object;
BEGIN
        l_geographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_topLeftGeographicMapCellPosition := GeographicMapTopViewGameLayerBehavior2__u_getPositionTopLeft_4__hAOOII(this.jself, l_geographicMapInterfaceArray, l_layer, l_x, l_y);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapCellPosition := GeographicMapTopViewGameLayerBehavior2__u_getGeographicMapCellPositionIfNotSolidBlockOrOffMap_5__hAOAOOOO(this.jself, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray, l_topLeftGeographicMapCellPosition, l_velocityProperties, l_layer);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_geographicMapCellPosition = SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            RETURN SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_topRightGeographicMapCellPosition := GeographicMapTopViewGameLayerBehavior2__u_getPositionTopRight_4__hAOOII(this.jself, l_geographicMapInterfaceArray, l_layer, l_x, l_y);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapCellPosition := GeographicMapTopViewGameLayerBehavior2__u_getGeographicMapCellPositionIfNotSolidBlockOrOffMap_5__hAOAOOOO(this.jself, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray, l_topRightGeographicMapCellPosition, l_velocityProperties, l_layer);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_geographicMapCellPosition = SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            RETURN SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bottomLeftGeographicMapCellPosition := GeographicMapTopViewGameLayerBehavior2__u_getPositionBottomLeft_4__hAOOII(this.jself, l_geographicMapInterfaceArray, l_layer, l_x, l_y);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapCellPosition := GeographicMapTopViewGameLayerBehavior2__u_getGeographicMapCellPositionIfNotSolidBlockOrOffMap_5__hAOAOOOO(this.jself, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray, l_bottomLeftGeographicMapCellPosition, l_velocityProperties, l_layer);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_geographicMapCellPosition = SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            RETURN SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bottomRightGeographicMapCellPosition := GeographicMapTopViewGameLayerBehavior2__u_getPositionBottomRight_4__hAOOII(this.jself, l_geographicMapInterfaceArray, l_layer, l_x, l_y);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapCellPosition := GeographicMapTopViewGameLayerBehavior2__u_getGeographicMapCellPositionIfNotSolidBlockOrOffMap_5__hAOAOOOO(this.jself, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray, l_bottomRightGeographicMapCellPosition, l_velocityProperties, l_layer);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_geographicMapCellPosition = SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_geographicMapCellPosition;
    RETURN NIL;
END m_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation_6__pAOAOOOII_rO;
PROCEDURE (VAR this: GeographicMapTopViewGameLayerBehavior2Desc) m_getGeographicMapCellPositionIfNotSolidBlockOrOffMap_5__pAOAOOOO_rO*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_geographicMapCellPosition: Object; l_velocityProperties: Object; l_layer: Object): Object, EXTENSIBLE;
  VAR
    l_possibleStepGeographicMapCellPosition: Object;
    l_tiledLayer: Object;
    l_hasSolidBlock: BOOLEAN;
    l_hasOffMap: BOOLEAN;
BEGIN
        IF (l_geographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            l_possibleStepGeographicMapCellPosition := l_geographicMapCellPosition;
            l_tiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterfaceArray.a[0]);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ((((jm_getColumn_0__h__cGeographicMapCellPosition(l_possibleStepGeographicMapCellPosition) > 0) & (jm_getRow_0__h__cGeographicMapCellPosition(l_possibleStepGeographicMapCellPosition) > 0)) & (jm_getColumn_0__h__cGeographicMapCellPosition(l_possibleStepGeographicMapCellPosition) < jm_getColumns_0__h__cAllBinaryTiledLayer(l_tiledLayer))) & (jm_getRow_0__h__cGeographicMapCellPosition(l_possibleStepGeographicMapCellPosition) < jm_getRows_0__h__cAllBinaryTiledLayer(l_tiledLayer))) THEN
                jm_getCellTypeAt_3__hAOAOO__cMultiGeographicMapBehavior(this.f_geographicMapBehavior, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray, l_possibleStepGeographicMapCellPosition);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_hasSolidBlock := GeographicMapTopViewGameLayerBehavior2__u_hasSolidBlock_2__hAOAO(this.jself, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_hasOffMap := GeographicMapTopViewGameLayerBehavior2__u_isOffMap_2__hAOAO(this.jself, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_hasSolidBlock OR l_hasOffMap) THEN
                    this.f_previousGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
                    IF jr_exc # NIL THEN RETURN NIL END;
                    RETURN SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
                ELSE
                    this.f_previousGeographicMapCellPosition := l_possibleStepGeographicMapCellPosition;
                    RETURN l_possibleStepGeographicMapCellPosition;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_previousGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    RETURN NIL;
END m_getGeographicMapCellPositionIfNotSolidBlockOrOffMap_5__pAOAOOOO_rO;
PROCEDURE (VAR this: GeographicMapTopViewGameLayerBehavior2Desc) m_moveAndLand_7__pAOAOOOOII_rV*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_geographicMapCellPosition: Object; l_velocityProperties: Object; l_layer: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_topViewCharacterInterface: Object;
BEGIN
        IF (l_geographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            l_topViewCharacterInterface := (jcast_TopViewCharacterInterface(l_layer));
            IF jr_exc # NIL THEN RETURN END;
            jm_terrainMove_4__hAOAOII__cTopViewCharacterInterface(l_topViewCharacterInterface, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray, l_x, l_y);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_moveAndLand_7__pAOAOOOOII_rV;
PROCEDURE (VAR this: GeographicMapTopViewGameLayerBehavior2Desc) m_move_6__pAOAOOOII_rZ*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_velocityProperties: Object; l_layer: Object; l_x: INTEGER; l_y: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_geographicMapCellPosition: Object;
BEGIN
        l_geographicMapCellPosition := GeographicMapTopViewGameLayerBehavior2__u_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation_6__hAOAOOOII(this.jself, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray, l_velocityProperties, l_layer, l_x, l_y);
        IF jr_exc # NIL THEN RETURN FALSE END;
        GeographicMapTopViewGameLayerBehavior2__u_moveAndLand_7__hAOAOOOOII(this.jself, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray, l_geographicMapCellPosition, l_velocityProperties, l_layer, l_x, l_y);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_geographicMapCellPosition = SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_move_6__pAOAOOOII_rZ;
PROCEDURE (VAR this: GeographicMapTopViewGameLayerBehavior2Desc) m_left_4__pAOAOOO_rV*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_velocityProperties: Object; l_layer: Object), EXTENSIBLE;
  VAR
    l_geographicMapCellPosition: Object;
    l_possibleStepGeographicMapCellPosition: Object;
    l_hasSolidBlock: BOOLEAN;
    l_topViewCharacterInterface: Object;
BEGIN
        l_geographicMapCellPosition := GeographicMapTopViewGameLayerBehavior2__u_getLeftPosition_2__hAOO(this.jself, l_geographicMapInterfaceArray, l_layer);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_geographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            l_possibleStepGeographicMapCellPosition := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(l_geographicMapInterfaceArray.a[0]), jm_getColumn_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition), (jm_getRow_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition) - 1));
            IF jr_exc # NIL THEN RETURN END;
            jm_getCellTypeAt_3__hAOAOO__cMultiGeographicMapBehavior(this.f_geographicMapBehavior, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray, l_possibleStepGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_hasSolidBlock := GeographicMapTopViewGameLayerBehavior2__u_hasSolidBlock_2__hAOAO(this.jself, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray);
            IF jr_exc # NIL THEN RETURN END;
            IF l_hasSolidBlock THEN
                IF this.f_autoStepBlocks THEN
                    l_topViewCharacterInterface := (jcast_TopViewCharacterInterface(l_layer));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_leftp_0__h__cTopViewCharacterInterface(l_topViewCharacterInterface);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_setint_1__hI__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cVelocityProperties(l_velocityProperties), 0);
                    IF jr_exc # NIL THEN RETURN END;
                END;
            ELSE
                l_topViewCharacterInterface := (jcast_TopViewCharacterInterface(l_layer));
                IF jr_exc # NIL THEN RETURN END;
                jm_leftp_0__h__cTopViewCharacterInterface(l_topViewCharacterInterface);
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_left_4__pAOAOOO_rV;
PROCEDURE (VAR this: GeographicMapTopViewGameLayerBehavior2Desc) m_right_4__pAOAOOO_rV*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_velocityProperties: Object; l_layer: Object), EXTENSIBLE;
  VAR
    l_geographicMapCellPosition: Object;
    l_possibleStepGeographicMapCellPosition: Object;
    l_hasSolidBlock: BOOLEAN;
    l_topViewCharacterInterface: Object;
BEGIN
        l_geographicMapCellPosition := GeographicMapTopViewGameLayerBehavior2__u_getRightPosition_2__hAOO(this.jself, l_geographicMapInterfaceArray, l_layer);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_geographicMapCellPosition # SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            l_possibleStepGeographicMapCellPosition := jm_getAt_2__hII__cBasicGeographicMapCellPositionFactory(jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(l_geographicMapInterfaceArray.a[0]), jm_getColumn_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition), (jm_getRow_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition) - 1));
            IF jr_exc # NIL THEN RETURN END;
            jm_getCellTypeAt_3__hAOAOO__cMultiGeographicMapBehavior(this.f_geographicMapBehavior, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray, l_possibleStepGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN END;
            l_hasSolidBlock := GeographicMapTopViewGameLayerBehavior2__u_hasSolidBlock_2__hAOAO(this.jself, l_geographicMapInterfaceArray, l_geographicMapCellTypeArray);
            IF jr_exc # NIL THEN RETURN END;
            IF l_hasSolidBlock THEN
                IF this.f_autoStepBlocks THEN
                    l_topViewCharacterInterface := (jcast_TopViewCharacterInterface(l_layer));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_rightp_0__h__cTopViewCharacterInterface(l_topViewCharacterInterface);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_setint_1__hI__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cVelocityProperties(l_velocityProperties), 0);
                    IF jr_exc # NIL THEN RETURN END;
                END;
            ELSE
                l_topViewCharacterInterface := (jcast_TopViewCharacterInterface(l_layer));
                IF jr_exc # NIL THEN RETURN END;
                jm_rightp_0__h__cTopViewCharacterInterface(l_topViewCharacterInterface);
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_right_4__pAOAOOO_rV;

