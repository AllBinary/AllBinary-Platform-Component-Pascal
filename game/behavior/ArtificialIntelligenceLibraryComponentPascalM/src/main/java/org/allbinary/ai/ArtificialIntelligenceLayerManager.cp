(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.ai*)

(*jclass ArtificialIntelligenceLayerManager extends LayerManager*)
TYPE
  ArtificialIntelligenceLayerManager* = POINTER TO ArtificialIntelligenceLayerManagerDesc;
  ArtificialIntelligenceLayerManagerDesc* = EXTENSIBLE RECORD (LayerManagerDesc)
  END;
VAR
  ArtificialIntelligenceLayerManager__sinit: BOOLEAN;
PROCEDURE ArtificialIntelligenceLayerManager__clinit*();
BEGIN
    IF ArtificialIntelligenceLayerManager__sinit THEN RETURN END;
    ArtificialIntelligenceLayerManager__sinit := TRUE;
    LayerManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ArtificialIntelligenceLayerManager__clinit;
PROCEDURE ArtificialIntelligenceLayerManager__initFields*(this: ArtificialIntelligenceLayerManager);
BEGIN
END ArtificialIntelligenceLayerManager__initFields;
PROCEDURE ArtificialIntelligenceLayerManager__init_0__p*(this: ArtificialIntelligenceLayerManager);
BEGIN
        LayerManager__init_1__hO(this, LayerManagerNoDebug__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        ArtificialIntelligenceLayerManager__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ArtificialIntelligenceLayerManager__init_0__p;
PROCEDURE ArtificialIntelligenceLayerManager__new_0__p*(): Object;
  VAR this: ArtificialIntelligenceLayerManager;
BEGIN
    ArtificialIntelligenceLayerManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ArtificialIntelligenceLayerManager__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ArtificialIntelligenceLayerManager__new_0__p;

