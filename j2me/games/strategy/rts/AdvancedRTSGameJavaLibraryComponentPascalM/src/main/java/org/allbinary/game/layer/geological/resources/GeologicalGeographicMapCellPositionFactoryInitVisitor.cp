(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.geological.resources*)

(*jclass GeologicalGeographicMapCellPositionFactoryInitVisitor extends Object implements GeographicMapCellPositionFactoryInitVisitorInterface*)
TYPE
  GeologicalGeographicMapCellPositionFactoryInitVisitor* = POINTER TO GeologicalGeographicMapCellPositionFactoryInitVisitorDesc;
  GeologicalGeographicMapCellPositionFactoryInitVisitorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GeologicalGeographicMapCellPositionFactoryInitVisitor__sinit: BOOLEAN;
PROCEDURE GeologicalGeographicMapCellPositionFactoryInitVisitor__clinit*();
BEGIN
    IF GeologicalGeographicMapCellPositionFactoryInitVisitor__sinit THEN RETURN END;
    GeologicalGeographicMapCellPositionFactoryInitVisitor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GeologicalGeographicMapCellPositionFactoryInitVisitor__clinit;
PROCEDURE GeologicalGeographicMapCellPositionFactoryInitVisitor__initFields*(this: GeologicalGeographicMapCellPositionFactoryInitVisitor);
BEGIN
END GeologicalGeographicMapCellPositionFactoryInitVisitor__initFields;
PROCEDURE GeologicalGeographicMapCellPositionFactoryInitVisitor__init_0__p*(this: GeologicalGeographicMapCellPositionFactoryInitVisitor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeologicalGeographicMapCellPositionFactoryInitVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GeologicalGeographicMapCellPositionFactoryInitVisitor__init_0__p;
PROCEDURE GeologicalGeographicMapCellPositionFactoryInitVisitor__new_0__p*(): Object;
  VAR this: GeologicalGeographicMapCellPositionFactoryInitVisitor;
BEGIN
    GeologicalGeographicMapCellPositionFactoryInitVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeologicalGeographicMapCellPositionFactoryInitVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeologicalGeographicMapCellPositionFactoryInitVisitor__new_0__p;
PROCEDURE (VAR this: GeologicalGeographicMapCellPositionFactoryInitVisitorDesc) m_visit_2__pOO_rV*(l_tiledLayer: Object; l_cellPosition: Object), EXTENSIBLE;
  VAR
    l_geologicalGeographicMapCellPosition: Object;
BEGIN
        l_geologicalGeographicMapCellPosition := (jcast_GeologicalGeographicMapCellPosition(l_cellPosition));
        IF jr_exc # NIL THEN RETURN END;
        jm_init_0__h__cGeologicalResource(jm_getGeologicalResource_0__h__cGeologicalGeographicMapCellPosition(l_geologicalGeographicMapCellPosition));
        IF jr_exc # NIL THEN RETURN END;
END m_visit_2__pOO_rV;

