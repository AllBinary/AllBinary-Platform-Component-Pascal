(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.commerce.inventory.order*)

(*jclass OrderHistoryEntity extends AbSqlBean implements OrderHistoryEntityInterface*)
TYPE
  OrderHistoryEntity* = POINTER TO OrderHistoryEntityDesc;
  OrderHistoryEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_tableName*: Object;
  END;
VAR
  OrderHistoryEntity__sinit: BOOLEAN;
PROCEDURE OrderHistoryEntity__clinit*();
BEGIN
    IF OrderHistoryEntity__sinit THEN RETURN END;
    OrderHistoryEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryEntity__clinit;
PROCEDURE OrderHistoryEntity__initFields*(this: OrderHistoryEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("orderhistory");
    IF jr_exc # NIL THEN RETURN END;
END OrderHistoryEntity__initFields;
PROCEDURE OrderHistoryEntity__init_0__p*(this: OrderHistoryEntity);
BEGIN
        AbSqlBean__init_1__hO(this, HistoryDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        OrderHistoryEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        OrderHistoryEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END OrderHistoryEntity__init_0__p;
PROCEDURE OrderHistoryEntity__new_0__p*(): Object;
  VAR this: OrderHistoryEntity;
BEGIN
    OrderHistoryEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OrderHistoryEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OrderHistoryEntity__new_0__p;
PROCEDURE (VAR this: OrderHistoryEntityDesc) m_insert_2__pTO_rV*(l_userName: Object; l_order: Object), EXTENSIBLE;
  VAR
    l_vector: Object;
    l_paymentInterface: Object;
    l_billingAddress: Object;
    l_shippingAddress: Object;
    l_abeClientInformation: Object;
    l_storeFrontInterface: Object;
    l_shippingInterface: Object;
    l_shippingCost: Object;
    l_basketInterface: Object;
    l_subTotal: Object;
    l_taxRate: Object;
    l_tax: Object;
    l_total: Object;
    l_empty: Object;
    l_ZERO: Object;
    l_calendar: Object;
    l_time: Object;
    l_random: INTEGER;
    l_e: Object;
    jres_N83051: Object;
    jexc_N83051: Object;
    jtbrk_N83051: BOOLEAN;
    jtcont_N83051: BOOLEAN;
  PROCEDURE jtry_N83051();
  BEGIN
            l_paymentInterface := jm_getDefault_1__hT__cPaymentEntity(PaymentEntity__new_0__h(), l_userName);
            IF jr_exc # NIL THEN RETURN END;
            l_billingAddress := jm_getDefault_0__h__cBillingAddressesEntity(BillingAddressesEntity__new_1__hT(l_userName));
            IF jr_exc # NIL THEN RETURN END;
            l_shippingAddress := jm_getDefault_0__h__cShippingAddressesEntity(ShippingAddressesEntity__new_1__hT(l_userName));
            IF jr_exc # NIL THEN RETURN END;
            l_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cOrder(l_order));
            IF jr_exc # NIL THEN RETURN END;
            l_shippingInterface := jm_getShippingInterface_1__hT__cShippingMethods(ShippingMethods__new_2__hOO(l_abeClientInformation, l_storeFrontInterface), jm_getShippingMethod_0__h__cOrder(l_order));
            IF jr_exc # NIL THEN RETURN END;
            l_shippingCost := jm_getCost_1__hO__cShippingInterface(l_shippingInterface, l_order);
            IF jr_exc # NIL THEN RETURN END;
            l_basketInterface := jm_getBasket_0__h__cOrder(l_order);
            IF jr_exc # NIL THEN RETURN END;
            l_subTotal := jm_getSubTotal_0__h__cBasketInterface(l_basketInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_taxRate := jm_getTaxRate_2__hOO__cTaxModuleInterface(jm_getInstance_2__hOO__cTaxFactory(TaxFactory__s_getInstance_0__h(), l_abeClientInformation, l_storeFrontInterface), l_shippingAddress, l_storeFrontInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_tax := Money__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_total := Money__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cMoney(l_total, jm_toString_0__h__cMoney(l_shippingCost));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cMoney(l_total, jm_toString_0__h__cMoney(l_subTotal));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cMoney(l_tax, jm_toString_0__h__cMoney(l_total));
            IF jr_exc # NIL THEN RETURN END;
            jm_multiply_1__hO__cMoney(l_tax, l_taxRate);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cMoney(l_total, jm_toString_0__h__cMoney(l_tax));
            IF jr_exc # NIL THEN RETURN END;
            l_empty := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getNext_0__h__cOrderHistoryIdGenerator(OrderHistoryIdGenerator__new_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_ZERO := jgetf_ZERO_STRING__cTableDataFactory(TableDataFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getId_0__h__cOrder(l_order));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, l_userName);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getStoreName_0__h__cOrder(l_order));
            IF jr_exc # NIL THEN RETURN END;
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, l_ZERO);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, l_time);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, l_ZERO);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, l_ZERO);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, OrderHistoryData__sget_PREPROCESSING());
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getPaymentMethod_0__h__cOrder(l_order));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_paymentInterface # NIL) THEN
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
            ELSE
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, l_ZERO);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_billingAddress # NIL) THEN
                jm_add_1__hT__cBasicArrayList(l_vector, jm_getName_0__h__cStreetAddress(l_billingAddress));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, jm_getStreet_0__h__cStreetAddress(l_billingAddress));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, jm_getCity_0__h__cStreetAddress(l_billingAddress));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, jm_getState_0__h__cStreetAddress(l_billingAddress));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, jm_getCode_0__h__cStreetAddress(l_billingAddress));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, jm_getCountry_0__h__cStreetAddress(l_billingAddress));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_shippingAddress # NIL) THEN
                jm_add_1__hT__cBasicArrayList(l_vector, jm_getName_0__h__cStreetAddress(l_shippingAddress));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, jm_getStreet_0__h__cStreetAddress(l_shippingAddress));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, jm_getCity_0__h__cStreetAddress(l_shippingAddress));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, jm_getState_0__h__cStreetAddress(l_shippingAddress));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, jm_getCode_0__h__cStreetAddress(l_shippingAddress));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, jm_getCountry_0__h__cStreetAddress(l_shippingAddress));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_vector, l_empty);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getShippingMethod_0__h__cOrder(l_order));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_toString_0__h__cMoney(l_subTotal));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_toString_0__h__cMoney(l_shippingCost));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_toString_0__h__cMoney(l_tax));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_toString_0__h__cMoney(l_total));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getSpecial_0__h__cOrder(l_order));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getUserComments_0__h__cOrder(l_order));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getUserCancelComments_0__h__cOrder(l_order));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getStoreComments_0__h__cOrder(l_order));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_vector, jm_getStoreCancelComments_0__h__cOrder(l_order));
            IF jr_exc # NIL THEN RETURN END;
            OrderHistoryEntity__u_insert_1__hO(this.jself, l_vector);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, OrderHistoryEntity__uget_INSERT(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N83051;
BEGIN
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N83051 := FALSE; jtcont_N83051 := FALSE; jres_N83051 := NIL;
        jtry_N83051(); jres_N83051 := jr_takeExc();
        IF jres_N83051 # NIL THEN
            jexc_N83051 := jr_excObj(jres_N83051);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83051) THEN
                l_e := jexc_N83051;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jr_concat(jr_str("Command Failed: "), jr_strO(l_vector)), this.jself, OrderHistoryEntity__uget_INSERT(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N83051);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_insert_2__pTO_rV;
