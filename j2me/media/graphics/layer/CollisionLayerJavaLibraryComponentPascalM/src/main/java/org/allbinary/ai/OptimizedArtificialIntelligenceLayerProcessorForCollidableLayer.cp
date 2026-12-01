(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.ai*)

(*jclass OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer extends LayerProcessor*)
TYPE
  OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer* = POINTER TO OptimizedArtificialIntelligenceLayerProcessorForCollidableLayerDesc;
  OptimizedArtificialIntelligenceLayerProcessorForCollidableLayerDesc* = EXTENSIBLE RECORD (LayerProcessorDesc)
  END;
VAR
  OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer__sinit: BOOLEAN;
PROCEDURE OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer__clinit*();
BEGIN
    IF OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer__sinit THEN RETURN END;
    OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer__sinit := TRUE;
    LayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer__clinit;
PROCEDURE OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer__initFields*(this: OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer);
BEGIN
END OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer__initFields;
PROCEDURE OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer__init_0__p*(this: OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer);
BEGIN
        LayerProcessor__init_1__hO(this, OptimizedArtificialIntelligenceLayerManager__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer__init_0__p;
PROCEDURE OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer__new_0__p*(): Object;
  VAR this: OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer;
BEGIN
    OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OptimizedArtificialIntelligenceLayerProcessorForCollidableLayer__new_0__p;
PROCEDURE (VAR this: OptimizedArtificialIntelligenceLayerProcessorForCollidableLayerDesc) m_processAt_3__pOOI_rV*(l_allBinaryLayerManager: Object; l_layerInterface: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_artificialIntelligenceCompositeInterface: Object;
BEGIN
        l_artificialIntelligenceCompositeInterface := jcast_CollidableCompositeLayer(l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_processAI_1__hO__cArtificialIntelligenceInterface(jm_getArtificialIntelligenceInterface_0__h__cCollidableCompositeLayer(l_artificialIntelligenceCompositeInterface), l_allBinaryLayerManager);
        IF jr_exc # NIL THEN RETURN END;
END m_processAt_3__pOOI_rV;
PROCEDURE (VAR this: OptimizedArtificialIntelligenceLayerProcessorForCollidableLayerDesc) m_isProcessorLayer_1__pO_rZ*(l_layerInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cAllBinaryLayer(l_layerInterface) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isProcessorLayer_1__pO_rZ;

