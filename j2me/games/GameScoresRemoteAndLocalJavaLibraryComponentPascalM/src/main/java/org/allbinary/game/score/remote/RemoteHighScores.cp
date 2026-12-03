(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score.remote*)

(*jclass RemoteHighScores extends HighScores*)
TYPE
  RemoteHighScores* = POINTER TO RemoteHighScoresDesc;
  RemoteHighScoresDesc* = EXTENSIBLE RECORD (HighScoresDesc)
    f_logUtil*: Object;
    f_enumerationUtil*: Object;
    f_abeClientInformation*: Object;
    f_softwareInformation*: Object;
    f_ascending*: Object;
    f_ASCENDING*: Object;
  END;
VAR
  RemoteHighScores__sinit: BOOLEAN;
  RemoteHighScores__sv_hashTable*: Object;
PROCEDURE RemoteHighScores__sget_hashTable*(): Object; BEGIN RemoteHighScores__clinit(); RETURN RemoteHighScores__sv_hashTable END RemoteHighScores__sget_hashTable;
PROCEDURE RemoteHighScores__sset_hashTable*(v: Object): Object; BEGIN RemoteHighScores__clinit(); RemoteHighScores__sv_hashTable := v; RETURN v END RemoteHighScores__sset_hashTable;
PROCEDURE RemoteHighScores__clinit*();
BEGIN
    IF RemoteHighScores__sinit THEN RETURN END;
    RemoteHighScores__sinit := TRUE;
    HighScores__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RemoteHighScores__sv_hashTable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END RemoteHighScores__clinit;
PROCEDURE RemoteHighScores__initFields*(this: RemoteHighScores);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_enumerationUtil := EnumerationUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_ASCENDING := jr_str("ASCENDING");
    IF jr_exc # NIL THEN RETURN END;
END RemoteHighScores__initFields;
PROCEDURE RemoteHighScores__init_7__pOOOTTOZ*(this: RemoteHighScores; l_abeClientInformation: Object; l_softwareInformation: Object; l_gameInfo: Object; l_heading: Object; l_columnTwoHeading: Object; l_ascending: Object; l_preload: BOOLEAN);
BEGIN
        HighScores__init_3__hTTT(this, jm_toString_0__h__cGameInfo(l_gameInfo), l_heading, l_columnTwoHeading);
        IF jr_exc # NIL THEN RETURN END;
        RemoteHighScores__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_abeClientInformation := l_abeClientInformation;
        this.f_softwareInformation := l_softwareInformation;
        RemoteHighScores__u_setAscending_1__hO(this, l_ascending);
        IF jr_exc # NIL THEN RETURN END;
        IF l_preload THEN
            jm_process_3__hOOO__cRemoteHighScoresProcessorInterface(RemoteHighScoresProcessorFactory__s_getInstance_0__h(), this, this.f_abeClientInformation, l_gameInfo);
            IF jr_exc # NIL THEN RETURN END;
        END;
END RemoteHighScores__init_7__pOOOTTOZ;
PROCEDURE RemoteHighScores__new_7__pOOOTTOZ*(l_abeClientInformation: Object; l_softwareInformation: Object; l_gameInfo: Object; l_heading: Object; l_columnTwoHeading: Object; l_ascending: Object; l_preload: BOOLEAN): Object;
  VAR this: RemoteHighScores;
BEGIN
    RemoteHighScores__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RemoteHighScores__init_7__pOOOTTOZ(this, l_abeClientInformation, l_softwareInformation, l_gameInfo, l_heading, l_columnTwoHeading, l_ascending, l_preload);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RemoteHighScores__new_7__pOOOTTOZ;
PROCEDURE RemoteHighScores__s_getInstance_6__pOOOTTO*(l_abeClientInformation: Object; l_softwareInformation: Object; l_gameInfo: Object; l_heading: Object; l_columnTwoHeading: Object; l_isAscending: Object): Object;
BEGIN
    RemoteHighScores__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RemoteHighScores__s_getInstancePreload_7__hOOOTTOZ(l_abeClientInformation, l_softwareInformation, l_gameInfo, l_heading, l_columnTwoHeading, l_isAscending, TRUE);
    RETURN NIL;
