(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.view*)

(*jclass StaticTileLayerViewPositionFactory extends Object implements ViewPositionFactoryInterface*)
TYPE
  StaticTileLayerViewPositionFactory* = POINTER TO StaticTileLayerViewPositionFactoryDesc;
  StaticTileLayerViewPositionFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  StaticTileLayerViewPositionFactory__sinit: BOOLEAN;
PROCEDURE StaticTileLayerViewPositionFactory__clinit*();
BEGIN
    IF StaticTileLayerViewPositionFactory__sinit THEN RETURN END;
    StaticTileLayerViewPositionFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StaticTileLayerViewPositionFactory__clinit;
PROCEDURE StaticTileLayerViewPositionFactory__initFields*(this: StaticTileLayerViewPositionFactory);
BEGIN
END StaticTileLayerViewPositionFactory__initFields;
PROCEDURE StaticTileLayerViewPositionFactory__init_0__p*(this: StaticTileLayerViewPositionFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StaticTileLayerViewPositionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StaticTileLayerViewPositionFactory__init_0__p;
PROCEDURE StaticTileLayerViewPositionFactory__new_0__p*(): Object;
  VAR this: StaticTileLayerViewPositionFactory;
BEGIN
    StaticTileLayerViewPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StaticTileLayerViewPositionFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StaticTileLayerViewPositionFactory__new_0__p;
PROCEDURE (VAR this: StaticTileLayerViewPositionFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN StaticTileLayerIntoPositionViewPosition__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;

