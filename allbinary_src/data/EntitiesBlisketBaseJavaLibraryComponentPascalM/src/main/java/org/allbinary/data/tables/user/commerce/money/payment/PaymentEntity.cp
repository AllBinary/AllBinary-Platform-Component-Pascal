(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.money.payment*)

(*jclass PaymentEntity extends AbSqlBean implements PaymentEntityInterface*)
TYPE
  PaymentEntity* = POINTER TO PaymentEntityDesc;
  PaymentEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_tableName*: Object;
  END;
VAR
  PaymentEntity__sinit: BOOLEAN;
PROCEDURE PaymentEntity__clinit*();
BEGIN
    IF PaymentEntity__sinit THEN RETURN END;
    PaymentEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentEntity__clinit;
PROCEDURE PaymentEntity__initFields*(this: PaymentEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("payment");
    IF jr_exc # NIL THEN RETURN END;
END PaymentEntity__initFields;
PROCEDURE PaymentEntity__init_0__p*(this: PaymentEntity);
BEGIN
        AbSqlBean__init_1__hO(this, UserDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        PaymentEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        PaymentEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END PaymentEntity__init_0__p;
PROCEDURE PaymentEntity__new_0__p*(): Object;
  VAR this: PaymentEntity;
BEGIN
    PaymentEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentEntity__new_0__p;
PROCEDURE (VAR this: PaymentEntityDesc) m_getLastId_1__pT_rT*(l_userName: Object): Object, EXTENSIBLE;
BEGIN
        RETURN PaymentEntity__super_getLargestIntegerInColumnWhere_3__hTTT(this.jself, PaymentData__sget_ID(), UserData__sget_USERNAME(), l_userName);
    RETURN NIL;
END m_getLastId_1__pT_rT;
PROCEDURE (VAR this: PaymentEntityDesc) m_setDefault_2__pTO_rV*(l_userName: Object; l_index: Object), EXTENSIBLE;
  VAR
    l_updateKeyAndValue: Object;
    l_whereKeyAndValue: Object;
    l_paymentInterface: Object;
    l_e: Object;
    jres_N78089: Object;
    jexc_N78089: Object;
    jtbrk_N78089: BOOLEAN;
    jtcont_N78089: BOOLEAN;
  PROCEDURE jtry_N78089();
  BEGIN
            l_updateKeyAndValue := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_whereKeyAndValue := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereKeyAndValue, UserData__sget_USERNAME(), l_userName);
            IF jr_exc # NIL THEN RETURN END;
            l_paymentInterface := PaymentEntity__u_getDefault_1__hT(this.jself, l_userName);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_paymentInterface # NIL) THEN
                jm_put_2__hTT__cHashMap(l_updateKeyAndValue, jgetf_DEFAULT__cEntryData(EntryData__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(l_whereKeyAndValue, PaymentData__sget_ID(), jm_getId_0__h__cPaymentInterface(l_paymentInterface));
                IF jr_exc # NIL THEN RETURN END;
                PaymentEntity__super_updateWhere_2__hOO(this.jself, l_whereKeyAndValue, l_updateKeyAndValue);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_updateKeyAndValue, jgetf_DEFAULT__cEntryData(EntryData__s_getInstance_0__h()), jgetf_DEFAULT__cEntryData(EntryData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereKeyAndValue, PaymentData__sget_ID(), jm_toString_0__h__cInteger(l_index));
            IF jr_exc # NIL THEN RETURN END;
            PaymentEntity__super_updateWhere_2__hOO(this.jself, l_whereKeyAndValue, l_updateKeyAndValue);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setDefault"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78089;
BEGIN
        jtbrk_N78089 := FALSE; jtcont_N78089 := FALSE; jres_N78089 := NIL;
        jtry_N78089(); jres_N78089 := jr_takeExc();
        IF jres_N78089 # NIL THEN
            jexc_N78089 := jr_excObj(jres_N78089);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78089) THEN
                l_e := jexc_N78089;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setDefault"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78089);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setDefault_2__pTO_rV;
PROCEDURE (VAR this: PaymentEntityDesc) m_get_1__pT_rO*(l_userName: Object): Object, EXTENSIBLE;
  VAR
    l_paymentVector: Object;
    l_keyAndValue: Object;
    l_paymentList: Object;
    l_size: INTEGER;
    l_paymentHashMap: Object;
    l_payment: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N78978: Object;
    jexc_N78978: Object;
    jtbrk_N78978: BOOLEAN;
    jtcont_N78978: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78978();
  BEGIN
            l_paymentVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_keyAndValue := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_keyAndValue, UserData__sget_USERNAME(), l_userName);
            IF jr_exc # NIL THEN RETURN END;
            l_paymentList := PaymentEntity__super_getRows_1__hO(this.jself, l_keyAndValue);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_paymentList);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_paymentHashMap := jcast_HashMap(jm_get_1__hI__cBasicArrayList(l_paymentList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_payment := Payment__new_1__hO(l_paymentHashMap);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_payment # NIL) THEN
                    jm_add_1__hO__cBasicArrayList(l_paymentVector, l_payment);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_paymentVector; jret := TRUE; RETURN;
  END jtry_N78978;
BEGIN
        jtbrk_N78978 := FALSE; jtcont_N78978 := FALSE; jres_N78978 := NIL;
        jtry_N78978(); jres_N78978 := jr_takeExc();
        IF jres_N78978 # NIL THEN
            jexc_N78978 := jr_excObj(jres_N78978);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78978) THEN
                l_e := jexc_N78978;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N78978);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_1__pT_rO;
