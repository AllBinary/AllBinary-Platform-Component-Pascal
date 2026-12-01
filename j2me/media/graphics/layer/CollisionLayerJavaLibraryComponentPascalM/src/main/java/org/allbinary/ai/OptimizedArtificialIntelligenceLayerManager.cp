(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.ai*)

(*jclass OptimizedArtificialIntelligenceLayerManager extends LayerManager*)
TYPE
  OptimizedArtificialIntelligenceLayerManager* = POINTER TO OptimizedArtificialIntelligenceLayerManagerDesc;
  OptimizedArtificialIntelligenceLayerManagerDesc* = EXTENSIBLE RECORD (LayerManagerDesc)
  END;
VAR
  OptimizedArtificialIntelligenceLayerManager__sinit: BOOLEAN;
PROCEDURE OptimizedArtificialIntelligenceLayerManager__clinit*();
BEGIN
    IF OptimizedArtificialIntelligenceLayerManager__sinit THEN RETURN END;
    OptimizedArtificialIntelligenceLayerManager__sinit := TRUE;
    LayerManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OptimizedArtificialIntelligenceLayerManager__clinit;
PROCEDURE OptimizedArtificialIntelligenceLayerManager__initFields*(this: OptimizedArtificialIntelligenceLayerManager);
BEGIN
END OptimizedArtificialIntelligenceLayerManager__initFields;
PROCEDURE OptimizedArtificialIntelligenceLayerManager__init_0__p*(this: OptimizedArtificialIntelligenceLayerManager);
BEGIN
        LayerManager__init_1__hO(this, LayerManagerNoDebug__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        OptimizedArtificialIntelligenceLayerManager__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END OptimizedArtificialIntelligenceLayerManager__init_0__p;
PROCEDURE OptimizedArtificialIntelligenceLayerManager__new_0__p*(): Object;
  VAR this: OptimizedArtificialIntelligenceLayerManager;
BEGIN
    OptimizedArtificialIntelligenceLayerManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OptimizedArtificialIntelligenceLayerManager__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OptimizedArtificialIntelligenceLayerManager__new_0__p;

