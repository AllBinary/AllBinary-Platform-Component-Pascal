(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass RecordStoreHighScores extends HighScores*)
TYPE
  RecordStoreHighScores* = POINTER TO RecordStoreHighScoresDesc;
  RecordStoreHighScoresDesc* = EXTENSIBLE RECORD (HighScoresDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_platformRecordIdUtil*: Object;
    f_tsUtil*: Object;
    f_RECORD_ID*: Object;
    f_MAXHIGHSCORES*: INTEGER;
    f_gameInfo*: Object;
    f_abeClientInformation*: Object;
    f_recordComparatorInterface*: Object;
  END;
VAR
  RecordStoreHighScores__sinit: BOOLEAN;
  RecordStoreHighScores__sv_hashTable*: Object;
PROCEDURE RecordStoreHighScores__sget_hashTable*(): Object; BEGIN RecordStoreHighScores__clinit(); RETURN RecordStoreHighScores__sv_hashTable END RecordStoreHighScores__sget_hashTable;
PROCEDURE RecordStoreHighScores__sset_hashTable*(v: Object): Object; BEGIN RecordStoreHighScores__clinit(); RecordStoreHighScores__sv_hashTable := v; RETURN v END RecordStoreHighScores__sset_hashTable;
PROCEDURE RecordStoreHighScores__clinit*();
BEGIN
    IF RecordStoreHighScores__sinit THEN RETURN END;
    RecordStoreHighScores__sinit := TRUE;
    HighScores__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RecordStoreHighScores__sv_hashTable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END RecordStoreHighScores__clinit;
PROCEDURE RecordStoreHighScores__initFields*(this: RecordStoreHighScores);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_platformRecordIdUtil := PlatformRecordIdUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_RECORD_ID := jr_str("_HS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MAXHIGHSCORES := 100;
END RecordStoreHighScores__initFields;
PROCEDURE RecordStoreHighScores__init_6__pOOTTTO*(this: RecordStoreHighScores; l_abeClientInformation: Object; l_gameInfo: Object; l_name: Object; l_heading: Object; l_columnTwoHeading: Object; l_recordComparatorInterface: Object);
BEGIN
        HighScores__init_3__hTTT(this, l_name, l_heading, l_columnTwoHeading);
        IF jr_exc # NIL THEN RETURN END;
        RecordStoreHighScores__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_abeClientInformation := l_abeClientInformation;
        this.f_gameInfo := l_gameInfo;
        this.f_recordComparatorInterface := l_recordComparatorInterface;
        RecordStoreHighScores__u_load_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END RecordStoreHighScores__init_6__pOOTTTO;
PROCEDURE RecordStoreHighScores__new_6__pOOTTTO*(l_abeClientInformation: Object; l_gameInfo: Object; l_name: Object; l_heading: Object; l_columnTwoHeading: Object; l_recordComparatorInterface: Object): Object;
  VAR this: RecordStoreHighScores;
BEGIN
    RecordStoreHighScores__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RecordStoreHighScores__init_6__pOOTTTO(this, l_abeClientInformation, l_gameInfo, l_name, l_heading, l_columnTwoHeading, l_recordComparatorInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RecordStoreHighScores__new_6__pOOTTTO;
PROCEDURE RecordStoreHighScores__s_getInstance_6__pOOTTTO*(l_abeClientInformation: Object; l_gameInfo: Object; l_highScoreName: Object; l_heading: Object; l_columnTwoHeading: Object; l_recordComparatorInterface: Object): Object;
  VAR
    l_highScoresCanBeNull: Object;
    l_highScores: Object;
BEGIN
    RecordStoreHighScores__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_highScoresCanBeNull := jm_get_1__hO__cABHashtable(RecordStoreHighScores__sget_hashTable(), l_highScoreName);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_highScoresCanBeNull = NIL) THEN
            l_highScores := RecordStoreHighScores__new_6__hOOTTTO(l_abeClientInformation, l_gameInfo, l_highScoreName, l_heading, l_columnTwoHeading, l_recordComparatorInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTO__cABHashtable(RecordStoreHighScores__sget_hashTable(), jm_getName_0__h__cHighScores(l_highScores), l_highScores);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_highScores;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_HighScores(l_highScoresCanBeNull);
    RETURN NIL;
END RecordStoreHighScores__s_getInstance_6__pOOTTTO;
PROCEDURE (VAR this: RecordStoreHighScoresDesc) m_getRecordId_1__pO_rT*(l_abeClientInformation: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getRecordId_2__hOT__cPlatformRecordIdUtil(this.f_platformRecordIdUtil, l_abeClientInformation, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_UNDERSCORE__cCommonSeps(CommonSeps__s_getInstance_0__h())), RecordStoreHighScores__u_getName_0__h(this.jself)), this.f_RECORD_ID)));
    RETURN NIL;
