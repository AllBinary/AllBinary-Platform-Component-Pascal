(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass PathFindingNodeCostInfoFactory extends PathFindingNodeCostInfoFactoryBase*)
TYPE
  PathFindingNodeCostInfoFactory* = POINTER TO PathFindingNodeCostInfoFactoryDesc;
  PathFindingNodeCostInfoFactoryDesc* = EXTENSIBLE RECORD (PathFindingNodeCostInfoFactoryBaseDesc)
  END;
VAR
  PathFindingNodeCostInfoFactory__sinit: BOOLEAN;
PROCEDURE PathFindingNodeCostInfoFactory__clinit*();
BEGIN
    IF PathFindingNodeCostInfoFactory__sinit THEN RETURN END;
    PathFindingNodeCostInfoFactory__sinit := TRUE;
    PathFindingNodeCostInfoFactoryBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PathFindingNodeCostInfoFactory__clinit;
PROCEDURE PathFindingNodeCostInfoFactory__initFields*(this: PathFindingNodeCostInfoFactory);
BEGIN
END PathFindingNodeCostInfoFactory__initFields;
PROCEDURE PathFindingNodeCostInfoFactory__init_1__pI*(this: PathFindingNodeCostInfoFactory; l_max: INTEGER);
BEGIN
    PathFindingNodeCostInfoFactoryBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathFindingNodeCostInfoFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PathFindingNodeCostInfoFactory__init_1__pI;
PROCEDURE PathFindingNodeCostInfoFactory__new_1__pI*(l_max: INTEGER): Object;
  VAR this: PathFindingNodeCostInfoFactory;
BEGIN
    PathFindingNodeCostInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFindingNodeCostInfoFactory__init_1__pI(this, l_max);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFindingNodeCostInfoFactory__new_1__pI;
PROCEDURE (VAR this: PathFindingNodeCostInfoFactoryDesc) m_create_5__pOOOJJ_rV*(l_geographicMapInterface: Object; l_goingToGeographicMapCellPosition: Object; l_geographicMapCellPosition: Object; l_costFromStart: LONGINT; l_costToEnd: LONGINT), EXTENSIBLE;
BEGIN
END m_create_5__pOOOJJ_rV;
PROCEDURE (VAR this: PathFindingNodeCostInfoFactoryDesc) m_getTotalCost_3__pOOO_rJ*(l_geographicMapInterface: Object; l_comingFromGeographicMapCellPosition: Object; l_geographicMapCellPosition: Object): LONGINT, EXTENSIBLE;
  VAR
    l_geographicMapCellType: Object;
    l_geographicMapCellType2: Object;
    l_raceTrackGeographicMapCellType: Object;
    l_raceTrackGeographicMapCellType2: Object;
BEGIN
        l_geographicMapCellType := jm_getCellTypeAt_1__hO__cBasicGeographicMap(l_geographicMapInterface, l_comingFromGeographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_geographicMapCellType2 := jm_getCellTypeAt_1__hO__cBasicGeographicMap(l_geographicMapInterface, l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_raceTrackGeographicMapCellType := jcast_RaceTrackGeographicMapCellType(l_geographicMapCellType);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_raceTrackGeographicMapCellType2 := jcast_RaceTrackGeographicMapCellType(l_geographicMapCellType2);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN (jm_getTravelCost_0__h__cRaceTrackGeographicMapCellType(l_raceTrackGeographicMapCellType) + jm_getTravelCost_0__h__cRaceTrackGeographicMapCellType(l_raceTrackGeographicMapCellType2));
    RETURN 0;
END m_getTotalCost_3__pOOO_rJ;

