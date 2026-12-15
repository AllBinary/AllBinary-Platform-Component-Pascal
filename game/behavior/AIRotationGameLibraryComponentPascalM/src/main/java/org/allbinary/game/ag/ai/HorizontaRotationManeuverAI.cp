(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass HorizontaRotationManeuverAI extends BasicAI implements ArtificialIntelligenceTransitionInterface*)
TYPE
  HorizontaRotationManeuverAI* = POINTER TO HorizontaRotationManeuverAIDesc;
  HorizontaRotationManeuverAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
    f_circularIndexUtil*: Object;
    f_currentSpeedDivisor*: INTEGER;
    f_rotationAnimationInterface*: Object;
    f_baseVelocityInterface*: Object;
    f_velocityInterface*: Object;
  END;
VAR
  HorizontaRotationManeuverAI__sinit: BOOLEAN;
PROCEDURE HorizontaRotationManeuverAI__clinit*();
BEGIN
    IF HorizontaRotationManeuverAI__sinit THEN RETURN END;
    HorizontaRotationManeuverAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HorizontaRotationManeuverAI__clinit;
PROCEDURE HorizontaRotationManeuverAI__initFields*(this: HorizontaRotationManeuverAI);
BEGIN
    this.f_circularIndexUtil := CircularIndexUtil__s_createInstanceAt_2__hII(10, Integer__sget_MAX_VALUE());
    IF jr_exc # NIL THEN RETURN END;
    this.f_currentSpeedDivisor := 5;
