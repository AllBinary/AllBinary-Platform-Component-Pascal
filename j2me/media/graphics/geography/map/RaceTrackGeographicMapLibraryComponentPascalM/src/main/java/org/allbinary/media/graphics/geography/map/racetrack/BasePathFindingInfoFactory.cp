(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass BasePathFindingInfoFactory extends Object*)
TYPE
  BasePathFindingInfoFactory* = POINTER TO BasePathFindingInfoFactoryDesc;
  BasePathFindingInfoFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  BasePathFindingInfoFactory__sinit: BOOLEAN;
PROCEDURE BasePathFindingInfoFactory__clinit*();
BEGIN
    IF BasePathFindingInfoFactory__sinit THEN RETURN END;
    BasePathFindingInfoFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasePathFindingInfoFactory__clinit;
PROCEDURE BasePathFindingInfoFactory__initFields*(this: BasePathFindingInfoFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasePathFindingInfoFactory__initFields;
PROCEDURE BasePathFindingInfoFactory__init_0__p*(this: BasePathFindingInfoFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasePathFindingInfoFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasePathFindingInfoFactory__init_0__p;
PROCEDURE BasePathFindingInfoFactory__new_0__p*(): Object;
  VAR this: BasePathFindingInfoFactory;
BEGIN
    BasePathFindingInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasePathFindingInfoFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasePathFindingInfoFactory__new_0__p;
PROCEDURE (VAR this: BasePathFindingInfoFactoryDesc) m_init_3__pOOAI2_rV*(l_geographicMapInterface: Object; l_pathFindingInfo: Object; l_mapArray: JObjArray), EXTENSIBLE;
BEGIN
        (* local class RaceTrackGeographicMapCellPositionFactoryInitVisitor *)
        jm_visit_1__hO__cBasicGeographicMapCellPositionFactory(jm_getGeographicMapCellPositionFactory_0__h__cBasicGeographicMap(l_geographicMapInterface), RaceTrackGeographicMapCellPositionFactoryInitVisitor__new_4__hOOOAI2(this.jself, l_geographicMapInterface, l_pathFindingInfo, l_mapArray));
        IF jr_exc # NIL THEN RETURN END;
END m_init_3__pOOAI2_rV;
PROCEDURE (VAR this: BasePathFindingInfoFactoryDesc) m_addStartPathFindingNode_2__pOO_rV*(l_pathFindingInfo: Object; l_startGeographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        jm_addStartPathFindingNode_1__hO__cPathFindingInfo(l_pathFindingInfo, PathFindingNode__new_2__hOO(jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h()), l_startGeographicMapCellPosition));
        IF jr_exc # NIL THEN RETURN END;
END m_addStartPathFindingNode_2__pOO_rV;
PROCEDURE (VAR this: BasePathFindingInfoFactoryDesc) m_addEndPathFindingNode_2__pOO_rV*(l_pathFindingInfo: Object; l_endGeographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        jm_addEndPathFindingNode_1__hO__cPathFindingInfo(l_pathFindingInfo, PathFindingNode__new_2__hOO(jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h()), l_endGeographicMapCellPosition));
        IF jr_exc # NIL THEN RETURN END;
END m_addEndPathFindingNode_2__pOO_rV;
PROCEDURE (VAR this: BasePathFindingInfoFactoryDesc) m_getInstancePathFindingInfo_2__pOAI2_rO*(l_geographicMapInterface: Object; l_graphArray: JObjArray): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstancePathFindingInfo_2__pOAI2_rO;

(*jclass RaceTrackGeographicMapCellPositionFactoryInitVisitor extends Object implements GeographicMapCellPositionFactoryInitVisitorInterface*)
(*jouter RaceTrackGeographicMapCellPositionFactoryInitVisitor BasePathFindingInfoFactory static*)
TYPE
  RaceTrackGeographicMapCellPositionFactoryInitVisitor* = POINTER TO RaceTrackGeographicMapCellPositionFactoryInitVisitorDesc;
  RaceTrackGeographicMapCellPositionFactoryInitVisitorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_startLineId*: INTEGER;
    f_finishLineId*: INTEGER;
    f_pathFindingInfoFactory*: Object;
    f_geographicMapInterface*: Object;
    f_pathFindingInfo*: Object;
    f_mapArray*: JObjArray;
  END;
VAR
  RaceTrackGeographicMapCellPositionFactoryInitVisitor__sinit: BOOLEAN;
PROCEDURE RaceTrackGeographicMapCellPositionFactoryInitVisitor__clinit*();
BEGIN
    IF RaceTrackGeographicMapCellPositionFactoryInitVisitor__sinit THEN RETURN END;
    RaceTrackGeographicMapCellPositionFactoryInitVisitor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackGeographicMapCellPositionFactoryInitVisitor__clinit;
PROCEDURE RaceTrackGeographicMapCellPositionFactoryInitVisitor__initFields*(this: RaceTrackGeographicMapCellPositionFactoryInitVisitor);
BEGIN
END RaceTrackGeographicMapCellPositionFactoryInitVisitor__initFields;
PROCEDURE RaceTrackGeographicMapCellPositionFactoryInitVisitor__init_4__pOOOAI2*(this: RaceTrackGeographicMapCellPositionFactoryInitVisitor; l_pathFindingInfoFactory: Object; l_geographicMapInterface: Object; l_pathFindingInfo: Object; l_mapArray: JObjArray);
  VAR
    l_raceTrackGeographicMapCellTypeFactory: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackGeographicMapCellPositionFactoryInitVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
                this.f_pathFindingInfoFactory := l_pathFindingInfoFactory;
                this.f_geographicMapInterface := l_geographicMapInterface;
                this.f_pathFindingInfo := l_pathFindingInfo;
                this.f_mapArray := l_mapArray;
                l_raceTrackGeographicMapCellTypeFactory := jm_getGeographicMapCellTypeFactory_0__h__cBasicGeographicMap(l_geographicMapInterface);
                IF jr_exc # NIL THEN RETURN END;
                this.f_startLineId := jm_getStartType_0__h__cGeographicMapCellTypeFactory(l_raceTrackGeographicMapCellTypeFactory);
                IF jr_exc # NIL THEN RETURN END;
                this.f_finishLineId := jm_getEndType_0__h__cGeographicMapCellTypeFactory(l_raceTrackGeographicMapCellTypeFactory);
                IF jr_exc # NIL THEN RETURN END;
END RaceTrackGeographicMapCellPositionFactoryInitVisitor__init_4__pOOOAI2;
PROCEDURE RaceTrackGeographicMapCellPositionFactoryInitVisitor__new_4__pOOOAI2*(l_pathFindingInfoFactory: Object; l_geographicMapInterface: Object; l_pathFindingInfo: Object; l_mapArray: JObjArray): Object;
  VAR this: RaceTrackGeographicMapCellPositionFactoryInitVisitor;
BEGIN
    RaceTrackGeographicMapCellPositionFactoryInitVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackGeographicMapCellPositionFactoryInitVisitor__init_4__pOOOAI2(this, l_pathFindingInfoFactory, l_geographicMapInterface, l_pathFindingInfo, l_mapArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackGeographicMapCellPositionFactoryInitVisitor__new_4__pOOOAI2;
PROCEDURE (VAR this: RaceTrackGeographicMapCellPositionFactoryInitVisitorDesc) m_visit_2__pOO_rV*(l_tiledLayer: Object; l_cellPosition: Object), EXTENSIBLE;
  VAR
    l_row: INTEGER;
    l_column: INTEGER;
    l_cellTypeId: INTEGER;
    l_geographicCellType: INTEGER;
    l_raceTrackGeographicMapCellTypeFactory: Object;
    l_geographicMapCellTypeFactory: Object;
    l_commonSeps: Object;
    l_e: Object;
    jres_N71625: Object;
    jexc_N71625: Object;
    jtbrk_N71625: BOOLEAN;
    jtcont_N71625: BOOLEAN;
  PROCEDURE jtry_N71625();
  BEGIN
                    l_cellTypeId := this.f_mapArray.a[l_row](JIntArray).a[l_column];
                    IF jr_exc # NIL THEN RETURN END;
                    l_geographicCellType := jm_getCellTypeFromMapCellTypeInt_1__hI__cBasicGeographicMap(this.f_geographicMapInterface, l_cellTypeId);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_geographicCellType = this.f_startLineId) THEN
                        jm_addStartPathFindingNode_2__hOO__cBasePathFindingInfoFactory(this.f_pathFindingInfoFactory, this.f_pathFindingInfo, l_cellPosition);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_geographicCellType = this.f_finishLineId) THEN
                        IF (l_geographicCellType = this.f_startLineId) THEN
                            jm_addEndPathFindingNode_2__hOU__cBasePathFindingInfoFactory(this.f_pathFindingInfoFactory, this.f_pathFindingInfo, jm_getInstance_7__hOIIIIII__cGeographicMapCellPositionFactoryInterface(jm_getGeographicMapCellPositionFactoryInterface_0__h__cBasicGeographicMap(this.f_geographicMapInterface), this.f_geographicMapInterface, jm_getColumn_0__h__cGeographicMapCellPosition(l_cellPosition), jm_getRow_0__h__cGeographicMapCellPosition(l_cellPosition), jm_getColumns_0__h__cAllBinaryTiledLayer(l_tiledLayer), jm_getRows_0__h__cAllBinaryTiledLayer(l_tiledLayer), jm_getCellWidth_0__h__cAllBinaryTiledLayer(l_tiledLayer), jm_getCellHeight_0__h__cAllBinaryTiledLayer(l_tiledLayer)));
                            IF jr_exc # NIL THEN RETURN END;
                        ELSE
                            jm_addEndPathFindingNode_2__hOO__cBasePathFindingInfoFactory(this.f_pathFindingInfoFactory, this.f_pathFindingInfo, l_cellPosition);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_raceTrackGeographicMapCellTypeFactory := jm_getGeographicMapCellTypeFactory_0__h__cBasicGeographicMap(this.f_geographicMapInterface);
                    IF jr_exc # NIL THEN RETURN END;
                    l_geographicMapCellTypeFactory := GeographicMapCellTypeFactory__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_isPath_1__hO__cGeographicMapCellTypeFactory(l_raceTrackGeographicMapCellTypeFactory, jm_get_1__hI__cGeographicMapCellTypeFactory(l_geographicMapCellTypeFactory, l_geographicCellType)) THEN
                        jm_track_1__hO__cGeographicMapCellHistory(RaceTrackRoadsGeographicMapCellHistoryFactory__s_getInstance_0__h(), l_cellPosition);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                    END;
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N71625;
BEGIN
                l_row := jm_getRow_0__h__cGeographicMapCellPosition(l_cellPosition);
                IF jr_exc # NIL THEN RETURN END;
                l_column := jm_getColumn_0__h__cGeographicMapCellPosition(l_cellPosition);
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N71625 := FALSE; jtcont_N71625 := FALSE; jres_N71625 := NIL;
                jtry_N71625(); jres_N71625 := jr_takeExc();
                IF jres_N71625 # NIL THEN
                    jexc_N71625 := jr_excObj(jres_N71625);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N71625) THEN
                        l_e := jexc_N71625;
                    l_commonSeps := CommonSeps__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_put_4__hTOTU__cLogUtil(jgetf_logUtil__cBasePathFindingInfoFactory(this.f_pathFindingInfoFactory), jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_BRACKET_OPEN__cCommonSeps(l_commonSeps)), l_row), jgetf_BRACKET_CLOSE__cCommonSeps(l_commonSeps)), jgetf_BRACKET_OPEN__cCommonSeps(l_commonSeps)), l_column), jr_str("] in [")), jr_alen(this.f_mapArray)), jgetf_BRACKET_CLOSE__cCommonSeps(l_commonSeps)), jgetf_BRACKET_OPEN__cCommonSeps(l_commonSeps)), jr_alen(jr_toIntArray(this.f_mapArray.a[0]))), jgetf_BRACKET_CLOSE__cCommonSeps(l_commonSeps))), this.jself, jr_str("visit"), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    jr_throw(l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N71625);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_visit_2__pOO_rV;

