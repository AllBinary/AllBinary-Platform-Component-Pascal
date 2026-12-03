(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.money.payment.gateway*)

(*jclass PaymentGatewayEntity extends AbSqlBean implements PaymentGatewayEntityInterface*)
TYPE
  PaymentGatewayEntity* = POINTER TO PaymentGatewayEntityDesc;
  PaymentGatewayEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_tableName*: Object;
  END;
VAR
  PaymentGatewayEntity__sinit: BOOLEAN;
PROCEDURE PaymentGatewayEntity__clinit*();
BEGIN
    IF PaymentGatewayEntity__sinit THEN RETURN END;
    PaymentGatewayEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayEntity__clinit;
PROCEDURE PaymentGatewayEntity__initFields*(this: PaymentGatewayEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("paymentgateways");
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayEntity__initFields;
PROCEDURE PaymentGatewayEntity__init_0__p*(this: PaymentGatewayEntity);
BEGIN
        AbSqlBean__init_1__hO(this, UserDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        PaymentGatewayEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        PaymentGatewayEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayEntity__init_0__p;
PROCEDURE PaymentGatewayEntity__new_0__p*(): Object;
  VAR this: PaymentGatewayEntity;
BEGIN
    PaymentGatewayEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentGatewayEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentGatewayEntity__new_0__p;
PROCEDURE (VAR this: PaymentGatewayEntityDesc) m_add_1__pO_rV*(l_paymentGatewayInterface: Object), EXTENSIBLE;
  VAR
    l_vector: Object;
    l_calendar: Object;
    l_time: Object;
    l_e: Object;
    jres_N78388: Object;
    jexc_N78388: Object;
    jtbrk_N78388: BOOLEAN;
    jtcont_N78388: BOOLEAN;
  PROCEDURE jtry_N78388();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_vector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getNext_0__h__cPaymentGatewayIdGenerator(PaymentGatewayIdGenerator__new_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_addAllList_1__hO__cBasicArrayList(l_vector, jm_toVector_0__h__cPaymentGatewayEncryptedMapping(PaymentGatewayEncryptedMapping__new_1__hO(l_paymentGatewayInterface)));
            IF jr_exc # NIL THEN RETURN END;
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, l_time);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, l_time);
            IF jr_exc # NIL THEN RETURN END;
            PaymentGatewayEntity__super_insert_1__hO(this.jself, l_vector);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78388;
BEGIN
        jtbrk_N78388 := FALSE; jtcont_N78388 := FALSE; jres_N78388 := NIL;
        jtry_N78388(); jres_N78388 := jr_takeExc();
        IF jres_N78388 # NIL THEN
            jexc_N78388 := jr_excObj(jres_N78388);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78388) THEN
                l_e := jexc_N78388;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78388);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: PaymentGatewayEntityDesc) m_update_1__pO_rV*(l_paymentGatewayInterface: Object), EXTENSIBLE;
  VAR
    l_calendar: Object;
    l_time: Object;
    l_whereKeyValuePairs: Object;
    l_updateHashMap: Object;
    l_e: Object;
    jres_N79177: Object;
    jexc_N79177: Object;
    jtbrk_N79177: BOOLEAN;
    jtcont_N79177: BOOLEAN;
  PROCEDURE jtry_N79177();
  BEGIN
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
            IF jr_exc # NIL THEN RETURN END;
            jm_setLastModified_1__hT__cPaymentGatewayInterface(l_paymentGatewayInterface, l_time);
            IF jr_exc # NIL THEN RETURN END;
            l_whereKeyValuePairs := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereKeyValuePairs, jm_toString_0__h__cString(jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())), jm_getStoreName_0__h__cPaymentGatewayInterface(l_paymentGatewayInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereKeyValuePairs, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME()), jm_getName_0__h__cPaymentGatewayInterface(l_paymentGatewayInterface));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_get_1__hT__cHashMap(l_whereKeyValuePairs, jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h())) # NIL) THEN
                jr_throw(Exception__new_1__hT(jr_str("Don't update TimeCreated for update")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_updateHashMap := jm_toHashMap_0__h__cPaymentGatewayEncryptedMapping(PaymentGatewayEncryptedMapping__new_1__hO(l_paymentGatewayInterface));
            IF jr_exc # NIL THEN RETURN END;
            PaymentGatewayEntity__super_updateWhere_2__hOO(this.jself, l_whereKeyValuePairs, l_updateHashMap);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79177;
BEGIN
        jtbrk_N79177 := FALSE; jtcont_N79177 := FALSE; jres_N79177 := NIL;
        jtry_N79177(); jres_N79177 := jr_takeExc();
        IF jres_N79177 # NIL THEN
            jexc_N79177 := jr_excObj(jres_N79177);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N79177) THEN
                l_e := jexc_N79177;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N79177);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: PaymentGatewayEntityDesc) m_getPaymentGatewayInterface_2__pTO_rO*(l_storeName: Object; l_paymentType: Object): Object, EXTENSIBLE;
  VAR
    l_paymentGatewayHashMap: Object;
    l_whereKeyAndValue: Object;
    l_userName: Object;
    l_password: Object;
    l_special1: Object;
    l_special2: Object;
    l_special3: Object;
    l_special4: Object;
    l_special5: Object;
    l_special6: Object;
    l_special7: Object;
    l_special8: Object;
    l_special9: Object;
    l_superCrypt: Object;
    l_paymentGatewayInterface: Object;
    l_e: Object;
    jres_N80017: Object;
    jexc_N80017: Object;
    jtbrk_N80017: BOOLEAN;
    jtcont_N80017: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N80017();
  BEGIN
            l_paymentGatewayHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_whereKeyAndValue := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereKeyAndValue, jm_toString_0__h__cString(jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())), l_storeName);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereKeyAndValue, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME()), jm_getName_0__h__cBasicPaymentType(l_paymentType));
            IF jr_exc # NIL THEN RETURN END;
            l_paymentGatewayHashMap := PaymentGatewayEntity__super_getRow_1__hO(this.jself, l_whereKeyAndValue);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_paymentGatewayHashMap # NIL) THEN
                l_userName := jcast_String(jm_get_1__hT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cString(UserData__sget_USERNAME())));
                IF jr_exc # NIL THEN RETURN END;
                l_password := jcast_String(jm_get_1__hT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cString(UserData__sget_PASSWORD())));
                IF jr_exc # NIL THEN RETURN END;
                l_special1 := jcast_String(jm_get_1__hT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL1())));
                IF jr_exc # NIL THEN RETURN END;
                l_special2 := jcast_String(jm_get_1__hT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL2())));
                IF jr_exc # NIL THEN RETURN END;
                l_special3 := jcast_String(jm_get_1__hT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL3())));
                IF jr_exc # NIL THEN RETURN END;
                l_special4 := jcast_String(jm_get_1__hT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL4())));
                IF jr_exc # NIL THEN RETURN END;
                l_special5 := jcast_String(jm_get_1__hT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL5())));
                IF jr_exc # NIL THEN RETURN END;
                l_special6 := jcast_String(jm_get_1__hT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL6())));
                IF jr_exc # NIL THEN RETURN END;
                l_special7 := jcast_String(jm_get_1__hT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL7())));
                IF jr_exc # NIL THEN RETURN END;
                l_special8 := jcast_String(jm_get_1__hT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL8())));
                IF jr_exc # NIL THEN RETURN END;
                l_special9 := jcast_String(jm_get_1__hT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL9())));
                IF jr_exc # NIL THEN RETURN END;
                l_superCrypt := SuperCrypt__new_1__hI(PaymentGatewayData__sget_CRYPTNUM());
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cString(UserData__sget_USERNAME()), jm_decrypt_1__hT__cSuperCrypt(l_superCrypt, l_userName));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cString(UserData__sget_PASSWORD()), jm_decrypt_1__hT__cSuperCrypt(l_superCrypt, l_password));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL1()), jm_decrypt_1__hT__cSuperCrypt(l_superCrypt, l_special1));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL2()), jm_decrypt_1__hT__cSuperCrypt(l_superCrypt, l_special2));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL3()), jm_decrypt_1__hT__cSuperCrypt(l_superCrypt, l_special3));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL4()), jm_decrypt_1__hT__cSuperCrypt(l_superCrypt, l_special4));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL5()), jm_decrypt_1__hT__cSuperCrypt(l_superCrypt, l_special5));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL6()), jm_decrypt_1__hT__cSuperCrypt(l_superCrypt, l_special6));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL7()), jm_decrypt_1__hT__cSuperCrypt(l_superCrypt, l_special7));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL8()), jm_decrypt_1__hT__cSuperCrypt(l_superCrypt, l_special8));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(l_paymentGatewayHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL9()), jm_decrypt_1__hT__cSuperCrypt(l_superCrypt, l_special9));
                IF jr_exc # NIL THEN RETURN END;
                l_paymentGatewayInterface := jm_getInstance_1__hO__cPaymentGatewayInterfaceFactory(PaymentGatewayInterfaceFactory__new_0__h(), l_paymentGatewayHashMap);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getPaymentGatewayInterface()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_paymentGatewayInterface; jret := TRUE; RETURN;
            ELSE
                jretv := jm_getInstance_1__hO__cPaymentGatewayInterfaceFactory(PaymentGatewayInterfaceFactory__new_0__h(), l_paymentType); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80017;