END HorizontaRotationManeuverAI__initFields;
PROCEDURE HorizontaRotationManeuverAI__init_2__pOO*(this: HorizontaRotationManeuverAI; l_ownerLayerInterface: Object; l_gameInput: Object);
  VAR
    l_rotationAnimationInterfaceCompositeInterface: Object;
    l_velocityInterfaceCompositeInterface: Object;
    l_rotationAnimationInterface_j1: Object;
    l_angleIncrementInfo: Object;
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        HorizontaRotationManeuverAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_rotationAnimationInterfaceCompositeInterface := jcast_RotationAnimationInterfaceCompositeInterface(HorizontaRotationManeuverAI__u_getOwnerLayerInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_rotationAnimationInterface := jm_getRotationAnimationInterface_0__h__cRotationAnimationInterfaceCompositeInterface(l_rotationAnimationInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_velocityInterfaceCompositeInterface := jcast_VelocityInterfaceCompositeInterface(HorizontaRotationManeuverAI__u_getOwnerLayerInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_baseVelocityInterface := jm_getVelocityProperties_0__h__cVelocityInterfaceCompositeInterface(l_velocityInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_velocityInterface := jcast_VelocityInterface(this.f_baseVelocityInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_rotationAnimationInterface_j1 := jcast_RotationAnimationInterface(this.f_rotationAnimationInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_angleIncrementInfo := jm_getAngleIncrementInfo_0__h__cAngleInfo(jm_getAngleInfoP_0__h__cRotationAnimationInterface(l_rotationAnimationInterface_j1));
        IF jr_exc # NIL THEN RETURN END;
        jm_setFrame_1__hI__cRotationAnimationInterfaceCompositeInterface(l_rotationAnimationInterfaceCompositeInterface, jm_intValue_0__h__cInteger(jgetf_RIGHT_FRAME__cAngleIncrementInfo(l_angleIncrementInfo)));
        IF jr_exc # NIL THEN RETURN END;
END HorizontaRotationManeuverAI__init_2__pOO;
PROCEDURE HorizontaRotationManeuverAI__new_2__pOO*(l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: HorizontaRotationManeuverAI;
BEGIN
    HorizontaRotationManeuverAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HorizontaRotationManeuverAI__init_2__pOO(this, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HorizontaRotationManeuverAI__new_2__pOO;
PROCEDURE (VAR this: HorizontaRotationManeuverAIDesc) m_transition_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rotationAnimationInterface_j1: Object;
    l_angleIncrementInfo: Object;
    l_rotationAnimationInterfaceCompositeInterface: Object;
    l_allbinaryLayer: Object;
BEGIN
        l_rotationAnimationInterface_j1 := jcast_RotationAnimationInterface(this.f_rotationAnimationInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_angleIncrementInfo := jm_getAngleIncrementInfo_0__h__cAngleInfo(jm_getAngleInfoP_0__h__cRotationAnimationInterface(l_rotationAnimationInterface_j1));
        IF jr_exc # NIL THEN RETURN END;
        l_rotationAnimationInterfaceCompositeInterface := jcast_RotationAnimationInterfaceCompositeInterface(HorizontaRotationManeuverAI__u_getOwnerLayerInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setFrame_1__hI__cRotationAnimationInterfaceCompositeInterface(l_rotationAnimationInterfaceCompositeInterface, jm_intValue_0__h__cInteger(jgetf_RIGHT_FRAME__cAngleIncrementInfo(l_angleIncrementInfo)));
        IF jr_exc # NIL THEN RETURN END;
        l_allbinaryLayer := HorizontaRotationManeuverAI__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setPosition_3__hIII__cAllBinaryLayer(l_allbinaryLayer, jm_getXP_0__h__cAllBinaryLayer(l_allbinaryLayer), 1, jm_getZP_0__h__cAllBinaryLayer(l_allbinaryLayer));
        IF jr_exc # NIL THEN RETURN END;
END m_transition_0__p_rV;
PROCEDURE (VAR this: HorizontaRotationManeuverAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_rotationAnimationInterface_j1: Object;
    l_angleIncrementInfo: Object;
    l_frame: INTEGER;
    l_ownerLayerInterface: Object;
    l_displayInfo: Object;
    l_index: INTEGER;
BEGIN
        l_rotationAnimationInterface_j1 := (jcast_RotationAnimationInterface(this.f_rotationAnimationInterface));
        IF jr_exc # NIL THEN RETURN END;
        l_angleIncrementInfo := jm_getAngleIncrementInfo_0__h__cAngleInfo(jm_getAngleInfoP_0__h__cRotationAnimationInterface(l_rotationAnimationInterface_j1));
        IF jr_exc # NIL THEN RETURN END;
        l_frame := jm_getFrame_0__h__cIndexedAnimation(this.f_rotationAnimationInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_ownerLayerInterface := HorizontaRotationManeuverAI__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (((jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface) - jm_getWidth_0__h__cAllBinaryLayer(l_ownerLayerInterface)) <= 0) & (l_frame = jm_intValue_0__h__cInteger(jgetf_LEFT_FRAME__cAngleIncrementInfo(l_angleIncrementInfo)))) THEN
            HorizontaRotationManeuverAI__u_reverse_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            HorizontaRotationManeuverAI__u_drop_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (((jm_getX2_0__h__cAllBinaryLayer(l_ownerLayerInterface) + jm_getWidth_0__h__cAllBinaryLayer(l_ownerLayerInterface)) > jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo)) & (l_frame = jm_intValue_0__h__cInteger(jgetf_RIGHT_FRAME__cAngleIncrementInfo(l_angleIncrementInfo)))) THEN
            HorizontaRotationManeuverAI__u_reverse_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            HorizontaRotationManeuverAI__u_accelerate_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            HorizontaRotationManeuverAI__u_drop_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_index := jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        IF ((jr_irem(l_index, this.f_currentSpeedDivisor) = 0) & (jr_irem(l_index, 2) = 0)) THEN
            HorizontaRotationManeuverAI__super_processKeyAI_1__hI(this.jself, Canvas__sget_UP());
            IF jr_exc # NIL THEN RETURN END;
            jm_limitMaxXYVelocity_1__hI__cVelocityInterface(this.f_velocityInterface, jr_idiv(jm_getMaxForwardVelocity_0__h__cVelocityInterface(this.f_velocityInterface), this.f_currentSpeedDivisor));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_frame = jm_intValue_0__h__cInteger(jgetf_LEFT_FRAME__cAngleIncrementInfo(l_angleIncrementInfo))) THEN
            HorizontaRotationManeuverAI__super_processKeyAI_1__hI(this.jself, Canvas__sget_KEY_NUM0());
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_frame = jm_intValue_0__h__cInteger(jgetf_RIGHT_FRAME__cAngleIncrementInfo(l_angleIncrementInfo))) THEN
            HorizontaRotationManeuverAI__super_processKeyAI_1__hI(this.jself, Canvas__sget_KEY_POUND());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;
PROCEDURE (VAR this: HorizontaRotationManeuverAIDesc) m_reverse_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rotationAnimationInterface_j1: Object;
    l_angleIncrementInfo: Object;
    l_frame: INTEGER;
    l_rotationAnimationInterfaceCompositeInterface: Object;
BEGIN
        l_rotationAnimationInterface_j1 := jcast_RotationAnimationInterface(this.f_rotationAnimationInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_angleIncrementInfo := jm_getAngleIncrementInfo_0__h__cAngleInfo(jm_getAngleInfoP_0__h__cRotationAnimationInterface(l_rotationAnimationInterface_j1));
        IF jr_exc # NIL THEN RETURN END;
        l_frame := jm_getFrame_0__h__cIndexedAnimation(this.f_rotationAnimationInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_frame = jm_intValue_0__h__cInteger(jgetf_LEFT_FRAME__cAngleIncrementInfo(l_angleIncrementInfo))) THEN
            l_rotationAnimationInterfaceCompositeInterface := jcast_RotationAnimationInterfaceCompositeInterface(HorizontaRotationManeuverAI__u_getOwnerLayerInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_setFrame_1__hI__cRotationAnimationInterfaceCompositeInterface(l_rotationAnimationInterfaceCompositeInterface, jm_intValue_0__h__cInteger(jgetf_RIGHT_FRAME__cAngleIncrementInfo(l_angleIncrementInfo)));
            IF jr_exc # NIL THEN RETURN END;
            jm_zero_0__h__cBasicVelocityProperties(this.f_baseVelocityInterface);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_frame = jm_intValue_0__h__cInteger(jgetf_RIGHT_FRAME__cAngleIncrementInfo(l_angleIncrementInfo))) THEN
            l_rotationAnimationInterfaceCompositeInterface := jcast_RotationAnimationInterfaceCompositeInterface(HorizontaRotationManeuverAI__u_getOwnerLayerInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_setFrame_1__hI__cRotationAnimationInterfaceCompositeInterface(l_rotationAnimationInterfaceCompositeInterface, jm_intValue_0__h__cInteger(jgetf_LEFT_FRAME__cAngleIncrementInfo(l_angleIncrementInfo)));
            IF jr_exc # NIL THEN RETURN END;
            jm_zero_0__h__cBasicVelocityProperties(this.f_baseVelocityInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_reverse_0__p_rV;
PROCEDURE (VAR this: HorizontaRotationManeuverAIDesc) m_accelerate_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (this.f_currentSpeedDivisor > 1) THEN
            this.f_currentSpeedDivisor := this.f_currentSpeedDivisor - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_accelerate_0__p_rV;
PROCEDURE (VAR this: HorizontaRotationManeuverAIDesc) m_drop_0__p_rV*(), EXTENSIBLE;
  VAR
    l_displayInfo: Object;
    l_ownerLayerInterface: Object;
    l_y: INTEGER;
BEGIN
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_ownerLayerInterface := HorizontaRotationManeuverAI__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_y := jm_getYP_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF ((jm_getY2_0__h__cAllBinaryLayer(l_ownerLayerInterface) + jm_getHeight_0__h__cAllBinaryLayer(l_ownerLayerInterface)) > jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo)) THEN
            l_y := 0;
        ELSE
            l_y := (l_y + (jm_getHeight_0__h__cAllBinaryLayer(l_ownerLayerInterface) + 1));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface), l_y, jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
        IF jr_exc # NIL THEN RETURN END;
END m_drop_0__p_rV;
PROCEDURE (VAR this: HorizontaRotationManeuverAIDesc) m_getId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ArtificialIntelligence__sget_AI_ID();
    RETURN 0;
END m_getId_0__p_rI;

