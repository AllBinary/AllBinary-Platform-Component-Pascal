(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.score*)

(*jclass HighScoreNamePersistanceSingleton extends Object*)
TYPE
  HighScoreNamePersistanceSingleton* = POINTER TO HighScoreNamePersistanceSingletonDesc;
  HighScoreNamePersistanceSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_tsUtil*: Object;
    f_commonStrings*: Object;
    f_platformRecordIdUtil*: Object;
    f_RECORD_ID*: Object;
    f_name*: Object;
    f_nameBasicArrayList*: Object;
  END;
VAR
  HighScoreNamePersistanceSingleton__sinit: BOOLEAN;
  HighScoreNamePersistanceSingleton__sv_SINGLETON*: Object;
PROCEDURE HighScoreNamePersistanceSingleton__sget_SINGLETON*(): Object; BEGIN HighScoreNamePersistanceSingleton__clinit(); RETURN HighScoreNamePersistanceSingleton__sv_SINGLETON END HighScoreNamePersistanceSingleton__sget_SINGLETON;
PROCEDURE HighScoreNamePersistanceSingleton__sset_SINGLETON*(v: Object): Object; BEGIN HighScoreNamePersistanceSingleton__clinit(); HighScoreNamePersistanceSingleton__sv_SINGLETON := v; RETURN v END HighScoreNamePersistanceSingleton__sset_SINGLETON;
PROCEDURE HighScoreNamePersistanceSingleton__clinit*();
BEGIN
    IF HighScoreNamePersistanceSingleton__sinit THEN RETURN END;
    HighScoreNamePersistanceSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HighScoreNamePersistanceSingleton__sv_SINGLETON := HighScoreNamePersistanceSingleton__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HighScoreNamePersistanceSingleton__clinit;
PROCEDURE HighScoreNamePersistanceSingleton__initFields*(this: HighScoreNamePersistanceSingleton);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_platformRecordIdUtil := PlatformRecordIdUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_RECORD_ID := jr_str("_SN");
    IF jr_exc # NIL THEN RETURN END;
    this.f_name := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_nameBasicArrayList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HighScoreNamePersistanceSingleton__initFields;
PROCEDURE HighScoreNamePersistanceSingleton__init_0__p*(this: HighScoreNamePersistanceSingleton);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HighScoreNamePersistanceSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HighScoreNamePersistanceSingleton__init_0__p;
PROCEDURE HighScoreNamePersistanceSingleton__new_0__p*(): Object;
  VAR this: HighScoreNamePersistanceSingleton;
BEGIN
    HighScoreNamePersistanceSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HighScoreNamePersistanceSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HighScoreNamePersistanceSingleton__new_0__p;
PROCEDURE HighScoreNamePersistanceSingleton__s_getInstance_0__p*(): Object;
BEGIN
    HighScoreNamePersistanceSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HighScoreNamePersistanceSingleton__sget_SINGLETON();
    RETURN NIL;
END HighScoreNamePersistanceSingleton__s_getInstance_0__p;
PROCEDURE (VAR this: HighScoreNamePersistanceSingletonDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_name := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: HighScoreNamePersistanceSingletonDesc) m_deleteAll_2__pOO_rV*(l_abeClientInformation: Object; l_gameInfo: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_integer: Object;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(this.f_nameBasicArrayList);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_integer := jcast_Integer(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_nameBasicArrayList), l_index));
            IF jr_exc # NIL THEN RETURN END;
            HighScoreNamePersistanceSingleton__u_delete_3__hOOI(this.jself, l_abeClientInformation, l_gameInfo, jm_intValue_0__h__cInteger(l_integer));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        HighScoreNamePersistanceSingleton__u_clear_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_deleteAll_2__pOO_rV;
