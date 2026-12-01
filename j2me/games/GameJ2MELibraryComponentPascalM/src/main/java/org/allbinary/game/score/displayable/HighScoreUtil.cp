(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score.displayable*)

(*jclass HighScoreUtil extends Object implements HighScoresResultsListener*)
TYPE
  HighScoreUtil* = POINTER TO HighScoreUtilDesc;
  HighScoreUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_highScoresFactoryInterface*: Object;
    f_highScoresArray*: JObjArray;
    f_highScore*: Object;
    f_abeClientInformation*: Object;
    f_gameInfo*: Object;
    f_highScoresHelper*: Object;
    f_firstTime*: BOOLEAN;
  END;
VAR
  HighScoreUtil__sinit: BOOLEAN;
  HighScoreUtil__sv_SUBMIT_TEXTBOX_COMMAND*: Object;
PROCEDURE HighScoreUtil__sget_SUBMIT_TEXTBOX_COMMAND*(): Object; BEGIN HighScoreUtil__clinit(); RETURN HighScoreUtil__sv_SUBMIT_TEXTBOX_COMMAND END HighScoreUtil__sget_SUBMIT_TEXTBOX_COMMAND;
PROCEDURE HighScoreUtil__sset_SUBMIT_TEXTBOX_COMMAND*(v: Object): Object; BEGIN HighScoreUtil__clinit(); HighScoreUtil__sv_SUBMIT_TEXTBOX_COMMAND := v; RETURN v END HighScoreUtil__sset_SUBMIT_TEXTBOX_COMMAND;
PROCEDURE HighScoreUtil__clinit*();
BEGIN
    IF HighScoreUtil__sinit THEN RETURN END;
    HighScoreUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HighScoreUtil__sv_SUBMIT_TEXTBOX_COMMAND := Command__new_4__hTTII(jr_str("Submit"), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Command__sget_SCREEN(), 1);
    IF jr_exc # NIL THEN RETURN END;
END HighScoreUtil__clinit;
PROCEDURE HighScoreUtil__initFields*(this: HighScoreUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_firstTime := TRUE;
END HighScoreUtil__initFields;
PROCEDURE HighScoreUtil__init_7__pOOOOOTO*(this: HighScoreUtil; l_highScoresFactoryInterface: Object; l_highScoresHelper: Object; l_abeClientInformation: Object; l_gameInfo: Object; l_cmdListener: Object; l_name: Object; l_highScore: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HighScoreUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_highScoresFactoryInterface := l_highScoresFactoryInterface;
        this.f_highScoresHelper := l_highScoresHelper;
        this.f_highScoresArray := jm_getHighScoresArray_0__h__cHighScoresHelperBaseInterface(this.f_highScoresHelper);
        IF jr_exc # NIL THEN RETURN END;
        this.f_highScore := l_highScore;
        this.f_abeClientInformation := l_abeClientInformation;
        this.f_gameInfo := l_gameInfo;
END HighScoreUtil__init_7__pOOOOOTO;
PROCEDURE HighScoreUtil__new_7__pOOOOOTO*(l_highScoresFactoryInterface: Object; l_highScoresHelper: Object; l_abeClientInformation: Object; l_gameInfo: Object; l_cmdListener: Object; l_name: Object; l_highScore: Object): Object;
  VAR this: HighScoreUtil;
BEGIN
    HighScoreUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoreUtil__init_7__pOOOOOTO(this, l_highScoresFactoryInterface, l_highScoresHelper, l_abeClientInformation, l_gameInfo, l_cmdListener, l_name, l_highScore);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoreUtil__new_7__pOOOOOTO;
PROCEDURE (VAR this: HighScoreUtilDesc) m_setHighScoresArray_1__pAO_rV*(l_highScoresArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_highScoresArray := l_highScoresArray;
        this.f_firstTime := FALSE;
        HighScoreUtil__u_saveHighScore_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setHighScoresArray_1__pAO_rV;
PROCEDURE (VAR this: HighScoreUtilDesc) m_update_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        jm_save_3__hOOT__cHighScoreNamePersistanceSingleton(HighScoreNamePersistanceSingleton__s_getInstance_0__h(), this.f_abeClientInformation, this.f_gameInfo, l_name);
        IF jr_exc # NIL THEN RETURN END;
        jm_setName_1__hT__cHighScore(this.f_highScore, l_name);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pT_rV;
PROCEDURE (VAR this: HighScoreUtilDesc) m_saveHighScore_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_highScores: Object;
    l_highScoresAsString: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_START__cCommonStrings(this.f_commonStrings)), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), this.f_highScore))), this.jself, jr_str("saveHighScore"));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_highScoresArray);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_firstTime & (l_size = 0)) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Games canvas did not give us any HighScores"), this.jself, jr_str("saveHighScore"));
            IF jr_exc # NIL THEN RETURN END;
            jm_fetchHighScores_2__hOO__cHighScoresFactoryInterface(this.f_highScoresFactoryInterface, this.f_gameInfo, this.jself);
            IF jr_exc # NIL THEN RETURN END;
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_highScores := this.f_highScoresArray.a[l_index];
            jm_addHighScore_1__hO__cHighScores(l_highScores, this.f_highScore);
            IF jr_exc # NIL THEN RETURN END;
            l_highScoresAsString := jm_toString_0__h__cHighScores(l_highScores);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Added/Adding Score: ")), l_highScoresAsString)), this.jself, jr_str("saveHighScore"));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setHighScoresArray_1__hAO__cHighScoresHelperBaseInterface(this.f_highScoresHelper, this.f_highScoresArray);
        IF jr_exc # NIL THEN RETURN END;
END m_saveHighScore_0__p_rV;
PROCEDURE (VAR this: HighScoreUtilDesc) m_submit_1__pO_rV*(l_myCanvas: Object), EXTENSIBLE;
  VAR
    l_commandListener: Object;
BEGIN
        l_commandListener := jm_getCustomCommandListener_0__h__cMyCanvas(l_myCanvas);
        IF jr_exc # NIL THEN RETURN END;
        jm_commandAction_2__hOO__cCommandListener(l_commandListener, HighScoreUtil__sget_SUBMIT_TEXTBOX_COMMAND(), l_myCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_submit_1__pO_rV;

