(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.media.graphics.geography.map.racetrack*)

(*jclass SimplePathFinderGraphVisitorFactory extends PathFinderGraphVisitorFactoryBase*)
TYPE
  SimplePathFinderGraphVisitorFactory* = POINTER TO SimplePathFinderGraphVisitorFactoryDesc;
  SimplePathFinderGraphVisitorFactoryDesc* = EXTENSIBLE RECORD (PathFinderGraphVisitorFactoryBaseDesc)
    f_edgeMinimum*: INTEGER;
    f_minPathWeight*: INTEGER;
    f_maxPathWeight*: INTEGER;
  END;
VAR
  SimplePathFinderGraphVisitorFactory__sinit: BOOLEAN;
PROCEDURE SimplePathFinderGraphVisitorFactory__clinit*();
BEGIN
    IF SimplePathFinderGraphVisitorFactory__sinit THEN RETURN END;
    SimplePathFinderGraphVisitorFactory__sinit := TRUE;
    PathFinderGraphVisitorFactoryBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SimplePathFinderGraphVisitorFactory__clinit;
PROCEDURE SimplePathFinderGraphVisitorFactory__initFields*(this: SimplePathFinderGraphVisitorFactory);
BEGIN
END SimplePathFinderGraphVisitorFactory__initFields;
PROCEDURE SimplePathFinderGraphVisitorFactory__init_3__pIII*(this: SimplePathFinderGraphVisitorFactory; l_edgeMinimum: INTEGER; l_minPathWeight: INTEGER; l_maxPathWeight: INTEGER);
BEGIN
    PathFinderGraphVisitorFactoryBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SimplePathFinderGraphVisitorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_edgeMinimum := l_edgeMinimum;
        this.f_minPathWeight := l_minPathWeight;
        this.f_maxPathWeight := l_maxPathWeight;
END SimplePathFinderGraphVisitorFactory__init_3__pIII;
PROCEDURE SimplePathFinderGraphVisitorFactory__new_3__pIII*(l_edgeMinimum: INTEGER; l_minPathWeight: INTEGER; l_maxPathWeight: INTEGER): Object;
  VAR this: SimplePathFinderGraphVisitorFactory;
BEGIN
    SimplePathFinderGraphVisitorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimplePathFinderGraphVisitorFactory__init_3__pIII(this, l_edgeMinimum, l_minPathWeight, l_maxPathWeight);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimplePathFinderGraphVisitorFactory__new_3__pIII;
PROCEDURE (VAR this: SimplePathFinderGraphVisitorFactoryDesc) m_getInstance_1__pO_rO*(l_geographicMapInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN BasePathFinderGraphVisitor__new_4__hOIII(l_geographicMapInterface, this.f_edgeMinimum, this.f_minPathWeight, this.f_maxPathWeight);
    RETURN NIL;
END m_getInstance_1__pO_rO;

