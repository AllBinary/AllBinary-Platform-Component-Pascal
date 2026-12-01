(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass OptimizedGameInputLayerProcessorForCollidableLayer extends LayerProcessor*)
TYPE
  OptimizedGameInputLayerProcessorForCollidableLayer* = POINTER TO OptimizedGameInputLayerProcessorForCollidableLayerDesc;
  OptimizedGameInputLayerProcessorForCollidableLayerDesc* = EXTENSIBLE RECORD (LayerProcessorDesc)
  END;
VAR
  OptimizedGameInputLayerProcessorForCollidableLayer__sinit: BOOLEAN;
PROCEDURE OptimizedGameInputLayerProcessorForCollidableLayer__clinit*();
BEGIN
    IF OptimizedGameInputLayerProcessorForCollidableLayer__sinit THEN RETURN END;
    OptimizedGameInputLayerProcessorForCollidableLayer__sinit := TRUE;
    LayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OptimizedGameInputLayerProcessorForCollidableLayer__clinit;
PROCEDURE OptimizedGameInputLayerProcessorForCollidableLayer__initFields*(this: OptimizedGameInputLayerProcessorForCollidableLayer);
BEGIN
END OptimizedGameInputLayerProcessorForCollidableLayer__initFields;
PROCEDURE OptimizedGameInputLayerProcessorForCollidableLayer__init_0__p*(this: OptimizedGameInputLayerProcessorForCollidableLayer);
BEGIN
        LayerProcessor__init_1__hO(this, OptimizedGameInputLayerManager__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        OptimizedGameInputLayerProcessorForCollidableLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END OptimizedGameInputLayerProcessorForCollidableLayer__init_0__p;
PROCEDURE OptimizedGameInputLayerProcessorForCollidableLayer__new_0__p*(): Object;
  VAR this: OptimizedGameInputLayerProcessorForCollidableLayer;
BEGIN
    OptimizedGameInputLayerProcessorForCollidableLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OptimizedGameInputLayerProcessorForCollidableLayer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OptimizedGameInputLayerProcessorForCollidableLayer__new_0__p;
PROCEDURE (VAR this: OptimizedGameInputLayerProcessorForCollidableLayerDesc) m_processAt_3__pOOI_rV*(l_allBinaryLayerManager: Object; l_layerInterface: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_gameInputInterface: Object;
BEGIN
        l_gameInputInterface := jcast_AllBinaryGameLayer(l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_processInput_1__hO__cAllBinaryGameLayer(l_gameInputInterface, l_allBinaryLayerManager);
        IF jr_exc # NIL THEN RETURN END;
END m_processAt_3__pOOI_rV;
PROCEDURE (VAR this: OptimizedGameInputLayerProcessorForCollidableLayerDesc) m_isProcessorLayer_1__pO_rZ*(l_layerInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_implmentsGameInputInterface_0__h__cAllBinaryLayer(l_layerInterface) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isProcessorLayer_1__pO_rZ;

