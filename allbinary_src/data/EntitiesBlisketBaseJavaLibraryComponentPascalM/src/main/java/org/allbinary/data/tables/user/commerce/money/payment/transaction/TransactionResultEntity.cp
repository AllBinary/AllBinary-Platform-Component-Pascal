(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.money.payment.transaction*)

(*jclass TransactionResultEntity extends AbSqlBean implements TransactionResultEntityInterface*)
TYPE
  TransactionResultEntity* = POINTER TO TransactionResultEntityDesc;
  TransactionResultEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_tableName*: Object;
  END;
VAR
  TransactionResultEntity__sinit: BOOLEAN;
PROCEDURE TransactionResultEntity__clinit*();
BEGIN
    IF TransactionResultEntity__sinit THEN RETURN END;
    TransactionResultEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransactionResultEntity__clinit;
PROCEDURE TransactionResultEntity__initFields*(this: TransactionResultEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("vresults");
    IF jr_exc # NIL THEN RETURN END;
END TransactionResultEntity__initFields;
PROCEDURE TransactionResultEntity__init_0__p*(this: TransactionResultEntity);
BEGIN
        AbSqlBean__init_1__hO(this, UserDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        TransactionResultEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        TransactionResultEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END TransactionResultEntity__init_0__p;
PROCEDURE TransactionResultEntity__new_0__p*(): Object;
  VAR this: TransactionResultEntity;
BEGIN
    TransactionResultEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransactionResultEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransactionResultEntity__new_0__p;
PROCEDURE (VAR this: TransactionResultEntityDesc) m_remove_2__pTT_rV*(l_userName: Object; l_orderNumber: Object), EXTENSIBLE;
  VAR
    l_whereHashMap: Object;
    l_e: Object;
    jres_N76474: Object;
    jexc_N76474: Object;
    jtbrk_N76474: BOOLEAN;
    jtcont_N76474: BOOLEAN;
  PROCEDURE jtry_N76474();
  BEGIN
            l_whereHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereHashMap, OrderData__sget_ID(), jcast_String(l_orderNumber));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereHashMap, UserData__sget_USERNAME(), l_userName);
            IF jr_exc # NIL THEN RETURN END;
            TransactionResultEntity__super_deleteWhere_1__hO(this.jself, l_whereHashMap);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("remove"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76474;
BEGIN
        jtbrk_N76474 := FALSE; jtcont_N76474 := FALSE; jres_N76474 := NIL;
        jtry_N76474(); jres_N76474 := jr_takeExc();
        IF jres_N76474 # NIL THEN
            jexc_N76474 := jr_excObj(jres_N76474);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76474) THEN
                l_e := jexc_N76474;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("remove"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76474);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_remove_2__pTT_rV;
PROCEDURE (VAR this: TransactionResultEntityDesc) m_add_3__pTTO_rV*(l_userName: Object; l_orderNumber: Object; l_transactionResultInterface: Object), EXTENSIBLE;
  VAR
    l_values: Object;
    l_calendar: Object;
    l_time: Object;
    l_e: Object;
    jres_N76997: Object;
    jexc_N76997: Object;
    jtbrk_N76997: BOOLEAN;
    jtcont_N76997: BOOLEAN;
  PROCEDURE jtry_N76997();
  BEGIN
            l_values := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_orderNumber);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_userName);
            IF jr_exc # NIL THEN RETURN END;
            jm_addAllList_1__hO__cBasicArrayList(l_values, jm_getValues_0__h__cTransactionResultInterface(l_transactionResultInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_time := jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar)));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_time);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_time);
            IF jr_exc # NIL THEN RETURN END;
            TransactionResultEntity__super_insert_1__hO(this.jself, l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76997;
BEGIN
        jtbrk_N76997 := FALSE; jtcont_N76997 := FALSE; jres_N76997 := NIL;
        jtry_N76997(); jres_N76997 := jr_takeExc();
        IF jres_N76997 # NIL THEN
            jexc_N76997 := jr_excObj(jres_N76997);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76997) THEN
                l_e := jexc_N76997;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76997);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_add_3__pTTO_rV;
PROCEDURE (VAR this: TransactionResultEntityDesc) m_getTransactionResultInterface_1__pT_rO*(l_orderNumber: Object): Object, EXTENSIBLE;
  VAR
    l_resultHashMap: Object;
    l_updateKeyAndValue: Object;
    l_transactionResult: Object;
    l_e: Object;
    jres_N77691: Object;
    jexc_N77691: Object;
    jtbrk_N77691: BOOLEAN;
    jtcont_N77691: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77691();
  BEGIN
            l_resultHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_updateKeyAndValue := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_updateKeyAndValue, OrderData__sget_ID(), l_orderNumber);
            IF jr_exc # NIL THEN RETURN END;
            l_resultHashMap := TransactionResultEntity__super_getRow_1__hO(this.jself, l_updateKeyAndValue);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_resultHashMap # NIL) THEN
                l_transactionResult := TransactionResult__new_1__hO(l_resultHashMap);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getTransactionResultInterface"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := jcast_TransactionResultInterface(l_transactionResult); jret := TRUE; RETURN;
            ELSE
                jretv := NIL; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77691;
BEGIN
        jtbrk_N77691 := FALSE; jtcont_N77691 := FALSE; jres_N77691 := NIL;
        jtry_N77691(); jres_N77691 := jr_takeExc();
        IF jres_N77691 # NIL THEN
            jexc_N77691 := jr_excObj(jres_N77691);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77691) THEN
                l_e := jexc_N77691;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getTransactionResultInterface"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N77691);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getTransactionResultInterface_1__pT_rO;
PROCEDURE (VAR this: TransactionResultEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_paymentTransactionKeysFactory: Object;
    l_stringBuffer: Object;
BEGIN
        l_paymentTransactionKeysFactory := PaymentTransactionKeysFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings)), TransactionResultEntity__uget_tableName(this.jself)), jgetf_START__cSqlStrings(this.f_sqlStrings)), OrderData__sget_ID()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_USERNAME()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentTransactionKeys(jgetf_RESULT__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_INT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_PNREF__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_TWELVE_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentTransactionKeys(jgetf_RESPMSG__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_BLOB_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_AUTHCODE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_SIX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_AVSADDR__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_ONE_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentTransactionKeys(jgetf_AVSZIP__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_ONE_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_ORIGRESULT__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_STATUS__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentTransactionKeys(jgetf_FRAUDCODE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_TWO_INT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentTransactionKeys(jgetf_FRAUDMSG__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_INT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentTransactionKeys(jgetf_ERRCODE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_INT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentTransactionKeys(jgetf_SCORE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_THREE_INT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentTransactionKeys(jgetf_REASON1__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_FOUR_INT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_REASON2__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_FOUR_INT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_REASON3__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_FOUR_INT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_EXCEPTION1__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_FOUR_INT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_EXCEPTION2__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_FOUR_INT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_EXCEPTION3__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_FOUR_INT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_EXCEPTION4__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_FOUR_INT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_EXCEPTION5__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_FOUR_INT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_EXCEPTION6__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_FOUR_INT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_EXCEPTION7__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_FOUR_INT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings)), OrderData__sget_ID()), jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: TransactionResultEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN TransactionResultEntity__super_createTable_1__hO(this.jself, TransactionResultEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: TransactionResultEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN TransactionResultEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;

