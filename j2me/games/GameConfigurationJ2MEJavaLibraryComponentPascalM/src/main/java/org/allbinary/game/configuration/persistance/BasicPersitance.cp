(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.persistance*)

(*jclass BasicPersitance extends Object*)
TYPE
  BasicPersitance* = POINTER TO BasicPersitanceDesc;
  BasicPersitanceDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_persistanceStrings*: Object;
    f_platformRecordIdUtil*: Object;
    f_recordId*: Object;
    f_valueList*: Object;
    f_idList*: Object;
  END;
VAR
  BasicPersitance__sinit: BOOLEAN;
PROCEDURE BasicPersitance__clinit*();
BEGIN
    IF BasicPersitance__sinit THEN RETURN END;
    BasicPersitance__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicPersitance__clinit;
PROCEDURE BasicPersitance__initFields*(this: BasicPersitance);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_persistanceStrings := PersistanceStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_platformRecordIdUtil := PlatformRecordIdUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_valueList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_idList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicPersitance__initFields;
PROCEDURE BasicPersitance__init_1__pT*(this: BasicPersitance; l_recordId: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicPersitance__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_recordId := l_recordId;
END BasicPersitance__init_1__pT;
PROCEDURE BasicPersitance__new_1__pT*(l_recordId: Object): Object;
  VAR this: BasicPersitance;
BEGIN
    BasicPersitance__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicPersitance__init_1__pT(this, l_recordId);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicPersitance__new_1__pT;
PROCEDURE (VAR this: BasicPersitanceDesc) m_deleteRecoreStore_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
BEGIN
        RecordStore__s_deleteRecordStore_1__hO(BasicPersitance__u_getRecordId_1__hO(this.jself, l_abeClientInformation));
        IF jr_exc # NIL THEN RETURN END;
END m_deleteRecoreStore_1__pO_rV;
PROCEDURE (VAR this: BasicPersitanceDesc) m_deleteAll_1__pO_rV*(l_abeClientInformation: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_integer: Object;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(this.f_idList);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_integer := jcast_Integer(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_idList), l_index));
            IF jr_exc # NIL THEN RETURN END;
            BasicPersitance__u_delete_2__hOI(this.jself, l_abeClientInformation, jm_intValue_0__h__cInteger(l_integer));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        BasicPersitance__u_clear_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_deleteAll_1__pO_rV;
PROCEDURE (VAR this: BasicPersitanceDesc) m_delete_2__pOI_rV*(l_abeClientInformation: Object; l_deleteId: INTEGER), EXTENSIBLE;
  VAR
    l_recordStore: Object;
    l_e: Object;
    jres_N70169: Object;
    jexc_N70169: Object;
    jtbrk_N70169: BOOLEAN;
    jtcont_N70169: BOOLEAN;
  PROCEDURE jtry_N70169();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_DELETING_WITH_ID__cPersistanceStrings(this.f_persistanceStrings)), l_deleteId)), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_recordStore := RecordStore__s_openRecordStore_2__hOZ(BasicPersitance__u_getRecordId_1__hO(this.jself, l_abeClientInformation), TRUE);
            IF jr_exc # NIL THEN RETURN END;
            jm_deleteRecord_1__hI__cRecordStore(l_recordStore, l_deleteId);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70169;
BEGIN
        l_recordStore := NullRecordStore__sget_NULL_RECORD_STORE();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N70169 := FALSE; jtcont_N70169 := FALSE; jres_N70169 := NIL;
        jtry_N70169(); jres_N70169 := jr_takeExc();
        IF jres_N70169 # NIL THEN
            jexc_N70169 := jr_excObj(jres_N70169);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70169) THEN
                l_e := jexc_N70169;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            IF (l_recordStore # NIL) THEN
                PreLogUtil__s_put_3__hTOT(jgetf_CLOSING_RECORDSTORE__cPersistanceStrings(this.f_persistanceStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_closeRecordStore_0__h__cRecordStore(l_recordStore);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N70169);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            IF (l_recordStore # NIL) THEN
                PreLogUtil__s_put_3__hTOT(jgetf_CLOSING_RECORDSTORE__cPersistanceStrings(this.f_persistanceStrings), this.jself, jgetf_delete__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_closeRecordStore_0__h__cRecordStore(l_recordStore);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
END m_delete_2__pOI_rV;
PROCEDURE (VAR this: BasicPersitanceDesc) m_getRecordId_1__pO_rT*(l_abeClientInformation: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getRecordId_2__hOT__cPlatformRecordIdUtil(this.f_platformRecordIdUtil, l_abeClientInformation, this.f_recordId);
    RETURN NIL;
END m_getRecordId_1__pO_rT;
PROCEDURE (VAR this: BasicPersitanceDesc) m_getList_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_valueList;
    RETURN NIL;
END m_getList_0__p_rO;
PROCEDURE (VAR this: BasicPersitanceDesc) m_getIds_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_idList;
    RETURN NIL;
END m_getIds_0__p_rO;
PROCEDURE (VAR this: BasicPersitanceDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_valueList);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(this.f_idList);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;

