(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.media.graphics.geography.map.racetrack*)

(*jclass PathFinderGraphHackVisitorFactory extends PathFinderGraphVisitorFactoryBase*)
TYPE
  PathFinderGraphHackVisitorFactory* = POINTER TO PathFinderGraphHackVisitorFactoryDesc;
  PathFinderGraphHackVisitorFactoryDesc* = EXTENSIBLE RECORD (PathFinderGraphVisitorFactoryBaseDesc)
    f_edgeMinimum*: INTEGER;
    f_minPathWeight*: INTEGER;
    f_maxPathWeight*: INTEGER;
  END;
VAR
  PathFinderGraphHackVisitorFactory__sinit: BOOLEAN;
PROCEDURE PathFinderGraphHackVisitorFactory__clinit*();
BEGIN
    IF PathFinderGraphHackVisitorFactory__sinit THEN RETURN END;
    PathFinderGraphHackVisitorFactory__sinit := TRUE;
    PathFinderGraphVisitorFactoryBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PathFinderGraphHackVisitorFactory__clinit;
PROCEDURE PathFinderGraphHackVisitorFactory__initFields*(this: PathFinderGraphHackVisitorFactory);
BEGIN
END PathFinderGraphHackVisitorFactory__initFields;
PROCEDURE PathFinderGraphHackVisitorFactory__init_3__pIII*(this: PathFinderGraphHackVisitorFactory; l_edgeMinimum: INTEGER; l_minPathWeight: INTEGER; l_maxPathWeight: INTEGER);
BEGIN
    PathFinderGraphVisitorFactoryBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathFinderGraphHackVisitorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_edgeMinimum := l_edgeMinimum;
        this.f_minPathWeight := l_minPathWeight;
        this.f_maxPathWeight := l_maxPathWeight;
END PathFinderGraphHackVisitorFactory__init_3__pIII;
PROCEDURE PathFinderGraphHackVisitorFactory__new_3__pIII*(l_edgeMinimum: INTEGER; l_minPathWeight: INTEGER; l_maxPathWeight: INTEGER): Object;
  VAR this: PathFinderGraphHackVisitorFactory;
BEGIN
    PathFinderGraphHackVisitorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFinderGraphHackVisitorFactory__init_3__pIII(this, l_edgeMinimum, l_minPathWeight, l_maxPathWeight);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFinderGraphHackVisitorFactory__new_3__pIII;
PROCEDURE (VAR this: PathFinderGraphHackVisitorFactoryDesc) m_getInstance_1__pO_rO*(l_geographicMapInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN PathFinderGraphHackVisitor__new_4__hOIII(l_geographicMapInterface, this.f_edgeMinimum, this.f_minPathWeight, this.f_maxPathWeight);
    RETURN NIL;
END m_getInstance_1__pO_rO;

