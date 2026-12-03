(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass BasicHighScoresFactory extends HighScoresBase*)
TYPE
  BasicHighScoresFactory* = POINTER TO BasicHighScoresFactoryDesc;
  BasicHighScoresFactoryDesc* = EXTENSIBLE RECORD (HighScoresBaseDesc)
    f_logUtil*: Object;
    f_abeClientInformation*: Object;
    f_softwareInformation*: Object;
    f_highScoresArray*: JObjArray;
    f_TOP*: Object;
    f_SCORES*: Object;
    f_PERSONAL_HIGH_SCORES*: Object;
    f_WORLD_TOP_SCORES*: Object;
    f_FETCH*: Object;
  END;
VAR
  BasicHighScoresFactory__sinit: BOOLEAN;
PROCEDURE BasicHighScoresFactory__clinit*();
BEGIN
    IF BasicHighScoresFactory__sinit THEN RETURN END;
    BasicHighScoresFactory__sinit := TRUE;
    HighScoresBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicHighScoresFactory__clinit;
PROCEDURE BasicHighScoresFactory__initFields*(this: BasicHighScoresFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_highScoresArray := jr_newObjArray(2);
    IF jr_exc # NIL THEN RETURN END;
    this.f_TOP := jr_str("Top");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SCORES := jr_str("Scores");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PERSONAL_HIGH_SCORES := jr_str("Personal Top Scores");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WORLD_TOP_SCORES := jr_str("World Top Scores");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FETCH := jr_str("fetchHighScores");
    IF jr_exc # NIL THEN RETURN END;
END BasicHighScoresFactory__initFields;
PROCEDURE BasicHighScoresFactory__init_2__pOO*(this: BasicHighScoresFactory; l_abeClientInformation: Object; l_softwareInformation: Object);
BEGIN
    HighScoresBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicHighScoresFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_abeClientInformation := l_abeClientInformation;
        this.f_softwareInformation := l_softwareInformation;
END BasicHighScoresFactory__init_2__pOO;
PROCEDURE BasicHighScoresFactory__new_2__pOO*(l_abeClientInformation: Object; l_softwareInformation: Object): Object;
  VAR this: BasicHighScoresFactory;
BEGIN
    BasicHighScoresFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicHighScoresFactory__init_2__pOO(this, l_abeClientInformation, l_softwareInformation);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicHighScoresFactory__new_2__pOO;
PROCEDURE (VAR this: BasicHighScoresFactoryDesc) m_fetchHighScores_2__pOO_rV*(l_gameInfo: Object; l_highScoresResultsListener: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Getting Remote/Local HighScores"), this.jself, this.f_FETCH);
        IF jr_exc # NIL THEN RETURN END;
        BasicHighScoresFactory__u_fetchHighScoresPreload_3__hOOZ(this.jself, l_gameInfo, l_highScoresResultsListener, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_fetchHighScores_2__pOO_rV;
PROCEDURE (VAR this: BasicHighScoresFactoryDesc) m_fetchHighScoresPreload_3__pOOZ_rV*(l_gameInfo: Object; l_highScoresResultsListener: Object; l_preload: BOOLEAN), EXTENSIBLE;
BEGIN
        jm_runTask_1__hO__cThreadPool(SecondaryThreadPool__s_getInstance_0__h(), BasicHighScoresFactory_1__anew(this.jself, l_gameInfo, l_preload, l_highScoresResultsListener));
        IF jr_exc # NIL THEN RETURN END;
END m_fetchHighScoresPreload_3__pOOZ_rV;
PROCEDURE (VAR this: BasicHighScoresFactoryDesc) m_createHighScoresHelper_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN HighScoresHelper2__new_0__h();
    RETURN NIL;
END m_createHighScoresHelper_0__p_rO;
PROCEDURE BasicHighScoresFactory__s_loaded_1__pI*(l_index2: INTEGER): BOOLEAN;
BEGIN
    BasicHighScoresFactory__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_index2 >= 0) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END BasicHighScoresFactory__s_loaded_1__pI;

(*jclass BasicHighScoresFactory_1 extends ARunnable*)
(*jouter BasicHighScoresFactory_1 BasicHighScoresFactory inner*)
TYPE
  BasicHighScoresFactory_1* = POINTER TO BasicHighScoresFactory_1Desc;
  BasicHighScoresFactory_1Desc* = EXTENSIBLE RECORD (ARunnableDesc)
    f_jouter_BasicHighScoresFactory_1*: Object;
    f_c_gameInfo*: Object;
    f_c_preload*: BOOLEAN;
    f_c_highScoresResultsListener*: Object;
  END;
VAR
  BasicHighScoresFactory_1__sinit: BOOLEAN;
PROCEDURE BasicHighScoresFactory_1__clinit*(); BEGIN END BasicHighScoresFactory_1__clinit;
PROCEDURE BasicHighScoresFactory_1__initFields*(this: BasicHighScoresFactory_1);
BEGIN
END BasicHighScoresFactory_1__initFields;
PROCEDURE BasicHighScoresFactory_1__anew*(l_jouter: Object; c_gameInfo: Object; c_preload: BOOLEAN; c_highScoresResultsListener: Object): Object;
  VAR this: BasicHighScoresFactory_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_BasicHighScoresFactory_1 := l_jouter;
    this.f_c_gameInfo := c_gameInfo;
    this.f_c_preload := c_preload;
    this.f_c_highScoresResultsListener := c_highScoresResultsListener;
    ARunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    BasicHighScoresFactory_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicHighScoresFactory_1__anew;
PROCEDURE (VAR this: BasicHighScoresFactory_1Desc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_gameType: Object;
    l_gameTypeFactory: Object;
    l_gameInfo2: Object;
    l_e: Object;
    jres_N71154: Object;
    jexc_N71154: Object;
    jtbrk_N71154: BOOLEAN;
    jtcont_N71154: BOOLEAN;
  PROCEDURE jtry_N71154();
  BEGIN
                    jm_putF_3__hTOT__cLogUtil(l_logUtil, jgetf_START__cCommonStrings(jgetf_commonStrings(this.f_jouter_BasicHighScoresFactory_1)), this.jself, BasicHighScoresFactory_1__uget_FETCH(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                    BasicHighScoresFactory_1__uget_highScoresArray(this.jself).a[0] := RecordStoreHighScores__s_getInstance_6__hOOTTTO(BasicHighScoresFactory_1__uget_abeClientInformation(this.jself), this.f_c_gameInfo, BasicHighScoresFactory_1__uget_TOP(this.jself), BasicHighScoresFactory_1__uget_PERSONAL_HIGH_SCORES(this.jself), BasicHighScoresFactory_1__uget_SCORES(this.jself), ScoreComparator__new_1__hZ(TRUE));
                    IF jr_exc # NIL THEN RETURN END;
                    l_gameType := jm_getGameType_0__h__cGameInfo(this.f_c_gameInfo);
                    IF jr_exc # NIL THEN RETURN END;
                    l_gameTypeFactory := GameTypeFactory__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    l_gameInfo2 := this.f_c_gameInfo;
                    IF ((l_gameType = jgetf_SINGLE_PLAYER__cGameTypeFactory(l_gameTypeFactory)) OR (l_gameType = jgetf_BOT__cGameTypeFactory(l_gameTypeFactory))) THEN
                        l_gameInfo2 := jgetf_SINGLE_PLAYER_SERVER__cBasicHighScoresGameInfoFactory(BasicHighScoresGameInfoFactory__s_getInstance_0__h());
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (l_gameType = jgetf_MULTI_PLAYER__cGameTypeFactory(l_gameTypeFactory)) THEN
                        l_gameInfo2 := jgetf_MULTI_PLAYER_SERVER__cBasicHighScoresGameInfoFactory(BasicHighScoresGameInfoFactory__s_getInstance_0__h());
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    BasicHighScoresFactory_1__uget_highScoresArray(this.jself).a[1] := RemoteHighScores__s_getInstancePreload_7__hOOOTTOZ(BasicHighScoresFactory_1__uget_abeClientInformation(this.jself), BasicHighScoresFactory_1__uget_softwareInformation(this.jself), l_gameInfo2, BasicHighScoresFactory_1__uget_WORLD_TOP_SCORES(this.jself), BasicHighScoresFactory_1__uget_SCORES(this.jself), jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h()), this.f_c_preload);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(l_logUtil, jgetf_END__cCommonStrings(jgetf_commonStrings(this.f_jouter_BasicHighScoresFactory_1)), this.jself, BasicHighScoresFactory_1__uget_FETCH(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                    jr_setget(jgetf_highScoresArray__cLastFetchHighScoresFactory(LastFetchHighScoresFactory__s_getInstance_0__h()), BasicHighScoresFactory_1__uget_highScoresArray(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setHighScoresArray_1__hAO__cHighScoresResultsListener(this.f_c_highScoresResultsListener, BasicHighScoresFactory_1__uget_highScoresArray(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N71154;
BEGIN
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N71154 := FALSE; jtcont_N71154 := FALSE; jres_N71154 := NIL;
                jtry_N71154(); jres_N71154 := jr_takeExc();
                IF jres_N71154 # NIL THEN
                    jexc_N71154 := jr_excObj(jres_N71154);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jisa_Exception(jexc_N71154) THEN
                        l_e := jexc_N71154;
                    jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(BasicHighScoresFactory_1__uget_commonStrings(this.jself)), this.jself, BasicHighScoresFactory_1__uget_FETCH(this.jself), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        jr_throw(jres_N71154);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
END m_run_0__p_rV;