PROCEDURE (VAR this: OrderHistoryEntityDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N86764: Object;
    jexc_N86764: Object;
    jtbrk_N86764: BOOLEAN;
    jtcont_N86764: BOOLEAN;
  PROCEDURE jtry_N86764();
  BEGIN
            OrderHistoryEntity__super_insert_1__hO(this.jself, l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, OrderHistoryEntity__uget_INSERT(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N86764;
BEGIN
        jtbrk_N86764 := FALSE; jtcont_N86764 := FALSE; jres_N86764 := NIL;
        jtry_N86764(); jres_N86764 := jr_takeExc();
        IF jres_N86764 # NIL THEN
            jexc_N86764 := jr_excObj(jres_N86764);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N86764) THEN
                l_e := jexc_N86764;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, OrderHistoryEntity__uget_INSERT(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N86764);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: OrderHistoryEntityDesc) m_setStatus_2__pTT_rV*(l_orderId: Object; l_status: Object), EXTENSIBLE;
  VAR
    l_calendar: Object;
    l_time: Object;
    l_updateHashMap: Object;
    l_e: Object;
    jres_N87121: Object;
    jexc_N87121: Object;
    jtbrk_N87121: BOOLEAN;
    jtcont_N87121: BOOLEAN;
  PROCEDURE jtry_N87121();
  BEGIN
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
            IF jr_exc # NIL THEN RETURN END;
            l_updateHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_updateHashMap, OrderHistoryData__sget_STATUS(), l_status);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_1__hT__cString(l_status, OrderHistoryData__sget_CANCELLED()) = 0) THEN
                jm_put_2__hTT__cHashMap(l_updateHashMap, OrderHistoryData__sget_CANCELDATE(), l_time);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_compareTo_1__hT__cString(l_status, OrderHistoryData__sget_SHIPPED()) = 0) THEN
                jm_put_2__hTT__cHashMap(l_updateHashMap, OrderHistoryData__sget_SHIPPEDDATE(), l_time);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            OrderHistoryEntity__super_updateWhere_3__hTTO(this.jself, OrderData__sget_ID(), l_orderId, l_updateHashMap);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N87121;
