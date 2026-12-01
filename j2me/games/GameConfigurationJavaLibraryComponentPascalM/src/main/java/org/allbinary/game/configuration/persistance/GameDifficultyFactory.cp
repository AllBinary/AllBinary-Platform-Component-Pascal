(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.persistance*)

(*jclass GameDifficultyFactory extends Object*)
TYPE
  GameDifficultyFactory* = POINTER TO GameDifficultyFactoryDesc;
  GameDifficultyFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_level*: INTEGER;
  END;
VAR
  GameDifficultyFactory__sinit: BOOLEAN;
  GameDifficultyFactory__sv_instance*: Object;
PROCEDURE GameDifficultyFactory__sget_instance*(): Object; BEGIN GameDifficultyFactory__clinit(); RETURN GameDifficultyFactory__sv_instance END GameDifficultyFactory__sget_instance;
PROCEDURE GameDifficultyFactory__sset_instance*(v: Object): Object; BEGIN GameDifficultyFactory__clinit(); GameDifficultyFactory__sv_instance := v; RETURN v END GameDifficultyFactory__sset_instance;
PROCEDURE GameDifficultyFactory__clinit*();
BEGIN
    IF GameDifficultyFactory__sinit THEN RETURN END;
    GameDifficultyFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameDifficultyFactory__sv_instance := GameDifficultyFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameDifficultyFactory__clinit;
PROCEDURE GameDifficultyFactory__initFields*(this: GameDifficultyFactory);
BEGIN
    this.f_level := 0;
END GameDifficultyFactory__initFields;
PROCEDURE GameDifficultyFactory__init_0__p*(this: GameDifficultyFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameDifficultyFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameDifficultyFactory__init_0__p;
PROCEDURE GameDifficultyFactory__new_0__p*(): Object;
  VAR this: GameDifficultyFactory;
BEGIN
    GameDifficultyFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameDifficultyFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameDifficultyFactory__new_0__p;
PROCEDURE GameDifficultyFactory__s_getInstance_0__p*(): Object;
BEGIN
    GameDifficultyFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameDifficultyFactory__sget_instance();
    RETURN NIL;
END GameDifficultyFactory__s_getInstance_0__p;
PROCEDURE (VAR this: GameDifficultyFactoryDesc) m_setLevel_1__pI_rV*(l_level: INTEGER), EXTENSIBLE;
BEGIN
        this.f_level := l_level;
END m_setLevel_1__pI_rV;
PROCEDURE (VAR this: GameDifficultyFactoryDesc) m_getLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_level;
    RETURN 0;
END m_getLevel_0__p_rI;

