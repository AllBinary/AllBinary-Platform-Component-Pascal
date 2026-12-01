(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.pickup.points*)

(*jclass PointsLayerCircularStaticPool extends AllBinaryLayerCircularPool*)
TYPE
  PointsLayerCircularStaticPool* = POINTER TO PointsLayerCircularStaticPoolDesc;
  PointsLayerCircularStaticPoolDesc* = EXTENSIBLE RECORD (AllBinaryLayerCircularPoolDesc)
  END;
VAR
  PointsLayerCircularStaticPool__sinit: BOOLEAN;
PROCEDURE PointsLayerCircularStaticPool__clinit*();
BEGIN
    IF PointsLayerCircularStaticPool__sinit THEN RETURN END;
    PointsLayerCircularStaticPool__sinit := TRUE;
    AllBinaryLayerCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PointsLayerCircularStaticPool__clinit;
PROCEDURE PointsLayerCircularStaticPool__initFields*(this: PointsLayerCircularStaticPool);
BEGIN
END PointsLayerCircularStaticPool__initFields;
PROCEDURE PointsLayerCircularStaticPool__init_2__pOI*(this: PointsLayerCircularStaticPool; l_allbinaryLayerFactoryInterface: Object; l_total: INTEGER);
BEGIN
    AllBinaryLayerCircularPool__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PointsLayerCircularStaticPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        PointsLayerCircularStaticPool__super_initAllBinaryLayerCircularPool_2__hOI(this, l_allbinaryLayerFactoryInterface, l_total);
        IF jr_exc # NIL THEN RETURN END;
END PointsLayerCircularStaticPool__init_2__pOI;
PROCEDURE PointsLayerCircularStaticPool__new_2__pOI*(l_allbinaryLayerFactoryInterface: Object; l_total: INTEGER): Object;
  VAR this: PointsLayerCircularStaticPool;
BEGIN
    PointsLayerCircularStaticPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PointsLayerCircularStaticPool__init_2__pOI(this, l_allbinaryLayerFactoryInterface, l_total);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PointsLayerCircularStaticPool__new_2__pOI;
PROCEDURE (VAR this: PointsLayerCircularStaticPoolDesc) m_visit_1__pO_rV*(l_sourceLayerInterface: Object), EXTENSIBLE;
  VAR
    l_pointsLayer: Object;
    l_scoreableInterface: Object;
BEGIN
        l_pointsLayer := jcast_PointsLayer(PointsLayerCircularStaticPool__u_getNextInstance_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_scoreableInterface := jcast_ScoreableInterface(l_sourceLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_visit_1__hO__cPointsLayer(l_pointsLayer, l_scoreableInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_visit_1__pO_rV;

