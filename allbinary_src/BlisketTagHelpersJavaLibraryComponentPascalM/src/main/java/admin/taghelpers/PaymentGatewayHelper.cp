(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass PaymentGatewayHelper extends BasicTable*)
TYPE
  PaymentGatewayHelper* = POINTER TO PaymentGatewayHelperDesc;
  PaymentGatewayHelperDesc* = EXTENSIBLE RECORD (BasicTableDesc)
    f_logUtil*: Object;
    f_weblisketSession*: Object;
    f_httpServletRequest*: Object;
    f_portion*: Object;
  END;
VAR
  PaymentGatewayHelper__sinit: BOOLEAN;
PROCEDURE PaymentGatewayHelper__clinit*();
BEGIN
    IF PaymentGatewayHelper__sinit THEN RETURN END;
    PaymentGatewayHelper__sinit := TRUE;
    BasicTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayHelper__clinit;
PROCEDURE PaymentGatewayHelper__initFields*(this: PaymentGatewayHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentGatewayHelper__initFields;
PROCEDURE PaymentGatewayHelper__init_2__pOO*(this: PaymentGatewayHelper; l_hashMap: Object; l_pageContext: Object);
  VAR
    l_e: Object;
    jres_N71964: Object;
    jexc_N71964: Object;
    jtbrk_N71964: BOOLEAN;
    jtcont_N71964: BOOLEAN;
  PROCEDURE jtry_N71964();
  BEGIN
            this.f_weblisketSession := WeblisketSession__new_2__hOO(l_hashMap, l_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            this.f_httpServletRequest := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
            IF jr_exc # NIL THEN RETURN END;
            this.f_portion := Portion__new_1__hO(l_hashMap);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71964;
BEGIN
    BasicTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentGatewayHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N71964 := FALSE; jtcont_N71964 := FALSE; jres_N71964 := NIL;
        jtry_N71964(); jres_N71964 := jr_takeExc();
        IF jres_N71964 # NIL THEN
            jexc_N71964 := jr_excObj(jres_N71964);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71964) THEN
                l_e := jexc_N71964;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PAYMENTERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71964);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END PaymentGatewayHelper__init_2__pOO;
PROCEDURE PaymentGatewayHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: PaymentGatewayHelper;
BEGIN
    PaymentGatewayHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentGatewayHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentGatewayHelper__new_2__pOO;