BEGIN
        jtbrk_N80017 := FALSE; jtcont_N80017 := FALSE; jres_N80017 := NIL;
        jtry_N80017(); jres_N80017 := jr_takeExc();
        IF jres_N80017 # NIL THEN
            jexc_N80017 := jr_excObj(jres_N80017);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N80017) THEN
                l_e := jexc_N80017;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_str("Command Failed for paymentType: "), jm_getName_0__h__cBasicPaymentType(l_paymentType)), this.jself, jr_str("getPaymentGatewayInterface"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N80017);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getPaymentGatewayInterface_2__pTO_rO;
PROCEDURE (VAR this: PaymentGatewayEntityDesc) m_findPaymentTypeVectorByStore_1__pT_rO*(l_storeName: Object): Object, EXTENSIBLE;
  VAR
    l_paymentGatewayNameVector: Object;
    l_paymentGatewayVector: Object;
    l_size: INTEGER;
    l_paymentTypeString: Object;
    l_paymentType: Object;
    l_i: INTEGER;
    l_e: Object;
    jres_N82555: Object;
    jexc_N82555: Object;
    jtbrk_N82555: BOOLEAN;
    jtcont_N82555: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N82555();
  BEGIN
            l_paymentGatewayNameVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_paymentGatewayNameVector := PaymentGatewayEntity__super_getColumnWhere_3__hTTT(this.jself, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME()), jm_toString_0__h__cString(jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())), l_storeName);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_paymentGatewayNameVector # NIL) THEN
                l_paymentGatewayVector := BasicArrayListD__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_size_0__h__cBasicArrayList(l_paymentGatewayNameVector);
                IF jr_exc # NIL THEN RETURN END;
                l_i := 0;
                WHILE (l_i < l_size) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_paymentTypeString := jcast_String(jm_get_1__hI__cBasicArrayList(l_paymentGatewayNameVector, l_i));
                    IF jr_exc # NIL THEN RETURN END;
                    l_paymentType := jm_get_1__hT__cBasicPaymentTypeUtil(BasicPaymentTypeUtil__s_getInstance_0__h(), l_paymentTypeString);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hO__cBasicArrayList(l_paymentGatewayVector, l_paymentType);
                    IF jr_exc # NIL THEN RETURN END;
                    l_i := l_i + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("findPaymentTypeVectorByStore()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_paymentGatewayVector; jret := TRUE; RETURN;
            ELSE
                jretv := BasicArrayListD__new_0__h(); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N82555;
BEGIN
        jtbrk_N82555 := FALSE; jtcont_N82555 := FALSE; jres_N82555 := NIL;
        jtry_N82555(); jres_N82555 := jr_takeExc();
        IF jres_N82555 # NIL THEN
            jexc_N82555 := jr_excObj(jres_N82555);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N82555) THEN
                l_e := jexc_N82555;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("findPaymentTypeVectorByStore"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N82555);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_findPaymentTypeVectorByStore_1__pT_rO;
