(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass DemoGameMidletState extends Object*)
TYPE
  DemoGameMidletState* = POINTER TO DemoGameMidletStateDesc;
  DemoGameMidletStateDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DemoGameMidletState__sinit: BOOLEAN;
PROCEDURE DemoGameMidletState__clinit*();
BEGIN
    IF DemoGameMidletState__sinit THEN RETURN END;
    DemoGameMidletState__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DemoGameMidletState__clinit;
PROCEDURE DemoGameMidletState__initFields*(this: DemoGameMidletState);
BEGIN
END DemoGameMidletState__initFields;
PROCEDURE DemoGameMidletState__init_0__p*(this: DemoGameMidletState);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DemoGameMidletState__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DemoGameMidletState__init_0__p;
PROCEDURE DemoGameMidletState__new_0__p*(): Object;
  VAR this: DemoGameMidletState;
BEGIN
    DemoGameMidletState__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DemoGameMidletState__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DemoGameMidletState__new_0__p;

