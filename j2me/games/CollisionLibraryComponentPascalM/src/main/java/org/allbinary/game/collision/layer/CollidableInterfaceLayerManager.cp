(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision.layer*)

(*jclass CollidableInterfaceLayerManager extends LayerManager*)
TYPE
  CollidableInterfaceLayerManager* = POINTER TO CollidableInterfaceLayerManagerDesc;
  CollidableInterfaceLayerManagerDesc* = EXTENSIBLE RECORD (LayerManagerDesc)
  END;
VAR
  CollidableInterfaceLayerManager__sinit: BOOLEAN;
PROCEDURE CollidableInterfaceLayerManager__clinit*();
BEGIN
    IF CollidableInterfaceLayerManager__sinit THEN RETURN END;
    CollidableInterfaceLayerManager__sinit := TRUE;
    LayerManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollidableInterfaceLayerManager__clinit;
PROCEDURE CollidableInterfaceLayerManager__initFields*(this: CollidableInterfaceLayerManager);
BEGIN
END CollidableInterfaceLayerManager__initFields;
PROCEDURE CollidableInterfaceLayerManager__init_0__p*(this: CollidableInterfaceLayerManager);
BEGIN
        LayerManager__init_1__hO(this, LayerManagerNoDebug__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        CollidableInterfaceLayerManager__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CollidableInterfaceLayerManager__init_0__p;
PROCEDURE CollidableInterfaceLayerManager__new_0__p*(): Object;
  VAR this: CollidableInterfaceLayerManager;
BEGIN
    CollidableInterfaceLayerManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableInterfaceLayerManager__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableInterfaceLayerManager__new_0__p;

