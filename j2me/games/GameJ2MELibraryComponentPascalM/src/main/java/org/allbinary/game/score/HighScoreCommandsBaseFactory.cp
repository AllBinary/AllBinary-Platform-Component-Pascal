(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass HighScoreCommandsBaseFactory extends Object*)
TYPE
  HighScoreCommandsBaseFactory* = POINTER TO HighScoreCommandsBaseFactoryDesc;
  HighScoreCommandsBaseFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_HIGH_SCORE_COMMANDS*: JObjArray;
  END;
VAR
  HighScoreCommandsBaseFactory__sinit: BOOLEAN;
PROCEDURE HighScoreCommandsBaseFactory__clinit*();
BEGIN
    IF HighScoreCommandsBaseFactory__sinit THEN RETURN END;
    HighScoreCommandsBaseFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HighScoreCommandsBaseFactory__clinit;
PROCEDURE HighScoreCommandsBaseFactory__initFields*(this: HighScoreCommandsBaseFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HighScoreCommandsBaseFactory__initFields;
PROCEDURE HighScoreCommandsBaseFactory__init_1__pAO*(this: HighScoreCommandsBaseFactory; l_HIGH_SCORE_COMMANDS: JObjArray);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HighScoreCommandsBaseFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_HIGH_SCORE_COMMANDS := l_HIGH_SCORE_COMMANDS;
END HighScoreCommandsBaseFactory__init_1__pAO;
PROCEDURE HighScoreCommandsBaseFactory__new_1__pAO*(l_HIGH_SCORE_COMMANDS: JObjArray): Object;
  VAR this: HighScoreCommandsBaseFactory;
BEGIN
    HighScoreCommandsBaseFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoreCommandsBaseFactory__init_1__pAO(this, l_HIGH_SCORE_COMMANDS);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoreCommandsBaseFactory__new_1__pAO;
PROCEDURE (VAR this: HighScoreCommandsBaseFactoryDesc) m_isHighScoreCommand_1__pO_rZ*(l_command: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := (jr_alen(this.f_HIGH_SCORE_COMMANDS) - 1);
        IF jr_exc # NIL THEN RETURN FALSE END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (l_command = this.f_HIGH_SCORE_COMMANDS.a[l_index]) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isHighScoreCommand_1__pO_rZ;
PROCEDURE (VAR this: HighScoreCommandsBaseFactoryDesc) m_getIndex_1__pO_rI*(l_command: Object): INTEGER, EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := (jr_alen(this.f_HIGH_SCORE_COMMANDS) - 1);
        IF jr_exc # NIL THEN RETURN 0 END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            IF (l_command = this.f_HIGH_SCORE_COMMANDS.a[l_index]) THEN
                RETURN l_index;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        jr_throw(Exception__new_1__hT(jr_str("No Such Command")));
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getIndex_1__pO_rI;

