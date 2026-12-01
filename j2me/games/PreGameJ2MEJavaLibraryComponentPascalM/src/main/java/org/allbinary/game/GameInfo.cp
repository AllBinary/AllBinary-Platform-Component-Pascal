(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game*)

(*jclass GameInfo extends Object*)
TYPE
  GameInfo* = POINTER TO GameInfoDesc;
  GameInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_gameInfoData*: Object;
    f_gameType*: Object;
    f_gameMode*: Object;
    f_playerType*: Object;
    f_highestLevel*: INTEGER;
    f_currentLevel*: INTEGER;
    f_NEW_LEVEL*: Object;
    f_SET_CURRENT_LEVEL*: Object;
    f_NEXT_GAME_LEVEL*: Object;
  END;
VAR
  GameInfo__sinit: BOOLEAN;
  GameInfo__sv_NONE*: Object;
  GameInfo__sv_LEVEL_NAME*: Object;
PROCEDURE GameInfo__sget_NONE*(): Object; BEGIN GameInfo__clinit(); RETURN GameInfo__sv_NONE END GameInfo__sget_NONE;
PROCEDURE GameInfo__sset_NONE*(v: Object): Object; BEGIN GameInfo__clinit(); GameInfo__sv_NONE := v; RETURN v END GameInfo__sset_NONE;
PROCEDURE GameInfo__sget_LEVEL_NAME*(): Object; BEGIN GameInfo__clinit(); RETURN GameInfo__sv_LEVEL_NAME END GameInfo__sget_LEVEL_NAME;
PROCEDURE GameInfo__sset_LEVEL_NAME*(v: Object): Object; BEGIN GameInfo__clinit(); GameInfo__sv_LEVEL_NAME := v; RETURN v END GameInfo__sset_LEVEL_NAME;
PROCEDURE GameInfo__clinit*();
BEGIN
    IF GameInfo__sinit THEN RETURN END;
    GameInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameInfo__sv_NONE := GameInfo__new_5__hOOOII(jgetf_NONE__cGameTypeFactory(GameTypeFactory__s_getInstance_0__h()), GameMode__sget_NONE(), jgetf_PLAYER_TYPE_ONE__cPlayerTypesFactory(PlayerTypesFactory__s_getInstance_0__h()), (-1), (-1));
    IF jr_exc # NIL THEN RETURN END;
    GameInfo__sv_LEVEL_NAME := jr_str("LEVEL");
    IF jr_exc # NIL THEN RETURN END;
END GameInfo__clinit;
PROCEDURE GameInfo__initFields*(this: GameInfo);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameInfoData := GameInfoData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NEW_LEVEL := jr_str("New Level: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SET_CURRENT_LEVEL := jr_str("setCurrentLevel");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NEXT_GAME_LEVEL := jr_str("nextGameLevel");
    IF jr_exc # NIL THEN RETURN END;
END GameInfo__initFields;
PROCEDURE GameInfo__init_5__pOOOII*(this: GameInfo; l_gameType: Object; l_gameMode: Object; l_playerType: Object; l_highestLevel: INTEGER; l_currentLevel: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_gameType := l_gameType;
        this.f_gameMode := l_gameMode;
        GameInfo__u_setHighestLevel_1__hI(this, l_highestLevel);
        IF jr_exc # NIL THEN RETURN END;
        this.f_currentLevel := l_currentLevel;
        this.f_playerType := l_playerType;
END GameInfo__init_5__pOOOII;
PROCEDURE GameInfo__new_5__pOOOII*(l_gameType: Object; l_gameMode: Object; l_playerType: Object; l_highestLevel: INTEGER; l_currentLevel: INTEGER): Object;
  VAR this: GameInfo;
BEGIN
    GameInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInfo__init_5__pOOOII(this, l_gameType, l_gameMode, l_playerType, l_highestLevel, l_currentLevel);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInfo__new_5__pOOOII;
PROCEDURE (VAR this: GameInfoDesc) m_getGameType_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameType;
    RETURN NIL;
END m_getGameType_0__p_rO;
PROCEDURE (VAR this: GameInfoDesc) m_getGameMode_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameMode;
    RETURN NIL;
END m_getGameMode_0__p_rO;
PROCEDURE (VAR this: GameInfoDesc) m_getPlayerType_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_playerType;
    RETURN NIL;
END m_getPlayerType_0__p_rO;
PROCEDURE (VAR this: GameInfoDesc) m_getHighestLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_highestLevel;
    RETURN 0;
END m_getHighestLevel_0__p_rI;
PROCEDURE (VAR this: GameInfoDesc) m_setHighestLevel_1__pI_rV*(l_highestLevel: INTEGER), EXTENSIBLE;
BEGIN
        this.f_highestLevel := l_highestLevel;
END m_setHighestLevel_1__pI_rV;
PROCEDURE (VAR this: GameInfoDesc) m_getCurrentLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_currentLevel;
    RETURN 0;
END m_getCurrentLevel_0__p_rI;
PROCEDURE (VAR this: GameInfoDesc) m_setCurrentLevel_1__pI_rV*(l_currentLevel: INTEGER), EXTENSIBLE;
BEGIN
        this.f_currentLevel := l_currentLevel;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_NEW_LEVEL), GameInfo__u_getCurrentLevel_0__h(this.jself))), this.jself, this.f_SET_CURRENT_LEVEL);
        IF jr_exc # NIL THEN RETURN END;
