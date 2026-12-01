(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass DemoLimitedCommandTextItemArrayFactory extends Object*)
TYPE
  DemoLimitedCommandTextItemArrayFactory* = POINTER TO DemoLimitedCommandTextItemArrayFactoryDesc;
  DemoLimitedCommandTextItemArrayFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commandTextItemArrayFactory*: Object;
  END;
VAR
  DemoLimitedCommandTextItemArrayFactory__sinit: BOOLEAN;
  DemoLimitedCommandTextItemArrayFactory__sv_instance*: Object;
PROCEDURE DemoLimitedCommandTextItemArrayFactory__sget_instance*(): Object; BEGIN DemoLimitedCommandTextItemArrayFactory__clinit(); RETURN DemoLimitedCommandTextItemArrayFactory__sv_instance END DemoLimitedCommandTextItemArrayFactory__sget_instance;
PROCEDURE DemoLimitedCommandTextItemArrayFactory__sset_instance*(v: Object): Object; BEGIN DemoLimitedCommandTextItemArrayFactory__clinit(); DemoLimitedCommandTextItemArrayFactory__sv_instance := v; RETURN v END DemoLimitedCommandTextItemArrayFactory__sset_instance;
PROCEDURE DemoLimitedCommandTextItemArrayFactory__clinit*();
BEGIN
    IF DemoLimitedCommandTextItemArrayFactory__sinit THEN RETURN END;
    DemoLimitedCommandTextItemArrayFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DemoLimitedCommandTextItemArrayFactory__sv_instance := DemoLimitedCommandTextItemArrayFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DemoLimitedCommandTextItemArrayFactory__clinit;
PROCEDURE DemoLimitedCommandTextItemArrayFactory__initFields*(this: DemoLimitedCommandTextItemArrayFactory);
BEGIN
    this.f_commandTextItemArrayFactory := CommandTextItemArrayFactory__new_1__hO(LimitCommandsVisitor__new_0__h());
    IF jr_exc # NIL THEN RETURN END;
END DemoLimitedCommandTextItemArrayFactory__initFields;
PROCEDURE DemoLimitedCommandTextItemArrayFactory__init_0__p*(this: DemoLimitedCommandTextItemArrayFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DemoLimitedCommandTextItemArrayFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DemoLimitedCommandTextItemArrayFactory__init_0__p;
PROCEDURE DemoLimitedCommandTextItemArrayFactory__new_0__p*(): Object;
  VAR this: DemoLimitedCommandTextItemArrayFactory;
BEGIN
    DemoLimitedCommandTextItemArrayFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DemoLimitedCommandTextItemArrayFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DemoLimitedCommandTextItemArrayFactory__new_0__p;
PROCEDURE DemoLimitedCommandTextItemArrayFactory__s_getInstance_0__p*(): Object;
BEGIN
    DemoLimitedCommandTextItemArrayFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DemoLimitedCommandTextItemArrayFactory__sget_instance();
    RETURN NIL;
END DemoLimitedCommandTextItemArrayFactory__s_getInstance_0__p;
PROCEDURE (VAR this: DemoLimitedCommandTextItemArrayFactoryDesc) m_getCommandTextItemArrayFactory_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_commandTextItemArrayFactory;
    RETURN NIL;
END m_getCommandTextItemArrayFactory_0__p_rO;

