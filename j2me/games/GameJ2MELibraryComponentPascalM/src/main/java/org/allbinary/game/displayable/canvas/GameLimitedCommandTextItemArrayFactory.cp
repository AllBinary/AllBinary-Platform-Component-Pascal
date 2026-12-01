(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass GameLimitedCommandTextItemArrayFactory extends Object*)
TYPE
  GameLimitedCommandTextItemArrayFactory* = POINTER TO GameLimitedCommandTextItemArrayFactoryDesc;
  GameLimitedCommandTextItemArrayFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commandTextItemArrayFactory*: Object;
  END;
VAR
  GameLimitedCommandTextItemArrayFactory__sinit: BOOLEAN;
  GameLimitedCommandTextItemArrayFactory__sv_instance*: Object;
PROCEDURE GameLimitedCommandTextItemArrayFactory__sget_instance*(): Object; BEGIN GameLimitedCommandTextItemArrayFactory__clinit(); RETURN GameLimitedCommandTextItemArrayFactory__sv_instance END GameLimitedCommandTextItemArrayFactory__sget_instance;
PROCEDURE GameLimitedCommandTextItemArrayFactory__sset_instance*(v: Object): Object; BEGIN GameLimitedCommandTextItemArrayFactory__clinit(); GameLimitedCommandTextItemArrayFactory__sv_instance := v; RETURN v END GameLimitedCommandTextItemArrayFactory__sset_instance;
PROCEDURE GameLimitedCommandTextItemArrayFactory__clinit*();
BEGIN
    IF GameLimitedCommandTextItemArrayFactory__sinit THEN RETURN END;
    GameLimitedCommandTextItemArrayFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameLimitedCommandTextItemArrayFactory__sv_instance := GameLimitedCommandTextItemArrayFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameLimitedCommandTextItemArrayFactory__clinit;
PROCEDURE GameLimitedCommandTextItemArrayFactory__initFields*(this: GameLimitedCommandTextItemArrayFactory);
BEGIN
    this.f_commandTextItemArrayFactory := CommandTextItemArrayFactory__new_1__hO(LimitCommandsVisitor__new_0__h());
    IF jr_exc # NIL THEN RETURN END;
END GameLimitedCommandTextItemArrayFactory__initFields;
PROCEDURE GameLimitedCommandTextItemArrayFactory__init_0__p*(this: GameLimitedCommandTextItemArrayFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameLimitedCommandTextItemArrayFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameLimitedCommandTextItemArrayFactory__init_0__p;
PROCEDURE GameLimitedCommandTextItemArrayFactory__new_0__p*(): Object;
  VAR this: GameLimitedCommandTextItemArrayFactory;
BEGIN
    GameLimitedCommandTextItemArrayFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameLimitedCommandTextItemArrayFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameLimitedCommandTextItemArrayFactory__new_0__p;
PROCEDURE GameLimitedCommandTextItemArrayFactory__s_getInstance_0__p*(): Object;
BEGIN
    GameLimitedCommandTextItemArrayFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameLimitedCommandTextItemArrayFactory__sget_instance();
    RETURN NIL;
END GameLimitedCommandTextItemArrayFactory__s_getInstance_0__p;
PROCEDURE (VAR this: GameLimitedCommandTextItemArrayFactoryDesc) m_getCommandTextItemArrayFactory_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_commandTextItemArrayFactory;
    RETURN NIL;
END m_getCommandTextItemArrayFactory_0__p_rO;

