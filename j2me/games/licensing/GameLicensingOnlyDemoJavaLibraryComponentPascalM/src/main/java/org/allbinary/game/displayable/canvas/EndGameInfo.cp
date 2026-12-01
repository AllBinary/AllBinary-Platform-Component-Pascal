(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass EndGameInfo extends Object*)
TYPE
  EndGameInfo* = POINTER TO EndGameInfoDesc;
  EndGameInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NORMAL_GAME_OVER_WIN*: Object;
    f_TEASER_DEMO_GAME_END_LAST_LEVEL*: Object;
    f_TEASER_DEMO_GAME_END*: Object;
    f_gameOverStr*: Object;
    f_winStr*: Object;
  END;
VAR
  EndGameInfo__sinit: BOOLEAN;
PROCEDURE EndGameInfo__clinit*();
BEGIN
    IF EndGameInfo__sinit THEN RETURN END;
    EndGameInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EndGameInfo__clinit;
PROCEDURE EndGameInfo__initFields*(this: EndGameInfo);
BEGIN
    this.f_NORMAL_GAME_OVER_WIN := jr_str("You Won");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TEASER_DEMO_GAME_END_LAST_LEVEL := jr_str("End of Demo.");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TEASER_DEMO_GAME_END := jr_str("Demo Game Over.");
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameOverStr := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_winStr := this.f_gameOverStr;
END EndGameInfo__initFields;
PROCEDURE EndGameInfo__init_0__p*(this: EndGameInfo);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EndGameInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EndGameInfo__init_0__p;
PROCEDURE EndGameInfo__new_0__p*(): Object;
  VAR this: EndGameInfo;
BEGIN
    EndGameInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EndGameInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EndGameInfo__new_0__p;
PROCEDURE (VAR this: EndGameInfoDesc) m_update_2__pOO_rV*(l_gameInfo: Object; l_myCanvas: Object), EXTENSIBLE;
BEGIN
        IF jm_isLastLevel_0__h__cGameInfo(l_gameInfo) THEN
            EndGameInfo__u_setWinStr_1__hT(this.jself, this.f_TEASER_DEMO_GAME_END_LAST_LEVEL);
            IF jr_exc # NIL THEN RETURN END;
            EndGameInfo__u_setGameOverStr_1__hT(this.jself, this.f_TEASER_DEMO_GAME_END_LAST_LEVEL);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            EndGameInfo__u_setWinStr_1__hT(this.jself, this.f_NORMAL_GAME_OVER_WIN);
            IF jr_exc # NIL THEN RETURN END;
            EndGameInfo__u_setGameOverStr_1__hT(this.jself, this.f_TEASER_DEMO_GAME_END);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_2__pOO_rV;
PROCEDURE (VAR this: EndGameInfoDesc) m_getGameOverStr_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameOverStr;
    RETURN NIL;
END m_getGameOverStr_0__p_rT;
PROCEDURE (VAR this: EndGameInfoDesc) m_setGameOverStr_1__pT_rV*(l_gameOverStr: Object), EXTENSIBLE;
BEGIN
        this.f_gameOverStr := l_gameOverStr;
END m_setGameOverStr_1__pT_rV;
PROCEDURE (VAR this: EndGameInfoDesc) m_getWinStr_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_winStr;
    RETURN NIL;
END m_getWinStr_0__p_rT;
PROCEDURE (VAR this: EndGameInfoDesc) m_setWinStr_1__pT_rV*(l_winStr: Object), EXTENSIBLE;
BEGIN
        this.f_winStr := l_winStr;
END m_setWinStr_1__pT_rV;

