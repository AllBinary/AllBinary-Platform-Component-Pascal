(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass PlayerGameInputGameLayer extends AllBinaryGameLayer implements PlayerGameInputCompositeInterface*)
TYPE
  PlayerGameInputGameLayer* = POINTER TO PlayerGameInputGameLayerDesc;
  PlayerGameInputGameLayerDesc* = EXTENSIBLE RECORD (AllBinaryGameLayerDesc)
    f_playerGameInput*: Object;
  END;
VAR
  PlayerGameInputGameLayer__sinit: BOOLEAN;
PROCEDURE PlayerGameInputGameLayer__clinit*();
BEGIN
    IF PlayerGameInputGameLayer__sinit THEN RETURN END;
    PlayerGameInputGameLayer__sinit := TRUE;
    AllBinaryGameLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PlayerGameInputGameLayer__clinit;
PROCEDURE PlayerGameInputGameLayer__initFields*(this: PlayerGameInputGameLayer);
BEGIN
END PlayerGameInputGameLayer__initFields;
PROCEDURE PlayerGameInputGameLayer__init_1__pI*(this: PlayerGameInputGameLayer; l_playerInputId: INTEGER);
  VAR
    l_canvasStrings: Object;
BEGIN
        AllBinaryGameLayer__init_3__hTOO(this, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Rectangle__new_3__hOII(jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h()), 0, 0), StaticViewPosition__new_3__hIII(0, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        PlayerGameInputGameLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_playerGameInput := PlayerGameInput__new_3__hOOI(PlayerGameInputGameLayer__u_getGameKeyEventList_0__h(this), BasicArrayListD__new_0__h(), l_playerInputId);
        IF jr_exc # NIL THEN RETURN END;
        l_canvasStrings := CanvasStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Danger Danger Danger: Should Not Be Called Except For Testing Input"), this, jgetf_PAINT__cCanvasStrings(l_canvasStrings));
        IF jr_exc # NIL THEN RETURN END;
END PlayerGameInputGameLayer__init_1__pI;
PROCEDURE PlayerGameInputGameLayer__new_1__pI*(l_playerInputId: INTEGER): Object;
  VAR this: PlayerGameInputGameLayer;
BEGIN
    PlayerGameInputGameLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlayerGameInputGameLayer__init_1__pI(this, l_playerInputId);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlayerGameInputGameLayer__new_1__pI;
PROCEDURE (VAR this: PlayerGameInputGameLayerDesc) m_getPlayerGameInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_playerGameInput;
    RETURN NIL;
END m_getPlayerGameInput_0__p_rO;
PROCEDURE (VAR this: PlayerGameInputGameLayerDesc) m_initInputProcessors_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_initInputProcessors_0__p_rV;
PROCEDURE (VAR this: PlayerGameInputGameLayerDesc) m_processInput_1__pO_rV*(l_myManager: Object), EXTENSIBLE;
BEGIN
END m_processInput_1__pO_rV;
PROCEDURE (VAR this: PlayerGameInputGameLayerDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;

