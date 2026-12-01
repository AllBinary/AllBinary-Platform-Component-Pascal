(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass PathFinderGraphVisitorBase extends Object*)
TYPE
  PathFinderGraphVisitorBase* = POINTER TO PathFinderGraphVisitorBaseDesc;
  PathFinderGraphVisitorBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PathFinderGraphVisitorBase__sinit: BOOLEAN;
PROCEDURE PathFinderGraphVisitorBase__clinit*();
BEGIN
    IF PathFinderGraphVisitorBase__sinit THEN RETURN END;
    PathFinderGraphVisitorBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PathFinderGraphVisitorBase__clinit;
PROCEDURE PathFinderGraphVisitorBase__initFields*(this: PathFinderGraphVisitorBase);
BEGIN
END PathFinderGraphVisitorBase__initFields;
PROCEDURE PathFinderGraphVisitorBase__init_0__p*(this: PathFinderGraphVisitorBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathFinderGraphVisitorBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PathFinderGraphVisitorBase__init_0__p;
PROCEDURE PathFinderGraphVisitorBase__new_0__p*(): Object;
  VAR this: PathFinderGraphVisitorBase;
BEGIN
    PathFinderGraphVisitorBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFinderGraphVisitorBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFinderGraphVisitorBase__new_0__p;
PROCEDURE (VAR this: PathFinderGraphVisitorBaseDesc) m_visit_3__pOOO_rV*(l_graph: Object; l_startPathFindingNodeList: Object; l_endPathFindingNodeList: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_visit_3__pOOO_rV;
PROCEDURE (VAR this: PathFinderGraphVisitorBaseDesc) m_fixPath_3__pOOO_rV*(l_startPathFindingNodeList: Object; l_endPathFindingNodeList: Object; l_pathList: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_fixPath_3__pOOO_rV;
PROCEDURE (VAR this: PathFinderGraphVisitorBaseDesc) m_isValid_1__pO_rZ*(l_graphPath: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isValid_1__pO_rZ;
PROCEDURE (VAR this: PathFinderGraphVisitorBaseDesc) m_getInvalidReason_1__pO_rT*(l_graphPath: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInvalidReason_1__pO_rT;

