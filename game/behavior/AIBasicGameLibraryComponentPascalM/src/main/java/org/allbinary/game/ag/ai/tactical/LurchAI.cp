(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai.tactical*)

(*jclass LurchAI extends BasicAI*)
TYPE
  LurchAI* = POINTER TO LurchAIDesc;
  LurchAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
    f_currentRelativeAngle*: INTEGER;
    f_currentSpeed*: INTEGER;
  END;
VAR
  LurchAI__sinit: BOOLEAN;
PROCEDURE LurchAI__clinit*();
BEGIN
    IF LurchAI__sinit THEN RETURN END;
    LurchAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LurchAI__clinit;
PROCEDURE LurchAI__initFields*(this: LurchAI);
BEGIN
    this.f_currentRelativeAngle := 0;
END LurchAI__initFields;
PROCEDURE LurchAI__init_2__pOO*(this: LurchAI; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        LurchAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END LurchAI__init_2__pOO;
PROCEDURE LurchAI__new_2__pOO*(l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: LurchAI;
BEGIN
    LurchAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LurchAI__init_2__pOO(this, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LurchAI__new_2__pOO;
PROCEDURE (VAR this: LurchAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_ownerLayerInterface: Object;
    l_x: INTEGER;
BEGIN
        IF (this.f_currentSpeed = (-1)) THEN
            this.f_currentSpeed := 5;
        ELSE
            this.f_currentSpeed := (-1);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_ownerLayerInterface := LurchAI__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_x := jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF ((jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface) - this.f_currentSpeed) <= 0) THEN
            LurchAI__u_reverse_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            LurchAI__u_drop_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF ((jm_getX2_0__h__cAllBinaryLayer(l_ownerLayerInterface) + this.f_currentSpeed) > jm_getLastWidth_0__h__cDisplayInfoSingleton(DisplayInfoSingleton__s_getInstance_0__h())) THEN
            LurchAI__u_reverse_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            LurchAI__u_accelerate_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            LurchAI__u_drop_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_currentRelativeAngle = 0) THEN
            l_x := (l_x + this.f_currentSpeed);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (this.f_currentRelativeAngle = 180) THEN
            l_x := (l_x - this.f_currentSpeed);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, l_x, jm_getYP_0__h__cAllBinaryLayer(l_ownerLayerInterface), jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_currentRelativeAngle = 0) THEN
            LurchAI__super_processKeyAI_1__hI(this.jself, Canvas__sget_KEY_NUM0());
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (this.f_currentRelativeAngle = 180) THEN
            LurchAI__super_processKeyAI_1__hI(this.jself, Canvas__sget_KEY_POUND());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;
PROCEDURE (VAR this: LurchAIDesc) m_reverse_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (this.f_currentRelativeAngle = 180) THEN
            this.f_currentRelativeAngle := 0;
        ELSIF (this.f_currentRelativeAngle = 0) THEN
            this.f_currentRelativeAngle := 180;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_reverse_0__p_rV;
PROCEDURE (VAR this: LurchAIDesc) m_accelerate_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (this.f_currentSpeed < 20) THEN
            this.f_currentSpeed := this.f_currentSpeed + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_accelerate_0__p_rV;
PROCEDURE (VAR this: LurchAIDesc) m_drop_0__p_rV*(), EXTENSIBLE;
  VAR
    l_ownerLayerInterface: Object;
    l_y: INTEGER;
BEGIN
        l_ownerLayerInterface := LurchAI__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_y := jm_getYP_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF ((jm_getY2_0__h__cAllBinaryLayer(l_ownerLayerInterface) + jm_getHeight_0__h__cAllBinaryLayer(l_ownerLayerInterface)) > jm_getLastHeight_0__h__cDisplayInfoSingleton(DisplayInfoSingleton__s_getInstance_0__h())) THEN
            l_y := 0;
        ELSE
            l_y := (l_y + (jm_getHeight_0__h__cAllBinaryLayer(l_ownerLayerInterface) + 1));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setPosition_3__hIII__cAllBinaryLayer(l_ownerLayerInterface, jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface), l_y, jm_getZP_0__h__cAllBinaryLayer(l_ownerLayerInterface));
        IF jr_exc # NIL THEN RETURN END;
END m_drop_0__p_rV;

