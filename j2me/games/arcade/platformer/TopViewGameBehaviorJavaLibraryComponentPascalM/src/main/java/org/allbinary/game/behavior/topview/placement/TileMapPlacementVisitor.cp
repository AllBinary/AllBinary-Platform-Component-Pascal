(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.behavior.topview.placement*)

(*jclass TileMapPlacementVisitor extends Object*)
TYPE
  TileMapPlacementVisitor* = POINTER TO TileMapPlacementVisitorDesc;
  TileMapPlacementVisitorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TileMapPlacementVisitor__sinit: BOOLEAN;
PROCEDURE TileMapPlacementVisitor__clinit*();
BEGIN
    IF TileMapPlacementVisitor__sinit THEN RETURN END;
    TileMapPlacementVisitor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TileMapPlacementVisitor__clinit;
PROCEDURE TileMapPlacementVisitor__initFields*(this: TileMapPlacementVisitor);
BEGIN
END TileMapPlacementVisitor__initFields;
PROCEDURE TileMapPlacementVisitor__init_0__p*(this: TileMapPlacementVisitor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TileMapPlacementVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TileMapPlacementVisitor__init_0__p;
PROCEDURE TileMapPlacementVisitor__new_0__p*(): Object;
  VAR this: TileMapPlacementVisitor;
BEGIN
    TileMapPlacementVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TileMapPlacementVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TileMapPlacementVisitor__new_0__p;
PROCEDURE (VAR this: TileMapPlacementVisitorDesc) m_visit_2__pOAI2_rV*(l_lastMap: Object; l_mapData: JObjArray), EXTENSIBLE;
BEGIN
END m_visit_2__pOAI2_rV;