END m_getRecordId_1__pO_rT;
PROCEDURE (VAR this: RecordStoreHighScoresDesc) m_addHighScore_1__pO_rV*(l_newHighScore: Object), EXTENSIBLE;
  VAR
    l_recordStore: Object;
    l_e: Object;
    l_highScoreBytes: JIntArray;
    l_recordId: INTEGER;
    l_e_j1: Object;
    l_e_j2: Object;
    jres_N76178: Object;
    jexc_N76178: Object;
    jtbrk_N76178: BOOLEAN;
    jtcont_N76178: BOOLEAN;
    jres_N76186: Object;
    jexc_N76186: Object;
    jtbrk_N76186: BOOLEAN;
    jtcont_N76186: BOOLEAN;
  PROCEDURE ^ jtry_N76178();
  PROCEDURE ^ jtry_N76186();
  PROCEDURE jtry_N76178();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Adding HighScore: ")), jm_getScore_0__h__cHighScore(l_newHighScore))), this.jself, jgetf_ADD__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            IF RecordStoreHighScores__u_isTooManyHighScores_0__h(this.jself) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Removing Lowest Score"), this.jself, jgetf_ADD__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                RecordStoreHighScores__u_removeLowestHighScore_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_recordStore := RecordStore__s_openRecordStore_2__hOZ(RecordStoreHighScores__u_getRecordId_1__hO(this.jself, this.f_abeClientInformation), TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_highScoreBytes := jm_getAsBytes_0__h__cHighScore(l_newHighScore);
            IF jr_exc # NIL THEN RETURN END;
            l_recordId := jm_addRecord_3__hABII__cRecordStore(l_recordStore, l_highScoreBytes, 0, jr_alen(l_highScoreBytes));
            IF jr_exc # NIL THEN RETURN END;
            RecordStoreHighScores__u_load_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76178;
  PROCEDURE jtry_N76186();
  BEGIN
                IF (l_recordStore # NIL) THEN
                    PreLogUtil__s_put_3__hTOT(jr_str("Closing RecordStore"), this.jself, jgetf_ADD__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_closeRecordStore_0__h__cRecordStore(l_recordStore);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N76186;
BEGIN
        l_recordStore := NullRecordStore__sget_NULL_RECORD_STORE();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N76178 := FALSE; jtcont_N76178 := FALSE; jres_N76178 := NIL;
        jtry_N76178(); jres_N76178 := jr_takeExc();
        IF jres_N76178 # NIL THEN
            jexc_N76178 := jr_excObj(jres_N76178);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_RecordStoreException(jexc_N76178) THEN
                l_e := jexc_N76178;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ADD__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_IOException(jexc_N76178) THEN
                l_e_j1 := jexc_N76178;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ADD__cCommonStrings(this.f_commonStrings), l_e_j1);
            IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_Exception(jexc_N76178) THEN
                l_e_j2 := jexc_N76178;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ADD__cCommonStrings(this.f_commonStrings), l_e_j2);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            jtbrk_N76186 := FALSE; jtcont_N76186 := FALSE; jres_N76186 := NIL;
            jtry_N76186(); jres_N76186 := jr_takeExc();
            IF jres_N76186 # NIL THEN
                jexc_N76186 := jr_excObj(jres_N76186);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_RecordStoreException(jexc_N76186) THEN
                    l_e := jexc_N76186;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ADD__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N76186);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
                jr_throw(jres_N76178);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            jtbrk_N76186 := FALSE; jtcont_N76186 := FALSE; jres_N76186 := NIL;
            jtry_N76186(); jres_N76186 := jr_takeExc();
            IF jres_N76186 # NIL THEN
                jexc_N76186 := jr_excObj(jres_N76186);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_RecordStoreException(jexc_N76186) THEN
                    l_e := jexc_N76186;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ADD__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N76186);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
