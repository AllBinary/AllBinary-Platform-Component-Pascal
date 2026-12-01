(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.tick*)

(*jclass OptimizedTickableLayerProcessor extends LayerProcessor*)
TYPE
  OptimizedTickableLayerProcessor* = POINTER TO OptimizedTickableLayerProcessorDesc;
  OptimizedTickableLayerProcessorDesc* = EXTENSIBLE RECORD (LayerProcessorDesc)
  END;
VAR
  OptimizedTickableLayerProcessor__sinit: BOOLEAN;
PROCEDURE OptimizedTickableLayerProcessor__clinit*();
BEGIN
    IF OptimizedTickableLayerProcessor__sinit THEN RETURN END;
    OptimizedTickableLayerProcessor__sinit := TRUE;
    LayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OptimizedTickableLayerProcessor__clinit;
PROCEDURE OptimizedTickableLayerProcessor__initFields*(this: OptimizedTickableLayerProcessor);
BEGIN
END OptimizedTickableLayerProcessor__initFields;
PROCEDURE OptimizedTickableLayerProcessor__init_0__p*(this: OptimizedTickableLayerProcessor);
BEGIN
        LayerProcessor__init_1__hO(this, OptimizedTickableLayerManager__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        OptimizedTickableLayerProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END OptimizedTickableLayerProcessor__init_0__p;
PROCEDURE OptimizedTickableLayerProcessor__new_0__p*(): Object;
  VAR this: OptimizedTickableLayerProcessor;
BEGIN
    OptimizedTickableLayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OptimizedTickableLayerProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OptimizedTickableLayerProcessor__new_0__p;
PROCEDURE (VAR this: OptimizedTickableLayerProcessorDesc) m_processAt_3__pOOI_rV*(l_allBinaryLayerManager: Object; l_layerInterface: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_tickableInterface: Object;
BEGIN
        l_tickableInterface := jcast_AllBinaryGameLayer(l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_processTick_1__hO__cAllBinaryGameLayer(l_tickableInterface, l_allBinaryLayerManager);
        IF jr_exc # NIL THEN RETURN END;
END m_processAt_3__pOOI_rV;
PROCEDURE (VAR this: OptimizedTickableLayerProcessorDesc) m_isProcessorLayer_1__pO_rZ*(l_layerInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_implmentsTickableInterface_0__h__cAllBinaryLayer(l_layerInterface) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isProcessorLayer_1__pO_rZ;

