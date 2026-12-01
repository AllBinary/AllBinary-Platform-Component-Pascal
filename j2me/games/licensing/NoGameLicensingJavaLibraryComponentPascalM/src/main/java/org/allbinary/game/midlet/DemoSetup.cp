(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass DemoSetup extends Object*)
TYPE
  DemoSetup* = POINTER TO DemoSetupDesc;
  DemoSetupDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DemoSetup__sinit: BOOLEAN;
PROCEDURE DemoSetup__clinit*();
BEGIN
    IF DemoSetup__sinit THEN RETURN END;
    DemoSetup__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DemoSetup__clinit;
PROCEDURE DemoSetup__initFields*(this: DemoSetup);
BEGIN
END DemoSetup__initFields;
PROCEDURE DemoSetup__init_0__p*(this: DemoSetup);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DemoSetup__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DemoSetup__init_0__p;
PROCEDURE DemoSetup__new_0__p*(): Object;
  VAR this: DemoSetup;
BEGIN
    DemoSetup__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DemoSetup__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DemoSetup__new_0__p;
PROCEDURE (VAR this: DemoSetupDesc) m_init_1__pO_rV*(l_gameMidlet: Object), EXTENSIBLE;
BEGIN
END m_init_1__pO_rV;

