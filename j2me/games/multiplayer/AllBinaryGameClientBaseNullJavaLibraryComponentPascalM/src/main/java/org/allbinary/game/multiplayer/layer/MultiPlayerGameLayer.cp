(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.multiplayer.layer*)

(*jclass MultiPlayerGameLayer extends CollidableDestroyableDamageableLayer implements MultiPlayerGameLayerInterface*)
TYPE
  MultiPlayerGameLayer* = POINTER TO MultiPlayerGameLayerDesc;
  MultiPlayerGameLayerDesc* = EXTENSIBLE RECORD (CollidableDestroyableDamageableLayerDesc)
  END;
VAR
  MultiPlayerGameLayer__sinit: BOOLEAN;
PROCEDURE MultiPlayerGameLayer__clinit*();
BEGIN
    IF MultiPlayerGameLayer__sinit THEN RETURN END;
    MultiPlayerGameLayer__sinit := TRUE;
    CollidableDestroyableDamageableLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MultiPlayerGameLayer__clinit;
PROCEDURE MultiPlayerGameLayer__initFields*(this: MultiPlayerGameLayer);
BEGIN
END MultiPlayerGameLayer__initFields;
PROCEDURE MultiPlayerGameLayer__init_5__pOAOTOO*(this: MultiPlayerGameLayer; l_remoteInfo: Object; l_groupInterface: JObjArray; l_name: Object; l_layerInfo: Object; l_viewPosition: Object);
BEGIN
        CollidableDestroyableDamageableLayer__init_4__hAOTOO(this, l_groupInterface, l_name, l_layerInfo, l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        MultiPlayerGameLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END MultiPlayerGameLayer__init_5__pOAOTOO;
PROCEDURE MultiPlayerGameLayer__new_5__pOAOTOO*(l_remoteInfo: Object; l_groupInterface: JObjArray; l_name: Object; l_layerInfo: Object; l_viewPosition: Object): Object;
  VAR this: MultiPlayerGameLayer;
BEGIN
    MultiPlayerGameLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultiPlayerGameLayer__init_5__pOAOTOO(this, l_remoteInfo, l_groupInterface, l_name, l_layerInfo, l_viewPosition);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultiPlayerGameLayer__new_5__pOAOTOO;
PROCEDURE (VAR this: MultiPlayerGameLayerDesc) m_getMultiplayerBehavior_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN MultiplayerBehavior__sget_NULL_MULTIPLAYER_BEHAVIOR();
    RETURN NIL;
END m_getMultiplayerBehavior_0__p_rO;
PROCEDURE (VAR this: MultiPlayerGameLayerDesc) m_setPingInfo_1__pZ_rV*(l_show: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setPingInfo_1__pZ_rV;
PROCEDURE (VAR this: MultiPlayerGameLayerDesc) m_setFiring_1__pI_rV*(l_firing: INTEGER), EXTENSIBLE;
BEGIN
END m_setFiring_1__pI_rV;
PROCEDURE (VAR this: MultiPlayerGameLayerDesc) m_getFiring_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getFiring_0__p_rI;

