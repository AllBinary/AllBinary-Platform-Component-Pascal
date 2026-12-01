(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass PathFindingNodeCostInfoData extends Object*)
TYPE
  PathFindingNodeCostInfoData* = POINTER TO PathFindingNodeCostInfoDataDesc;
  PathFindingNodeCostInfoDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_MAX_TOTAL_COST*: INTEGER;
    f_MAX_NODE_COST*: INTEGER;
  END;
VAR
  PathFindingNodeCostInfoData__sinit: BOOLEAN;
  PathFindingNodeCostInfoData__sv_instance*: Object;
PROCEDURE PathFindingNodeCostInfoData__sget_instance*(): Object; BEGIN PathFindingNodeCostInfoData__clinit(); RETURN PathFindingNodeCostInfoData__sv_instance END PathFindingNodeCostInfoData__sget_instance;
PROCEDURE PathFindingNodeCostInfoData__sset_instance*(v: Object): Object; BEGIN PathFindingNodeCostInfoData__clinit(); PathFindingNodeCostInfoData__sv_instance := v; RETURN v END PathFindingNodeCostInfoData__sset_instance;
PROCEDURE PathFindingNodeCostInfoData__clinit*();
BEGIN
    IF PathFindingNodeCostInfoData__sinit THEN RETURN END;
    PathFindingNodeCostInfoData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PathFindingNodeCostInfoData__sv_instance := PathFindingNodeCostInfoData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PathFindingNodeCostInfoData__clinit;
PROCEDURE PathFindingNodeCostInfoData__initFields*(this: PathFindingNodeCostInfoData);
BEGIN
    this.f_MAX_TOTAL_COST := Integer__sget_MAX_VALUE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_MAX_NODE_COST := jr_idiv(Integer__sget_MAX_VALUE(), 10000);
    IF jr_exc # NIL THEN RETURN END;
END PathFindingNodeCostInfoData__initFields;
PROCEDURE PathFindingNodeCostInfoData__s_getInstance_0__p*(): Object;
BEGIN
    PathFindingNodeCostInfoData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PathFindingNodeCostInfoData__sget_instance();
    RETURN NIL;
END PathFindingNodeCostInfoData__s_getInstance_0__p;
PROCEDURE PathFindingNodeCostInfoData__init_0__p*(this: PathFindingNodeCostInfoData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathFindingNodeCostInfoData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PathFindingNodeCostInfoData__init_0__p;
PROCEDURE PathFindingNodeCostInfoData__new_0__p*(): Object;
  VAR this: PathFindingNodeCostInfoData;
BEGIN
    PathFindingNodeCostInfoData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFindingNodeCostInfoData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFindingNodeCostInfoData__new_0__p;

