(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.tick*)

(*jclass OptimizedTickableLayerManager extends LayerManager*)
TYPE
  OptimizedTickableLayerManager* = POINTER TO OptimizedTickableLayerManagerDesc;
  OptimizedTickableLayerManagerDesc* = EXTENSIBLE RECORD (LayerManagerDesc)
  END;
VAR
  OptimizedTickableLayerManager__sinit: BOOLEAN;
PROCEDURE OptimizedTickableLayerManager__clinit*();
BEGIN
    IF OptimizedTickableLayerManager__sinit THEN RETURN END;
    OptimizedTickableLayerManager__sinit := TRUE;
    LayerManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OptimizedTickableLayerManager__clinit;
PROCEDURE OptimizedTickableLayerManager__initFields*(this: OptimizedTickableLayerManager);
BEGIN
END OptimizedTickableLayerManager__initFields;
PROCEDURE OptimizedTickableLayerManager__init_0__p*(this: OptimizedTickableLayerManager);
BEGIN
        LayerManager__init_1__hO(this, LayerManagerNoDebug__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        OptimizedTickableLayerManager__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END OptimizedTickableLayerManager__init_0__p;
PROCEDURE OptimizedTickableLayerManager__new_0__p*(): Object;
  VAR this: OptimizedTickableLayerManager;
BEGIN
    OptimizedTickableLayerManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OptimizedTickableLayerManager__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OptimizedTickableLayerManager__new_0__p;

