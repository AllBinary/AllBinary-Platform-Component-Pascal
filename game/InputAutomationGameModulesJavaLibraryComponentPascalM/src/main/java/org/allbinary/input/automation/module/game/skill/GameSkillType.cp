(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.game.skill*)

(*jclass GameSkillType extends Object*)
TYPE
  GameSkillType* = POINTER TO GameSkillTypeDesc;
  GameSkillTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_SPELL_GAME_SKILL_TYPE*: Object;
    f_name*: Object;
  END;
VAR
  GameSkillType__sinit: BOOLEAN;
  GameSkillType__sv_MANA*: Object;
  GameSkillType__sv_REPLENISH*: Object;
  GameSkillType__sv_TIMED*: Object;
  GameSkillType__sv_ATTACK*: Object;
  GameSkillType__sv_TRANSPORT*: Object;
PROCEDURE GameSkillType__sget_MANA*(): Object; BEGIN GameSkillType__clinit(); RETURN GameSkillType__sv_MANA END GameSkillType__sget_MANA;
PROCEDURE GameSkillType__sset_MANA*(v: Object): Object; BEGIN GameSkillType__clinit(); GameSkillType__sv_MANA := v; RETURN v END GameSkillType__sset_MANA;
PROCEDURE GameSkillType__sget_REPLENISH*(): Object; BEGIN GameSkillType__clinit(); RETURN GameSkillType__sv_REPLENISH END GameSkillType__sget_REPLENISH;
PROCEDURE GameSkillType__sset_REPLENISH*(v: Object): Object; BEGIN GameSkillType__clinit(); GameSkillType__sv_REPLENISH := v; RETURN v END GameSkillType__sset_REPLENISH;
PROCEDURE GameSkillType__sget_TIMED*(): Object; BEGIN GameSkillType__clinit(); RETURN GameSkillType__sv_TIMED END GameSkillType__sget_TIMED;
PROCEDURE GameSkillType__sset_TIMED*(v: Object): Object; BEGIN GameSkillType__clinit(); GameSkillType__sv_TIMED := v; RETURN v END GameSkillType__sset_TIMED;
PROCEDURE GameSkillType__sget_ATTACK*(): Object; BEGIN GameSkillType__clinit(); RETURN GameSkillType__sv_ATTACK END GameSkillType__sget_ATTACK;
PROCEDURE GameSkillType__sset_ATTACK*(v: Object): Object; BEGIN GameSkillType__clinit(); GameSkillType__sv_ATTACK := v; RETURN v END GameSkillType__sset_ATTACK;
PROCEDURE GameSkillType__sget_TRANSPORT*(): Object; BEGIN GameSkillType__clinit(); RETURN GameSkillType__sv_TRANSPORT END GameSkillType__sget_TRANSPORT;
PROCEDURE GameSkillType__sset_TRANSPORT*(v: Object): Object; BEGIN GameSkillType__clinit(); GameSkillType__sv_TRANSPORT := v; RETURN v END GameSkillType__sset_TRANSPORT;
PROCEDURE GameSkillType__clinit*();
BEGIN
    IF GameSkillType__sinit THEN RETURN END;
    GameSkillType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameSkillType__sv_MANA := GameSkillType__new_1__hT(jr_str("Mana"));
    IF jr_exc # NIL THEN RETURN END;
    GameSkillType__sv_REPLENISH := GameSkillType__new_1__hT(jr_str("Replenish"));
    IF jr_exc # NIL THEN RETURN END;
    GameSkillType__sv_TIMED := GameSkillType__new_1__hT(jr_str("Timed"));
    IF jr_exc # NIL THEN RETURN END;
    GameSkillType__sv_ATTACK := GameSkillType__new_1__hT(jr_str("Attack"));
    IF jr_exc # NIL THEN RETURN END;
    GameSkillType__sv_TRANSPORT := GameSkillType__new_1__hT(jr_str("Transport"));
    IF jr_exc # NIL THEN RETURN END;
END GameSkillType__clinit;
PROCEDURE GameSkillType__initFields*(this: GameSkillType);
BEGIN
    this.f_SPELL_GAME_SKILL_TYPE := jr_str("SpellGameSkillType: ");
    IF jr_exc # NIL THEN RETURN END;
END GameSkillType__initFields;
PROCEDURE GameSkillType__init_1__pT*(this: GameSkillType; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameSkillType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        GameSkillType__u_setName_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
END GameSkillType__init_1__pT;
PROCEDURE GameSkillType__new_1__pT*(l_name: Object): Object;
  VAR this: GameSkillType;
BEGIN
    GameSkillType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameSkillType__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameSkillType__new_1__pT;
PROCEDURE (VAR this: GameSkillTypeDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: GameSkillTypeDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: GameSkillTypeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_concat(this.f_SPELL_GAME_SKILL_TYPE, GameSkillType__u_getName_0__h(this.jself));
    RETURN NIL;
END m_toString_0__p_rT;