PROCEDURE (VAR this: HighScoreNamePersistanceSingletonDesc) m_getRecordId_1__pO_rT*(l_abeClientInformation: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getRecordId_2__hOT__cPlatformRecordIdUtil(this.f_platformRecordIdUtil, l_abeClientInformation, this.f_RECORD_ID);
    RETURN NIL;
END m_getRecordId_1__pO_rT;
PROCEDURE (VAR this: HighScoreNamePersistanceSingletonDesc) m_delete_3__pOOI_rV*(l_abeClientInformation: Object; l_gameInfo: Object; l_deleteId: INTEGER), EXTENSIBLE;
  VAR
    l_recordStore: Object;
    l_e: Object;
    jres_N73912: Object;
    jexc_N73912: Object;
    jtbrk_N73912: BOOLEAN;
    jtcont_N73912: BOOLEAN;
  PROCEDURE jtry_N73912();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Deleting: ")), l_deleteId)), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_recordStore := RecordStore__s_openRecordStore_2__hOZ(HighScoreNamePersistanceSingleton__u_getRecordId_1__hO(this.jself, l_abeClientInformation), TRUE);
            IF jr_exc # NIL THEN RETURN END;
            jm_deleteRecord_1__hI__cRecordStore(l_recordStore, l_deleteId);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73912;
BEGIN
        l_recordStore := NullRecordStore__sget_NULL_RECORD_STORE();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N73912 := FALSE; jtcont_N73912 := FALSE; jres_N73912 := NIL;
        jtry_N73912(); jres_N73912 := jr_takeExc();
        IF jres_N73912 # NIL THEN
            jexc_N73912 := jr_excObj(jres_N73912);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73912) THEN
                l_e := jexc_N73912;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            IF (l_recordStore # NIL) THEN
                PreLogUtil__s_put_3__hTOT(jr_str("Closing RecordStore"), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_closeRecordStore_0__h__cRecordStore(l_recordStore);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N73912);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            IF (l_recordStore # NIL) THEN
                PreLogUtil__s_put_3__hTOT(jr_str("Closing RecordStore"), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_closeRecordStore_0__h__cRecordStore(l_recordStore);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
END m_delete_3__pOOI_rV;
PROCEDURE (VAR this: HighScoreNamePersistanceSingletonDesc) m_getIds_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_nameBasicArrayList;
    RETURN NIL;
END m_getIds_0__p_rO;
PROCEDURE (VAR this: HighScoreNamePersistanceSingletonDesc) m_load_2__pOO_rT*(l_abeClientInformation: Object; l_gameInfo: Object): Object, EXTENSIBLE;
  VAR
    l_recordStore: Object;
    l_e_j1: Object;
    l_LOADING_ID: Object;
    l_recordEnum: Object;
    l_smallIntegerSingletonFactory: Object;
    l_recordAsBytes: JIntArray;
    l_byteArrayInputStream: Object;
    l_inputStream: Object;
    l_id: INTEGER;
    l_e: Object;
    jres_N74459: Object;
    jexc_N74459: Object;
    jtbrk_N74459: BOOLEAN;
    jtcont_N74459: BOOLEAN;
    jres_N74467: Object;
    jexc_N74467: Object;
    jtbrk_N74467: BOOLEAN;
    jtcont_N74467: BOOLEAN;
  PROCEDURE ^ jtry_N74459();
  PROCEDURE ^ jtry_N74467();
  PROCEDURE jtry_N74459();
  BEGIN
            IF (this.f_name = jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())) THEN
                l_LOADING_ID := jr_str("Loading id: ");
                IF jr_exc # NIL THEN RETURN END;
                l_recordStore := RecordStore__s_openRecordStore_2__hOZ(HighScoreNamePersistanceSingleton__u_getRecordId_1__hO(this.jself, l_abeClientInformation), TRUE);
                IF jr_exc # NIL THEN RETURN END;
                l_recordEnum := jm_enumerateRecords_3__hOOZ__cRecordStore(l_recordStore, NullRecordFilter__sget_NULL_RECORD_FILTER(), NullRecordComparator__sget_NULL_RECORD_COMPARATOR(), TRUE);
                IF jr_exc # NIL THEN RETURN END;
                l_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                
                
                
                WHILE jm_hasNextElement_0__h__cRecordEnumeration(l_recordEnum) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_id := jm_nextRecordId_0__h__cRecordEnumeration(l_recordEnum);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_LOADING_ID), l_id)), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    l_recordAsBytes := jm_getRecord_2__hOI__cTsUtil(this.f_tsUtil, l_recordStore, l_id);
                    IF jr_exc # NIL THEN RETURN END;
                    l_byteArrayInputStream := ByteArrayInputStream__new_1__hAB(l_recordAsBytes);
                    IF jr_exc # NIL THEN RETURN END;
                    l_inputStream := DataInputStream__new_1__hO(l_byteArrayInputStream);
                    IF jr_exc # NIL THEN RETURN END;
                    WHILE (jm_available_0__h__cDataInputStream(l_inputStream) > 0) DO
                        IF jr_exc # NIL THEN RETURN END;
                        this.f_name := jm_readUTF_0__h__cDataInputStream(l_inputStream);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hO__cBasicArrayList(this.f_nameBasicArrayList, jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, l_id));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74459;
  PROCEDURE jtry_N74467();
  BEGIN
                IF (l_recordStore # NIL) THEN
                    PreLogUtil__s_put_3__hTOT(jr_str("Closing RecordStore"), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_closeRecordStore_0__h__cRecordStore(l_recordStore);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N74467;
BEGIN
        l_recordStore := NullRecordStore__sget_NULL_RECORD_STORE();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N74459 := FALSE; jtcont_N74459 := FALSE; jres_N74459 := NIL;
        jtry_N74459(); jres_N74459 := jr_takeExc();
        IF jres_N74459 # NIL THEN
            jexc_N74459 := jr_excObj(jres_N74459);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74459) THEN
                l_e := jexc_N74459;
            HighScoreNamePersistanceSingleton__u_save_3__hOOT(this.jself, l_abeClientInformation, l_gameInfo, this.f_name);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_EXCEPTION_LABEL__cCommonStrings(this.f_commonStrings)), jm_getStackTrace_1__hU__cExceptionUtil(ExceptionUtil__s_getInstance_0__h(), l_e))), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
            jtbrk_N74467 := FALSE; jtcont_N74467 := FALSE; jres_N74467 := NIL;
            jtry_N74467(); jres_N74467 := jr_takeExc();
            IF jres_N74467 # NIL THEN
                jexc_N74467 := jr_excObj(jres_N74467);
                IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_RecordStoreException(jexc_N74467) THEN
                    l_e_j1 := jexc_N74467;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings), l_e_j1);
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                    jr_throw(jres_N74467);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
                jr_throw(jres_N74459);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
            jtbrk_N74467 := FALSE; jtcont_N74467 := FALSE; jres_N74467 := NIL;
            jtry_N74467(); jres_N74467 := jr_takeExc();
            IF jres_N74467 # NIL THEN
                jexc_N74467 := jr_excObj(jres_N74467);
                IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_RecordStoreException(jexc_N74467) THEN
                    l_e_j1 := jexc_N74467;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings), l_e_j1);
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                    jr_throw(jres_N74467);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
        RETURN this.f_name;
    RETURN NIL;
