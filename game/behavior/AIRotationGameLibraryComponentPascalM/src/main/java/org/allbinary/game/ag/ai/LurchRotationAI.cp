(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass LurchRotationAI extends LurchAI*)
TYPE
  LurchRotationAI* = POINTER TO LurchRotationAIDesc;
  LurchRotationAIDesc* = EXTENSIBLE RECORD (LurchAIDesc)
    f_rotationAnimationInterface*: Object;
  END;
VAR
  LurchRotationAI__sinit: BOOLEAN;
PROCEDURE LurchRotationAI__clinit*();
BEGIN
    IF LurchRotationAI__sinit THEN RETURN END;
    LurchRotationAI__sinit := TRUE;
    LurchAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LurchRotationAI__clinit;
PROCEDURE LurchRotationAI__initFields*(this: LurchRotationAI);
BEGIN
END LurchRotationAI__initFields;
PROCEDURE LurchRotationAI__init_2__pOO*(this: LurchRotationAI; l_ownerLayerInterface: Object; l_gameInput: Object);
  VAR
    l_rotationAnimationInterfaceCompositeInterface: Object;
BEGIN
        LurchAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        LurchRotationAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_rotationAnimationInterfaceCompositeInterface := jcast_RotationAnimationInterfaceCompositeInterface(LurchRotationAI__u_getOwnerLayerInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_rotationAnimationInterface := jm_getRotationAnimationInterface_0__h__cRotationAnimationInterfaceCompositeInterface(l_rotationAnimationInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        LurchRotationAI__u_update_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END LurchRotationAI__init_2__pOO;
PROCEDURE LurchRotationAI__new_2__pOO*(l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: LurchRotationAI;
BEGIN
    LurchRotationAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LurchRotationAI__init_2__pOO(this, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LurchRotationAI__new_2__pOO;
PROCEDURE (VAR this: LurchRotationAIDesc) m_reverse_0__p_rV*(), EXTENSIBLE;
BEGIN
        LurchRotationAI__super_reverse_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        LurchRotationAI__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_reverse_0__p_rV;
PROCEDURE (VAR this: LurchRotationAIDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rotationAnimationInterface_j1: Object;
    l_angleIncrementInfo: Object;
    l_rotationAnimationInterfaceCompositeInterface: Object;
BEGIN
        IF (this.f_currentRelativeAngle = 0) THEN
            l_rotationAnimationInterface_j1 := jcast_RotationAnimationInterface(this.f_rotationAnimationInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_angleIncrementInfo := jm_getAngleIncrementInfo_0__h__cAngleInfo(jm_getAngleInfoP_0__h__cRotationAnimationInterface(l_rotationAnimationInterface_j1));
            IF jr_exc # NIL THEN RETURN END;
            l_rotationAnimationInterfaceCompositeInterface := jcast_RotationAnimationInterfaceCompositeInterface(LurchRotationAI__u_getOwnerLayerInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_setFrame_1__hI__cRotationAnimationInterfaceCompositeInterface(l_rotationAnimationInterfaceCompositeInterface, jm_intValue_0__h__cInteger(jgetf_RIGHT_FRAME__cAngleIncrementInfo(l_angleIncrementInfo)));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (this.f_currentRelativeAngle = 180) THEN
            l_rotationAnimationInterface_j1 := jcast_RotationAnimationInterface(this.f_rotationAnimationInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_angleIncrementInfo := jm_getAngleIncrementInfo_0__h__cAngleInfo(jm_getAngleInfoP_0__h__cRotationAnimationInterface(l_rotationAnimationInterface_j1));
            IF jr_exc # NIL THEN RETURN END;
            l_rotationAnimationInterfaceCompositeInterface := jcast_RotationAnimationInterfaceCompositeInterface(LurchRotationAI__u_getOwnerLayerInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_setFrame_1__hI__cRotationAnimationInterfaceCompositeInterface(l_rotationAnimationInterfaceCompositeInterface, jm_intValue_0__h__cInteger(jgetf_LEFT_FRAME__cAngleIncrementInfo(l_angleIncrementInfo)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;