BEGIN
        jtbrk_N87121 := FALSE; jtcont_N87121 := FALSE; jres_N87121 := NIL;
        jtry_N87121(); jres_N87121 := jr_takeExc();
        IF jres_N87121 # NIL THEN
            jexc_N87121 := jr_excObj(jres_N87121);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N87121) THEN
                l_e := jexc_N87121;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setStatus"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N87121);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setStatus_2__pTT_rV;
PROCEDURE (VAR this: OrderHistoryEntityDesc) m_setPaymentMethod_2__pTT_rV*(l_orderId: Object; l_paymentMethod: Object), EXTENSIBLE;
  VAR
    l_calendar: Object;
    l_time: Object;
    l_updateHashMap: Object;
    l_e: Object;
    jres_N87823: Object;
    jexc_N87823: Object;
    jtbrk_N87823: BOOLEAN;
    jtcont_N87823: BOOLEAN;
  PROCEDURE jtry_N87823();
  BEGIN
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
            IF jr_exc # NIL THEN RETURN END;
            l_updateHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_updateHashMap, PaymentData__sget_METHOD(), l_paymentMethod);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_updateHashMap, OrderHistoryData__sget_TRANSDATE(), l_time);
            IF jr_exc # NIL THEN RETURN END;
            OrderHistoryEntity__super_updateWhere_3__hTTO(this.jself, OrderData__sget_ID(), l_orderId, l_updateHashMap);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N87823;
BEGIN
        jtbrk_N87823 := FALSE; jtcont_N87823 := FALSE; jres_N87823 := NIL;
        jtry_N87823(); jres_N87823 := jr_takeExc();
        IF jres_N87823 # NIL THEN
            jexc_N87823 := jr_excObj(jres_N87823);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N87823) THEN
                l_e := jexc_N87823;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setPaymentMethod"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N87823);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setPaymentMethod_2__pTT_rV;
PROCEDURE (VAR this: OrderHistoryEntityDesc) m_getStoreOrders_1__pO_rO*(l_storeFrontInterface: Object): Object, EXTENSIBLE;
  VAR
    l_orderReviewVector: Object;
    l_whereHashMap: Object;
    l_orderHashMapVector: Object;
    l_size: INTEGER;
    l_orderReviewHashMap: Object;
    l_orderReview: Object;
    l_i: INTEGER;
