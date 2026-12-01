(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass PathFindingNodeCostInfoFactoryBase extends Object implements PathFindingNodeCostInfoFactoryBaseInterface*)
TYPE
  PathFindingNodeCostInfoFactoryBase* = POINTER TO PathFindingNodeCostInfoFactoryBaseDesc;
  PathFindingNodeCostInfoFactoryBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PathFindingNodeCostInfoFactoryBase__sinit: BOOLEAN;
  PathFindingNodeCostInfoFactoryBase__sv_NULL_PATH_FINDING_NODE_COST_INFO_FACTORY_BASE*: Object;
PROCEDURE PathFindingNodeCostInfoFactoryBase__sget_NULL_PATH_FINDING_NODE_COST_INFO_FACTORY_BASE*(): Object; BEGIN PathFindingNodeCostInfoFactoryBase__clinit(); RETURN PathFindingNodeCostInfoFactoryBase__sv_NULL_PATH_FINDING_NODE_COST_INFO_FACTORY_BASE END PathFindingNodeCostInfoFactoryBase__sget_NULL_PATH_FINDING_NODE_COST_INFO_FACTORY_BASE;
PROCEDURE PathFindingNodeCostInfoFactoryBase__sset_NULL_PATH_FINDING_NODE_COST_INFO_FACTORY_BASE*(v: Object): Object; BEGIN PathFindingNodeCostInfoFactoryBase__clinit(); PathFindingNodeCostInfoFactoryBase__sv_NULL_PATH_FINDING_NODE_COST_INFO_FACTORY_BASE := v; RETURN v END PathFindingNodeCostInfoFactoryBase__sset_NULL_PATH_FINDING_NODE_COST_INFO_FACTORY_BASE;
PROCEDURE PathFindingNodeCostInfoFactoryBase__clinit*();
BEGIN
    IF PathFindingNodeCostInfoFactoryBase__sinit THEN RETURN END;
    PathFindingNodeCostInfoFactoryBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PathFindingNodeCostInfoFactoryBase__sv_NULL_PATH_FINDING_NODE_COST_INFO_FACTORY_BASE := PathFindingNodeCostInfoFactoryBase__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PathFindingNodeCostInfoFactoryBase__clinit;
PROCEDURE PathFindingNodeCostInfoFactoryBase__initFields*(this: PathFindingNodeCostInfoFactoryBase);
BEGIN
END PathFindingNodeCostInfoFactoryBase__initFields;
PROCEDURE PathFindingNodeCostInfoFactoryBase__init_0__p*(this: PathFindingNodeCostInfoFactoryBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathFindingNodeCostInfoFactoryBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PathFindingNodeCostInfoFactoryBase__init_0__p;
PROCEDURE PathFindingNodeCostInfoFactoryBase__new_0__p*(): Object;
  VAR this: PathFindingNodeCostInfoFactoryBase;
BEGIN
    PathFindingNodeCostInfoFactoryBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFindingNodeCostInfoFactoryBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFindingNodeCostInfoFactoryBase__new_0__p;
PROCEDURE (VAR this: PathFindingNodeCostInfoFactoryBaseDesc) m_create_5__pOOOJJ_rV*(l_geographicMapInterface: Object; l_comingFromGeographicMapCellPosition: Object; l_geographicMapCellPosition: Object; l_costFromStart: LONGINT; l_costToEnd: LONGINT), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_create_5__pOOOJJ_rV;
PROCEDURE (VAR this: PathFindingNodeCostInfoFactoryBaseDesc) m_getTotalCost_3__pOOO_rJ*(l_geographicMapInterface: Object; l_comingFromGeographicMapCellPosition: Object; l_geographicMapCellPosition: Object): LONGINT, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getTotalCost_3__pOOO_rJ;

