(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.money.payment.transaction*)

(*jclass TransactionEntity extends AbSqlBean implements TransactionEntityInterface*)
TYPE
  TransactionEntity* = POINTER TO TransactionEntityDesc;
  TransactionEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_tableName*: Object;
  END;
VAR
  TransactionEntity__sinit: BOOLEAN;
PROCEDURE TransactionEntity__clinit*();
BEGIN
    IF TransactionEntity__sinit THEN RETURN END;
    TransactionEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransactionEntity__clinit;
PROCEDURE TransactionEntity__initFields*(this: TransactionEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("vtrans");
    IF jr_exc # NIL THEN RETURN END;
END TransactionEntity__initFields;
PROCEDURE TransactionEntity__init_0__p*(this: TransactionEntity);
BEGIN
        AbSqlBean__init_1__hO(this, UserDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        TransactionEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        TransactionEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END TransactionEntity__init_0__p;
PROCEDURE TransactionEntity__new_0__p*(): Object;
  VAR this: TransactionEntity;
BEGIN
    TransactionEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransactionEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransactionEntity__new_0__p;
PROCEDURE (VAR this: TransactionEntityDesc) m_remove_2__pTT_rV*(l_userName: Object; l_orderNumber: Object), EXTENSIBLE;
  VAR
    l_whereHashMap: Object;
    l_e: Object;
    jres_N77057: Object;
    jexc_N77057: Object;
    jtbrk_N77057: BOOLEAN;
    jtcont_N77057: BOOLEAN;
  PROCEDURE jtry_N77057();
  BEGIN
            l_whereHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereHashMap, OrderData__sget_ID(), jcast_String(l_orderNumber));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereHashMap, UserData__sget_USERNAME(), l_userName);
            IF jr_exc # NIL THEN RETURN END;
            TransactionEntity__super_deleteWhere_1__hO(this.jself, l_whereHashMap);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("remove"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77057;
BEGIN
        jtbrk_N77057 := FALSE; jtcont_N77057 := FALSE; jres_N77057 := NIL;
        jtry_N77057(); jres_N77057 := jr_takeExc();
        IF jres_N77057 # NIL THEN
            jexc_N77057 := jr_excObj(jres_N77057);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77057) THEN
                l_e := jexc_N77057;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("remove"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N77057);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_remove_2__pTT_rV;
PROCEDURE (VAR this: TransactionEntityDesc) m_add_3__pTTO_rV*(l_userName: Object; l_orderNumber: Object; l_paymentTransactionInterface: Object), EXTENSIBLE;
  VAR
    l_values: Object;
    l_calendar: Object;
    l_time: Object;
    l_e: Object;
    jres_N77580: Object;
    jexc_N77580: Object;
    jtbrk_N77580: BOOLEAN;
    jtcont_N77580: BOOLEAN;
  PROCEDURE jtry_N77580();
  BEGIN
            l_values := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_orderNumber);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_userName);
            IF jr_exc # NIL THEN RETURN END;
            jm_addAllList_1__hU__cBasicArrayList(l_values, jm_toVector_0__h__cPaymentTransactionInterface(l_paymentTransactionInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_time);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_time);
            IF jr_exc # NIL THEN RETURN END;
            TransactionEntity__super_insert_1__hO(this.jself, l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77580;
BEGIN
        jtbrk_N77580 := FALSE; jtcont_N77580 := FALSE; jres_N77580 := NIL;
        jtry_N77580(); jres_N77580 := jr_takeExc();
        IF jres_N77580 # NIL THEN
            jexc_N77580 := jr_excObj(jres_N77580);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77580) THEN
                l_e := jexc_N77580;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N77580);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_add_3__pTTO_rV;
PROCEDURE (VAR this: TransactionEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_paymentTransactionKeysFactory: Object;
    l_stringBuffer: Object;
BEGIN
        l_paymentTransactionKeysFactory := PaymentTransactionKeysFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_tableName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_START__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, OrderData__sget_ID()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_USERNAME()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_TRXTYPE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_TENDER__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_ACCT__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_EXPDATE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_AMT__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_AUTHCODE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_MICR__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_CHECKNUM__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_NAME__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_STREET__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_CITY__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_STATE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_ZIP__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_DL__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_EMAIL__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_COMMENT1__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_COMMENT2__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_ORIGID__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_PONUM__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_DESC__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_DESC1TO4__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_INVNUM__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_SHIPTOZIP__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_SWIPE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_TAXAMT__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_COMMCARD__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_DUTYAMT__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_FREIGHTAMT__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_ORDERDATE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_TAXEXEMPT__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_COUNTRYCODE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_CUSTCODE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_CVV2__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_ABA__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_ACCTTYPE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_DISCOUNT__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_FIRSTNAME__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_LASTNAME__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_SHIPFROMZIP__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_PRENOTE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_CHKTYPE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_DOB__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_PHONENUM__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_SS__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jr_str(" VARCHAR(30) NOT NULL,")), jm_toString_0__h__cPaymentTransactionKeys(jgetf_COMPANYNAME__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_COUNTRY__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_SHIPTOCITY__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_SHIPTOFIRSTNAME__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_SHIPTOLASTNAME__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_SHIPTOSTATE__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_SHIPTOSTREET__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_SPECIAL1__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_SPECIAL2__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cPaymentTransactionKeys(jgetf_SPECIAL3__cPaymentTransactionKeysFactory(l_paymentTransactionKeysFactory))), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings)), OrderData__sget_ID()), jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: TransactionEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN TransactionEntity__super_createTable_1__hO(this.jself, TransactionEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: TransactionEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN TransactionEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;

