(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass PathFindingNode extends Object*)
TYPE
  PathFindingNode* = POINTER TO PathFindingNodeDesc;
  PathFindingNodeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_parent*: Object;
    f_geographicMapCellPosition*: Object;
  END;
VAR
  PathFindingNode__sinit: BOOLEAN;
PROCEDURE PathFindingNode__clinit*();
BEGIN
    IF PathFindingNode__sinit THEN RETURN END;
    PathFindingNode__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PathFindingNode__clinit;
PROCEDURE PathFindingNode__initFields*(this: PathFindingNode);
BEGIN
    this.f_parent := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_geographicMapCellPosition := SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION();
    IF jr_exc # NIL THEN RETURN END;
END PathFindingNode__initFields;
PROCEDURE PathFindingNode__init_2__pOO*(this: PathFindingNode; l_parent: Object; l_geographicMapCellPosition: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathFindingNode__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_parent := l_parent;
        PathFindingNode__u_setGeographicMapCellPositionP_1__hO(this, l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_geographicMapCellPosition = SimpleGeographicMapCellPositionFactory__sget_NULL_GEOGRAPHIC_MAP_CELL_POSITION()) THEN
            jr_throw(Exception__new_1__hT(jr_str("No GeographicMapCellPosition")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END PathFindingNode__init_2__pOO;
PROCEDURE PathFindingNode__new_2__pOO*(l_parent: Object; l_geographicMapCellPosition: Object): Object;
  VAR this: PathFindingNode;
BEGIN
    PathFindingNode__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFindingNode__init_2__pOO(this, l_parent, l_geographicMapCellPosition);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFindingNode__new_2__pOO;
PROCEDURE (VAR this: PathFindingNodeDesc) m_getParentP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_PathFindingNode(this.f_parent);
    RETURN NIL;
END m_getParentP_0__p_rO;
PROCEDURE (VAR this: PathFindingNodeDesc) m_setGeographicMapCellPositionP_1__pO_rV*(l_geographicMapCellPosition: Object), EXTENSIBLE;
BEGIN
        this.f_geographicMapCellPosition := l_geographicMapCellPosition;
END m_setGeographicMapCellPositionP_1__pO_rV;
PROCEDURE (VAR this: PathFindingNodeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_pathFindingNode: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classOf(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COLON_SEP__cCommonLabels(CommonLabels__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Path: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cGeographicMapCellPosition(this.f_geographicMapCellPosition));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pathFindingNode := PathFindingNode__u_getParentP_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_pathFindingNode # NIL) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cGeographicMapCellPosition(jgetf_geographicMapCellPosition__cPathFindingNode(l_pathFindingNode)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_pathFindingNode := jm_getParentP_0__h__cPathFindingNode(l_pathFindingNode);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

