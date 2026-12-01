(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass DemoGameMidletEvent extends AllBinaryEventObject*)
TYPE
  DemoGameMidletEvent* = POINTER TO DemoGameMidletEventDesc;
  DemoGameMidletEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_demoGameMidletState*: Object;
  END;
VAR
  DemoGameMidletEvent__sinit: BOOLEAN;
PROCEDURE DemoGameMidletEvent__clinit*();
BEGIN
    IF DemoGameMidletEvent__sinit THEN RETURN END;
    DemoGameMidletEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DemoGameMidletEvent__clinit;
PROCEDURE DemoGameMidletEvent__initFields*(this: DemoGameMidletEvent);
BEGIN
END DemoGameMidletEvent__initFields;
PROCEDURE DemoGameMidletEvent__init_2__pOO*(this: DemoGameMidletEvent; l_anyType: Object; l_demoGameMidletState: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        DemoGameMidletEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_demoGameMidletState := l_demoGameMidletState;
END DemoGameMidletEvent__init_2__pOO;
PROCEDURE DemoGameMidletEvent__new_2__pOO*(l_anyType: Object; l_demoGameMidletState: Object): Object;
  VAR this: DemoGameMidletEvent;
BEGIN
    DemoGameMidletEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DemoGameMidletEvent__init_2__pOO(this, l_anyType, l_demoGameMidletState);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DemoGameMidletEvent__new_2__pOO;
PROCEDURE (VAR this: DemoGameMidletEventDesc) m_init_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
        DemoGameMidletEvent__u_setSource_1__hO(this.jself, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pO_rV;
PROCEDURE (VAR this: DemoGameMidletEventDesc) m_setDemoGameMidletState_1__pO_rV*(l_demoGameMidletState: Object), EXTENSIBLE;
BEGIN
        this.f_demoGameMidletState := l_demoGameMidletState;
END m_setDemoGameMidletState_1__pO_rV;
PROCEDURE (VAR this: DemoGameMidletEventDesc) m_getDemoGameMidletState_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_demoGameMidletState;
    RETURN NIL;
END m_getDemoGameMidletState_0__p_rO;

