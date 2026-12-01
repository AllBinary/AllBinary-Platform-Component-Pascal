(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.media.graphics.geography.map.racetrack*)

(*jclass BasePathFinderGraphVisitor extends PathFinderGraphVisitorBase*)
TYPE
  BasePathFinderGraphVisitor* = POINTER TO BasePathFinderGraphVisitorDesc;
  BasePathFinderGraphVisitorDesc* = EXTENSIBLE RECORD (PathFinderGraphVisitorBaseDesc)
    f_geographicMapInterface*: Object;
    f_edgeMinimum*: INTEGER;
    f_minPathWeight*: INTEGER;
    f_maxPathWeight*: INTEGER;
  END;
VAR
  BasePathFinderGraphVisitor__sinit: BOOLEAN;
PROCEDURE BasePathFinderGraphVisitor__clinit*();
BEGIN
    IF BasePathFinderGraphVisitor__sinit THEN RETURN END;
    BasePathFinderGraphVisitor__sinit := TRUE;
    PathFinderGraphVisitorBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasePathFinderGraphVisitor__clinit;
PROCEDURE BasePathFinderGraphVisitor__initFields*(this: BasePathFinderGraphVisitor);
BEGIN
END BasePathFinderGraphVisitor__initFields;
PROCEDURE BasePathFinderGraphVisitor__init_4__pOIII*(this: BasePathFinderGraphVisitor; l_geographicMapInterface: Object; l_edgeMinimum: INTEGER; l_minPathWeight: INTEGER; l_maxPathWeight: INTEGER);
BEGIN
    PathFinderGraphVisitorBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasePathFinderGraphVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_geographicMapInterface := l_geographicMapInterface;
        this.f_edgeMinimum := l_edgeMinimum;
        this.f_minPathWeight := l_minPathWeight;
        this.f_maxPathWeight := l_maxPathWeight;
END BasePathFinderGraphVisitor__init_4__pOIII;
PROCEDURE BasePathFinderGraphVisitor__new_4__pOIII*(l_geographicMapInterface: Object; l_edgeMinimum: INTEGER; l_minPathWeight: INTEGER; l_maxPathWeight: INTEGER): Object;
  VAR this: BasePathFinderGraphVisitor;
BEGIN
    BasePathFinderGraphVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasePathFinderGraphVisitor__init_4__pOIII(this, l_geographicMapInterface, l_edgeMinimum, l_minPathWeight, l_maxPathWeight);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasePathFinderGraphVisitor__new_4__pOIII;
PROCEDURE (VAR this: BasePathFinderGraphVisitorDesc) m_visit_3__pOOO_rV*(l_graph: Object; l_startPathFindingNodeList: Object; l_endPathFindingNodeList: Object), EXTENSIBLE;
BEGIN
END m_visit_3__pOOO_rV;
PROCEDURE (VAR this: BasePathFinderGraphVisitorDesc) m_fixPath_3__pOOO_rV*(l_startPathFindingNodeList: Object; l_endPathFindingNodeList: Object; l_pathList: Object), EXTENSIBLE;
  VAR
    l_startPathFindingNode: Object;
    l_index: INTEGER;
BEGIN
        
        l_index := (jm_size_0__h__cBasicArrayList(l_startPathFindingNodeList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_startPathFindingNode := jcast_PathFindingNode(jm_get_1__hI__cBasicArrayList(l_startPathFindingNodeList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cBasicArrayList(l_pathList, jgetf_geographicMapCellPosition__cPathFindingNode(l_startPathFindingNode));
            IF jr_exc # NIL THEN RETURN END;
            jm_addAt_2__hIO__cBasicArrayList(l_pathList, 0, jgetf_geographicMapCellPosition__cPathFindingNode(l_startPathFindingNode));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fixPath_3__pOOO_rV;
PROCEDURE (VAR this: BasePathFinderGraphVisitorDesc) m_isValid_1__pO_rZ*(l_graphPath: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isValid_1__pO_rZ;
PROCEDURE (VAR this: BasePathFinderGraphVisitorDesc) m_getInvalidReason_1__pO_rT*(l_graphPath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getInvalidReason_1__pO_rT;

