(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration*)

(*jclass GameSpeed extends Object*)
TYPE
  GameSpeed* = POINTER TO GameSpeedDesc;
  GameSpeedDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GameSpeed__sinit: BOOLEAN;
  GameSpeed__sv_instance*: Object;
PROCEDURE GameSpeed__sget_instance*(): Object; BEGIN GameSpeed__clinit(); RETURN GameSpeed__sv_instance END GameSpeed__sget_instance;
PROCEDURE GameSpeed__sset_instance*(v: Object): Object; BEGIN GameSpeed__clinit(); GameSpeed__sv_instance := v; RETURN v END GameSpeed__sset_instance;
PROCEDURE GameSpeed__clinit*();
BEGIN
    IF GameSpeed__sinit THEN RETURN END;
    GameSpeed__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameSpeed__sv_instance := GameSpeed__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameSpeed__clinit;
PROCEDURE GameSpeed__initFields*(this: GameSpeed);
BEGIN
END GameSpeed__initFields;
PROCEDURE GameSpeed__init_0__p*(this: GameSpeed);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameSpeed__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameSpeed__init_0__p;
PROCEDURE GameSpeed__new_0__p*(): Object;
  VAR this: GameSpeed;
BEGIN
    GameSpeed__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameSpeed__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameSpeed__new_0__p;
PROCEDURE (VAR this: GameSpeedDesc) m_getSpeed_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_speedGameConfiguration: Object;
BEGIN
        l_speedGameConfiguration := jgetf_SPEED__cGameConfigurationCentral(GameConfigurationCentral__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN (((jm_intValue_0__h__cInteger(jm_getMaxValue_0__h__cGameConfiguration(l_speedGameConfiguration)) - jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(l_speedGameConfiguration))) + 1));
    RETURN 0;
END m_getSpeed_0__p_rI;
PROCEDURE (VAR this: GameSpeedDesc) m_getDelay_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_speedGameConfiguration: Object;
BEGIN
        l_speedGameConfiguration := jgetf_SPEED__cGameConfigurationCentral(GameConfigurationCentral__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN (19 * ((jm_intValue_0__h__cInteger(jm_getMaxValue_0__h__cGameConfiguration(l_speedGameConfiguration)) - jm_intValue_0__h__cInteger(jm_getValue_0__h__cGameConfiguration(l_speedGameConfiguration)))));
    RETURN 0;
END m_getDelay_0__p_rI;
PROCEDURE GameSpeed__s_getInstance_0__p*(): Object;
BEGIN
    GameSpeed__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameSpeed__sget_instance();
    RETURN NIL;
END GameSpeed__s_getInstance_0__p;

