(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass NullRTSLayer extends NullPathFindingLayer implements RTSPlayerLayerInterface*)
TYPE
  NullRTSLayer* = POINTER TO NullRTSLayerDesc;
  NullRTSLayerDesc* = EXTENSIBLE RECORD (NullPathFindingLayerDesc)
  END;
VAR
  NullRTSLayer__sinit: BOOLEAN;
  NullRTSLayer__sv_NULL_RTS_LAYER*: Object;
PROCEDURE NullRTSLayer__sget_NULL_RTS_LAYER*(): Object; BEGIN NullRTSLayer__clinit(); RETURN NullRTSLayer__sv_NULL_RTS_LAYER END NullRTSLayer__sget_NULL_RTS_LAYER;
PROCEDURE NullRTSLayer__sset_NULL_RTS_LAYER*(v: Object): Object; BEGIN NullRTSLayer__clinit(); NullRTSLayer__sv_NULL_RTS_LAYER := v; RETURN v END NullRTSLayer__sset_NULL_RTS_LAYER;
PROCEDURE NullRTSLayer__clinit*();
BEGIN
    IF NullRTSLayer__sinit THEN RETURN END;
    NullRTSLayer__sinit := TRUE;
    NullPathFindingLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullRTSLayer__sv_NULL_RTS_LAYER := NullRTSLayer__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullRTSLayer__clinit;
PROCEDURE NullRTSLayer__initFields*(this: NullRTSLayer);
BEGIN
END NullRTSLayer__initFields;
PROCEDURE NullRTSLayer__init_0__p*(this: NullRTSLayer);
BEGIN
    NullPathFindingLayer__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullRTSLayer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullRTSLayer__init_0__p;
PROCEDURE NullRTSLayer__new_0__p*(): Object;
  VAR this: NullRTSLayer;
BEGIN
    NullRTSLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullRTSLayer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullRTSLayer__new_0__p;
PROCEDURE (VAR this: NullRTSLayerDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: NullRTSLayerDesc) m_processInput_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_processInput_1__pO_rV;
PROCEDURE (VAR this: NullRTSLayerDesc) m_initInputProcessors_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_initInputProcessors_0__p_rV;
PROCEDURE (VAR this: NullRTSLayerDesc) m_getGameNotificationHud_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getGameNotificationHud_0__p_rO;
PROCEDURE (VAR this: NullRTSLayerDesc) m_getCurrentScrollSelectionForm_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCurrentScrollSelectionForm_0__p_rO;
PROCEDURE (VAR this: NullRTSLayerDesc) m_setCurrentScrollSelectionForm_1__pO_rV*(l_currentScrollSelectionForm: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setCurrentScrollSelectionForm_1__pO_rV;
PROCEDURE (VAR this: NullRTSLayerDesc) m_getBuildingScrollSelectionForm_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getBuildingScrollSelectionForm_0__p_rO;
PROCEDURE (VAR this: NullRTSLayerDesc) m_getPlayerGameInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getPlayerGameInput_0__p_rO;
PROCEDURE (VAR this: NullRTSLayerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: NullRTSLayerDesc) m_onDestroyed_1__pO_rV*(l_destroyedEvent: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_onDestroyed_1__pO_rV;
PROCEDURE (VAR this: NullRTSLayerDesc) m_processTick_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_processTick_1__pO_rV;
PROCEDURE (VAR this: NullRTSLayerDesc) m_getCapital_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getCapital_0__p_rO;
PROCEDURE (VAR this: NullRTSLayerDesc) m_getRTSFormInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NullRTSFormInputFactory__s_getInstance_0__h();
    RETURN NIL;
END m_getRTSFormInput_0__p_rO;
PROCEDURE (VAR this: NullRTSLayerDesc) m_add_1__pO_rV*(l_sound: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: NullRTSLayerDesc) m_getPlayerOwnedRTSLayers_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getPlayerOwnedRTSLayers_0__p_rO;
PROCEDURE (VAR this: NullRTSLayerDesc) m_implmentsArtificialIntelligenceCompositeInterface_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_implmentsArtificialIntelligenceCompositeInterface_0__p_rZ;

