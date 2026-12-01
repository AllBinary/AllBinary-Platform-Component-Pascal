(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass HighScoreCommandsFactory extends HighScoreCommandsBaseFactory*)
TYPE
  HighScoreCommandsFactory* = POINTER TO HighScoreCommandsFactoryDesc;
  HighScoreCommandsFactoryDesc* = EXTENSIBLE RECORD (HighScoreCommandsBaseFactoryDesc)
  END;
VAR
  HighScoreCommandsFactory__sinit: BOOLEAN;
  HighScoreCommandsFactory__sv_instance*: Object;
PROCEDURE HighScoreCommandsFactory__sget_instance*(): Object; BEGIN HighScoreCommandsFactory__clinit(); RETURN HighScoreCommandsFactory__sv_instance END HighScoreCommandsFactory__sget_instance;
PROCEDURE HighScoreCommandsFactory__sset_instance*(v: Object): Object; BEGIN HighScoreCommandsFactory__clinit(); HighScoreCommandsFactory__sv_instance := v; RETURN v END HighScoreCommandsFactory__sset_instance;
PROCEDURE HighScoreCommandsFactory__clinit*();
BEGIN
    IF HighScoreCommandsFactory__sinit THEN RETURN END;
    HighScoreCommandsFactory__sinit := TRUE;
    HighScoreCommandsBaseFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HighScoreCommandsFactory__sv_instance := HighScoreCommandsFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HighScoreCommandsFactory__clinit;
PROCEDURE HighScoreCommandsFactory__initFields*(this: HighScoreCommandsFactory);
BEGIN
END HighScoreCommandsFactory__initFields;
PROCEDURE HighScoreCommandsFactory__s_getInstance_0__p*(): Object;
BEGIN
    HighScoreCommandsFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HighScoreCommandsFactory__sget_instance();
    RETURN NIL;
END HighScoreCommandsFactory__s_getInstance_0__p;
PROCEDURE HighScoreCommandsFactory__init_0__p*(this: HighScoreCommandsFactory);
BEGIN
        HighScoreCommandsBaseFactory__init_1__hAO(this, jr_putObj(jr_putObj(jr_newObjArray(2), 0, jgetf_PERSONAL__cHighScoreCommands(HighScoreCommands__s_getInstance_0__h())), 1, jgetf_WORLD__cHighScoreCommands(HighScoreCommands__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        HighScoreCommandsFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END HighScoreCommandsFactory__init_0__p;
PROCEDURE HighScoreCommandsFactory__new_0__p*(): Object;
  VAR this: HighScoreCommandsFactory;
BEGIN
    HighScoreCommandsFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoreCommandsFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoreCommandsFactory__new_0__p;

