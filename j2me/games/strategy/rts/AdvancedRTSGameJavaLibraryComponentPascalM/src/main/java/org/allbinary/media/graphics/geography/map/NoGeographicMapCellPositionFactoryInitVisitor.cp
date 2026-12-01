(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass NoGeographicMapCellPositionFactoryInitVisitor extends Object implements GeographicMapCellPositionFactoryInitVisitorInterface*)
TYPE
  NoGeographicMapCellPositionFactoryInitVisitor* = POINTER TO NoGeographicMapCellPositionFactoryInitVisitorDesc;
  NoGeographicMapCellPositionFactoryInitVisitorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NoGeographicMapCellPositionFactoryInitVisitor__sinit: BOOLEAN;
PROCEDURE NoGeographicMapCellPositionFactoryInitVisitor__clinit*();
BEGIN
    IF NoGeographicMapCellPositionFactoryInitVisitor__sinit THEN RETURN END;
    NoGeographicMapCellPositionFactoryInitVisitor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NoGeographicMapCellPositionFactoryInitVisitor__clinit;
PROCEDURE NoGeographicMapCellPositionFactoryInitVisitor__initFields*(this: NoGeographicMapCellPositionFactoryInitVisitor);
BEGIN
END NoGeographicMapCellPositionFactoryInitVisitor__initFields;
PROCEDURE NoGeographicMapCellPositionFactoryInitVisitor__init_0__p*(this: NoGeographicMapCellPositionFactoryInitVisitor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoGeographicMapCellPositionFactoryInitVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoGeographicMapCellPositionFactoryInitVisitor__init_0__p;
PROCEDURE NoGeographicMapCellPositionFactoryInitVisitor__new_0__p*(): Object;
  VAR this: NoGeographicMapCellPositionFactoryInitVisitor;
BEGIN
    NoGeographicMapCellPositionFactoryInitVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoGeographicMapCellPositionFactoryInitVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoGeographicMapCellPositionFactoryInitVisitor__new_0__p;
PROCEDURE (VAR this: NoGeographicMapCellPositionFactoryInitVisitorDesc) m_visit_2__pOO_rV*(l_tiledLayer: Object; l_cellPosition: Object), EXTENSIBLE;
BEGIN
END m_visit_2__pOO_rV;

