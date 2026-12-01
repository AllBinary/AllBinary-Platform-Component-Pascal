(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass PathFindingInfo extends Object implements PathFindingInfoInterface*)
TYPE
  PathFindingInfo* = POINTER TO PathFindingInfoDesc;
  PathFindingInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_pathFinder*: Object;
    f_startPathFindingNodeList*: Object;
    f_endPathFindingNodeList*: Object;
    f_pathFindingNodeCostInfoFactoryInterface*: Object;
  END;
VAR
  PathFindingInfo__sinit: BOOLEAN;
  PathFindingInfo__sv_NULL_PATH_FINDING_INFO*: Object;
PROCEDURE PathFindingInfo__sget_NULL_PATH_FINDING_INFO*(): Object; BEGIN PathFindingInfo__clinit(); RETURN PathFindingInfo__sv_NULL_PATH_FINDING_INFO END PathFindingInfo__sget_NULL_PATH_FINDING_INFO;
PROCEDURE PathFindingInfo__sset_NULL_PATH_FINDING_INFO*(v: Object): Object; BEGIN PathFindingInfo__clinit(); PathFindingInfo__sv_NULL_PATH_FINDING_INFO := v; RETURN v END PathFindingInfo__sset_NULL_PATH_FINDING_INFO;
PROCEDURE PathFindingInfo__clinit*();
BEGIN
    IF PathFindingInfo__sinit THEN RETURN END;
    PathFindingInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PathFindingInfo__sv_NULL_PATH_FINDING_INFO := PathFindingInfo__new_3__hOOO(PathFindingNodeCostInfoFactoryBase__sget_NULL_PATH_FINDING_NODE_COST_INFO_FACTORY_BASE(), jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h()), jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END PathFindingInfo__clinit;
PROCEDURE PathFindingInfo__initFields*(this: PathFindingInfo);
BEGIN
    this.f_pathFinder := GeographicPathFinderBase__sget_NULL_GEOGRAPHIC_PATH_FINDER_BASE();
    IF jr_exc # NIL THEN RETURN END;
END PathFindingInfo__initFields;
PROCEDURE PathFindingInfo__init_3__pOOO*(this: PathFindingInfo; l_pathFindingNodeCostInfoFactoryInterface: Object; l_startPathFindingNodeList: Object; l_endPathFindingNodeList: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathFindingInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_pathFindingNodeCostInfoFactoryInterface := l_pathFindingNodeCostInfoFactoryInterface;
        this.f_startPathFindingNodeList := l_startPathFindingNodeList;
        this.f_endPathFindingNodeList := l_endPathFindingNodeList;
END PathFindingInfo__init_3__pOOO;
PROCEDURE PathFindingInfo__new_3__pOOO*(l_pathFindingNodeCostInfoFactoryInterface: Object; l_startPathFindingNodeList: Object; l_endPathFindingNodeList: Object): Object;
  VAR this: PathFindingInfo;
BEGIN
    PathFindingInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFindingInfo__init_3__pOOO(this, l_pathFindingNodeCostInfoFactoryInterface, l_startPathFindingNodeList, l_endPathFindingNodeList);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFindingInfo__new_3__pOOO;
PROCEDURE (VAR this: PathFindingInfoDesc) m_getStartPathFindingNodeList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_startPathFindingNodeList;
    RETURN NIL;
END m_getStartPathFindingNodeList_0__p_rO;
PROCEDURE (VAR this: PathFindingInfoDesc) m_getEndPathFindingNodeList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_endPathFindingNodeList;
    RETURN NIL;
END m_getEndPathFindingNodeList_0__p_rO;
PROCEDURE (VAR this: PathFindingInfoDesc) m_getPathFinder_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_pathFinder;
    RETURN NIL;
END m_getPathFinder_0__p_rO;
PROCEDURE (VAR this: PathFindingInfoDesc) m_addStartPathFindingNode_1__pO_rV*(l_startPathFindingNode: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_startPathFindingNodeList, l_startPathFindingNode);
        IF jr_exc # NIL THEN RETURN END;
END m_addStartPathFindingNode_1__pO_rV;
PROCEDURE (VAR this: PathFindingInfoDesc) m_addEndPathFindingNode_1__pO_rV*(l_endPathFindingNode: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_endPathFindingNodeList, l_endPathFindingNode);
        IF jr_exc # NIL THEN RETURN END;
END m_addEndPathFindingNode_1__pO_rV;
PROCEDURE (VAR this: PathFindingInfoDesc) m_setPathFinder_1__pO_rV*(l_pathFinder: Object), EXTENSIBLE;
BEGIN
        this.f_pathFinder := l_pathFinder;
END m_setPathFinder_1__pO_rV;
PROCEDURE (VAR this: PathFindingInfoDesc) m_getPathFindingNodeCostInfoFactoryInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_pathFindingNodeCostInfoFactoryInterface;
    RETURN NIL;
END m_getPathFindingNodeCostInfoFactoryInterface_0__p_rO;