BEGIN
        l_orderReviewVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_whereHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_whereHashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), jm_getName_0__h__cStoreFrontInterface(l_storeFrontInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_orderHashMapVector := OrderHistoryEntity__super_getRows_1__hO(this.jself, l_whereHashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_orderHashMapVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_orderReviewHashMap := jcast_HashMap(jm_get_1__hI__cBasicArrayList(l_orderHashMapVector, l_i));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_orderReview := OrderHistory__new_2__hOO(Basket__new_0__h(), l_orderReviewHashMap);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_orderReviewVector, l_orderReview);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_orderReviewVector;
    RETURN NIL;
END m_getStoreOrders_1__pO_rO;
PROCEDURE (VAR this: OrderHistoryEntityDesc) m_getOrders_1__pT_rO*(l_userName: Object): Object, EXTENSIBLE;
  VAR
    l_orderReviewVector: Object;
    l_whereHashMap: Object;
    l_orderHashMapVector: Object;
    l_size: INTEGER;
    l_orderReviewHashMap: Object;
    l_orderReview: Object;
    l_index: INTEGER;
BEGIN
        l_orderReviewVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_whereHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_whereHashMap, UserData__sget_USERNAME(), l_userName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_orderHashMapVector := OrderHistoryEntity__super_getRows_1__hO(this.jself, l_whereHashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_orderHashMapVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_orderReviewHashMap := jcast_HashMap(jm_get_1__hI__cBasicArrayList(l_orderHashMapVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_orderReview := OrderHistory__new_2__hOO(Basket__new_0__h(), l_orderReviewHashMap);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_orderReviewVector, l_orderReview);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_orderReviewVector;
    RETURN NIL;
END m_getOrders_1__pT_rO;
PROCEDURE (VAR this: OrderHistoryEntityDesc) m_getOrders_3__pTTT_rO*(l_status: Object; l_fromDate: Object; l_toDate: Object): Object, EXTENSIBLE;
  VAR
    l_orderReviewVector: Object;
    l_whereHashMap: Object;
    l_orderHashMapVector: Object;
    l_size: INTEGER;
    l_orderReviewHashMap: Object;
    l_orderReview: Object;
    l_index: INTEGER;
BEGIN
        l_orderReviewVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_whereHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_whereHashMap, OrderHistoryData__sget_STATUS(), l_status);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_orderHashMapVector := OrderHistoryEntity__super_getRowsWhereBetween_4__hOTTT(this.jself, l_whereHashMap, OrderHistoryData__sget_ORDERDATE(), l_fromDate, l_toDate);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_orderHashMapVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_orderReviewHashMap := jcast_HashMap(jm_get_1__hI__cBasicArrayList(l_orderHashMapVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_orderReview := OrderHistory__new_2__hOO(Basket__new_0__h(), l_orderReviewHashMap);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_orderReviewVector, l_orderReview);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_orderReviewVector;
    RETURN NIL;
END m_getOrders_3__pTTT_rO;
PROCEDURE (VAR this: OrderHistoryEntityDesc) m_getOrders_2__pTT_rO*(l_fromDate: Object; l_toDate: Object): Object, EXTENSIBLE;
  VAR
    l_orderReviewVector: Object;
    l_orderHashMapVector: Object;
    l_size: INTEGER;
    l_orderReviewHashMap: Object;
    l_orderReview: Object;
    l_index: INTEGER;
BEGIN
        l_orderReviewVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_orderHashMapVector := OrderHistoryEntity__super_getRowsWhereBetween_3__hTTT(this.jself, OrderHistoryData__sget_ORDERDATE(), l_fromDate, l_toDate);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_orderHashMapVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_orderReviewHashMap := jcast_HashMap(jm_get_1__hI__cBasicArrayList(l_orderHashMapVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_orderReview := OrderHistory__new_2__hOO(Basket__new_0__h(), l_orderReviewHashMap);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_orderReviewVector, l_orderReview);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_orderReviewVector;
    RETURN NIL;
END m_getOrders_2__pTT_rO;
PROCEDURE (VAR this: OrderHistoryEntityDesc) m_getOrder_1__pT_rO*(l_id: Object): Object, EXTENSIBLE;
  VAR
    l_whereHashMap: Object;
    l_orderReviewHashMap: Object;
    l_orderHistory: Object;
BEGIN
        l_whereHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_whereHashMap, OrderData__sget_ID(), l_id);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_orderReviewHashMap := OrderHistoryEntity__super_getRow_1__hO(this.jself, l_whereHashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_orderReviewHashMap # NIL) THEN
            l_orderHistory := OrderHistory__new_2__hOO(Basket__new_0__h(), l_orderReviewHashMap);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_orderHistory;
        ELSE
            RETURN NIL;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getOrder_1__pT_rO;
PROCEDURE (VAR this: OrderHistoryEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_entryData: Object;
    l_stringBuffer: Object;
BEGIN
        l_entryData := EntryData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("CREATE TABLE "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_tableName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" ("));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_ID__cEntryData(l_entryData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, OrderData__sget_ID());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, UserData__sget_USERNAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, OrderHistoryData__sget_SHIPPEDDATE());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" BIGINT(19) UNSIGNED ,"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, OrderHistoryData__sget_ORDERDATE());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, OrderHistoryData__sget_TRANSDATE());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" BIGINT(19) UNSIGNED ,"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, OrderHistoryData__sget_CANCELDATE());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" BIGINT(19) UNSIGNED ,"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, OrderHistoryData__sget_STATUS());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, PaymentData__sget_METHOD());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, PaymentData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" VARCHAR(255) ,"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, PaymentData__sget_TYPE());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" VARCHAR(255) ,"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, PaymentData__sget_EXPIRATION());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" VARCHAR(255) ,"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, PaymentData__sget_NUMBER());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" VARCHAR(255) ,"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_ENCRYPTION__cEntryData(l_entryData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" BIGINT(19) UNSIGNED ,"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, BillingAddressData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, BillingAddressData__sget_STREET());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, BillingAddressData__sget_CITY());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, BillingAddressData__sget_STATE());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, BillingAddressData__sget_CODE());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, BillingAddressData__sget_COUNTRY());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, ShippingAddressData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, ShippingAddressData__sget_STREET());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, ShippingAddressData__sget_CITY());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, ShippingAddressData__sget_STATE());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, ShippingAddressData__sget_CODE());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, ShippingAddressData__sget_COUNTRY());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, ShippingMethodData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, OrderHistoryData__sget_SUBTOTAL());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, OrderHistoryData__sget_SHIPPINGCOST());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, OrderHistoryData__sget_TAX());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, OrderHistoryData__sget_TOTAL());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPECIAL__cEntryData(l_entryData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" VARCHAR(255) ,"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, OrderData__sget_CUSTOMERCOMMENT());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BLOB_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, OrderData__sget_CUSTOMERCANCELCOMMENT());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BLOB_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, OrderData__sget_STORECOMMENT());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BLOB_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, OrderData__sget_STORECANCELCOMMENT());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BLOB_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("PRIMARY KEY("));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_ID__cEntryData(l_entryData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(") )"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: OrderHistoryEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN OrderHistoryEntity__super_createTable_1__hO(this.jself, OrderHistoryEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: OrderHistoryEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN OrderHistoryEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;
PROCEDURE (VAR this: OrderHistoryEntityDesc) m_update_2__pOO_rV*(l_whereHashMap: Object; l_orderHashMap: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N94156: Object;
    jexc_N94156: Object;
    jtbrk_N94156: BOOLEAN;
    jtcont_N94156: BOOLEAN;
  PROCEDURE jtry_N94156();
  BEGIN
            OrderHistoryEntity__u_updateWhere_2__hOO(this.jself, l_whereHashMap, l_orderHashMap);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N94156;
BEGIN
        jtbrk_N94156 := FALSE; jtcont_N94156 := FALSE; jres_N94156 := NIL;
        jtry_N94156(); jres_N94156 := jr_takeExc();
        IF jres_N94156 # NIL THEN
            jexc_N94156 := jr_excObj(jres_N94156);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N94156) THEN
                l_e := jexc_N94156;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N94156);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_update_2__pOO_rV;

