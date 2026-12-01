(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.ai*)

(*jclass ArtificialIntelligenceLayerProcessor extends LayerProcessor*)
TYPE
  ArtificialIntelligenceLayerProcessor* = POINTER TO ArtificialIntelligenceLayerProcessorDesc;
  ArtificialIntelligenceLayerProcessorDesc* = EXTENSIBLE RECORD (LayerProcessorDesc)
  END;
VAR
  ArtificialIntelligenceLayerProcessor__sinit: BOOLEAN;
PROCEDURE ArtificialIntelligenceLayerProcessor__clinit*();
BEGIN
    IF ArtificialIntelligenceLayerProcessor__sinit THEN RETURN END;
    ArtificialIntelligenceLayerProcessor__sinit := TRUE;
    LayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ArtificialIntelligenceLayerProcessor__clinit;
PROCEDURE ArtificialIntelligenceLayerProcessor__initFields*(this: ArtificialIntelligenceLayerProcessor);
BEGIN
END ArtificialIntelligenceLayerProcessor__initFields;
PROCEDURE ArtificialIntelligenceLayerProcessor__init_0__p*(this: ArtificialIntelligenceLayerProcessor);
BEGIN
        LayerProcessor__init_1__hO(this, ArtificialIntelligenceLayerManager__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        ArtificialIntelligenceLayerProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ArtificialIntelligenceLayerProcessor__init_0__p;
PROCEDURE ArtificialIntelligenceLayerProcessor__new_0__p*(): Object;
  VAR this: ArtificialIntelligenceLayerProcessor;
BEGIN
    ArtificialIntelligenceLayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ArtificialIntelligenceLayerProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ArtificialIntelligenceLayerProcessor__new_0__p;
PROCEDURE (VAR this: ArtificialIntelligenceLayerProcessorDesc) m_processAt_3__pOOI_rV*(l_allBinaryLayerManager: Object; l_layerInterface: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_artificialIntelligenceCompositeInterface: Object;
BEGIN
        l_artificialIntelligenceCompositeInterface := jcast_ArtificialIntelligenceCompositeInterface(l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_processAI_1__hO__cArtificialIntelligenceInterface(jm_getArtificialIntelligenceInterface_0__h__cArtificialIntelligenceCompositeInterface(l_artificialIntelligenceCompositeInterface), l_allBinaryLayerManager);
        IF jr_exc # NIL THEN RETURN END;
END m_processAt_3__pOOI_rV;
PROCEDURE (VAR this: ArtificialIntelligenceLayerProcessorDesc) m_isProcessorLayer_1__pO_rZ*(l_layerInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_implmentsArtificialIntelligenceCompositeInterface_0__h__cAllBinaryLayer(l_layerInterface) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isProcessorLayer_1__pO_rZ;

