(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass ScrollOverImmediateAI extends BasicAI*)
TYPE
  ScrollOverImmediateAI* = POINTER TO ScrollOverImmediateAIDesc;
  ScrollOverImmediateAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
  END;
VAR
  ScrollOverImmediateAI__sinit: BOOLEAN;
PROCEDURE ScrollOverImmediateAI__clinit*();
BEGIN
    IF ScrollOverImmediateAI__sinit THEN RETURN END;
    ScrollOverImmediateAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollOverImmediateAI__clinit;
PROCEDURE ScrollOverImmediateAI__initFields*(this: ScrollOverImmediateAI);
BEGIN
END ScrollOverImmediateAI__initFields;
PROCEDURE ScrollOverImmediateAI__init_2__pOO*(this: ScrollOverImmediateAI; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        ScrollOverImmediateAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ScrollOverImmediateAI__init_2__pOO;
PROCEDURE ScrollOverImmediateAI__new_2__pOO*(l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: ScrollOverImmediateAI;
BEGIN
    ScrollOverImmediateAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollOverImmediateAI__init_2__pOO(this, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollOverImmediateAI__new_2__pOO;
PROCEDURE (VAR this: ScrollOverImmediateAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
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
        l_ownerLayerInterface := ScrollOverImmediateAI__u_getOwnerLayerInterface_0__h(this.jself);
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
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, l_x, 0, jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_x < 0) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, (jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo) - l_width), l_y, jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_y < 0) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, l_x, (jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo) - l_height), jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;