END m_setCurrentLevel_1__pI_rV;
PROCEDURE (VAR this: GameInfoDesc) m_nextGameLevel_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (GameInfo__u_getCurrentLevel_0__h(this.jself) < GameInfo__u_getHighestLevel_0__h(this.jself)) THEN
            this.f_currentLevel := this.f_currentLevel + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_NEXT__cCommonLabels(CommonLabels__s_getInstance_0__h())), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), this.f_NEW_LEVEL), GameInfo__u_getCurrentLevel_0__h(this.jself))), this.jself, this.f_NEXT_GAME_LEVEL);
        IF jr_exc # NIL THEN RETURN END;
END m_nextGameLevel_0__p_rV;
PROCEDURE (VAR this: GameInfoDesc) m_previousGameLevel_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (GameInfo__u_getCurrentLevel_0__h(this.jself) > 1) THEN
            this.f_currentLevel := this.f_currentLevel - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_previousGameLevel_0__p_rV;
PROCEDURE (VAR this: GameInfoDesc) m_isLastLevel_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (GameInfo__u_getCurrentLevel_0__h(this.jself) >= GameInfo__u_getHighestLevel_0__h(this.jself)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isLastLevel_0__p_rZ;
PROCEDURE (VAR this: GameInfoDesc) m_toHashtable_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashtable: Object;
BEGIN
        l_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cABHashtable(l_hashtable, jgetf_GAME_TYPE__cGameInfoData(this.f_gameInfoData), jm_toString_0__h__cGameType(GameInfo__u_getGameType_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cABHashtable(l_hashtable, jgetf_GAME_MODE__cGameInfoData(this.f_gameInfoData), jm_toString_0__h__cGameMode(this.f_gameMode));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cABHashtable(l_hashtable, jgetf_PLAYER_TYPE__cGameInfoData(this.f_gameInfoData), jm_toString_0__h__cPlayerType(this.f_playerType));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cABHashtable(l_hashtable, jgetf_HIGHEST_LEVEL__cGameInfoData(this.f_gameInfoData), Integer__s_toString_1__hI(GameInfo__u_getHighestLevel_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cABHashtable(l_hashtable, jgetf_CURRENT_LEVEL__cGameInfoData(this.f_gameInfoData), Integer__s_toString_1__hI(this.f_currentLevel));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashtable;
    RETURN NIL;
END m_toHashtable_0__p_rO;
PROCEDURE (VAR this: GameInfoDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_commonSeps: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_GAME_TYPE__cGameInfoData(this.f_gameInfoData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EQUALS__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cGameType(GameInfo__u_getGameType_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COMMA_SEP__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_GAME_MODE__cGameInfoData(this.f_gameInfoData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EQUALS__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cGameMode(this.f_gameMode));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COMMA_SEP__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_PLAYER_TYPE__cGameInfoData(this.f_gameInfoData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EQUALS__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), this.f_playerType));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COMMA_SEP__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_HIGHEST_LEVEL__cGameInfoData(this.f_gameInfoData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EQUALS__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, GameInfo__u_getHighestLevel_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COMMA_SEP__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CURRENT_LEVEL__cGameInfoData(this.f_gameInfoData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EQUALS__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_currentLevel);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