PROCEDURE (VAR this: PaymentGatewayEntityDesc) m_remove_2__pTO_rV*(l_storeName: Object; l_paymentType: Object), EXTENSIBLE;
  VAR
    l_whereHashMap: Object;
    l_e: Object;
    jres_N83401: Object;
    jexc_N83401: Object;
    jtbrk_N83401: BOOLEAN;
    jtcont_N83401: BOOLEAN;
  PROCEDURE jtry_N83401();
  BEGIN
            l_whereHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereHashMap, jm_toString_0__h__cString(jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())), l_storeName);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereHashMap, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME()), jm_getName_0__h__cBasicPaymentType(l_paymentType));
            IF jr_exc # NIL THEN RETURN END;
            PaymentGatewayEntity__super_deleteWhere_1__hO(this.jself, l_whereHashMap);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("remove"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N83401;
BEGIN
        jtbrk_N83401 := FALSE; jtcont_N83401 := FALSE; jres_N83401 := NIL;
        jtry_N83401(); jres_N83401 := jr_takeExc();
        IF jres_N83401 # NIL THEN
            jexc_N83401 := jr_excObj(jres_N83401);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83401) THEN
                l_e := jexc_N83401;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("remove"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N83401);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_remove_2__pTO_rV;
PROCEDURE (VAR this: PaymentGatewayEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_tableName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_START__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_ID()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_BIG_INT_UNSIGNED_AUTO_INCREMENT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_NAME()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, PaymentData__sget_METHOD());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_MODE()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_TESTPROTOCOL()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_TESTSERVER()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_TESTPORT()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_TESTPATH()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SERVERPROTOCOL()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SERVER()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SERVERPORT()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SERVERPATH()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, UserData__sget_USERNAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, UserData__sget_PASSWORD());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_TIMEOUT()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYPROTOCOL()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYSERVER()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYPORT()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYPATH()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYUSERNAME()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYPASSWORD()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_PROXYTIMEOUT()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL1()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL2()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL3()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL4()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL5()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL6()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL7()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL8()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_SPECIAL9()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPaymentGatewayData(PaymentGatewayData__sget_ID()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN PaymentGatewayEntity__super_createTable_1__hO(this.jself, PaymentGatewayEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN PaymentGatewayEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;