END RemoteHighScores__s_getInstance_6__pOOOTTO;
PROCEDURE RemoteHighScores__s_getInstancePreload_7__pOOOTTOZ*(l_abeClientInformation: Object; l_softwareInformation: Object; l_gameInfo: Object; l_heading: Object; l_columnTwoHeading: Object; l_isAscending: Object; l_preload: BOOLEAN): Object;
  VAR
    l_logUtil: Object;
    l_highScores: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N73367: Object;
    jexc_N73367: Object;
    jtbrk_N73367: BOOLEAN;
    jtcont_N73367: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73367();
  BEGIN
            l_highScores := jcast_HighScores(jm_get_1__hO__cABHashtable(RemoteHighScores__sget_hashTable(), l_gameInfo));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_highScores = NIL) THEN
                l_highScores := RemoteHighScores__new_7__hOOOTTOZ(l_abeClientInformation, l_softwareInformation, l_gameInfo, l_heading, l_columnTwoHeading, l_isAscending, l_preload);
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hOO__cABHashtable(RemoteHighScores__sget_hashTable(), l_gameInfo, l_highScores);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_highScores; jret := TRUE; RETURN;
  END jtry_N73367;
BEGIN
    RemoteHighScores__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N73367 := FALSE; jtcont_N73367 := FALSE; jres_N73367 := NIL;
        jtry_N73367(); jres_N73367 := jr_takeExc();
        IF jres_N73367 # NIL THEN
            jexc_N73367 := jr_excObj(jres_N73367);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73367) THEN
                l_e := jexc_N73367;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), RemoteErrorHighScoresSingletonFactory__s_getInstance_0__h(), jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN RemoteErrorHighScoresSingletonFactory__s_getInstance_0__h();
            ELSE
                jr_throw(jres_N73367);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END RemoteHighScores__s_getInstancePreload_7__pOOOTTOZ;
PROCEDURE (VAR this: RemoteHighScoresDesc) m_addHighScore_1__pO_rV*(l_newHighScore: Object), EXTENSIBLE;
BEGIN
        jm_process_3__hOOO__cRemoteHighScoresSubmissionProcessorInterface(RemoteHighScoresSubmissionProcessorFactory__s_getInstance_0__h(), this.jself, this.f_abeClientInformation, l_newHighScore);
        IF jr_exc # NIL THEN RETURN END;
END m_addHighScore_1__pO_rV;
PROCEDURE (VAR this: RemoteHighScoresDesc) m_update_1__pO_rV*(l_hashtable: Object), EXTENSIBLE;
  VAR
    l_vector: Object;
    l_NEXT_ELEMENT: Object;
    l_commonStrings: Object;
    l_enumeration: Object;
    l_nextElement: Object;
    l_size: INTEGER;
    l_highScoreVector: Object;
    l_displayName: Object;
    l_score: Object;
    l_longScore: LONGINT;
    l_highScore: Object;
    l_index: INTEGER;
BEGIN
        jm_clear_0__h__cBasicArrayList(RemoteHighScores__u_getList_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_vector := jcast_BasicArrayList(jm_get_1__hO__cABHashtable(l_hashtable, jgetf_HIGH_SCORES__cRemoteHighScoresData(RemoteHighScoresData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_vector # NIL) THEN
            l_size := jm_size_0__h__cBasicArrayList(l_vector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_highScoreVector := jcast_BasicArrayList(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_displayName := jcast_String(jm_get_1__hI__cBasicArrayList(l_highScoreVector, 0));
                IF jr_exc # NIL THEN RETURN END;
                l_score := jcast_String(jm_get_1__hI__cBasicArrayList(l_highScoreVector, 1));
                IF jr_exc # NIL THEN RETURN END;
                l_longScore := Long__s_parseLong_1__hT(l_score);
                IF jr_exc # NIL THEN RETURN END;
                l_highScore := HighScore__new_4__hITNJ((-1), l_displayName, NIL, l_longScore);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(RemoteHighScores__u_getList_0__h(this.jself), l_highScore);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_NEXT_ELEMENT := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_NEXT__cCommonLabels(CommonLabels__s_getInstance_0__h())), jr_str("Element: ")));
            IF jr_exc # NIL THEN RETURN END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_enumeration := jm_elements_0__h__cABHashtable(l_hashtable);
            IF jr_exc # NIL THEN RETURN END;
            
            WHILE jm_hasMoreElements_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration) DO
                IF jr_exc # NIL THEN RETURN END;
                l_nextElement := jm_nextElement_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration);
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(l_NEXT_ELEMENT, jr_strO(l_nextElement)), this.jself, jgetf_PROCESS__cCommonStrings(l_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: RemoteHighScoresDesc) m_setAscending_1__pO_rV*(l_ascending: Object), EXTENSIBLE;
BEGIN
        this.f_ascending := l_ascending;
END m_setAscending_1__pO_rV;
PROCEDURE (VAR this: RemoteHighScoresDesc) m_getAscending_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ascending;
    RETURN NIL;
END m_getAscending_0__p_rO;
PROCEDURE (VAR this: RemoteHighScoresDesc) m_getSoftwareInformation_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_softwareInformation;
    RETURN NIL;
END m_getSoftwareInformation_0__p_rO;

