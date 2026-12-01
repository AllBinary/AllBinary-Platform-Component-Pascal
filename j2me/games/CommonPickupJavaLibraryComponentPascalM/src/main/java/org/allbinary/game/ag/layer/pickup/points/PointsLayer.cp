(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.pickup.points*)

(*jclass PointsLayer extends AllBinaryLayer*)
TYPE
  PointsLayer* = POINTER TO PointsLayerDesc;
  PointsLayerDesc* = EXTENSIBLE RECORD (AllBinaryLayerDesc)
    f_points*: INTEGER;
  END;
VAR
  PointsLayer__sinit: BOOLEAN;
PROCEDURE PointsLayer__clinit*();
BEGIN
    IF PointsLayer__sinit THEN RETURN END;
    PointsLayer__sinit := TRUE;
    AllBinaryLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PointsLayer__clinit;
PROCEDURE PointsLayer__initFields*(this: PointsLayer);
BEGIN
END PointsLayer__initFields;
PROCEDURE PointsLayer__init_1__pI*(this: PointsLayer; l_points: INTEGER);
BEGIN
        AllBinaryLayer__init_3__hTOO(this, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Rectangle__new_3__hOII(jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h()), 0, 0), ViewPosition__s_getInstanceD_0__h());
        IF jr_exc # NIL THEN RETURN END;
        PointsLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_points := l_points;
END PointsLayer__init_1__pI;
PROCEDURE PointsLayer__new_1__pI*(l_points: INTEGER): Object;
  VAR this: PointsLayer;
BEGIN
    PointsLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PointsLayer__init_1__pI(this, l_points);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PointsLayer__new_1__pI;
PROCEDURE (VAR this: PointsLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;
PROCEDURE (VAR this: PointsLayerDesc) m_visit_1__pO_rV*(l_scoreableInterface: Object), EXTENSIBLE;
BEGIN
        jm_addPoints_1__hI__cScoreableInterface(l_scoreableInterface, this.f_points);
        IF jr_exc # NIL THEN RETURN END;
END m_visit_1__pO_rV;

