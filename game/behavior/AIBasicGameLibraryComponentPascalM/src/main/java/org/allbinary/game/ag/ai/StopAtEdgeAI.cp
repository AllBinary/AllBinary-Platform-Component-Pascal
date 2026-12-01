(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass StopAtEdgeAI extends BasicAI*)
TYPE
  StopAtEdgeAI* = POINTER TO StopAtEdgeAIDesc;
  StopAtEdgeAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
  END;
VAR
  StopAtEdgeAI__sinit: BOOLEAN;
PROCEDURE StopAtEdgeAI__clinit*();
BEGIN
    IF StopAtEdgeAI__sinit THEN RETURN END;
    StopAtEdgeAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StopAtEdgeAI__clinit;
PROCEDURE StopAtEdgeAI__initFields*(this: StopAtEdgeAI);
BEGIN
END StopAtEdgeAI__initFields;
PROCEDURE StopAtEdgeAI__init_2__pOO*(this: StopAtEdgeAI; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        StopAtEdgeAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END StopAtEdgeAI__init_2__pOO;
PROCEDURE StopAtEdgeAI__new_2__pOO*(l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: StopAtEdgeAI;
BEGIN
    StopAtEdgeAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StopAtEdgeAI__init_2__pOO(this, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StopAtEdgeAI__new_2__pOO;
PROCEDURE (VAR this: StopAtEdgeAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_ownerLayerInterface: Object;
    l_velocityInterfaceCompositeInterface: Object;
    l_velocityProperties: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_x2: INTEGER;
    l_y2: INTEGER;
    l_width: INTEGER;
    l_height: INTEGER;
    l_displayInfo: Object;
BEGIN
        l_ownerLayerInterface := StopAtEdgeAI__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_velocityInterfaceCompositeInterface := (jcast_VelocityInterfaceCompositeInterface(l_ownerLayerInterface));
        IF jr_exc # NIL THEN RETURN END;
        l_velocityProperties := jm_getVelocityProperties_0__h__cVelocityInterfaceCompositeInterface(l_velocityInterfaceCompositeInterface);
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
        IF ((l_x2 + jm_getScaled_0__h__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties))) > jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo)) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, (jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo) - l_width), l_y, jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_setint_1__hI__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties), 0);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF ((l_y2 + jm_getScaled_0__h__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties))) > jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo)) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, l_x, (jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo) - l_height), jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_setint_1__hI__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties), 0);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF ((l_x + jm_getScaled_0__h__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties))) < 0) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, 0, l_y, jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_setint_1__hI__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties), 0);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF ((l_y + jm_getScaled_0__h__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties))) < 0) THEN
            jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, l_x, 0, jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_setint_1__hI__cBasicDecimal(jm_getVelocityXBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties), 0);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;

