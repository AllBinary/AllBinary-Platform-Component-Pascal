(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision*)

(*jclass OptimizedAllBinaryCollisionLayerManager extends LayerManager*)
TYPE
  OptimizedAllBinaryCollisionLayerManager* = POINTER TO OptimizedAllBinaryCollisionLayerManagerDesc;
  OptimizedAllBinaryCollisionLayerManagerDesc* = EXTENSIBLE RECORD (LayerManagerDesc)
  END;
VAR
  OptimizedAllBinaryCollisionLayerManager__sinit: BOOLEAN;
PROCEDURE OptimizedAllBinaryCollisionLayerManager__clinit*();
BEGIN
    IF OptimizedAllBinaryCollisionLayerManager__sinit THEN RETURN END;
    OptimizedAllBinaryCollisionLayerManager__sinit := TRUE;
    LayerManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OptimizedAllBinaryCollisionLayerManager__clinit;
PROCEDURE OptimizedAllBinaryCollisionLayerManager__initFields*(this: OptimizedAllBinaryCollisionLayerManager);
BEGIN
END OptimizedAllBinaryCollisionLayerManager__initFields;
PROCEDURE OptimizedAllBinaryCollisionLayerManager__init_0__p*(this: OptimizedAllBinaryCollisionLayerManager);
BEGIN
        LayerManager__init_1__hO(this, LayerManagerNoDebug__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        OptimizedAllBinaryCollisionLayerManager__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END OptimizedAllBinaryCollisionLayerManager__init_0__p;
PROCEDURE OptimizedAllBinaryCollisionLayerManager__new_0__p*(): Object;
  VAR this: OptimizedAllBinaryCollisionLayerManager;
BEGIN
    OptimizedAllBinaryCollisionLayerManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OptimizedAllBinaryCollisionLayerManager__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OptimizedAllBinaryCollisionLayerManager__new_0__p;

