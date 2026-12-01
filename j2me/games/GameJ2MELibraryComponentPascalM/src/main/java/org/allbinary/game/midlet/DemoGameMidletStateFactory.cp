(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass DemoGameMidletStateFactory extends Object*)
TYPE
  DemoGameMidletStateFactory* = POINTER TO DemoGameMidletStateFactoryDesc;
  DemoGameMidletStateFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NONE*: Object;
    f_START_DEMO*: Object;
    f_START_GAME*: Object;
    f_START_INPUT_MAPPING*: Object;
  END;
VAR
  DemoGameMidletStateFactory__sinit: BOOLEAN;
  DemoGameMidletStateFactory__sv_STATE*: Object;
PROCEDURE DemoGameMidletStateFactory__sget_STATE*(): Object; BEGIN DemoGameMidletStateFactory__clinit(); RETURN DemoGameMidletStateFactory__sv_STATE END DemoGameMidletStateFactory__sget_STATE;
PROCEDURE DemoGameMidletStateFactory__sset_STATE*(v: Object): Object; BEGIN DemoGameMidletStateFactory__clinit(); DemoGameMidletStateFactory__sv_STATE := v; RETURN v END DemoGameMidletStateFactory__sset_STATE;
PROCEDURE DemoGameMidletStateFactory__clinit*();
BEGIN
    IF DemoGameMidletStateFactory__sinit THEN RETURN END;
    DemoGameMidletStateFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DemoGameMidletStateFactory__sv_STATE := DemoGameMidletStateFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DemoGameMidletStateFactory__clinit;
PROCEDURE DemoGameMidletStateFactory__initFields*(this: DemoGameMidletStateFactory);
BEGIN
    this.f_NONE := DemoGameMidletState__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_START_DEMO := DemoGameMidletState__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_START_GAME := DemoGameMidletState__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_START_INPUT_MAPPING := DemoGameMidletState__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DemoGameMidletStateFactory__initFields;
PROCEDURE DemoGameMidletStateFactory__init_0__p*(this: DemoGameMidletStateFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DemoGameMidletStateFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DemoGameMidletStateFactory__init_0__p;
PROCEDURE DemoGameMidletStateFactory__new_0__p*(): Object;
  VAR this: DemoGameMidletStateFactory;
BEGIN
    DemoGameMidletStateFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DemoGameMidletStateFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DemoGameMidletStateFactory__new_0__p;
PROCEDURE DemoGameMidletStateFactory__s_getInstance_0__p*(): Object;
BEGIN
    DemoGameMidletStateFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DemoGameMidletStateFactory__sget_STATE();
    RETURN NIL;
END DemoGameMidletStateFactory__s_getInstance_0__p;

