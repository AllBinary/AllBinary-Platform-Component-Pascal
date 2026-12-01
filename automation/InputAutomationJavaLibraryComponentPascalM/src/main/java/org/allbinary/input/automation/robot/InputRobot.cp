(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.robot*)

(*jclass InputRobot extends Object implements InputRobotInterface*)
TYPE
  InputRobot* = POINTER TO InputRobotDesc;
  InputRobotDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_robot*: Object;
  END;
VAR
  InputRobot__sinit: BOOLEAN;
  InputRobot__sv_NAME*: Object;
PROCEDURE InputRobot__sget_NAME*(): Object; BEGIN InputRobot__clinit(); RETURN InputRobot__sv_NAME END InputRobot__sget_NAME;
PROCEDURE InputRobot__sset_NAME*(v: Object): Object; BEGIN InputRobot__clinit(); InputRobot__sv_NAME := v; RETURN v END InputRobot__sset_NAME;
PROCEDURE InputRobot__clinit*();
BEGIN
    IF InputRobot__sinit THEN RETURN END;
    InputRobot__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputRobot__sv_NAME := jr_str("Java Robot");
    IF jr_exc # NIL THEN RETURN END;
END InputRobot__clinit;
PROCEDURE InputRobot__initFields*(this: InputRobot);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputRobot__initFields;
PROCEDURE InputRobot__init_1__pO*(this: InputRobot; l_graphicsDevice: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputRobot__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_robot := Robot__new_1__hO(l_graphicsDevice);
        IF jr_exc # NIL THEN RETURN END;
END InputRobot__init_1__pO;
PROCEDURE InputRobot__new_1__pO*(l_graphicsDevice: Object): Object;
  VAR this: InputRobot;
BEGIN
    InputRobot__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputRobot__init_1__pO(this, l_graphicsDevice);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputRobot__new_1__pO;
PROCEDURE (VAR this: InputRobotDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN InputRobot__sget_NAME();
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: InputRobotDesc) m_getHelpSet_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getHelpSet_0__p_rO;
PROCEDURE (VAR this: InputRobotDesc) m_getMousePoint_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_point: Object;
BEGIN
        l_point := jm_getLocation_0__h(MouseInfo__s_getPointerInfo_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_point;
    RETURN NIL;
END m_getMousePoint_0__p_rO;
PROCEDURE (VAR this: InputRobotDesc) m_mouseMoveToTarget_3__pOOO_rV*(l_rectangle: Object; l_x: Object; l_y: Object), EXTENSIBLE;
  VAR
    l_point: Object;
    l_message: Object;
BEGIN
        l_point := PointHelper__s_getCenterPoint_1__hO(l_rectangle);
        IF jr_exc # NIL THEN RETURN END;
        jm_mouseMove_2__hUU__cRobot(this.f_robot, (jgetf_x__cPoint(l_point) + l_x), (jgetf_y__cPoint(l_point) + l_y));
        IF jr_exc # NIL THEN RETURN END;
        l_message := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Moved Mouse To: x: ")), jgetf_x__cPoint(l_point)), jr_str(" y: ")), jgetf_y__cPoint(l_point)), jr_str(" in the middle of: ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_rectangle)));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_message, this.jself, jr_str("moveMouseToTarget"));
        IF jr_exc # NIL THEN RETURN END;
END m_mouseMoveToTarget_3__pOOO_rV;
PROCEDURE (VAR this: InputRobotDesc) m_mouseMove_1__pO_rV*(l_point: Object), EXTENSIBLE;
BEGIN
        InputRobot__u_mouseMove_2__hII(this.jself, jgetf_x__cPoint(l_point), jgetf_y__cPoint(l_point));
        IF jr_exc # NIL THEN RETURN END;
