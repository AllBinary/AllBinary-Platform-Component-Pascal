(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass PathFinderGraphVisitorFactoryBase extends Object*)
TYPE
  PathFinderGraphVisitorFactoryBase* = POINTER TO PathFinderGraphVisitorFactoryBaseDesc;
  PathFinderGraphVisitorFactoryBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PathFinderGraphVisitorFactoryBase__sinit: BOOLEAN;
PROCEDURE PathFinderGraphVisitorFactoryBase__clinit*();
BEGIN
    IF PathFinderGraphVisitorFactoryBase__sinit THEN RETURN END;
    PathFinderGraphVisitorFactoryBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PathFinderGraphVisitorFactoryBase__clinit;
PROCEDURE PathFinderGraphVisitorFactoryBase__initFields*(this: PathFinderGraphVisitorFactoryBase);
BEGIN
END PathFinderGraphVisitorFactoryBase__initFields;
PROCEDURE PathFinderGraphVisitorFactoryBase__init_0__p*(this: PathFinderGraphVisitorFactoryBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathFinderGraphVisitorFactoryBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PathFinderGraphVisitorFactoryBase__init_0__p;
PROCEDURE PathFinderGraphVisitorFactoryBase__new_0__p*(): Object;
  VAR this: PathFinderGraphVisitorFactoryBase;
BEGIN
    PathFinderGraphVisitorFactoryBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathFinderGraphVisitorFactoryBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathFinderGraphVisitorFactoryBase__new_0__p;
PROCEDURE (VAR this: PathFinderGraphVisitorFactoryBaseDesc) m_getInstance_1__pO_rO*(l_geographicMapInterface: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pO_rO;

