(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.tick*)

(*jclass TickableLayerProcessor extends LayerProcessor*)
TYPE
  TickableLayerProcessor* = POINTER TO TickableLayerProcessorDesc;
  TickableLayerProcessorDesc* = EXTENSIBLE RECORD (LayerProcessorDesc)
  END;
VAR
  TickableLayerProcessor__sinit: BOOLEAN;
PROCEDURE TickableLayerProcessor__clinit*();
BEGIN
    IF TickableLayerProcessor__sinit THEN RETURN END;
    TickableLayerProcessor__sinit := TRUE;
    LayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TickableLayerProcessor__clinit;
PROCEDURE TickableLayerProcessor__initFields*(this: TickableLayerProcessor);
BEGIN
END TickableLayerProcessor__initFields;
PROCEDURE TickableLayerProcessor__init_0__p*(this: TickableLayerProcessor);
BEGIN
        LayerProcessor__init_1__hO(this, TickableLayerManager__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        TickableLayerProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TickableLayerProcessor__init_0__p;
PROCEDURE TickableLayerProcessor__new_0__p*(): Object;
  VAR this: TickableLayerProcessor;
BEGIN
    TickableLayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TickableLayerProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TickableLayerProcessor__new_0__p;
PROCEDURE (VAR this: TickableLayerProcessorDesc) m_processAt_3__pOOI_rV*(l_allBinaryLayerManager: Object; l_layerInterface: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_tickableInterface: Object;
BEGIN
        l_tickableInterface := jcast_TickableInterface(l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_processTick_1__hO__cTickableInterface(l_tickableInterface, l_allBinaryLayerManager);
        IF jr_exc # NIL THEN RETURN END;
END m_processAt_3__pOOI_rV;
PROCEDURE (VAR this: TickableLayerProcessorDesc) m_isProcessorLayer_1__pO_rZ*(l_layerInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_implmentsTickableInterface_0__h__cAllBinaryLayer(l_layerInterface) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isProcessorLayer_1__pO_rZ;

