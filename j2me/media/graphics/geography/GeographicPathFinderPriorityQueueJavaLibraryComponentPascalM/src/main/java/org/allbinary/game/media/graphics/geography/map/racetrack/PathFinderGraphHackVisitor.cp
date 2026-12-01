(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.media.graphics.geography.map.racetrack*)

(*jclass PathFinderGraphHackVisitor extends BasePathFinderGraphVisitor*)
TYPE
  PathFinderGraphHackVisitor* = POINTER TO PathFinderGraphHackVisitorDesc;
  PathFinderGraphHackVisitorDesc* = EXTENSIBLE RECORD (BasePathFinderGraphVisitorDesc)
  END;
VAR
  PathFinderGraphHackVisitor__sinit: BOOLEAN;
PROCEDURE PathFinderGraphHackVisitor__clinit*();
BEGIN
    IF PathFinderGraphHackVisitor__sinit THEN RETURN END;
    PathFinderGraphHackVisitor__sinit := TRUE;
    BasePathFinderGraphVisitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PathFinderGraphHackVisitor__clinit;
PROCEDURE PathFinderGraphHackVisitor__initFields*(this: PathFinderGraphHackVisitor);
BEGIN
END PathFinderGraphHackVisitor__initFields;
PROCEDURE PathFinderGraphHackVisitor__init_4__pOIII*(this: PathFinderGraphHackVisitor; l_geographicMapInterface: Object; l_edgeMinimum: INTEGER; l_minPathWeight: INTEGER; l_maxPathWeight: INTEGER);
BEGIN
        BasePathFinderGraphVisitor__init_4__hOIII(this, l_geographicMapInterface, l_edgeMinimum, l_minPathWeight, l_maxPathWeight);
        IF jr_exc # NIL THEN RETURN END;
        PathFinderGraphHackVisitor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END PathFinderGraphHackVisitor__init_4__pOIII;
PROCEDURE PathFinderGraphHackVisitor__new_4__pOIII*(l_geographicMapInterface: Object; l_edgeMinimum: INTEGER; l_minPathWeight: INTEGER; l_maxPathWeight: INTEGER): Object;
  VAR this: PathFinderGraphHackVisitor;
BEGIN
    PathFinderGraphHackVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFinderGraphHackVisitor__init_4__pOIII(this, l_geographicMapInterface, l_edgeMinimum, l_minPathWeight, l_maxPathWeight);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFinderGraphHackVisitor__new_4__pOIII;
PROCEDURE (VAR this: PathFinderGraphHackVisitorDesc) m_visit_3__pOOO_rV*(l_graph: Object; l_startPathFindingNodeList: Object; l_endPathFindingNodeList: Object), EXTENSIBLE;
BEGIN
        PathFinderGraphHackVisitor__u_fixStart_2__hOO(this.jself, l_graph, l_startPathFindingNodeList);
        IF jr_exc # NIL THEN RETURN END;
        PathFinderGraphHackVisitor__u_fixEnd_2__hOO(this.jself, l_graph, l_endPathFindingNodeList);
        IF jr_exc # NIL THEN RETURN END;
        PathFinderGraphHackVisitor__u_fixOverPassEdges_1__hO(this.jself, l_graph);
        IF jr_exc # NIL THEN RETURN END;
END m_visit_3__pOOO_rV;
PROCEDURE (VAR this: PathFinderGraphHackVisitorDesc) m_fixStart_2__pOO_rV*(l_graph: Object; l_startPathFindingNodeList: Object), EXTENSIBLE;
BEGIN
END m_fixStart_2__pOO_rV;
PROCEDURE (VAR this: PathFinderGraphHackVisitorDesc) m_fixEnd_2__pOO_rV*(l_graph: Object; l_endPathFindingNodeList: Object), EXTENSIBLE;
BEGIN
END m_fixEnd_2__pOO_rV;
PROCEDURE (VAR this: PathFinderGraphHackVisitorDesc) m_fixOverPassEdges_1__pO_rV*(l_graph: Object), EXTENSIBLE;
BEGIN
END m_fixOverPassEdges_1__pO_rV;
PROCEDURE (VAR this: PathFinderGraphHackVisitorDesc) m_fixPath_3__pOOO_rV*(l_startPathFindingNodeList: Object; l_endPathFindingNodeList: Object; l_pathList: Object), EXTENSIBLE;
BEGIN
END m_fixPath_3__pOOO_rV;
PROCEDURE (VAR this: PathFinderGraphHackVisitorDesc) m_removeOverPassEdges_1__pO_rV*(l_pathList: Object), EXTENSIBLE;
BEGIN
END m_removeOverPassEdges_1__pO_rV;
PROCEDURE (VAR this: PathFinderGraphHackVisitorDesc) m_isValid_1__pO_rZ*(l_graphPath: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isValid_1__pO_rZ;

