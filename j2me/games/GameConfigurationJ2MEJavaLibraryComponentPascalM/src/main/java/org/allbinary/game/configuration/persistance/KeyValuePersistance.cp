(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.persistance*)

(*jclass KeyValuePersistance extends BasicPersitance*)
TYPE
  KeyValuePersistance* = POINTER TO KeyValuePersistanceDesc;
  KeyValuePersistanceDesc* = EXTENSIBLE RECORD (BasicPersitanceDesc)
    f_tsUtil*: Object;
  END;
VAR
  KeyValuePersistance__sinit: BOOLEAN;
PROCEDURE KeyValuePersistance__clinit*();
BEGIN
    IF KeyValuePersistance__sinit THEN RETURN END;
    KeyValuePersistance__sinit := TRUE;
    BasicPersitance__clinit();
    IF jr_exc # NIL THEN RETURN END;
END KeyValuePersistance__clinit;
PROCEDURE KeyValuePersistance__initFields*(this: KeyValuePersistance);
BEGIN
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END KeyValuePersistance__initFields;
PROCEDURE KeyValuePersistance__init_1__pT*(this: KeyValuePersistance; l_recordId: Object);
BEGIN
        BasicPersitance__init_1__hT(this, l_recordId);
        IF jr_exc # NIL THEN RETURN END;
        KeyValuePersistance__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END KeyValuePersistance__init_1__pT;
PROCEDURE KeyValuePersistance__new_1__pT*(l_recordId: Object): Object;
  VAR this: KeyValuePersistance;
BEGIN
    KeyValuePersistance__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeyValuePersistance__init_1__pT(this, l_recordId);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyValuePersistance__new_1__pT;
PROCEDURE (VAR this: KeyValuePersistanceDesc) m_loadAll_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
BEGIN
        KeyValuePersistance__u_loadAllSize_2__hOI(this.jself, l_abeClientInformation, 1);
        IF jr_exc # NIL THEN RETURN END;
