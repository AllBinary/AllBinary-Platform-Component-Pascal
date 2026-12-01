(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass InputPersistance extends BasicPersitance*)
TYPE
  InputPersistance* = POINTER TO InputPersistanceDesc;
  InputPersistanceDesc* = EXTENSIBLE RECORD (BasicPersitanceDesc)
    f_hashtableUtil*: Object;
  END;
VAR
  InputPersistance__sinit: BOOLEAN;
PROCEDURE InputPersistance__clinit*();
BEGIN
    IF InputPersistance__sinit THEN RETURN END;
    InputPersistance__sinit := TRUE;
    BasicPersitance__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputPersistance__clinit;
PROCEDURE InputPersistance__initFields*(this: InputPersistance);
BEGIN
    this.f_hashtableUtil := HashtableUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputPersistance__initFields;
PROCEDURE InputPersistance__init_1__pT*(this: InputPersistance; l_name: Object);
BEGIN
        BasicPersitance__init_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        InputPersistance__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END InputPersistance__init_1__pT;
PROCEDURE InputPersistance__new_1__pT*(l_name: Object): Object;
  VAR this: InputPersistance;
BEGIN
    InputPersistance__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputPersistance__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputPersistance__new_1__pT;
PROCEDURE (VAR this: InputPersistanceDesc) m_loadAll_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
  VAR
    l_recordStore: Object;
    l_recordEnum: Object;
    l_hashtable: Object;
    l_stringBuffer: Object;
    l_smallIntegerSingletonFactory: Object;
    l_id: INTEGER;
BEGIN
        l_recordStore := RecordStore__s_openRecordStore_2__hTZ(InputPersistance__u_getRecordId_1__hO(this.jself, l_abeClientInformation), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        l_recordEnum := jm_enumerateRecords_3__hOOZ__cRecordStore(l_recordStore, NullRecordFilter__sget_NULL_RECORD_FILTER(), NullRecordComparator__sget_NULL_RECORD_COMPARATOR(), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        
        WHILE jm_hasNextElement_0__h__cRecordEnumeration(l_recordEnum) DO
            IF jr_exc # NIL THEN RETURN END;
            l_id := jm_nextRecordId_0__h__cRecordEnumeration(l_recordEnum);
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_LOADING_ID__cPersistanceStrings(this.f_persistanceStrings)), l_id)), this.jself, jgetf_LOAD_ALL__cPersistanceStrings(this.f_persistanceStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_valueList, l_hashtable);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_idList, jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, l_id));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_closeRecordStore_0__h__cRecordStore(l_recordStore);
        IF jr_exc # NIL THEN RETURN END;
END m_loadAll_1__pO_rV;
PROCEDURE (VAR this: InputPersistanceDesc) m_save_2__pOO_rV*(l_abeClientInformation: Object; l_hashtable: Object), EXTENSIBLE;
  VAR
    l_recordStore: Object;
    l_gameActionInput: Object;
    l_list: Object;
    l_input: Object;
    l_inputObjectArray: JObjArray;
    l_size: INTEGER;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_NOT_SAVING__cPersistanceStrings(this.f_persistanceStrings)), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_hashtable))), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_recordStore := RecordStore__s_openRecordStore_2__hTZ(InputPersistance__u_getRecordId_1__hO(this.jself, l_abeClientInformation), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        l_inputObjectArray := jm_getKeysAsArray_1__hO__cHashtableUtil(this.f_hashtableUtil, l_hashtable);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_inputObjectArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_gameActionInput := jcast_Input(l_inputObjectArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_list := jcast_BasicArrayList(jm_get_1__hO__cABHashtable(l_hashtable, l_inputObjectArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := 0;
        WHILE (l_index2 < jm_size_0__h__cBasicArrayList(l_list)) DO
            IF jr_exc # NIL THEN RETURN END;
                l_input := jcast_Input(jm_get_1__hI__cBasicArrayList(l_list, l_index2));
                IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_closeRecordStore_0__h__cRecordStore(l_recordStore);
        IF jr_exc # NIL THEN RETURN END;
END m_save_2__pOO_rV;

