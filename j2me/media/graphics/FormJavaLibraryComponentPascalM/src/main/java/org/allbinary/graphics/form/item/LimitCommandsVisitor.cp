(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass LimitCommandsVisitor extends Visitor*)
TYPE
  LimitCommandsVisitor* = POINTER TO LimitCommandsVisitorDesc;
  LimitCommandsVisitorDesc* = EXTENSIBLE RECORD (VisitorDesc)
    f_isNotSmallDisplay*: BOOLEAN;
  END;
VAR
  LimitCommandsVisitor__sinit: BOOLEAN;
PROCEDURE LimitCommandsVisitor__clinit*();
BEGIN
    IF LimitCommandsVisitor__sinit THEN RETURN END;
    LimitCommandsVisitor__sinit := TRUE;
    Visitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LimitCommandsVisitor__clinit;
PROCEDURE LimitCommandsVisitor__initFields*(this: LimitCommandsVisitor);
BEGIN
END LimitCommandsVisitor__initFields;
PROCEDURE LimitCommandsVisitor__init_0__p*(this: LimitCommandsVisitor);
  VAR
    l_displayInfo: Object;
BEGIN
    Visitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LimitCommandsVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_isNotSmallDisplay := (((jm_isPortrait_0__h__cDisplayInfoSingleton(l_displayInfo) & (jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo) > jgetf_SMALL_WIDTH__cScreenInfo(ScreenInfo__s_getInstance_0__h())))) OR (((~jm_isPortrait_0__h__cDisplayInfoSingleton(l_displayInfo)) & (jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo) > jgetf_SMALL_HEIGHT__cScreenInfo(ScreenInfo__s_getInstance_0__h())))));
        IF jr_exc # NIL THEN RETURN END;
END LimitCommandsVisitor__init_0__p;
PROCEDURE LimitCommandsVisitor__new_0__p*(): Object;
  VAR this: LimitCommandsVisitor;
BEGIN
    LimitCommandsVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LimitCommandsVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LimitCommandsVisitor__new_0__p;
PROCEDURE (VAR this: LimitCommandsVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
  VAR
    l_command: Object;
    l_booleanFactory: Object;
BEGIN
        l_command := jcast_Command(l_anyType);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_booleanFactory := BooleanFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (((this.f_isNotSmallDisplay OR (jm_getPriority_0__h__cCommand(l_command) = 1)) OR (l_command = jgetf_EXIT_COMMAND__cGameCommandsFactory(GameCommandsFactory__s_getInstance_0__h()))) OR (l_command = jgetf_EXIT_WITHOUT_PROGRESS_COMMAND__cGameCommandsFactory(GameCommandsFactory__s_getInstance_0__h()))) THEN
            RETURN jgetf_TRUE__cBooleanFactory(l_booleanFactory);
        ELSE
            RETURN jgetf_FALSE__cBooleanFactory(l_booleanFactory);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_visit_1__pO_rO;

