(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass GeographicMapCellPathHistoryInfo extends Object*)
TYPE
  GeographicMapCellPathHistoryInfo* = POINTER TO GeographicMapCellPathHistoryInfoDesc;
  GeographicMapCellPathHistoryInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_previousGeographicMapCellPosition*: Object;
    f_previousOnPathGeographicMapCellPosition*: Object;
    f_nextUnvisitedOnPathGeographicMapCellPosition*: Object;
    f_nextOnPathGeographicMapCellPosition*: Object;
    f_nextChosenOnPathGeographicMapCellPosition*: Object;
  END;
VAR
  GeographicMapCellPathHistoryInfo__sinit: BOOLEAN;
PROCEDURE GeographicMapCellPathHistoryInfo__clinit*();
BEGIN
    IF GeographicMapCellPathHistoryInfo__sinit THEN RETURN END;
    GeographicMapCellPathHistoryInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPathHistoryInfo__clinit;
PROCEDURE GeographicMapCellPathHistoryInfo__initFields*(this: GeographicMapCellPathHistoryInfo);
BEGIN
    this.f_previousGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
    this.f_previousOnPathGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
    this.f_nextUnvisitedOnPathGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
    this.f_nextOnPathGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
    this.f_nextChosenOnPathGeographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPathHistoryInfo__initFields;
PROCEDURE GeographicMapCellPathHistoryInfo__init_0__p*(this: GeographicMapCellPathHistoryInfo);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellPathHistoryInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPathHistoryInfo__init_0__p;
PROCEDURE GeographicMapCellPathHistoryInfo__new_0__p*(): Object;
  VAR this: GeographicMapCellPathHistoryInfo;
BEGIN
    GeographicMapCellPathHistoryInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapCellPathHistoryInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapCellPathHistoryInfo__new_0__p;
PROCEDURE (VAR this: GeographicMapCellPathHistoryInfoDesc) m_getPreviousGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_previousGeographicMapCellPosition;
    RETURN NIL;
END m_getPreviousGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: GeographicMapCellPathHistoryInfoDesc) m_setPreviousGeographicMapCellPosition_1__pO_rV*(l_previousGeographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        this.f_previousGeographicMapCellPosition := l_previousGeographicMapCellPosition;
END m_setPreviousGeographicMapCellPosition_1__pO_rV;
PROCEDURE (VAR this: GeographicMapCellPathHistoryInfoDesc) m_getPreviousOnPathGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_previousOnPathGeographicMapCellPosition;
    RETURN NIL;
END m_getPreviousOnPathGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: GeographicMapCellPathHistoryInfoDesc) m_setPreviousOnPathGeographicMapCellPosition_1__pO_rV*(l_previousOnPathGeographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        this.f_previousOnPathGeographicMapCellPosition := l_previousOnPathGeographicMapCellPosition;
END m_setPreviousOnPathGeographicMapCellPosition_1__pO_rV;
PROCEDURE (VAR this: GeographicMapCellPathHistoryInfoDesc) m_getNextUnvisitedOnPathGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_nextUnvisitedOnPathGeographicMapCellPosition;
    RETURN NIL;
END m_getNextUnvisitedOnPathGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: GeographicMapCellPathHistoryInfoDesc) m_setNextUnvisitedOnPathGeographicMapCellPosition_1__pO_rV*(l_nextUnvisitedOnPathGeographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        this.f_nextUnvisitedOnPathGeographicMapCellPosition := l_nextUnvisitedOnPathGeographicMapCellPosition;
END m_setNextUnvisitedOnPathGeographicMapCellPosition_1__pO_rV;
PROCEDURE (VAR this: GeographicMapCellPathHistoryInfoDesc) m_getNextOnPathGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_nextOnPathGeographicMapCellPosition;
    RETURN NIL;
END m_getNextOnPathGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: GeographicMapCellPathHistoryInfoDesc) m_setNextOnPathGeographicMapCellPosition_1__pO_rV*(l_nextOnPathGeographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        this.f_nextOnPathGeographicMapCellPosition := l_nextOnPathGeographicMapCellPosition;
END m_setNextOnPathGeographicMapCellPosition_1__pO_rV;
PROCEDURE (VAR this: GeographicMapCellPathHistoryInfoDesc) m_getNextChosenOnPathGeographicMapCellPosition_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_nextChosenOnPathGeographicMapCellPosition;
    RETURN NIL;
END m_getNextChosenOnPathGeographicMapCellPosition_0__p_rO;
PROCEDURE (VAR this: GeographicMapCellPathHistoryInfoDesc) m_setNextChosenOnPathGeographicMapCellPosition_1__pO_rV*(l_nextChosenOnPathGeographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        this.f_nextChosenOnPathGeographicMapCellPosition := l_nextChosenOnPathGeographicMapCellPosition;
END m_setNextChosenOnPathGeographicMapCellPosition_1__pO_rV;

