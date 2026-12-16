(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.behavior.topview*)

(*jclass GeographicMapTopViewLayerBehavior extends TopViewGameLayerBehavior*)
TYPE
  GeographicMapTopViewLayerBehavior* = POINTER TO GeographicMapTopViewLayerBehaviorDesc;
  GeographicMapTopViewLayerBehaviorDesc* = EXTENSIBLE RECORD (TopViewGameLayerBehaviorDesc)
  END;
VAR
  GeographicMapTopViewLayerBehavior__sinit: BOOLEAN;
PROCEDURE GeographicMapTopViewLayerBehavior__clinit*();
BEGIN
    IF GeographicMapTopViewLayerBehavior__sinit THEN RETURN END;
    GeographicMapTopViewLayerBehavior__sinit := TRUE;
    TopViewGameLayerBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapTopViewLayerBehavior__clinit;
PROCEDURE GeographicMapTopViewLayerBehavior__initFields*(this: GeographicMapTopViewLayerBehavior);
BEGIN
END GeographicMapTopViewLayerBehavior__initFields;
PROCEDURE GeographicMapTopViewLayerBehavior__init_1__pI*(this: GeographicMapTopViewLayerBehavior; l_maxGravityActionIndex: INTEGER);
BEGIN
        TopViewGameLayerBehavior__init_1__hI(this, l_maxGravityActionIndex);
        IF jr_exc # NIL THEN RETURN END;
        GeographicMapTopViewLayerBehavior__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GeographicMapTopViewLayerBehavior__init_1__pI;
PROCEDURE GeographicMapTopViewLayerBehavior__new_1__pI*(l_maxGravityActionIndex: INTEGER): Object;
  VAR this: GeographicMapTopViewLayerBehavior;
BEGIN
    GeographicMapTopViewLayerBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapTopViewLayerBehavior__init_1__pI(this, l_maxGravityActionIndex);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapTopViewLayerBehavior__new_1__pI;
PROCEDURE (VAR this: GeographicMapTopViewLayerBehaviorDesc) m_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation_6__pAOAOOOII_rO*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_velocityProperties: Object; l_layer: Object; l_x: INTEGER; l_y: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    RETURN NIL;
END m_getGeographicMapCellPositionIfNotSolidBlockOrOffMapLocation_6__pAOAOOOII_rO;
PROCEDURE (VAR this: GeographicMapTopViewLayerBehaviorDesc) m_getGeographicMapCellPositionIfNotSolidBlockOrOffMap_5__pAOAOOOO_rO*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_geographicMapCellPosition: Object; l_velocityProperties: Object; l_layer: Object): Object, EXTENSIBLE;
BEGIN
        RETURN SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    RETURN NIL;
END m_getGeographicMapCellPositionIfNotSolidBlockOrOffMap_5__pAOAOOOO_rO;
PROCEDURE (VAR this: GeographicMapTopViewLayerBehaviorDesc) m_getGeographicMapCellPositionFromListIfNotSolidBlockOrOffMap_5__pAOAOOOO_rO*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_geographicMapCellPositionList: Object; l_velocityProperties: Object; l_layer: Object): Object, EXTENSIBLE;
BEGIN
        RETURN SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    RETURN NIL;
END m_getGeographicMapCellPositionFromListIfNotSolidBlockOrOffMap_5__pAOAOOOO_rO;
PROCEDURE (VAR this: GeographicMapTopViewLayerBehaviorDesc) m_gravity_4__pOAOAOO_rV*(l_velocityProperties: Object; l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_geographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
END m_gravity_4__pOAOAOO_rV;
PROCEDURE (VAR this: GeographicMapTopViewLayerBehaviorDesc) m_left_4__pAOAOOO_rV*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_velocityProperties: Object; l_layer: Object), EXTENSIBLE;
BEGIN
END m_left_4__pAOAOOO_rV;
PROCEDURE (VAR this: GeographicMapTopViewLayerBehaviorDesc) m_move_6__pAOAOOOII_rZ*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_velocityProperties: Object; l_layer: Object; l_x: INTEGER; l_y: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_move_6__pAOAOOOII_rZ;
PROCEDURE (VAR this: GeographicMapTopViewLayerBehaviorDesc) m_moveAndLand_7__pAOAOOOOII_rV*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_geographicMapCellPosition: Object; l_velocityProperties: Object; l_layer: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_moveAndLand_7__pAOAOOOOII_rV;
PROCEDURE (VAR this: GeographicMapTopViewLayerBehaviorDesc) m_right_4__pAOAOOO_rV*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray; l_velocityProperties: Object; l_layer: Object), EXTENSIBLE;
BEGIN
END m_right_4__pAOAOOO_rV;
PROCEDURE (VAR this: GeographicMapTopViewLayerBehaviorDesc) m_hasSolidBlock_2__pAOAO_rZ*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray): BOOLEAN, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_basicTopViewGeographicMapCellTypeFactory: Object;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_geographicMapInterfaceArray);
        IF jr_exc # NIL THEN RETURN FALSE END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_basicTopViewGeographicMapCellTypeFactory := jcast_BasicTopViewGeographicMapCellTypeFactory(jm_getGeographicMapCellTypeFactory_0__h__cBasicGeographicMap(l_geographicMapInterfaceArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jm_isType_1__hO__cBasicTopViewGeographicMapCellType(jgetf_BLOCK_CELL_TYPE__cBasicTopViewGeographicMapCellTypeFactory(l_basicTopViewGeographicMapCellTypeFactory), l_geographicMapCellTypeArray.a[l_index]) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_hasSolidBlock_2__pAOAO_rZ;
PROCEDURE (VAR this: GeographicMapTopViewLayerBehaviorDesc) m_isOffMap_2__pAOAO_rZ*(l_geographicMapInterfaceArray: JObjArray; l_geographicMapCellTypeArray: JObjArray): BOOLEAN, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_basicTopViewGeographicMapCellTypeFactory: Object;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_geographicMapInterfaceArray);
        IF jr_exc # NIL THEN RETURN FALSE END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_basicTopViewGeographicMapCellTypeFactory := jcast_BasicTopViewGeographicMapCellTypeFactory(jm_getGeographicMapCellTypeFactory_0__h__cBasicGeographicMap(l_geographicMapInterfaceArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jm_isType_1__hO__cBasicTopViewGeographicMapCellType(jgetf_OFF_MAP_CELL_TYPE__cBasicTopViewGeographicMapCellTypeFactory(l_basicTopViewGeographicMapCellTypeFactory), l_geographicMapCellTypeArray.a[l_index]) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isOffMap_2__pAOAO_rZ;