PROCEDURE (VAR this: PaymentEntityDesc) m_getDefault_1__pT_rO*(l_userName: Object): Object, EXTENSIBLE;
  VAR
    l_paymentHashMap: Object;
    l_updateKeyAndValue: Object;
    l_payment: Object;
    l_e: Object;
    jres_N79706: Object;
    jexc_N79706: Object;
    jtbrk_N79706: BOOLEAN;
    jtcont_N79706: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N79706();
  BEGIN
            l_paymentHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_updateKeyAndValue := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_updateKeyAndValue, jgetf_DEFAULT__cEntryData(EntryData__s_getInstance_0__h()), jgetf_DEFAULT__cEntryData(EntryData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_updateKeyAndValue, UserData__sget_USERNAME(), l_userName);
            IF jr_exc # NIL THEN RETURN END;
            l_paymentHashMap := PaymentEntity__super_getRow_1__hO(this.jself, l_updateKeyAndValue);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_paymentHashMap # NIL) THEN
                l_payment := Payment__new_1__hO(l_paymentHashMap);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getDefault"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := jcast_PaymentInterface(l_payment); jret := TRUE; RETURN;
            ELSE
                jretv := NIL; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79706;
BEGIN
        jtbrk_N79706 := FALSE; jtcont_N79706 := FALSE; jres_N79706 := NIL;
        jtry_N79706(); jres_N79706 := jr_takeExc();
        IF jres_N79706 # NIL THEN
            jexc_N79706 := jr_excObj(jres_N79706);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N79706) THEN
                l_e := jexc_N79706;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getDefault"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N79706);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getDefault_1__pT_rO;
PROCEDURE (VAR this: PaymentEntityDesc) m_remove_2__pTO_rV*(l_userName: Object; l_index: Object), EXTENSIBLE;
  VAR
    l_whereHashMap: Object;
    l_e: Object;
    jres_N80415: Object;
    jexc_N80415: Object;
    jtbrk_N80415: BOOLEAN;
    jtcont_N80415: BOOLEAN;
  PROCEDURE jtry_N80415();
  BEGIN
            l_whereHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereHashMap, UserData__sget_USERNAME(), l_userName);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereHashMap, PaymentData__sget_ID(), jcast_String(jm_toString_0__h__cInteger(l_index)));
            IF jr_exc # NIL THEN RETURN END;
            PaymentEntity__super_deleteWhere_1__hO(this.jself, l_whereHashMap);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("remove"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80415;
BEGIN
        jtbrk_N80415 := FALSE; jtcont_N80415 := FALSE; jres_N80415 := NIL;
        jtry_N80415(); jres_N80415 := jr_takeExc();
        IF jres_N80415 # NIL THEN
            jexc_N80415 := jr_excObj(jres_N80415);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80415) THEN
                l_e := jexc_N80415;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("remove"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80415);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_remove_2__pTO_rV;
PROCEDURE (VAR this: PaymentEntityDesc) m_add_2__pTO_rV*(l_userName: Object; l_paymentInterface: Object), EXTENSIBLE;
  VAR
    l_vector: Object;
    l_random: INTEGER;
    l_calendar: Object;
    l_time: Object;
    l_e: Object;
    jres_N80946: Object;
    jexc_N80946: Object;
    jtbrk_N80946: BOOLEAN;
    jtcont_N80946: BOOLEAN;
  PROCEDURE jtry_N80946();
  BEGIN
            l_vector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getNext_0__h__cPaymentIdGenerator(PaymentIdGenerator__new_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, l_userName);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getName_0__h__cPaymentInterface(l_paymentInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getType_0__h__cPaymentInterface(l_paymentInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getExpiration_0__h__cPaymentInterface(l_paymentInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_random := jm_nextInt_1__hI__cRandom(Random__new_0__h(), SuperCrypt__sget_KEYMAX());
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_encrypt_1__hT__cSuperCrypt(SuperCrypt__new_1__hI(l_random), jm_getNumber_0__h__cPaymentInterface(l_paymentInterface)));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_toString_0__h__cInteger(Integer__new_1__hI(l_random)));
            IF jr_exc # NIL THEN RETURN END;
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, l_time);
            IF jr_exc # NIL THEN RETURN END;
            PaymentEntity__super_insert_1__hO(this.jself, l_vector);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80946;
BEGIN
        jtbrk_N80946 := FALSE; jtcont_N80946 := FALSE; jres_N80946 := NIL;
        jtry_N80946(); jres_N80946 := jr_takeExc();
        IF jres_N80946 # NIL THEN
            jexc_N80946 := jr_excObj(jres_N80946);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80946) THEN
                l_e := jexc_N80946;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80946);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_add_2__pTO_rV;
PROCEDURE (VAR this: PaymentEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_entryData: Object;
    l_stringBuffer: Object;
BEGIN
        l_entryData := EntryData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings)), PaymentEntity__uget_tableName(this.jself)), jgetf_START__cSqlStrings(this.f_sqlStrings)), PaymentData__sget_ID()), jgetf_MAX_BIG_INT_UNSIGNED_AUTO_INCREMENT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_USERNAME()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_DEFAULT__cEntryData(l_entryData)), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), PaymentData__sget_NAME()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), PaymentData__sget_TYPE()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), PaymentData__sget_EXPIRATION()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), PaymentData__sget_NUMBER()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_ENCRYPTION__cEntryData(l_entryData)), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_TIMECREATED__cEntryData(l_entryData)), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings)), PaymentData__sget_ID()), jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: PaymentEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN PaymentEntity__super_createTable_1__hO(this.jself, PaymentEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: PaymentEntityDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN PaymentEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: PaymentEntityDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
BEGIN
        PaymentEntity__super_insert_1__hO(this.jself, l_values);
        IF jr_exc # NIL THEN RETURN END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: PaymentEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN PaymentEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;

