(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.robot*)

(*jclass NullInputRobot extends AbstractInputRobot implements InputRobotInterface*)
TYPE
  NullInputRobot* = POINTER TO NullInputRobotDesc;
  NullInputRobotDesc* = EXTENSIBLE RECORD (AbstractInputRobotDesc)
    f_logUtil*: Object;
  END;
VAR
  NullInputRobot__sinit: BOOLEAN;
  NullInputRobot__sv_LIBRARY_NAME*: Object;
  NullInputRobot__sv_NAME*: Object;
PROCEDURE NullInputRobot__sget_LIBRARY_NAME*(): Object; BEGIN NullInputRobot__clinit(); RETURN NullInputRobot__sv_LIBRARY_NAME END NullInputRobot__sget_LIBRARY_NAME;
PROCEDURE NullInputRobot__sset_LIBRARY_NAME*(v: Object): Object; BEGIN NullInputRobot__clinit(); NullInputRobot__sv_LIBRARY_NAME := v; RETURN v END NullInputRobot__sset_LIBRARY_NAME;
PROCEDURE NullInputRobot__sget_NAME*(): Object; BEGIN NullInputRobot__clinit(); RETURN NullInputRobot__sv_NAME END NullInputRobot__sget_NAME;
PROCEDURE NullInputRobot__sset_NAME*(v: Object): Object; BEGIN NullInputRobot__clinit(); NullInputRobot__sv_NAME := v; RETURN v END NullInputRobot__sset_NAME;
PROCEDURE NullInputRobot__clinit*();
BEGIN
    IF NullInputRobot__sinit THEN RETURN END;
    NullInputRobot__sinit := TRUE;
    AbstractInputRobot__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullInputRobot__sv_LIBRARY_NAME := jr_str("null");
    IF jr_exc # NIL THEN RETURN END;
    NullInputRobot__sv_NAME := jr_str("NULL");
    IF jr_exc # NIL THEN RETURN END;
END NullInputRobot__clinit;
PROCEDURE NullInputRobot__initFields*(this: NullInputRobot);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullInputRobot__initFields;
PROCEDURE NullInputRobot__init_0__p*(this: NullInputRobot);
BEGIN
        AbstractInputRobot__init_1__hN(this, NIL);
        IF jr_exc # NIL THEN RETURN END;
        NullInputRobot__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NullInputRobot__init_0__p;
PROCEDURE NullInputRobot__new_0__p*(): Object;
  VAR this: NullInputRobot;
BEGIN
    NullInputRobot__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullInputRobot__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullInputRobot__new_0__p;
PROCEDURE (VAR this: NullInputRobotDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NullInputRobot__sget_NAME();
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: NullInputRobotDesc) m_getHelpSet_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getHelpSet_0__p_rO;
PROCEDURE (VAR this: NullInputRobotDesc) m_getMousePoint_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN PointFactory__s_getInstance_2__hII(0, 0);
    RETURN NIL;
END m_getMousePoint_0__p_rO;
PROCEDURE (VAR this: NullInputRobotDesc) m_keyPress_1__pO_rV*(l_keycode: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("KeyCode: "), jr_strO(l_keycode)), this.jself, jr_str("keyPress"));
        IF jr_exc # NIL THEN RETURN END;
END m_keyPress_1__pO_rV;
PROCEDURE (VAR this: NullInputRobotDesc) m_keyRelease_1__pO_rV*(l_keycode: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("KeyCode: "), jr_strO(l_keycode)), this.jself, jr_str("keyRelease"));
        IF jr_exc # NIL THEN RETURN END;
END m_keyRelease_1__pO_rV;
PROCEDURE (VAR this: NullInputRobotDesc) m_mouseMove_2__pOO_rV*(l_x: Object; l_y: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("X: "), jr_strO(l_x)), jr_str(" Y: ")), jr_strO(l_y)), this.jself, jr_str("mouseMove"));
        IF jr_exc # NIL THEN RETURN END;
END m_mouseMove_2__pOO_rV;
PROCEDURE (VAR this: NullInputRobotDesc) m_mousePress_1__pO_rV*(l_buttons: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Buttons: "), jr_strO(l_buttons)), this.jself, jr_str("mousePress"));
        IF jr_exc # NIL THEN RETURN END;
END m_mousePress_1__pO_rV;
PROCEDURE (VAR this: NullInputRobotDesc) m_mouseRelease_1__pO_rV*(l_buttons: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Buttons: "), jr_strO(l_buttons)), this.jself, jr_str("mouseRelease"));
        IF jr_exc # NIL THEN RETURN END;
END m_mouseRelease_1__pO_rV;
PROCEDURE (VAR this: NullInputRobotDesc) m_createScreenCapture_1__pO_rO*(l_screenRect: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_createScreenCapture_1__pO_rO;
PROCEDURE (VAR this: NullInputRobotDesc) m_delay_1__pO_rV*(l_ms: Object), EXTENSIBLE;
BEGIN
END m_delay_1__pO_rV;
PROCEDURE (VAR this: NullInputRobotDesc) m_getAutoDelay_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN NIL;
END m_getAutoDelay_0__p_rO;
PROCEDURE (VAR this: NullInputRobotDesc) m_getPixelColor_2__pOO_rO*(l_x: Object; l_y: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getPixelColor_2__pOO_rO;
PROCEDURE (VAR this: NullInputRobotDesc) m_isAutoWaitForIdle_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isAutoWaitForIdle_0__p_rZ;
PROCEDURE (VAR this: NullInputRobotDesc) m_mouseWheel_1__pO_rV*(l_wheelAmt: Object), EXTENSIBLE;
BEGIN
END m_mouseWheel_1__pO_rV;
PROCEDURE (VAR this: NullInputRobotDesc) m_setAutoDelay_1__pO_rV*(l_ms: Object), EXTENSIBLE;
BEGIN
END m_setAutoDelay_1__pO_rV;
PROCEDURE (VAR this: NullInputRobotDesc) m_setAutoWaitForIdle_1__pZ_rV*(l_isOn: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setAutoWaitForIdle_1__pZ_rV;
PROCEDURE (VAR this: NullInputRobotDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_str("DirectXWindowsInputRobot");
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: NullInputRobotDesc) m_waitForIdle_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_waitForIdle_0__p_rV;
PROCEDURE (VAR this: NullInputRobotDesc) m_mouseMove_1__pO_rV*(l_point: Object), EXTENSIBLE;
BEGIN
        NullInputRobot__super_mouseMove_1__hO(this.jself, l_point);
        IF jr_exc # NIL THEN RETURN END;
END m_mouseMove_1__pO_rV;
PROCEDURE (VAR this: NullInputRobotDesc) m_mouseMoveToTarget_1__pO_rV*(l_rectangle: Object), EXTENSIBLE;
BEGIN
        NullInputRobot__super_mouseMoveToTarget_1__hO(this.jself, l_rectangle);
        IF jr_exc # NIL THEN RETURN END;
END m_mouseMoveToTarget_1__pO_rV;
PROCEDURE (VAR this: NullInputRobotDesc) m_mouseMoveToTarget_3__pOOO_rV*(l_rectangle: Object; l_x: Object; l_y: Object), EXTENSIBLE;
BEGIN
        NullInputRobot__super_mouseMoveToTarget_3__hOOO(this.jself, l_rectangle, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_mouseMoveToTarget_3__pOOO_rV;

