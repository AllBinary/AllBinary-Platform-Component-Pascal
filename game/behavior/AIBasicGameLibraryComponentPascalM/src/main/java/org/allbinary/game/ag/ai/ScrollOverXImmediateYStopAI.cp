(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass ScrollOverXImmediateYStopAI extends BasicAI*)
TYPE
  ScrollOverXImmediateYStopAI* = POINTER TO ScrollOverXImmediateYStopAIDesc;
  ScrollOverXImmediateYStopAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
  END;
VAR
  ScrollOverXImmediateYStopAI__sinit: BOOLEAN;
PROCEDURE ScrollOverXImmediateYStopAI__clinit*();
BEGIN
    IF ScrollOverXImmediateYStopAI__sinit THEN RETURN END;
    ScrollOverXImmediateYStopAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollOverXImmediateYStopAI__clinit;
PROCEDURE ScrollOverXImmediateYStopAI__initFields*(this: ScrollOverXImmediateYStopAI);
BEGIN
END ScrollOverXImmediateYStopAI__initFields;
PROCEDURE ScrollOverXImmediateYStopAI__init_2__pOO*(this: ScrollOverXImmediateYStopAI; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        ScrollOverXImmediateYStopAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ScrollOverXImmediateYStopAI__init_2__pOO;
PROCEDURE ScrollOverXImmediateYStopAI__new_2__pOO*(l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: ScrollOverXImmediateYStopAI;
BEGIN
    ScrollOverXImmediateYStopAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollOverXImmediateYStopAI__init_2__pOO(this, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollOverXImmediateYStopAI__new_2__pOO;
PROCEDURE (VAR this: ScrollOverXImmediateYStopAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_ownerLayerInterface: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_x2: INTEGER;
    l_y2: INTEGER;
    l_width: INTEGER;
    l_height: INTEGER;
    l_displayInfo: Object;
BEGIN
        l_ownerLayerInterface := ScrollOverXImmediateYStopAI__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_x := jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_y := jm_getYP_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_x2 := jm_getX2_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_y2 := jm_getY2_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_width := jm_getWidth_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_height := jm_getHeight_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_x2 > jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo)) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, 0, l_y, jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_y2 > jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo)) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, l_x, (jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo) - l_height), jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_x < 0) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, (jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo) - l_width), l_y, jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_y < 0) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, l_x, 0, jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;

