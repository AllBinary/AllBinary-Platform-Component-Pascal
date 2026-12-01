(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.game.skill*)

(*jclass GameSkill extends Object*)
TYPE
  GameSkill* = POINTER TO GameSkillDesc;
  GameSkillDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_gameSkillType*: Object;
    f_extra*: Object;
    f_time*: INTEGER;
    f_vector*: Object;
    f_GAME_SKILL_LABEL*: Object;
    f_EXTRA_LABEL*: Object;
    f_TIME_LABEL*: Object;
  END;
VAR
  GameSkill__sinit: BOOLEAN;
  GameSkill__sv_hashMap*: Object;
PROCEDURE GameSkill__sget_hashMap*(): Object; BEGIN GameSkill__clinit(); RETURN GameSkill__sv_hashMap END GameSkill__sget_hashMap;
PROCEDURE GameSkill__sset_hashMap*(v: Object): Object; BEGIN GameSkill__clinit(); GameSkill__sv_hashMap := v; RETURN v END GameSkill__sset_hashMap;
PROCEDURE GameSkill__clinit*();
BEGIN
    IF GameSkill__sinit THEN RETURN END;
    GameSkill__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameSkill__sv_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END GameSkill__clinit;
PROCEDURE GameSkill__initFields*(this: GameSkill);
BEGIN
    this.f_GAME_SKILL_LABEL := jr_str("GameSkill: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_EXTRA_LABEL := jr_str("Extra: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TIME_LABEL := jr_str("Time: ");
    IF jr_exc # NIL THEN RETURN END;
END GameSkill__initFields;
PROCEDURE GameSkill__init_3__pOTI*(this: GameSkill; l_gameSkillType: Object; l_extra: Object; l_time: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameSkill__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        GameSkill__u_setGameSkillType_1__hO(this, l_gameSkillType);
        IF jr_exc # NIL THEN RETURN END;
        GameSkill__u_setExtra_1__hT(this, l_extra);
        IF jr_exc # NIL THEN RETURN END;
        GameSkill__u_setTime_1__hI(this, l_time);
        IF jr_exc # NIL THEN RETURN END;
        this.f_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cHashMap(GameSkill__sget_hashMap(), jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cGameSkillType(GameSkill__u_getGameSkillType_0__h(this))), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), l_extra)), this);
        IF jr_exc # NIL THEN RETURN END;
END GameSkill__init_3__pOTI;
PROCEDURE GameSkill__new_3__pOTI*(l_gameSkillType: Object; l_extra: Object; l_time: INTEGER): Object;
  VAR this: GameSkill;
BEGIN
    GameSkill__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameSkill__init_3__pOTI(this, l_gameSkillType, l_extra, l_time);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameSkill__new_3__pOTI;
PROCEDURE (VAR this: GameSkillDesc) m_getGameSkillType_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameSkillType;
    RETURN NIL;
END m_getGameSkillType_0__p_rO;
PROCEDURE (VAR this: GameSkillDesc) m_setGameSkillType_1__pO_rV*(l_gameSkillType: Object), EXTENSIBLE;
BEGIN
        this.f_gameSkillType := l_gameSkillType;
END m_setGameSkillType_1__pO_rV;
PROCEDURE (VAR this: GameSkillDesc) m_getExtra_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_extra;
    RETURN NIL;
END m_getExtra_0__p_rT;
PROCEDURE (VAR this: GameSkillDesc) m_setExtra_1__pT_rV*(l_extra: Object), EXTENSIBLE;
BEGIN
        this.f_extra := l_extra;
END m_setExtra_1__pT_rV;
PROCEDURE (VAR this: GameSkillDesc) m_getTime_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_time;
    RETURN 0;
END m_getTime_0__p_rI;
PROCEDURE (VAR this: GameSkillDesc) m_setTime_1__pI_rV*(l_time: INTEGER), EXTENSIBLE;
BEGIN
        this.f_time := l_time;
END m_setTime_1__pI_rV;
PROCEDURE (VAR this: GameSkillDesc) m_addProperty_1__pO_rV*(l_gameSkillPropertyInterface: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_vector, l_gameSkillPropertyInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_addProperty_1__pO_rV;
PROCEDURE (VAR this: GameSkillDesc) m_getProperties_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_vector;
    RETURN NIL;
END m_getProperties_0__p_rO;
PROCEDURE GameSkill__s_getInstance_2__pOT*(l_gameSkillType: Object; l_extra: Object): Object;
BEGIN
    GameSkill__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameSkill(jm_get_1__hT__cHashMap(GameSkill__sget_hashMap(), jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_getName_0__h__cGameSkillType(l_gameSkillType)), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), l_extra))));
    RETURN NIL;
END GameSkill__s_getInstance_2__pOT;
PROCEDURE (VAR this: GameSkillDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_commonSeps: Object;
    l_stringBuffer: Object;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_GAME_SKILL_LABEL);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cGameSkillType(GameSkill__u_getGameSkillType_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_EXTRA_LABEL);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, GameSkill__u_getExtra_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_TIME_LABEL);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendlong_1__hI__cStringMaker(l_stringBuffer, GameSkill__u_getTime_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

