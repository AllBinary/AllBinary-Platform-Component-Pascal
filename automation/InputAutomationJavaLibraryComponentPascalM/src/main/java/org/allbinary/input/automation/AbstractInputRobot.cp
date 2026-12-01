(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation*)

(*jclass AbstractInputRobot extends Object*)
TYPE
  AbstractInputRobot* = POINTER TO AbstractInputRobotDesc;
  AbstractInputRobotDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_helpSet*: Object;
  END;
VAR
  AbstractInputRobot__sinit: BOOLEAN;
PROCEDURE AbstractInputRobot__clinit*();
BEGIN
    IF AbstractInputRobot__sinit THEN RETURN END;
    AbstractInputRobot__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbstractInputRobot__clinit;
PROCEDURE AbstractInputRobot__initFields*(this: AbstractInputRobot);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbstractInputRobot__initFields;
PROCEDURE AbstractInputRobot__init_1__pO*(this: AbstractInputRobot; l_helpSet: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbstractInputRobot__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        AbstractInputRobot__u_setHelpSet_1__hO(this, l_helpSet);
        IF jr_exc # NIL THEN RETURN END;
END AbstractInputRobot__init_1__pO;
PROCEDURE AbstractInputRobot__new_1__pO*(l_helpSet: Object): Object;
  VAR this: AbstractInputRobot;
BEGIN
    AbstractInputRobot__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbstractInputRobot__init_1__pO(this, l_helpSet);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbstractInputRobot__new_1__pO;
PROCEDURE (VAR this: AbstractInputRobotDesc) m_getHelpSet_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_helpSet;
    RETURN NIL;
END m_getHelpSet_0__p_rO;
PROCEDURE (VAR this: AbstractInputRobotDesc) m_mouseMove_1__pO_rV*(l_point: Object), EXTENSIBLE;
BEGIN
        AbstractInputRobot__u_mouseMove_2__hII(this.jself, jgetf_x__cPoint(l_point), jgetf_y__cPoint(l_point));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("Moved Mouse To: x: "), jr_strI(jgetf_x__cPoint(l_point))), jr_str(" y: ")), jr_strI(jgetf_y__cPoint(l_point))), this.jself, jr_str("moveMouse"));
        IF jr_exc # NIL THEN RETURN END;
END m_mouseMove_1__pO_rV;
PROCEDURE (VAR this: AbstractInputRobotDesc) m_mouseMoveToTarget_3__pOOO_rV*(l_rectangle: Object; l_x: Object; l_y: Object), EXTENSIBLE;
  VAR
    l_point: Object;
BEGIN
        l_point := PointHelper__s_getCenterPoint_1__hO(l_rectangle);
        IF jr_exc # NIL THEN RETURN END;
        AbstractInputRobot__u_mouseMove_2__hUU(this.jself, (jgetf_x__cPoint(l_point) + l_x), (jgetf_y__cPoint(l_point) + l_y));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_str("Moved Mouse To: x: "), jr_strI(jgetf_x__cPoint(l_point))), jr_str(" y: ")), jr_strI(jgetf_y__cPoint(l_point))), jr_str(" in the middle of: ")), jr_strO(l_rectangle)), this.jself, jr_str("moveMouseToTarget"));
        IF jr_exc # NIL THEN RETURN END;
END m_mouseMoveToTarget_3__pOOO_rV;
PROCEDURE (VAR this: AbstractInputRobotDesc) m_mouseMoveToTarget_1__pO_rV*(l_rectangle: Object), EXTENSIBLE;
BEGIN
        AbstractInputRobot__u_mouseMoveToTarget_3__hOII(this.jself, l_rectangle, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_mouseMoveToTarget_1__pO_rV;
PROCEDURE (VAR this: AbstractInputRobotDesc) m_mouseMove_2__pOO_rV*(l_x: Object; l_y: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_mouseMove_2__pOO_rV;
PROCEDURE (VAR this: AbstractInputRobotDesc) m_setHelpSet_1__pO_rV*(l_helpSet: Object), EXTENSIBLE;
BEGIN
        this.f_helpSet := l_helpSet;
END m_setHelpSet_1__pO_rV;

