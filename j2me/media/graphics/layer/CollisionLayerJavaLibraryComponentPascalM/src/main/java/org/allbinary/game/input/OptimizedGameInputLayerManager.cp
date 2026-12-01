(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass OptimizedGameInputLayerManager extends LayerManager*)
TYPE
  OptimizedGameInputLayerManager* = POINTER TO OptimizedGameInputLayerManagerDesc;
  OptimizedGameInputLayerManagerDesc* = EXTENSIBLE RECORD (LayerManagerDesc)
  END;
VAR
  OptimizedGameInputLayerManager__sinit: BOOLEAN;
PROCEDURE OptimizedGameInputLayerManager__clinit*();
BEGIN
    IF OptimizedGameInputLayerManager__sinit THEN RETURN END;
    OptimizedGameInputLayerManager__sinit := TRUE;
    LayerManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OptimizedGameInputLayerManager__clinit;
PROCEDURE OptimizedGameInputLayerManager__initFields*(this: OptimizedGameInputLayerManager);
BEGIN
END OptimizedGameInputLayerManager__initFields;
PROCEDURE OptimizedGameInputLayerManager__init_0__p*(this: OptimizedGameInputLayerManager);
BEGIN
        LayerManager__init_1__hO(this, LayerManagerNoDebug__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        OptimizedGameInputLayerManager__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END OptimizedGameInputLayerManager__init_0__p;
PROCEDURE OptimizedGameInputLayerManager__new_0__p*(): Object;
  VAR this: OptimizedGameInputLayerManager;
BEGIN
    OptimizedGameInputLayerManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OptimizedGameInputLayerManager__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OptimizedGameInputLayerManager__new_0__p;

