(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.tick*)

(*jclass TickableLayerManager extends LayerManager*)
TYPE
  TickableLayerManager* = POINTER TO TickableLayerManagerDesc;
  TickableLayerManagerDesc* = EXTENSIBLE RECORD (LayerManagerDesc)
  END;
VAR
  TickableLayerManager__sinit: BOOLEAN;
PROCEDURE TickableLayerManager__clinit*();
BEGIN
    IF TickableLayerManager__sinit THEN RETURN END;
    TickableLayerManager__sinit := TRUE;
    LayerManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TickableLayerManager__clinit;
PROCEDURE TickableLayerManager__initFields*(this: TickableLayerManager);
BEGIN
END TickableLayerManager__initFields;
PROCEDURE TickableLayerManager__init_0__p*(this: TickableLayerManager);
BEGIN
        LayerManager__init_1__hO(this, LayerManagerNoDebug__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        TickableLayerManager__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TickableLayerManager__init_0__p;
PROCEDURE TickableLayerManager__new_0__p*(): Object;
  VAR this: TickableLayerManager;
BEGIN
    TickableLayerManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TickableLayerManager__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TickableLayerManager__new_0__p;

