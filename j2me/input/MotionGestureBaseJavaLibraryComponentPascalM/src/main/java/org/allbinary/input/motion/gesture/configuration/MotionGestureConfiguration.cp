(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.gesture.configuration*)

(*jclass MotionGestureConfiguration extends Object*)
TYPE
  MotionGestureConfiguration* = POINTER TO MotionGestureConfigurationDesc;
  MotionGestureConfigurationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_diagonalMotionGestureAllowed*: BOOLEAN;
    f_diagonalTolerance*: INTEGER;
    f_minimumMotionGesture*: INTEGER;
    f_button*: Object;
    f_color*: Object;
    f_executingActions*: BOOLEAN;
    f_mouseButtonMask*: INTEGER;
    f_activeCommands*: Object;
  END;
VAR
  MotionGestureConfiguration__sinit: BOOLEAN;
PROCEDURE MotionGestureConfiguration__clinit*();
BEGIN
    IF MotionGestureConfiguration__sinit THEN RETURN END;
    MotionGestureConfiguration__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionGestureConfiguration__clinit;
PROCEDURE MotionGestureConfiguration__initFields*(this: MotionGestureConfiguration);
BEGIN
    this.f_diagonalMotionGestureAllowed := TRUE;
    this.f_diagonalTolerance := 7;
    this.f_minimumMotionGesture := 9;
    this.f_button := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_color := jgetf_BLUE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_executingActions := TRUE;
    this.f_mouseButtonMask := 0;
    this.f_activeCommands := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MotionGestureConfiguration__initFields;
PROCEDURE MotionGestureConfiguration__init_0__p*(this: MotionGestureConfiguration);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionGestureConfiguration__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MotionGestureConfiguration__init_0__p;
PROCEDURE MotionGestureConfiguration__new_0__p*(): Object;
  VAR this: MotionGestureConfiguration;
BEGIN
    MotionGestureConfiguration__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionGestureConfiguration__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionGestureConfiguration__new_0__p;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_addMotionGestureAction_2__pOO_rV*(l_list: Object; l_commandAction: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_activeCommands, MotionGestureToMotionGestureActionAssociation__new_2__hOO(l_list, l_commandAction));
        IF jr_exc # NIL THEN RETURN END;
END m_addMotionGestureAction_2__pOO_rV;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_clearMotionGestureAction_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_activeCommands);
        IF jr_exc # NIL THEN RETURN END;
END m_clearMotionGestureAction_0__p_rV;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_getAssociateCommandActionsList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_activeCommands;
    RETURN NIL;
END m_getAssociateCommandActionsList_0__p_rO;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_isDiagonalMotionGestureAllowed_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_diagonalMotionGestureAllowed;
    RETURN FALSE;
END m_isDiagonalMotionGestureAllowed_0__p_rZ;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_isExecutingActionsAllowed_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_executingActions;
    RETURN FALSE;
END m_isExecutingActionsAllowed_0__p_rZ;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_setExecutingActionsAllowed_1__pZ_rV*(l_executingActionAllowed: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_executingActions := l_executingActionAllowed;
END m_setExecutingActionsAllowed_1__pZ_rV;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_setDiagonalMotionGestureAllowed_1__pZ_rV*(l_diagonalMotionGestureAllowed: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_diagonalMotionGestureAllowed := l_diagonalMotionGestureAllowed;
END m_setDiagonalMotionGestureAllowed_1__pZ_rV;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_getDiagonalTolerance_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_diagonalTolerance;
    RETURN 0;
END m_getDiagonalTolerance_0__p_rI;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_setDiagonalTolerance_1__pI_rV*(l_diagonalTolerance: INTEGER), EXTENSIBLE;
BEGIN
        this.f_diagonalTolerance := l_diagonalTolerance;
END m_setDiagonalTolerance_1__pI_rV;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_getMinimumMotionGesture_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_minimumMotionGesture;
    RETURN 0;
END m_getMinimumMotionGesture_0__p_rI;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_setMinimumMotionGesture_1__pI_rV*(l_minimumMotionGesture: INTEGER), EXTENSIBLE;
BEGIN
        this.f_minimumMotionGesture := l_minimumMotionGesture;
END m_setMinimumMotionGesture_1__pI_rV;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_getButton_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_button;
    RETURN NIL;
END m_getButton_0__p_rT;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_setButton_1__pT_rV*(l_button: Object), EXTENSIBLE;
BEGIN
        this.f_button := l_button;
END m_setButton_1__pT_rV;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_getColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_color;
    RETURN NIL;
END m_getColor_0__p_rO;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_setColor_1__pO_rV*(l_color: Object), EXTENSIBLE;
BEGIN
        this.f_color := l_color;
END m_setColor_1__pO_rV;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_getMouseButtonMask_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_mouseButtonMask;
    RETURN 0;
END m_getMouseButtonMask_0__p_rI;
PROCEDURE (VAR this: MotionGestureConfigurationDesc) m_setMouseButtonMask_1__pI_rV*(l_mouseButtonMask: INTEGER), EXTENSIBLE;
BEGIN
        this.f_mouseButtonMask := l_mouseButtonMask;
END m_setMouseButtonMask_1__pI_rV;

