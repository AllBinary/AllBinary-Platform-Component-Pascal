(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass ScrollOverAllowOutsideAtEndAI extends BasicAI*)
TYPE
  ScrollOverAllowOutsideAtEndAI* = POINTER TO ScrollOverAllowOutsideAtEndAIDesc;
  ScrollOverAllowOutsideAtEndAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
  END;
VAR
  ScrollOverAllowOutsideAtEndAI__sinit: BOOLEAN;
PROCEDURE ScrollOverAllowOutsideAtEndAI__clinit*();
BEGIN
    IF ScrollOverAllowOutsideAtEndAI__sinit THEN RETURN END;
    ScrollOverAllowOutsideAtEndAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollOverAllowOutsideAtEndAI__clinit;
PROCEDURE ScrollOverAllowOutsideAtEndAI__initFields*(this: ScrollOverAllowOutsideAtEndAI);
BEGIN
END ScrollOverAllowOutsideAtEndAI__initFields;
PROCEDURE ScrollOverAllowOutsideAtEndAI__init_2__pOO*(this: ScrollOverAllowOutsideAtEndAI; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        ScrollOverAllowOutsideAtEndAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ScrollOverAllowOutsideAtEndAI__init_2__pOO;
PROCEDURE ScrollOverAllowOutsideAtEndAI__new_2__pOO*(l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: ScrollOverAllowOutsideAtEndAI;
BEGIN
    ScrollOverAllowOutsideAtEndAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollOverAllowOutsideAtEndAI__init_2__pOO(this, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollOverAllowOutsideAtEndAI__new_2__pOO;
PROCEDURE (VAR this: ScrollOverAllowOutsideAtEndAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_ownerLayerInterface: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_width: INTEGER;
    l_height: INTEGER;
    l_displayInfo: Object;
BEGIN
        l_ownerLayerInterface := ScrollOverAllowOutsideAtEndAI__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_x := jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_y := jm_getYP_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_width := jm_getWidth_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_height := jm_getHeight_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_x > jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo)) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, (-l_width), l_y, jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_y > jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo)) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, l_x, (-l_height), jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_x < (-l_width)) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, (jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo) + l_width), l_y, jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_y < (-l_height)) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, l_x, (jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo) + l_height), jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;

