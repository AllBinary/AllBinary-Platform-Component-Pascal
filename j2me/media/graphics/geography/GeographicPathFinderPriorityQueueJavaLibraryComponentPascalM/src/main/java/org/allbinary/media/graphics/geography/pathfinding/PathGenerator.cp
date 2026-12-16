(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass PathGenerator extends Object implements PathGeneratorInterface*)
TYPE
  PathGenerator* = POINTER TO PathGeneratorDesc;
  PathGeneratorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PathGenerator__sinit: BOOLEAN;
  PathGenerator__sv_SINGLETON*: Object;
PROCEDURE PathGenerator__sget_SINGLETON*(): Object; BEGIN PathGenerator__clinit(); RETURN PathGenerator__sv_SINGLETON END PathGenerator__sget_SINGLETON;
PROCEDURE PathGenerator__sset_SINGLETON*(v: Object): Object; BEGIN PathGenerator__clinit(); PathGenerator__sv_SINGLETON := v; RETURN v END PathGenerator__sset_SINGLETON;
PROCEDURE PathGenerator__clinit*();
BEGIN
    IF PathGenerator__sinit THEN RETURN END;
    PathGenerator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PathGenerator__sv_SINGLETON := PathGenerator__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PathGenerator__clinit;
PROCEDURE PathGenerator__initFields*(this: PathGenerator);
BEGIN
END PathGenerator__initFields;
PROCEDURE PathGenerator__s_getInstance_0__p*(): Object;
BEGIN
    PathGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PathGenerator__sget_SINGLETON();
    RETURN NIL;
END PathGenerator__s_getInstance_0__p;
PROCEDURE PathGenerator__init_0__p*(this: PathGenerator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PathGenerator__init_0__p;
PROCEDURE PathGenerator__new_0__p*(): Object;
  VAR this: PathGenerator;
BEGIN
    PathGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathGenerator__new_0__p;
PROCEDURE (VAR this: PathGeneratorDesc) m_init_2__pOI_rV*(l_geographicMapInterface: Object; l_totalPaths: INTEGER), EXTENSIBLE;
BEGIN
END m_init_2__pOI_rV;
PROCEDURE (VAR this: PathGeneratorDesc) m_getInstanceNoCache_3__pOOI_rO*(l_geographicMapInterface_j1: Object; l_pathFindingInfo: Object; l_totalPaths: INTEGER): Object, EXTENSIBLE;
  VAR
    l_geographicMapCellPositionBasicArrayList: Object;
BEGIN
        l_geographicMapCellPositionBasicArrayList := PathGenerator__u_create_3__hOOI(this.jself, l_geographicMapInterface_j1, l_pathFindingInfo, l_totalPaths);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_geographicMapCellPositionBasicArrayList;
    RETURN NIL;
END m_getInstanceNoCache_3__pOOI_rO;
PROCEDURE (VAR this: PathGeneratorDesc) m_createList_4__pOOOI_rO*(l_geographicMapInterface_j1: Object; l_geographicMapCellHistory: Object; l_pathFindingInfo: Object; l_totalPaths: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createList_4__pOOOI_rO;
PROCEDURE (VAR this: PathGeneratorDesc) m_create_3__pOOI_rO*(l_geographicMapInterface_j1: Object; l_pathFindingInfo: Object; l_totalPaths: INTEGER): Object, EXTENSIBLE;
  VAR
    l_startPathFindingNodeList: Object;
    l_endPathFindingNodeList: Object;
    l_geographicPathFinderInterface: Object;
    l_geographicMapCellPositionBasicArrayList: Object;
BEGIN
        l_startPathFindingNodeList := jm_getStartPathFindingNodeList_0__h__cPathFindingInfo(l_pathFindingInfo);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_endPathFindingNodeList := jm_getEndPathFindingNodeList_0__h__cPathFindingInfo(l_pathFindingInfo);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicPathFinderInterface := jm_getPathFinder_0__h__cPathFindingInfo(l_pathFindingInfo);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapCellPositionBasicArrayList := jm_searchTotalPath_3__hOOI__cGeographicPathFinderBase(l_geographicPathFinderInterface, l_startPathFindingNodeList, l_endPathFindingNodeList, l_totalPaths);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_geographicMapCellPositionBasicArrayList;
    RETURN NIL;
END m_create_3__pOOI_rO;
PROCEDURE (VAR this: PathGeneratorDesc) m_createN_4__pOOIO_rO*(l_geographicMapInterface_j1: Object; l_pathFindingInfo: Object; l_totalPaths: INTEGER; l_multipassState: Object): Object, EXTENSIBLE;
  VAR
    l_startPathFindingNodeList: Object;
    l_endPathFindingNodeList: Object;
    l_geographicPathFinderInterface: Object;
    l_geographicMapCellPositionBasicArrayList: Object;
BEGIN
        l_startPathFindingNodeList := jm_getStartPathFindingNodeList_0__h__cPathFindingInfo(l_pathFindingInfo);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_endPathFindingNodeList := jm_getEndPathFindingNodeList_0__h__cPathFindingInfo(l_pathFindingInfo);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicPathFinderInterface := jm_getPathFinder_0__h__cPathFindingInfo(l_pathFindingInfo);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapCellPositionBasicArrayList := jm_searchTotalPathN_4__hOOIO__cGeographicPathFinderBase(l_geographicPathFinderInterface, l_startPathFindingNodeList, l_endPathFindingNodeList, l_totalPaths, l_multipassState);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_geographicMapCellPositionBasicArrayList;
    RETURN NIL;
END m_createN_4__pOOIO_rO;
PROCEDURE (VAR this: PathGeneratorDesc) m_isValid_2__pOO_rZ*(l_pathList: Object; l_geographicMapCellHistory: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isValid_2__pOO_rZ;

