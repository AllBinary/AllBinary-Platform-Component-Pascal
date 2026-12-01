(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass GameInputLayerProcessor extends LayerProcessor*)
TYPE
  GameInputLayerProcessor* = POINTER TO GameInputLayerProcessorDesc;
  GameInputLayerProcessorDesc* = EXTENSIBLE RECORD (LayerProcessorDesc)
  END;
VAR
  GameInputLayerProcessor__sinit: BOOLEAN;
PROCEDURE GameInputLayerProcessor__clinit*();
BEGIN
    IF GameInputLayerProcessor__sinit THEN RETURN END;
    GameInputLayerProcessor__sinit := TRUE;
    LayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameInputLayerProcessor__clinit;
PROCEDURE GameInputLayerProcessor__initFields*(this: GameInputLayerProcessor);
BEGIN
END GameInputLayerProcessor__initFields;
PROCEDURE GameInputLayerProcessor__init_0__p*(this: GameInputLayerProcessor);
BEGIN
        LayerProcessor__init_1__hO(this, GameInputLayerManager__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        GameInputLayerProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GameInputLayerProcessor__init_0__p;
PROCEDURE GameInputLayerProcessor__new_0__p*(): Object;
  VAR this: GameInputLayerProcessor;
BEGIN
    GameInputLayerProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInputLayerProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInputLayerProcessor__new_0__p;
PROCEDURE (VAR this: GameInputLayerProcessorDesc) m_processAt_3__pOOI_rV*(l_allBinaryLayerManager: Object; l_layerInterface: Object; l_index: INTEGER), EXTENSIBLE;
  VAR
    l_gameInputInterface: Object;
BEGIN
        l_gameInputInterface := jcast_GameInputInterface(l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_processInput_1__hO__cGameInputInterface(l_gameInputInterface, l_allBinaryLayerManager);
        IF jr_exc # NIL THEN RETURN END;
END m_processAt_3__pOOI_rV;
PROCEDURE (VAR this: GameInputLayerProcessorDesc) m_isProcessorLayer_1__pO_rZ*(l_layerInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_implmentsGameInputInterface_0__h__cAllBinaryLayer(l_layerInterface) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isProcessorLayer_1__pO_rZ;