END m_load_2__pOO_rT;
PROCEDURE (VAR this: HighScoreNamePersistanceSingletonDesc) m_save_3__pOOT_rV*(l_abeClientInformation: Object; l_gameInfo: Object; l_name: Object), EXTENSIBLE;
  VAR
    l_recordStore: Object;
    l_e_j1: Object;
    l_byteArrayOutputStream: Object;
    l_outputStream: Object;
    l_savedGameBytes: JIntArray;
    l_e: Object;
    jres_N75868: Object;
    jexc_N75868: Object;
    jtbrk_N75868: BOOLEAN;
    jtcont_N75868: BOOLEAN;
    jres_N75876: Object;
    jexc_N75876: Object;
    jtbrk_N75876: BOOLEAN;
    jtcont_N75876: BOOLEAN;
  PROCEDURE ^ jtry_N75868();
  PROCEDURE ^ jtry_N75876();
  PROCEDURE jtry_N75868();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Saving: ")), l_name)), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_recordStore := RecordStore__s_openRecordStore_2__hOZ(HighScoreNamePersistanceSingleton__u_getRecordId_1__hO(this.jself, l_abeClientInformation), TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_byteArrayOutputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_outputStream := DataOutputStream__new_1__hO(l_byteArrayOutputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_writeUTF_1__hT__cDataOutputStream(l_outputStream, l_name);
            IF jr_exc # NIL THEN RETURN END;
            l_savedGameBytes := jm_toByteArray_0__h__cByteArrayOutputStream(l_byteArrayOutputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_addRecord_3__hABII__cRecordStore(l_recordStore, l_savedGameBytes, 0, jr_alen(l_savedGameBytes));
            IF jr_exc # NIL THEN RETURN END;
            this.f_name := l_name;
  END jtry_N75868;
  PROCEDURE jtry_N75876();
  BEGIN
                IF (l_recordStore # NIL) THEN
                    PreLogUtil__s_put_3__hTOT(jr_str("Closing RecordStore"), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_closeRecordStore_0__h__cRecordStore(l_recordStore);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N75876;
BEGIN
        l_recordStore := NullRecordStore__sget_NULL_RECORD_STORE();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N75868 := FALSE; jtcont_N75868 := FALSE; jres_N75868 := NIL;
        jtry_N75868(); jres_N75868 := jr_takeExc();
        IF jres_N75868 # NIL THEN
            jexc_N75868 := jr_excObj(jres_N75868);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75868) THEN
                l_e := jexc_N75868;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            jtbrk_N75876 := FALSE; jtcont_N75876 := FALSE; jres_N75876 := NIL;
            jtry_N75876(); jres_N75876 := jr_takeExc();
            IF jres_N75876 # NIL THEN
                jexc_N75876 := jr_excObj(jres_N75876);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_RecordStoreException(jexc_N75876) THEN
                    l_e_j1 := jexc_N75876;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings), l_e_j1);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N75876);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
                jr_throw(jres_N75868);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            jtbrk_N75876 := FALSE; jtcont_N75876 := FALSE; jres_N75876 := NIL;
            jtry_N75876(); jres_N75876 := jr_takeExc();
            IF jres_N75876 # NIL THEN
                jexc_N75876 := jr_excObj(jres_N75876);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_RecordStoreException(jexc_N75876) THEN
                    l_e_j1 := jexc_N75876;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings), l_e_j1);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N75876);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
END m_save_3__pOOT_rV;

