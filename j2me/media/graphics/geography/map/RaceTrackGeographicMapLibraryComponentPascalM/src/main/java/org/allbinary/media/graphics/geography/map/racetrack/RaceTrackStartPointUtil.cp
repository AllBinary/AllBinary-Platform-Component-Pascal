(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.racetrack*)

(*jclass RaceTrackStartPointUtil extends Object*)
TYPE
  RaceTrackStartPointUtil* = POINTER TO RaceTrackStartPointUtilDesc;
  RaceTrackStartPointUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RaceTrackStartPointUtil__sinit: BOOLEAN;
PROCEDURE RaceTrackStartPointUtil__clinit*();
BEGIN
    IF RaceTrackStartPointUtil__sinit THEN RETURN END;
    RaceTrackStartPointUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackStartPointUtil__clinit;
PROCEDURE RaceTrackStartPointUtil__initFields*(this: RaceTrackStartPointUtil);
BEGIN
END RaceTrackStartPointUtil__initFields;
PROCEDURE RaceTrackStartPointUtil__init_0__p*(this: RaceTrackStartPointUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackStartPointUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackStartPointUtil__init_0__p;
PROCEDURE RaceTrackStartPointUtil__new_0__p*(): Object;
  VAR this: RaceTrackStartPointUtil;
BEGIN
    RaceTrackStartPointUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackStartPointUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackStartPointUtil__new_0__p;
PROCEDURE RaceTrackStartPointUtil__s_get_3__pOOI*(l_geographicMapInterface: Object; l_pathFindingInfo: Object; l_index: INTEGER): Object;
  VAR
    l_list: Object;
    l_startPathFindingNode: Object;
    l_geographicMapCellPosition: Object;
    l_point: Object;
BEGIN
    RaceTrackStartPointUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_list := jm_getStartPathFindingNodeList_0__h__cPathFindingInfo(l_pathFindingInfo);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_startPathFindingNode := jcast_PathFindingNode(jm_get_1__hI__cBasicArrayList(l_list, l_index));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapCellPosition := jgetf_geographicMapCellPosition__cPathFindingNode(l_startPathFindingNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_point := jm_getPoint_0__h__cGeographicMapCellPosition(l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_createXY_2__hII__cPointFactory(PointFactory__s_getInstance_0__h(), jm_getX_0__h__cGPoint(l_point), (jm_getY_0__h__cGPoint(l_point) + jm_getHalfCellHeight_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface))));
    RETURN NIL;
END RaceTrackStartPointUtil__s_get_3__pOOI;

