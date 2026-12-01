(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.behavior.topview*)

(*jclass TopViewGameLayerBehavior extends GameLayerBehavior*)
TYPE
  TopViewGameLayerBehavior* = POINTER TO TopViewGameLayerBehaviorDesc;
  TopViewGameLayerBehaviorDesc* = EXTENSIBLE RECORD (GameLayerBehaviorDesc)
    f_maxGravityActionIndex*: INTEGER;
    f_isJumpAction*: BOOLEAN;
    f_isJumpOver*: BOOLEAN;
    f_isFallingWithoutJumpAttempt*: BOOLEAN;
    f_gravityActionIndex*: INTEGER;
  END;
VAR
  TopViewGameLayerBehavior__sinit: BOOLEAN;
PROCEDURE TopViewGameLayerBehavior__clinit*();
BEGIN
    IF TopViewGameLayerBehavior__sinit THEN RETURN END;
    TopViewGameLayerBehavior__sinit := TRUE;
    GameLayerBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TopViewGameLayerBehavior__clinit;
PROCEDURE TopViewGameLayerBehavior__initFields*(this: TopViewGameLayerBehavior);
BEGIN
    this.f_isJumpAction := TRUE;
    this.f_isJumpOver := FALSE;
    this.f_isFallingWithoutJumpAttempt := FALSE;
    this.f_gravityActionIndex := 0;
END TopViewGameLayerBehavior__initFields;
PROCEDURE TopViewGameLayerBehavior__init_1__pI*(this: TopViewGameLayerBehavior; l_maxGravityActionIndex: INTEGER);
BEGIN
    GameLayerBehavior__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TopViewGameLayerBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_maxGravityActionIndex := l_maxGravityActionIndex;
END TopViewGameLayerBehavior__init_1__pI;
PROCEDURE TopViewGameLayerBehavior__new_1__pI*(l_maxGravityActionIndex: INTEGER): Object;
  VAR this: TopViewGameLayerBehavior;
BEGIN
    TopViewGameLayerBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TopViewGameLayerBehavior__init_1__pI(this, l_maxGravityActionIndex);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TopViewGameLayerBehavior__new_1__pI;
PROCEDURE (VAR this: TopViewGameLayerBehaviorDesc) m_gravity_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (this.f_gravityActionIndex = 0) THEN
            this.f_gravityActionIndex := this.f_gravityActionIndex + 1;
            this.f_isFallingWithoutJumpAttempt := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_gravity_0__p_rV;
PROCEDURE (VAR this: TopViewGameLayerBehaviorDesc) m_land_1__pO_rV*(l_velocityProperties: Object), EXTENSIBLE;
BEGIN
        jm_setint_1__hI__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cVelocityProperties(l_velocityProperties), 0);
        IF jr_exc # NIL THEN RETURN END;
        TopViewGameLayerBehavior__u_landReset_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_land_1__pO_rV;
PROCEDURE (VAR this: TopViewGameLayerBehaviorDesc) m_landReset_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_gravityActionIndex := 0;
        this.f_isFallingWithoutJumpAttempt := FALSE;
        this.f_isJumpAction := TRUE;
        this.f_isJumpOver := FALSE;
END m_landReset_0__p_rV;
PROCEDURE (VAR this: TopViewGameLayerBehaviorDesc) m_up_4__pOOOI_rV*(l_velocityProperties: Object; l_acceleration: Object; l_jumpBehavior: Object; l_accelerationMultiplier: INTEGER), EXTENSIBLE;
  VAR
    l_acceleration2: INTEGER;
BEGIN
        IF (~this.f_isJumpOver) THEN
            IF (this.f_gravityActionIndex < this.f_maxGravityActionIndex) THEN
                l_acceleration2 := ((-jm_getForward_0__h__cBasicAccelerationProperties(l_acceleration)) * l_accelerationMultiplier);
                IF jr_exc # NIL THEN RETURN END;
                jm_addint_1__hI__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cVelocityProperties(l_velocityProperties), l_acceleration2);
                IF jr_exc # NIL THEN RETURN END;
                jm_limitXYToForwardAndReverseMaxVelocity_0__h__cVelocityProperties(l_velocityProperties);
                IF jr_exc # NIL THEN RETURN END;
                this.f_gravityActionIndex := this.f_gravityActionIndex + 1;
            ELSE
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF this.f_isJumpAction THEN
            jm_process_0__h__cInitialJumpBehavior(l_jumpBehavior);
            IF jr_exc # NIL THEN RETURN END;
            this.f_isJumpAction := FALSE;
        END;
END m_up_4__pOOOI_rV;
PROCEDURE (VAR this: TopViewGameLayerBehaviorDesc) m_inputFrames_1__pO_rV*(l_velocityProperties: Object), EXTENSIBLE;
BEGIN
        IF ((this.f_gravityActionIndex > 0) & (jm_getUnscaled_0__h__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cVelocityProperties(l_velocityProperties)) > 0)) THEN
            this.f_isJumpOver := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_inputFrames_1__pO_rV;

