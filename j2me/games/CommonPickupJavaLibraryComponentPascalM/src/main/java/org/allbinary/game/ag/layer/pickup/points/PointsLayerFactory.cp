(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.pickup.points*)

(*jclass PointsLayerFactory extends Object implements AllBinaryLayerFactoryInterface*)
TYPE
  PointsLayerFactory* = POINTER TO PointsLayerFactoryDesc;
  PointsLayerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_points*: INTEGER;
  END;
VAR
  PointsLayerFactory__sinit: BOOLEAN;
PROCEDURE PointsLayerFactory__clinit*();
BEGIN
    IF PointsLayerFactory__sinit THEN RETURN END;
    PointsLayerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PointsLayerFactory__clinit;
PROCEDURE PointsLayerFactory__initFields*(this: PointsLayerFactory);
BEGIN
END PointsLayerFactory__initFields;
PROCEDURE PointsLayerFactory__init_1__pI*(this: PointsLayerFactory; l_points: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PointsLayerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_points := l_points;
END PointsLayerFactory__init_1__pI;
PROCEDURE PointsLayerFactory__new_1__pI*(l_points: INTEGER): Object;
  VAR this: PointsLayerFactory;
BEGIN
    PointsLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PointsLayerFactory__init_1__pI(this, l_points);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PointsLayerFactory__new_1__pI;
PROCEDURE (VAR this: PointsLayerFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN PointsLayer__new_1__hI(this.f_points);
    RETURN NIL;
END m_getInstance_0__p_rO;

