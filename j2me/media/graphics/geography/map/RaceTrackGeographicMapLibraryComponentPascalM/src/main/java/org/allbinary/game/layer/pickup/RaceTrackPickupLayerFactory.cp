(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.pickup*)

(*jclass RaceTrackPickupLayerFactory extends Object implements AllBinaryLayerFactoryInterface*)
TYPE
  RaceTrackPickupLayerFactory* = POINTER TO RaceTrackPickupLayerFactoryDesc;
  RaceTrackPickupLayerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RaceTrackPickupLayerFactory__sinit: BOOLEAN;
PROCEDURE RaceTrackPickupLayerFactory__clinit*();
BEGIN
    IF RaceTrackPickupLayerFactory__sinit THEN RETURN END;
    RaceTrackPickupLayerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackPickupLayerFactory__clinit;
PROCEDURE RaceTrackPickupLayerFactory__initFields*(this: RaceTrackPickupLayerFactory);
BEGIN
END RaceTrackPickupLayerFactory__initFields;
PROCEDURE RaceTrackPickupLayerFactory__init_0__p*(this: RaceTrackPickupLayerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RaceTrackPickupLayerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RaceTrackPickupLayerFactory__init_0__p;
PROCEDURE RaceTrackPickupLayerFactory__new_0__p*(): Object;
  VAR this: RaceTrackPickupLayerFactory;
BEGIN
    RaceTrackPickupLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RaceTrackPickupLayerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RaceTrackPickupLayerFactory__new_0__p;
PROCEDURE (VAR this: RaceTrackPickupLayerFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN RaceTrackPickupLayer__new_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;