PROCEDURE (VAR this: PaymentGatewayHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_paymentGatewayInterface: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N72367: Object;
    jexc_N72367: Object;
    jtbrk_N72367: BOOLEAN;
    jtcont_N72367: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72367();
  BEGIN
            l_paymentGatewayInterface := jm_getInstance_1__hO__cPaymentGatewayInterfaceFactory(PaymentGatewayInterfaceFactory__new_0__h(), this.f_httpServletRequest);
            IF jr_exc # NIL THEN RETURN END;
            jm_setStoreName_1__hT__cPaymentGatewayInterface(l_paymentGatewayInterface, jm_getStoreName_0__h__cWeblisketSession(this.f_weblisketSession));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cPaymentGatewayEntity(PaymentGatewayEntityFactory__s_getInstance_0__h(), l_paymentGatewayInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_str("Successfully Added New Payment Gateway");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("insert()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jr_concat(l_success, jr_str("<br/>")); jret := TRUE; RETURN;
  END jtry_N72367;
BEGIN
        jtbrk_N72367 := FALSE; jtcont_N72367 := FALSE; jres_N72367 := NIL;
        jtry_N72367(); jres_N72367 := jr_takeExc();
        IF jres_N72367 # NIL THEN
            jexc_N72367 := jr_excObj(jres_N72367);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72367) THEN
                l_e := jexc_N72367;
            l_error := jr_str("Failed to add");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_concat(jr_concat(jr_concat(jr_concat(l_error, jr_str("<br>")), jr_str("Exception: ")), jr_strO(l_e)), jr_str("<br>"));
            ELSE
                jr_throw(jres_N72367);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_paymentGatewayInterface: Object;
    l_stringBuffer: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N72941: Object;
    jexc_N72941: Object;
    jtbrk_N72941: BOOLEAN;
    jtcont_N72941: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72941();
  BEGIN
            l_paymentGatewayInterface := jm_getInstance_1__hO__cPaymentGatewayInterfaceFactory(PaymentGatewayInterfaceFactory__new_0__h(), this.f_httpServletRequest);
            IF jr_exc # NIL THEN RETURN END;
            jm_setStoreName_1__hT__cPaymentGatewayInterface(l_paymentGatewayInterface, jm_getStoreName_0__h__cWeblisketSession(this.f_weblisketSession));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Gateway Name: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cPaymentGatewayInterface(l_paymentGatewayInterface));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" HashMap="));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cHashMap(jm_toHashMap_1__hZ__cPaymentGatewayInterface(l_paymentGatewayInterface, TRUE)));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hO__cPaymentGatewayEntity(PaymentGatewayEntityFactory__s_getInstance_0__h(), l_paymentGatewayInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_str("Successfully Updated Payment Gateway information");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jr_concat(l_success, jr_str("<br/>")); jret := TRUE; RETURN;
  END jtry_N72941;
BEGIN
        jtbrk_N72941 := FALSE; jtcont_N72941 := FALSE; jres_N72941 := NIL;
        jtry_N72941(); jres_N72941 := jr_takeExc();
        IF jres_N72941 # NIL THEN
            jexc_N72941 := jr_excObj(jres_N72941);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72941) THEN
                l_e := jexc_N72941;
            l_error := jr_str("Failed to update payment gateway information");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_concat(jr_concat(jr_concat(jr_concat(l_error, jr_str("<br/>")), jr_str("Exception: ")), jr_strO(l_e)), jr_str("<br/>"));
            ELSE
                jr_throw(jres_N72941);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_paymentGatewayInterface: Object;
    l_storeName: Object;
    l_gatewayName: Object;
    l_stringBuffer: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N73812: Object;
    jexc_N73812: Object;
    jtbrk_N73812: BOOLEAN;
    jtcont_N73812: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73812();
  BEGIN
            l_paymentGatewayInterface := jm_getInstance_1__hO__cPaymentGatewayInterfaceFactory(PaymentGatewayInterfaceFactory__new_0__h(), this.f_httpServletRequest);
            IF jr_exc # NIL THEN RETURN END;
            jm_setStoreName_1__hT__cPaymentGatewayInterface(l_paymentGatewayInterface, jm_getStoreName_0__h__cWeblisketSession(this.f_weblisketSession));
            IF jr_exc # NIL THEN RETURN END;
            l_storeName := jm_getStoreName_0__h__cPaymentGatewayInterface(l_paymentGatewayInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_gatewayName := jm_getName_0__h__cPaymentGatewayInterface(l_paymentGatewayInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_2__hTO__cPaymentGatewayEntity(PaymentGatewayEntityFactory__s_getInstance_0__h(), l_storeName, jm_get_1__hT__cBasicPaymentTypeUtil(BasicPaymentTypeUtil__s_getInstance_0__h(), l_gatewayName));
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Successfully Removed payment gateway where store name="));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_storeName);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and gateway name="));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_gatewayName);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("delete()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jr_concat(l_success, jr_str("<br/>")); jret := TRUE; RETURN;
  END jtry_N73812;
BEGIN
        jtbrk_N73812 := FALSE; jtcont_N73812 := FALSE; jres_N73812 := NIL;
        jtry_N73812(); jres_N73812 := jr_takeExc();
        IF jres_N73812 # NIL THEN
            jexc_N73812 := jr_excObj(jres_N73812);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73812) THEN
                l_e := jexc_N73812;
            l_error := jr_str("Failed to remove payment gateway from table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("remove()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_concat(jr_concat(jr_concat(jr_concat(l_error, jr_str("<br/>")), jr_str("Exception: ")), jr_strO(l_e)), jr_str("<br>"));
            ELSE
                jr_throw(jres_N73812);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayHelperDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N74674: Object;
    jexc_N74674: Object;
    jtbrk_N74674: BOOLEAN;
    jtcont_N74674: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74674();
  BEGIN
            l_success := jm_dropTable_0__h__cPaymentGatewayEntity(PaymentGatewayEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N74674;
BEGIN
        jtbrk_N74674 := FALSE; jtcont_N74674 := FALSE; jres_N74674 := NIL;
        jtry_N74674(); jres_N74674 := jr_takeExc();
        IF jres_N74674 # NIL THEN
            jexc_N74674 := jr_excObj(jres_N74674);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74674) THEN
                l_e := jexc_N74674;
            l_error := jr_str("Failed to drop payment transaction result table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N74674);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayHelperDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N75107: Object;
    jexc_N75107: Object;
    jtbrk_N75107: BOOLEAN;
    jtcont_N75107: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75107();
  BEGIN
            l_success := jm_createTable_0__h__cPaymentGatewayEntity(PaymentGatewayEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("create()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N75107;
BEGIN
        jtbrk_N75107 := FALSE; jtcont_N75107 := FALSE; jres_N75107 := NIL;
        jtry_N75107(); jres_N75107 := jr_takeExc();
        IF jres_N75107 # NIL THEN
            jexc_N75107 := jr_excObj(jres_N75107);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75107) THEN
                l_e := jexc_N75107;
            l_error := jr_str("Failed to create payment transaction result table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N75107);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayHelperDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N75510: Object;
    jexc_N75510: Object;
    jtbrk_N75510: BOOLEAN;
    jtcont_N75510: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75510();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_restoreTable_2__hOO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), PaymentGatewayEntityFactory__s_getInstance_0__h(), this.f_portion);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("restore()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N75510;
BEGIN
        jtbrk_N75510 := FALSE; jtcont_N75510 := FALSE; jres_N75510 := NIL;
        jtry_N75510(); jres_N75510 := jr_takeExc();
        IF jres_N75510 # NIL THEN
            jexc_N75510 := jr_excObj(jres_N75510);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75510) THEN
                l_e := jexc_N75510;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N75510);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: PaymentGatewayHelperDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N75988: Object;
    jexc_N75988: Object;
    jtbrk_N75988: BOOLEAN;
    jtcont_N75988: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75988();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_backupTable_1__hO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), PaymentGatewayEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("backup()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N75988;
BEGIN
        jtbrk_N75988 := FALSE; jtcont_N75988 := FALSE; jres_N75988 := NIL;
        jtry_N75988(); jres_N75988 := jr_takeExc();
        IF jres_N75988 # NIL THEN
            jexc_N75988 := jr_excObj(jres_N75988);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75988) THEN
                l_e := jexc_N75988;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N75988);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;

