(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score.remote*)

(*jclass RemoteHighScoresSubmissionProcessor extends Object implements RemoteHighScoresSubmissionProcessorInterface*)
TYPE
  RemoteHighScoresSubmissionProcessor* = POINTER TO RemoteHighScoresSubmissionProcessorDesc;
  RemoteHighScoresSubmissionProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_noCrypt*: Object;
  END;
VAR
  RemoteHighScoresSubmissionProcessor__sinit: BOOLEAN;
PROCEDURE RemoteHighScoresSubmissionProcessor__clinit*();
BEGIN
    IF RemoteHighScoresSubmissionProcessor__sinit THEN RETURN END;
    RemoteHighScoresSubmissionProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RemoteHighScoresSubmissionProcessor__clinit;
PROCEDURE RemoteHighScoresSubmissionProcessor__initFields*(this: RemoteHighScoresSubmissionProcessor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_noCrypt := NoCrypt__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RemoteHighScoresSubmissionProcessor__initFields;
PROCEDURE RemoteHighScoresSubmissionProcessor__init_0__p*(this: RemoteHighScoresSubmissionProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RemoteHighScoresSubmissionProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RemoteHighScoresSubmissionProcessor__init_0__p;
PROCEDURE RemoteHighScoresSubmissionProcessor__new_0__p*(): Object;
  VAR this: RemoteHighScoresSubmissionProcessor;
BEGIN
    RemoteHighScoresSubmissionProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RemoteHighScoresSubmissionProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RemoteHighScoresSubmissionProcessor__new_0__p;
PROCEDURE (VAR this: RemoteHighScoresSubmissionProcessorDesc) m_process_3__pOOO_rV*(l_remoteHighScores: Object; l_abeClientInformation: Object; l_highScore: Object), EXTENSIBLE;
  VAR
    l_gameInfoData: Object;
    l_hashtable: Object;
    l_displayInfoSingleton: Object;
    l_resultHashtable: Object;
    l_e: Object;
    jres_N71461: Object;
    jexc_N71461: Object;
    jtbrk_N71461: BOOLEAN;
    jtcont_N71461: BOOLEAN;
  PROCEDURE jtry_N71461();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Begin Remote HighScores Submission"), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_gameInfoData := GameInfoData__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_hashtable := jm_toHashtable_0__h__cAbeClientInformationInterface(l_abeClientInformation);
            IF jr_exc # NIL THEN RETURN END;
            jm_putAll_2__hUO__cHashtableUtil(HashtableUtil__s_getInstance_0__h(), jm_toHashtable_0__h__cGameInfo(jm_getGameInfo_0__h__cHighScore(l_highScore)), l_hashtable);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cABHashtable(l_hashtable, jgetf_CUSTOMER_USER_NAME__cRemoteHighScoresData(RemoteHighScoresData__s_getInstance_0__h()), jr_str("None"));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cABHashtable(l_hashtable, jgetf_DISPLAY_NAME__cRemoteHighScoresData(RemoteHighScoresData__s_getInstance_0__h()), jm_getName_0__h__cHighScore(l_highScore));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cABHashtable(l_hashtable, jgetf_SOFTWARE_INFORMATION__cGameInfoData(l_gameInfoData), jm_toString_0__h__cSoftwareInformation(jm_getSoftwareInformation_0__h__cRemoteHighScores(l_remoteHighScores)));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cABHashtable(l_hashtable, jgetf_ASCENDING__cRemoteHighScores(l_remoteHighScores), jm_toString_0__h__cBoolean(jm_getAscending_0__h__cRemoteHighScores(l_remoteHighScores)));
            IF jr_exc # NIL THEN RETURN END;
            l_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cABHashtable(l_hashtable, jgetf_ORIENTATION__cDisplayInfoSingleton(l_displayInfoSingleton), jm_toStringb_1__hZ__cBooleanFactory(BooleanFactory__s_getInstance_0__h(), jm_isPortrait_0__h__cDisplayInfoSingleton(l_displayInfoSingleton)));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cABHashtable(l_hashtable, jgetf_GAME_CONFIGURATION__cRemoteHighScoresData(RemoteHighScoresData__s_getInstance_0__h()), jm_toString_0__h__cGameConfigurationCentral(GameConfigurationCentral__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cABHashtable(l_hashtable, jgetf_SCORE__cRemoteHighScoresData(RemoteHighScoresData__s_getInstance_0__h()), Long__s_toString_1__hJ(jm_getScore_0__h__cHighScore(l_highScore)));
            IF jr_exc # NIL THEN RETURN END;
            IF XmlRpcAbeClient__sget_isOnline() THEN
                l_resultHashtable := jcast_ABHashtable(jm_get_2__hOO__cXmlRpcRemoteHighScoresClient(XmlRpcRemoteHighScoresClient__new_3__hOTT(l_abeClientInformation, jr_str("highscoresubmissionservicessl.php"), jr_str("HighScoreSubmissionService.process")), l_hashtable, this.f_noCrypt));
                IF jr_exc # NIL THEN RETURN END;
                jm_update_1__hO__cRemoteHighScores(l_remoteHighScores, l_resultHashtable);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71461;
BEGIN
        jtbrk_N71461 := FALSE; jtcont_N71461 := FALSE; jres_N71461 := NIL;
        jtry_N71461(); jres_N71461 := jr_takeExc();
        IF jres_N71461 # NIL THEN
            jexc_N71461 := jr_excObj(jres_N71461);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71461) THEN
                l_e := jexc_N71461;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71461);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_process_3__pOOO_rV;

