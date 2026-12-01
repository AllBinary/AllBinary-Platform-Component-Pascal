(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass ScrollOverAtHalfAI extends BasicAI*)
TYPE
  ScrollOverAtHalfAI* = POINTER TO ScrollOverAtHalfAIDesc;
  ScrollOverAtHalfAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
  END;
VAR
  ScrollOverAtHalfAI__sinit: BOOLEAN;
PROCEDURE ScrollOverAtHalfAI__clinit*();
BEGIN
    IF ScrollOverAtHalfAI__sinit THEN RETURN END;
    ScrollOverAtHalfAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollOverAtHalfAI__clinit;
PROCEDURE ScrollOverAtHalfAI__initFields*(this: ScrollOverAtHalfAI);
BEGIN
END ScrollOverAtHalfAI__initFields;
PROCEDURE ScrollOverAtHalfAI__init_2__pOO*(this: ScrollOverAtHalfAI; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        ScrollOverAtHalfAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ScrollOverAtHalfAI__init_2__pOO;
PROCEDURE ScrollOverAtHalfAI__new_2__pOO*(l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: ScrollOverAtHalfAI;
BEGIN
    ScrollOverAtHalfAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollOverAtHalfAI__init_2__pOO(this, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollOverAtHalfAI__new_2__pOO;
PROCEDURE (VAR this: ScrollOverAtHalfAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_ownerLayerInterface: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_halfWidth: INTEGER;
    l_halfHeight: INTEGER;
    l_displayInfo: Object;
BEGIN
        l_ownerLayerInterface := ScrollOverAtHalfAI__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_x := jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_y := jm_getYP_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_halfWidth := jm_getHalfWidth_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_halfHeight := jm_getHalfHeight_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_x > (jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo) - l_halfWidth)) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, (l_halfWidth + 1), l_y, jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_y > (jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo) - l_halfHeight)) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, l_x, (l_halfHeight + 1), jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_x < (-l_halfWidth)) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, (jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo) - l_halfWidth), l_y, jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_y < (-l_halfHeight)) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, l_x, (jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo) - l_halfHeight), jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;

