(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass HighScore extends Object*)
TYPE
  HighScore* = POINTER TO HighScoreDesc;
  HighScoreDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_id*: INTEGER;
    f_name*: Object;
    f_gameInfo*: Object;
    f_score*: LONGINT;
    f_scoreString*: Object;
  END;
VAR
  HighScore__sinit: BOOLEAN;
PROCEDURE HighScore__clinit*();
BEGIN
    IF HighScore__sinit THEN RETURN END;
    HighScore__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HighScore__clinit;
PROCEDURE HighScore__initFields*(this: HighScore);
BEGIN
END HighScore__initFields;
PROCEDURE HighScore__init_4__pITOJ*(this: HighScore; l_id: INTEGER; l_name: Object; l_gameInfo: Object; l_score: LONGINT);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HighScore__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_id := l_id;
        this.f_name := l_name;
        this.f_gameInfo := l_gameInfo;
        this.f_score := l_score;
        this.f_scoreString := Long__s_toString_1__hJ(this.f_score);
        IF jr_exc # NIL THEN RETURN END;
END HighScore__init_4__pITOJ;
PROCEDURE HighScore__new_4__pITOJ*(l_id: INTEGER; l_name: Object; l_gameInfo: Object; l_score: LONGINT): Object;
  VAR this: HighScore;
BEGIN
    HighScore__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScore__init_4__pITOJ(this, l_id, l_name, l_gameInfo, l_score);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScore__new_4__pITOJ;
PROCEDURE (VAR this: HighScoreDesc) m_getId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_id;
    RETURN 0;
END m_getId_0__p_rI;
PROCEDURE (VAR this: HighScoreDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: HighScoreDesc) m_getScore_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN this.f_score;
    RETURN 0;
END m_getScore_0__p_rJ;
PROCEDURE (VAR this: HighScoreDesc) m_getAsBytes_0__p_rAB*(): JIntArray, EXTENSIBLE;
  VAR
    l_byteArrayOutputStream: Object;
    l_outputStream: Object;
BEGIN
        l_byteArrayOutputStream := ByteArrayOutputStream__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_outputStream := DataOutputStream__new_1__hO(l_byteArrayOutputStream);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_writeUTF_1__hT__cDataOutputStream(l_outputStream, HighScore__u_getName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_writeLong_1__hJ__cDataOutputStream(l_outputStream, HighScore__u_getScore_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toByteArray_0__h__cByteArrayOutputStream(l_byteArrayOutputStream);
    RETURN NIL;
END m_getAsBytes_0__p_rAB;
PROCEDURE (VAR this: HighScoreDesc) m_getGameInfo_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameInfo;
    RETURN NIL;
END m_getGameInfo_0__p_rO;
PROCEDURE (VAR this: HighScoreDesc) m_getScoreString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_scoreString;
    RETURN NIL;
END m_getScoreString_0__p_rT;
PROCEDURE (VAR this: HighScoreDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: HighScoreDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_commonSeps: Object;
BEGIN
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_name), jgetf_COLON__cCommonSeps(l_commonSeps)), this.f_score), jgetf_FORWARD_SLASH__cCommonSeps(l_commonSeps)), this.f_scoreString));
    RETURN NIL;
END m_toString_0__p_rT;

