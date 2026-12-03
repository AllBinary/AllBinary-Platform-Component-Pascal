(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass BasicHighScoresFactory extends HighScoresBase*)
TYPE
  BasicHighScoresFactory* = POINTER TO BasicHighScoresFactoryDesc;
  BasicHighScoresFactoryDesc* = EXTENSIBLE RECORD (HighScoresBaseDesc)
    f_logUtil*: Object;
    f_abeClientInformation*: Object;
    f_highScoresArray*: JObjArray;
    f_TOP*: Object;
    f_SCORES*: Object;
    f_PERSONAL_HIGH_SCORES*: Object;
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
    this.f_highScoresArray := jr_newObjArray(1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_TOP := jr_str("Top");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SCORES := jr_str("Scores");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PERSONAL_HIGH_SCORES := jr_str("Personal Top Scores");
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
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Getting Local HighScores"), this.jself, this.f_FETCH);
        IF jr_exc # NIL THEN RETURN END;
        BasicHighScoresFactory__u_fetchHighScoresPreload_3__hOOZ(this.jself, l_gameInfo, l_highScoresResultsListener, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_fetchHighScores_2__pOO_rV;
PROCEDURE (VAR this: BasicHighScoresFactoryDesc) m_fetchHighScoresPreload_3__pOOZ_rV*(l_gameInfo: Object; l_highScoresResultsListener: Object; l_preload: BOOLEAN), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69960: Object;
    jexc_N69960: Object;
    jtbrk_N69960: BOOLEAN;
    jtcont_N69960: BOOLEAN;
  PROCEDURE jtry_N69960();
  BEGIN
            this.f_highScoresArray.a[0] := RecordStoreHighScores__s_getInstance_6__hOOTTTO(this.f_abeClientInformation, l_gameInfo, this.f_TOP, this.f_PERSONAL_HIGH_SCORES, this.f_SCORES, ScoreComparator__new_1__hZ(TRUE));
            IF jr_exc # NIL THEN RETURN END;
            jm_setHighScoresArray_1__hAO__cHighScoresResultsListener(l_highScoresResultsListener, this.f_highScoresArray);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69960;
BEGIN
        jtbrk_N69960 := FALSE; jtcont_N69960 := FALSE; jres_N69960 := NIL;
        jtry_N69960(); jres_N69960 := jr_takeExc();
        IF jres_N69960 # NIL THEN
            jexc_N69960 := jr_excObj(jres_N69960);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69960) THEN
                l_e := jexc_N69960;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_FETCH, l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N69960);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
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