END m_loadAll_1__pO_rV;
PROCEDURE (VAR this: KeyValuePersistanceDesc) m_loadAllSize_2__pOI_rV*(l_abeClientInformation: Object; l_size: INTEGER), EXTENSIBLE;
  VAR
    l_recordStore: Object;
    l_recordEnum: Object;
    l_hashtable: Object;
    l_name: Object;
    l_value: Object;
    l_smallIntegerSingletonFactory: Object;
    l_stringBuffer: Object;
    l_recordAsBytes: JIntArray;
    l_byteArrayInputStream: Object;
    l_inputStream: Object;
    l_id: INTEGER;
    l_index: INTEGER;
    l_e: Object;
    jres_N72318: Object;
    jexc_N72318: Object;
    jtbrk_N72318: BOOLEAN;
    jtcont_N72318: BOOLEAN;
  PROCEDURE jtry_N72318();
  BEGIN
            l_recordStore := RecordStore__s_openRecordStore_2__hTZ(KeyValuePersistance__u_getRecordId_1__hO(this.jself, l_abeClientInformation), TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_recordEnum := jm_enumerateRecords_3__hOOZ__cRecordStore(l_recordStore, NullRecordFilter__sget_NULL_RECORD_FILTER(), NullRecordComparator__sget_NULL_RECORD_COMPARATOR(), TRUE);
            IF jr_exc # NIL THEN RETURN END;
            
            
            
            l_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            
            
            
            WHILE jm_hasNextElement_0__h__cRecordEnumeration(l_recordEnum) DO
                IF jr_exc # NIL THEN RETURN END;
                l_id := jm_nextRecordId_0__h__cRecordEnumeration(l_recordEnum);
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_LOADING_ID__cPersistanceStrings(this.f_persistanceStrings)), l_id)), this.jself, jgetf_LOAD_ALL__cPersistanceStrings(this.f_persistanceStrings));
                IF jr_exc # NIL THEN RETURN END;
                l_recordAsBytes := jm_getRecord_2__hOI__cTsUtil(this.f_tsUtil, l_recordStore, l_id);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_recordAsBytes # NIL) THEN
                    l_byteArrayInputStream := ByteArrayInputStream__new_1__hAB(l_recordAsBytes);
                    IF jr_exc # NIL THEN RETURN END;
                    l_inputStream := DataInputStream__new_1__hO(l_byteArrayInputStream);
                    IF jr_exc # NIL THEN RETURN END;
                    l_hashtable := ABHashtable__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := 0;
                    WHILE (l_index < l_size) DO
                        IF jr_exc # NIL THEN RETURN END;
                        l_name := jm_readUTF_0__h__cDataInputStream(l_inputStream);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_readUTF_0__h__cDataInputStream(l_inputStream);
                        IF jr_exc # NIL THEN RETURN END;
                        l_value := jm_readUTF_0__h__cDataInputStream(l_inputStream);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_put_2__hTT__cABHashtable(l_hashtable, l_name, l_value);
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := l_index + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hO__cBasicArrayList(this.f_valueList, l_hashtable);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hO__cBasicArrayList(this.f_idList, jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, l_id));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72318;
BEGIN
        l_recordStore := NullRecordStore__sget_NULL_RECORD_STORE();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N72318 := FALSE; jtcont_N72318 := FALSE; jres_N72318 := NIL;
        jtry_N72318(); jres_N72318 := jr_takeExc();
        IF jres_N72318 # NIL THEN
            jexc_N72318 := jr_excObj(jres_N72318);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72318) THEN
                l_e := jexc_N72318;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            IF (l_recordStore # NIL) THEN
                PreLogUtil__s_put_3__hTOT(jgetf_CLOSING_RECORDSTORE__cPersistanceStrings(this.f_persistanceStrings), this.jself, jgetf_LOAD_ALL__cPersistanceStrings(this.f_persistanceStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_closeRecordStore_0__h__cRecordStore(l_recordStore);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N72318);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            IF (l_recordStore # NIL) THEN
                PreLogUtil__s_put_3__hTOT(jgetf_CLOSING_RECORDSTORE__cPersistanceStrings(this.f_persistanceStrings), this.jself, jgetf_LOAD_ALL__cPersistanceStrings(this.f_persistanceStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_closeRecordStore_0__h__cRecordStore(l_recordStore);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
END m_loadAllSize_2__pOI_rV;
PROCEDURE (VAR this: KeyValuePersistanceDesc) m_save_2__pOO_rV*(l_abeClientInformation: Object; l_hashtable: Object), EXTENSIBLE;
  VAR
    l_recordStore: Object;
    l_byteArrayOutputStream: Object;
    l_outputStream: Object;
    l_value: Object;
    l_commonSeps: Object;
    l_objectArray: JObjArray;
    l_anyType: Object;
    l_size: INTEGER;
    l_index: INTEGER;
    l_tsUtil: Object;
    l_savedGameBytes: JIntArray;
    l_e: Object;
    jres_N73763: Object;
    jexc_N73763: Object;
    jtbrk_N73763: BOOLEAN;
    jtcont_N73763: BOOLEAN;
  PROCEDURE jtry_N73763();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_SAVING__cPersistanceStrings(this.f_persistanceStrings)), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_hashtable))), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_recordStore := RecordStore__s_openRecordStore_2__hTZ(KeyValuePersistance__u_getRecordId_1__hO(this.jself, l_abeClientInformation), TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_byteArrayOutputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_outputStream := DataOutputStream__new_1__hO(l_byteArrayOutputStream);
            IF jr_exc # NIL THEN RETURN END;
            
            l_commonSeps := CommonSeps__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_objectArray := jm_getKeysAsArray_1__hO__cHashtableUtil(HashtableUtil__s_getInstance_0__h(), l_hashtable);
            IF jr_exc # NIL THEN RETURN END;
            
            l_size := jr_alen(l_objectArray);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_writeUTF_1__hT__cDataOutputStream(l_outputStream, jcast_String(l_objectArray.a[l_index]));
                IF jr_exc # NIL THEN RETURN END;
                jm_writeUTF_1__hT__cDataOutputStream(l_outputStream, jgetf_EQUALS__cCommonSeps(l_commonSeps));
                IF jr_exc # NIL THEN RETURN END;
                l_anyType := l_objectArray.a[l_index];
                l_value := jcast_String(jm_get_1__hO__cABHashtable(l_hashtable, l_anyType));
                IF jr_exc # NIL THEN RETURN END;
                jm_writeUTF_1__hT__cDataOutputStream(l_outputStream, l_value);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_tsUtil := TsUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_savedGameBytes := jm_getByteArray_1__hT__cTsUtil(l_tsUtil, jm_toString_0__h__cByteArrayOutputStream(l_byteArrayOutputStream));
            IF jr_exc # NIL THEN RETURN END;
            jm_addRecord_3__hABII__cRecordStore(l_recordStore, l_savedGameBytes, 0, jr_alen(l_savedGameBytes));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73763;
BEGIN
        l_recordStore := NullRecordStore__sget_NULL_RECORD_STORE();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N73763 := FALSE; jtcont_N73763 := FALSE; jres_N73763 := NIL;
        jtry_N73763(); jres_N73763 := jr_takeExc();
        IF jres_N73763 # NIL THEN
            jexc_N73763 := jr_excObj(jres_N73763);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73763) THEN
                l_e := jexc_N73763;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            IF (l_recordStore # NIL) THEN
                PreLogUtil__s_put_3__hTOT(jgetf_CLOSING_RECORDSTORE__cPersistanceStrings(this.f_persistanceStrings), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_closeRecordStore_0__h__cRecordStore(l_recordStore);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N73763);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            IF (l_recordStore # NIL) THEN
                PreLogUtil__s_put_3__hTOT(jgetf_CLOSING_RECORDSTORE__cPersistanceStrings(this.f_persistanceStrings), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_closeRecordStore_0__h__cRecordStore(l_recordStore);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
END m_save_2__pOO_rV;
PROCEDURE (VAR this: KeyValuePersistanceDesc) m_get_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
  VAR
    l_hashtable: Object;
BEGIN
        l_hashtable := jcast_ABHashtable(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_valueList), l_index));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashtable;
    RETURN NIL;
END m_get_1__pI_rO;