END m_addHighScore_1__pO_rV;
PROCEDURE (VAR this: RecordStoreHighScoresDesc) m_removeLowestHighScore_0__p_rV*(), EXTENSIBLE;
  VAR
    l_recordStore: Object;
    l_e: Object;
    l_recordEnum: Object;
    l_scoreComparator: Object;
    l_bestHighScore: Object;
    l_recordAsBytes: JIntArray;
    l_byteArrayInputStream: Object;
    l_inputStream: Object;
    l_id: INTEGER;
    l_name: Object;
    l_nextScore: LONGINT;
    l_nextCurrentHighScore: Object;
    l_e_j2: Object;
    jres_N77260: Object;
    jexc_N77260: Object;
    jtbrk_N77260: BOOLEAN;
    jtcont_N77260: BOOLEAN;
    jres_N77268: Object;
    jexc_N77268: Object;
    jtbrk_N77268: BOOLEAN;
    jtcont_N77268: BOOLEAN;
  PROCEDURE ^ jtry_N77260();
  PROCEDURE ^ jtry_N77268();
  PROCEDURE jtry_N77260();
  BEGIN
            l_recordStore := RecordStore__s_openRecordStore_2__hOZ(RecordStoreHighScores__u_getRecordId_1__hO(this.jself, this.f_abeClientInformation), TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_recordEnum := jm_enumerateRecords_3__hOOZ__cRecordStore(l_recordStore, NullRecordFilter__sget_NULL_RECORD_FILTER(), NullRecordComparator__sget_NULL_RECORD_COMPARATOR(), TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_scoreComparator := (jcast_ScoreComparator(this.f_recordComparatorInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_bestHighScore := HighScore__new_4__hITOJ((-1), jr_str("none"), GameInfo__sget_NONE(), jm_getBestScore_0__h__cScoreComparator(l_scoreComparator));
            IF jr_exc # NIL THEN RETURN END;
            
            
            
            WHILE jm_hasNextElement_0__h__cRecordEnumeration(l_recordEnum) DO
                IF jr_exc # NIL THEN RETURN END;
                l_id := jm_nextRecordId_0__h__cRecordEnumeration(l_recordEnum);
                IF jr_exc # NIL THEN RETURN END;
                l_recordAsBytes := jm_getRecord_2__hOI__cTsUtil(this.f_tsUtil, l_recordStore, l_id);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_recordAsBytes # NIL) THEN
                    l_byteArrayInputStream := ByteArrayInputStream__new_1__hAB(l_recordAsBytes);
                    IF jr_exc # NIL THEN RETURN END;
                    l_inputStream := DataInputStream__new_1__hO(l_byteArrayInputStream);
                    IF jr_exc # NIL THEN RETURN END;
                    l_name := jm_readUTF_0__h__cDataInputStream(l_inputStream);
                    IF jr_exc # NIL THEN RETURN END;
                    l_nextScore := jm_readLong_0__h__cDataInputStream(l_inputStream);
                    IF jr_exc # NIL THEN RETURN END;
                    l_nextCurrentHighScore := HighScore__new_4__hITOJ(l_id, l_name, GameInfo__sget_NONE(), l_nextScore);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (jm_compare_2__hABAB__cRecordComparator(this.f_recordComparatorInterface, jm_getAsBytes_0__h__cHighScore(l_nextCurrentHighScore), jm_getAsBytes_0__h__cHighScore(l_bestHighScore)) = RecordComparator__sget_FOLLOWS()) THEN
                        l_bestHighScore := l_nextCurrentHighScore;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getId_0__h__cHighScore(l_bestHighScore) # (-1)) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendlong_1__hJ__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Removing Lowest HighScore: ")), jm_getScore_0__h__cHighScore(l_bestHighScore))), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_deleteRecord_1__hI__cRecordStore(l_recordStore, jm_getId_0__h__cHighScore(l_bestHighScore));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77260;
  PROCEDURE jtry_N77268();
  BEGIN
                IF (l_recordStore # NIL) THEN
                    PreLogUtil__s_put_3__hTOT(jr_str("Closing RecordStore"), this.jself, jr_str("removeLowestHighScore"));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_closeRecordStore_0__h__cRecordStore(l_recordStore);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N77268;
BEGIN
        l_recordStore := NullRecordStore__sget_NULL_RECORD_STORE();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N77260 := FALSE; jtcont_N77260 := FALSE; jres_N77260 := NIL;
        jtry_N77260(); jres_N77260 := jr_takeExc();
        IF jres_N77260 # NIL THEN
            jexc_N77260 := jr_excObj(jres_N77260);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_RecordStoreException(jexc_N77260) THEN
                l_e := jexc_N77260;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("removeLowestHighScore"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_Exception(jexc_N77260) THEN
                l_e_j2 := jexc_N77260;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("removeLowestHighScore"), l_e_j2);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            jtbrk_N77268 := FALSE; jtcont_N77268 := FALSE; jres_N77268 := NIL;
            jtry_N77268(); jres_N77268 := jr_takeExc();
            IF jres_N77268 # NIL THEN
                jexc_N77268 := jr_excObj(jres_N77268);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_RecordStoreException(jexc_N77268) THEN
                    l_e := jexc_N77268;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("removeLowestHighScore"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N77268);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
                jr_throw(jres_N77260);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            jtbrk_N77268 := FALSE; jtcont_N77268 := FALSE; jres_N77268 := NIL;
            jtry_N77268(); jres_N77268 := jr_takeExc();
            IF jres_N77268 # NIL THEN
                jexc_N77268 := jr_excObj(jres_N77268);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_RecordStoreException(jexc_N77268) THEN
                    l_e := jexc_N77268;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("removeLowestHighScore"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N77268);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
END m_removeLowestHighScore_0__p_rV;
PROCEDURE (VAR this: RecordStoreHighScoresDesc) m_load_0__p_rV*(), EXTENSIBLE;
  VAR
    l_recordStore: Object;
    l_e: Object;
    l_recordEnum: Object;
    l_recordAsBytes: JIntArray;
    l_byteArrayInputStream: Object;
    l_inputStream: Object;
    l_id: INTEGER;
    l_name: Object;
    l_score: LONGINT;
    l_newHighScore: Object;
    l_list: Object;
    l_size: INTEGER;
    l_lastIndex: INTEGER;
    l_highScore: Object;
    l_index: INTEGER;
    l_e_j3: Object;
    l_e_j4: Object;
    l_e_j1: Object;
    l_e_j2: Object;
    jres_N78823: Object;
    jexc_N78823: Object;
    jtbrk_N78823: BOOLEAN;
    jtcont_N78823: BOOLEAN;
    jres_N78831: Object;
    jexc_N78831: Object;
    jtbrk_N78831: BOOLEAN;
    jtcont_N78831: BOOLEAN;
    jres_N79542: Object;
    jexc_N79542: Object;
    jtbrk_N79542: BOOLEAN;
    jtcont_N79542: BOOLEAN;
  PROCEDURE ^ jtry_N78823();
  PROCEDURE ^ jtry_N78831();
  PROCEDURE ^ jtry_N79542();
  PROCEDURE jtry_N78823();
  BEGIN
            l_recordStore := RecordStore__s_openRecordStore_2__hOZ(RecordStoreHighScores__u_getRecordId_1__hO(this.jself, this.f_abeClientInformation), TRUE);
            IF jr_exc # NIL THEN RETURN END;
            RecordStoreHighScores__u_setList_1__hO(this.jself, BasicArrayListD__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_recordEnum := jm_enumerateRecords_3__hOOZ__cRecordStore(l_recordStore, NullRecordFilter__sget_NULL_RECORD_FILTER(), NullRecordComparator__sget_NULL_RECORD_COMPARATOR(), TRUE);
            IF jr_exc # NIL THEN RETURN END;
            
            
            
            WHILE jm_hasNextElement_0__h__cRecordEnumeration(l_recordEnum) DO
                IF jr_exc # NIL THEN RETURN END;
                l_id := jm_nextRecordId_0__h__cRecordEnumeration(l_recordEnum);
                IF jr_exc # NIL THEN RETURN END;
                l_recordAsBytes := jm_getRecord_2__hOI__cTsUtil(this.f_tsUtil, l_recordStore, l_id);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_recordAsBytes # NIL) THEN
                    l_byteArrayInputStream := ByteArrayInputStream__new_1__hAB(l_recordAsBytes);
                    IF jr_exc # NIL THEN RETURN END;
                    l_inputStream := DataInputStream__new_1__hO(l_byteArrayInputStream);
                    IF jr_exc # NIL THEN RETURN END;
                    jtbrk_N79542 := FALSE; jtcont_N79542 := FALSE; jres_N79542 := NIL;
                    jtry_N79542(); jres_N79542 := jr_takeExc();
                    IF jres_N79542 # NIL THEN
                        jexc_N79542 := jr_excObj(jres_N79542);
                        IF jr_exc # NIL THEN RETURN END;
            IF jisa_EOFException(jexc_N79542) THEN
                            l_e_j3 := jexc_N79542;
                        jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("EOF"), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings), l_e_j3);
                        IF jr_exc # NIL THEN RETURN END;
                        jr_throw(l_e_j3);
                        IF jr_exc # NIL THEN RETURN END;
            ELSE
                            jr_throw(jres_N79542);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78823;
  PROCEDURE jtry_N78831();
  BEGIN
                IF (l_recordStore # NIL) THEN
                    PreLogUtil__s_put_3__hTOT(jr_str("Closing RecordStore"), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_closeRecordStore_0__h__cRecordStore(l_recordStore);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N78831;
  PROCEDURE jtry_N79542();
  BEGIN
                        l_name := jm_readUTF_0__h__cDataInputStream(l_inputStream);
                        IF jr_exc # NIL THEN RETURN END;
                        l_score := jm_readLong_0__h__cDataInputStream(l_inputStream);
                        IF jr_exc # NIL THEN RETURN END;
                        l_newHighScore := HighScore__new_4__hITOJ(l_id, l_name, GameInfo__sget_NONE(), l_score);
                        IF jr_exc # NIL THEN RETURN END;
                        l_list := RecordStoreHighScores__u_getList_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        l_size := jm_size_0__h__cBasicArrayList(l_list);
                        IF jr_exc # NIL THEN RETURN END;
                        l_lastIndex := l_size;
                        l_index := 0;
                        LOOP
                            IF ~((l_index < l_size)) THEN EXIT END;
                            IF jr_exc # NIL THEN RETURN END;
                            l_highScore := jcast_HighScore(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
                            IF jr_exc # NIL THEN RETURN END;
                            IF (jm_compare_2__hABAB__cRecordComparator(this.f_recordComparatorInterface, jm_getAsBytes_0__h__cHighScore(l_newHighScore), jm_getAsBytes_0__h__cHighScore(l_highScore)) = RecordComparator__sget_PRECEDES()) THEN
                                l_lastIndex := l_index;
                                EXIT;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                            l_index := l_index + 1;
                        END;
                        jm_addAt_2__hIO__cBasicArrayList(l_list, l_lastIndex, l_newHighScore);
                        IF jr_exc # NIL THEN RETURN END;
  END jtry_N79542;
BEGIN
        l_recordStore := NullRecordStore__sget_NULL_RECORD_STORE();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N78823 := FALSE; jtcont_N78823 := FALSE; jres_N78823 := NIL;
        jtry_N78823(); jres_N78823 := jr_takeExc();
        IF jres_N78823 # NIL THEN
            jexc_N78823 := jr_excObj(jres_N78823);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_RecordStoreNotFoundException(jexc_N78823) THEN
                l_e_j4 := jexc_N78823;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("No High Scores"), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings), l_e_j4);
            IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_RecordStoreException(jexc_N78823) THEN
                l_e := jexc_N78823;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_UNKNOWN__cCommonStrings(this.f_commonStrings), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_IOException(jexc_N78823) THEN
                l_e_j1 := jexc_N78823;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_UNKNOWN__cCommonStrings(this.f_commonStrings), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings), l_e_j1);
            IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_Exception(jexc_N78823) THEN
                l_e_j2 := jexc_N78823;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_UNKNOWN__cCommonStrings(this.f_commonStrings), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings), l_e_j2);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            jtbrk_N78831 := FALSE; jtcont_N78831 := FALSE; jres_N78831 := NIL;
            jtry_N78831(); jres_N78831 := jr_takeExc();
            IF jres_N78831 # NIL THEN
                jexc_N78831 := jr_excObj(jres_N78831);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_RecordStoreException(jexc_N78831) THEN
                    l_e := jexc_N78831;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N78831);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
                jr_throw(jres_N78823);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            jtbrk_N78831 := FALSE; jtcont_N78831 := FALSE; jres_N78831 := NIL;
            jtry_N78831(); jres_N78831 := jr_takeExc();
            IF jres_N78831 # NIL THEN
                jexc_N78831 := jr_excObj(jres_N78831);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_RecordStoreException(jexc_N78831) THEN
                    l_e := jexc_N78831;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N78831);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
