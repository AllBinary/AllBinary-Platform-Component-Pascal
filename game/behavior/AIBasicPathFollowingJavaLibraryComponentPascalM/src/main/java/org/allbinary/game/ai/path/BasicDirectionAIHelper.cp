(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ai.path*)

(*jclass BasicDirectionAIHelper extends Object*)
TYPE
  BasicDirectionAIHelper* = POINTER TO BasicDirectionAIHelperDesc;
  BasicDirectionAIHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_angleInfo*: Object;
  END;
VAR
  BasicDirectionAIHelper__sinit: BOOLEAN;
PROCEDURE BasicDirectionAIHelper__clinit*();
BEGIN
    IF BasicDirectionAIHelper__sinit THEN RETURN END;
    BasicDirectionAIHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicDirectionAIHelper__clinit;
PROCEDURE BasicDirectionAIHelper__initFields*(this: BasicDirectionAIHelper);
BEGIN
END BasicDirectionAIHelper__initFields;
PROCEDURE BasicDirectionAIHelper__init_2__pTO*(this: BasicDirectionAIHelper; l_name: Object; l_angleInfo: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicDirectionAIHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_angleInfo := l_angleInfo;
END BasicDirectionAIHelper__init_2__pTO;
PROCEDURE BasicDirectionAIHelper__new_2__pTO*(l_name: Object; l_angleInfo: Object): Object;
  VAR this: BasicDirectionAIHelper;
BEGIN
    BasicDirectionAIHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicDirectionAIHelper__init_2__pTO(this, l_name, l_angleInfo);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicDirectionAIHelper__new_2__pTO;
PROCEDURE (VAR this: BasicDirectionAIHelperDesc) m_turnAI_1__pI_rI*(l_frame: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_keyDirection: INTEGER;
    l_directionAngle: INTEGER;
    l_angle: INTEGER;
    l_degrees: INTEGER;
BEGIN
        l_keyDirection := (-1);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_directionAngle := jm_getFrameAngle_1__hI__cAngleIncrementInfo(jm_getAngleIncrementInfo_0__h__cAngleInfo(this.f_angleInfo), l_frame);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_angle := jm_getAngle_0__h__cAngleInfo(this.f_angleInfo);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_degrees := Math__s_abs_1__hI((l_directionAngle - l_angle));
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_degrees < 180) THEN
            IF (l_angle > l_directionAngle) THEN
                l_keyDirection := Canvas__sget_LEFT();
                IF jr_exc # NIL THEN RETURN 0 END;
            ELSIF (l_angle < l_directionAngle) THEN
                l_keyDirection := Canvas__sget_RIGHT();
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        ELSE
            IF (l_angle > l_directionAngle) THEN
                l_keyDirection := Canvas__sget_RIGHT();
                IF jr_exc # NIL THEN RETURN 0 END;
            ELSIF (l_angle < l_directionAngle) THEN
                l_keyDirection := Canvas__sget_LEFT();
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_keyDirection;
    RETURN 0;
END m_turnAI_1__pI_rI;
PROCEDURE (VAR this: BasicDirectionAIHelperDesc) m_getAIKeyPressed_1__pO_rI*(l_frame: Object): INTEGER, EXTENSIBLE;
  VAR
    l_angle: INTEGER;
BEGIN
        l_angle := jr_i16(jm_getFrameAngle_1__hI__cAngleIncrementInfo(jm_getAngleIncrementInfo_0__h__cAngleInfo(this.f_angleInfo), jm_intValue_0__h__cInteger(l_frame)));
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (jm_getAngle_0__h__cAngleInfo(this.f_angleInfo) # l_angle) THEN
            RETURN BasicDirectionAIHelper__u_turnAI_1__hI(this.jself, jm_intValue_0__h__cInteger(l_frame));
        ELSE
            RETURN Canvas__sget_UP();
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getAIKeyPressed_1__pO_rI;
PROCEDURE (VAR this: BasicDirectionAIHelperDesc) m_getAIKeyPressedFromDirection_1__pO_rI*(l_geographicMapDirectionData: Object): INTEGER, EXTENSIBLE;
  VAR
    l_keyDirection: INTEGER;
    l_angleIncrementInfo: Object;
    l_directionFactory: Object;
BEGIN
        l_keyDirection := (-1);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_angleIncrementInfo := jm_getAngleIncrementInfo_0__h__cAngleInfo(this.f_angleInfo);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_directionFactory := DirectionFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_geographicMapDirectionData = jgetf_DOWN__cDirectionFactory(l_directionFactory)) THEN
            l_keyDirection := BasicDirectionAIHelper__u_getAIKeyPressed_1__hO(this.jself, jgetf_DOWN_FRAME__cAngleIncrementInfo(l_angleIncrementInfo));
            IF jr_exc # NIL THEN RETURN 0 END;
        ELSIF (l_geographicMapDirectionData = jgetf_UP__cDirectionFactory(l_directionFactory)) THEN
            l_keyDirection := BasicDirectionAIHelper__u_getAIKeyPressed_1__hO(this.jself, jgetf_UP_FRAME__cAngleIncrementInfo(l_angleIncrementInfo));
            IF jr_exc # NIL THEN RETURN 0 END;
        ELSIF (l_geographicMapDirectionData = jgetf_LEFT__cDirectionFactory(l_directionFactory)) THEN
            l_keyDirection := BasicDirectionAIHelper__u_getAIKeyPressed_1__hO(this.jself, jgetf_LEFT_FRAME__cAngleIncrementInfo(l_angleIncrementInfo));
            IF jr_exc # NIL THEN RETURN 0 END;
        ELSIF (l_geographicMapDirectionData = jgetf_RIGHT__cDirectionFactory(l_directionFactory)) THEN
            l_keyDirection := BasicDirectionAIHelper__u_getAIKeyPressed_1__hO(this.jself, jgetf_RIGHT_FRAME__cAngleIncrementInfo(l_angleIncrementInfo));
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_keyDirection;
    RETURN 0;
END m_getAIKeyPressedFromDirection_1__pO_rI;
PROCEDURE (VAR this: BasicDirectionAIHelperDesc) m_getAngleInfoP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_angleInfo;
    RETURN NIL;
END m_getAngleInfoP_0__p_rO;
PROCEDURE (VAR this: BasicDirectionAIHelperDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;