END m_mouseMove_1__pO_rV;
PROCEDURE (VAR this: InputRobotDesc) m_mouseMove_2__pII_rV*(l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_message: Object;
BEGIN
        jm_mouseMove_2__hII__cRobot(this.f_robot, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        l_message := jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Moved Mouse To: x: ")), l_x), jr_str(" y: ")), l_y));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_message, this.jself, jr_str("moveMouse"));
        IF jr_exc # NIL THEN RETURN END;
END m_mouseMove_2__pII_rV;
PROCEDURE (VAR this: InputRobotDesc) m_mouseMoveToTarget_1__pO_rV*(l_rectangle: Object), EXTENSIBLE;
BEGIN
        InputRobot__u_mouseMoveToTarget_3__hOII(this.jself, l_rectangle, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_mouseMoveToTarget_1__pO_rV;
PROCEDURE (VAR this: InputRobotDesc) m_createScreenCapture_1__pO_rO*(l_screenRect: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_createScreenCapture_1__hO__cRobot(this.f_robot, l_screenRect);
    RETURN NIL;
END m_createScreenCapture_1__pO_rO;
PROCEDURE (VAR this: InputRobotDesc) m_delay_1__pO_rV*(l_ms: Object), EXTENSIBLE;
BEGIN
        jm_delay_1__hO__cRobot(this.f_robot, l_ms);
        IF jr_exc # NIL THEN RETURN END;
END m_delay_1__pO_rV;
PROCEDURE (VAR this: InputRobotDesc) m_getAutoDelay_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getAutoDelay_0__h__cRobot(this.f_robot);
    RETURN NIL;
END m_getAutoDelay_0__p_rO;
PROCEDURE (VAR this: InputRobotDesc) m_getPixelColor_2__pOO_rO*(l_x: Object; l_y: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getPixelColor_2__hOO__cRobot(this.f_robot, l_x, l_y);
    RETURN NIL;
END m_getPixelColor_2__pOO_rO;
PROCEDURE (VAR this: InputRobotDesc) m_isAutoWaitForIdle_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_isAutoWaitForIdle_0__h__cRobot(this.f_robot);
    RETURN FALSE;
END m_isAutoWaitForIdle_0__p_rZ;
PROCEDURE (VAR this: InputRobotDesc) m_keyPress_1__pO_rV*(l_keycode: Object), EXTENSIBLE;
BEGIN
        jm_keyPress_1__hO__cRobot(this.f_robot, l_keycode);
        IF jr_exc # NIL THEN RETURN END;
END m_keyPress_1__pO_rV;
PROCEDURE (VAR this: InputRobotDesc) m_keyRelease_1__pO_rV*(l_keycode: Object), EXTENSIBLE;
BEGIN
        jm_keyRelease_1__hO__cRobot(this.f_robot, l_keycode);
        IF jr_exc # NIL THEN RETURN END;
END m_keyRelease_1__pO_rV;
PROCEDURE (VAR this: InputRobotDesc) m_mouseMove_2__pOO_rV*(l_x: Object; l_y: Object), EXTENSIBLE;
BEGIN
        jm_mouseMove_2__hOO__cRobot(this.f_robot, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_mouseMove_2__pOO_rV;
PROCEDURE (VAR this: InputRobotDesc) m_mousePress_1__pO_rV*(l_buttons: Object), EXTENSIBLE;
BEGIN
        jm_mousePress_1__hO__cRobot(this.f_robot, l_buttons);
        IF jr_exc # NIL THEN RETURN END;
END m_mousePress_1__pO_rV;
PROCEDURE (VAR this: InputRobotDesc) m_mouseRelease_1__pO_rV*(l_buttons: Object), EXTENSIBLE;
BEGIN
        jm_mouseRelease_1__hO__cRobot(this.f_robot, l_buttons);
        IF jr_exc # NIL THEN RETURN END;
END m_mouseRelease_1__pO_rV;
PROCEDURE (VAR this: InputRobotDesc) m_mouseWheel_1__pO_rV*(l_wheelAmt: Object), EXTENSIBLE;
BEGIN
        jm_mouseWheel_1__hO__cRobot(this.f_robot, l_wheelAmt);
        IF jr_exc # NIL THEN RETURN END;
END m_mouseWheel_1__pO_rV;
PROCEDURE (VAR this: InputRobotDesc) m_setAutoDelay_1__pO_rV*(l_ms: Object), EXTENSIBLE;
BEGIN
        jm_setAutoDelay_1__hO__cRobot(this.f_robot, l_ms);
        IF jr_exc # NIL THEN RETURN END;
END m_setAutoDelay_1__pO_rV;
PROCEDURE (VAR this: InputRobotDesc) m_setAutoWaitForIdle_1__pZ_rV*(l_isOn: BOOLEAN), EXTENSIBLE;
BEGIN
        jm_setAutoWaitForIdle_1__hZ__cRobot(this.f_robot, l_isOn);
        IF jr_exc # NIL THEN RETURN END;
END m_setAutoWaitForIdle_1__pZ_rV;
PROCEDURE (VAR this: InputRobotDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cRobot(this.f_robot);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: InputRobotDesc) m_waitForIdle_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_waitForIdle_0__h__cRobot(this.f_robot);
        IF jr_exc # NIL THEN RETURN END;
END m_waitForIdle_0__p_rV;
PROCEDURE (VAR this: InputRobotDesc) m_on_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_on_0__p_rV;
PROCEDURE (VAR this: InputRobotDesc) m_off_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_off_0__p_rV;