END m_load_0__p_rV;
PROCEDURE (VAR this: RecordStoreHighScoresDesc) m_isTooManyHighScores_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((RecordStoreHighScores__u_getList_0__h(this.jself) # NIL) & (jm_size_0__h__cBasicArrayList(RecordStoreHighScores__u_getList_0__h(this.jself)) < this.f_MAXHIGHSCORES)) THEN
            RETURN FALSE;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("HighScores RecordStore Max Reached: ")), this.f_MAXHIGHSCORES)), this.jself, jr_str("isTooManyHighScores"));
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isTooManyHighScores_0__p_rZ;
PROCEDURE (VAR this: RecordStoreHighScoresDesc) m_isBestScore_1__pO_rZ*(l_newHighScore: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_list: Object;
    l_size: INTEGER;
    l_highScore: Object;
    l_index: INTEGER;
    l_e_j2: Object;
    jres_N80950: Object;
    jexc_N80950: Object;
    jtbrk_N80950: BOOLEAN;
    jtcont_N80950: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N80950();
  BEGIN
            IF (~RecordStoreHighScores__u_isTooManyHighScores_0__h(this.jself)) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Slot Available for a High Score"), this.jself, jr_str("isBestScore"));
                IF jr_exc # NIL THEN RETURN END;
                jretv := TRUE; jret := TRUE; RETURN;
            ELSE
                l_list := RecordStoreHighScores__u_getList_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_size_0__h__cBasicArrayList(l_list);
                IF jr_exc # NIL THEN RETURN END;
                l_index := 0;
                WHILE (l_index < l_size) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_highScore := jcast_HighScore(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
                    IF jr_exc # NIL THEN RETURN END;
                    IF (jm_compare_2__hABAB__cRecordComparator(this.f_recordComparatorInterface, jm_getAsBytes_0__h__cHighScore(l_newHighScore), jm_getAsBytes_0__h__cHighScore(l_highScore)) = RecordComparator__sget_FOLLOWS()) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Obtained a High Score"), this.jself, jr_str("isBestScore"));
                        IF jr_exc # NIL THEN RETURN END;
                        jretv := TRUE; jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Not a High Score"), this.jself, jr_str("isBestScore"));
            IF jr_exc # NIL THEN RETURN END;
            jretv := FALSE; jret := TRUE; RETURN;
  END jtry_N80950;
BEGIN
        jtbrk_N80950 := FALSE; jtcont_N80950 := FALSE; jres_N80950 := NIL;
        jtry_N80950(); jres_N80950 := jr_takeExc();
        IF jres_N80950 # NIL THEN
            jexc_N80950 := jr_excObj(jres_N80950);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N80950) THEN
                l_e_j2 := jexc_N80950;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ADD__cCommonStrings(this.f_commonStrings), l_e_j2);
            IF jr_exc # NIL THEN RETURN FALSE END;
            jr_throw(l_e_j2);
            IF jr_exc # NIL THEN RETURN FALSE END;
            ELSE
                jr_throw(jres_N80950);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_isBestScore_1__pO_rZ;
PROCEDURE (VAR this: RecordStoreHighScoresDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_list: Object;
    l_size: INTEGER;
    l_highScore: Object;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, RecordStoreHighScores__super_toString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_list := RecordStoreHighScores__u_getList_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_highScore := jcast_HighScore(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getScoreString_0__h__cHighScore(l_highScore));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COMMA_SEP__cCommonSeps(CommonSeps__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

