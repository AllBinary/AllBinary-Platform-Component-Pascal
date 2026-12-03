(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass ShippingAddressHelper extends BasicTable*)
TYPE
  ShippingAddressHelper* = POINTER TO ShippingAddressHelperDesc;
  ShippingAddressHelperDesc* = EXTENSIBLE RECORD (BasicTableDesc)
    f_logUtil*: Object;
    f_stringUtil*: Object;
    f_weblisketSession*: Object;
    f_request*: Object;
    f_userName*: Object;
    f_streetAddress*: Object;
    f_portion*: Object;
  END;
VAR
  ShippingAddressHelper__sinit: BOOLEAN;
PROCEDURE ShippingAddressHelper__clinit*();
BEGIN
    IF ShippingAddressHelper__sinit THEN RETURN END;
    ShippingAddressHelper__sinit := TRUE;
    BasicTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressHelper__clinit;
PROCEDURE ShippingAddressHelper__initFields*(this: ShippingAddressHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShippingAddressHelper__initFields;
PROCEDURE ShippingAddressHelper__init_2__pOO*(this: ShippingAddressHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    BasicTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShippingAddressHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        this.f_weblisketSession := WeblisketSession__new_2__hOO(l_hashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        this.f_portion := Portion__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
        ShippingAddressHelper__u_getAddressForm_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END ShippingAddressHelper__init_2__pOO;
PROCEDURE ShippingAddressHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: ShippingAddressHelper;
BEGIN
    ShippingAddressHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingAddressHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingAddressHelper__new_2__pOO;
PROCEDURE (VAR this: ShippingAddressHelperDesc) m_getAddressForm_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_userName := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, UserData__sget_USERNAME());
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_userName = NIL) THEN
            this.f_userName := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, WeblisketSessionData__sget_REMOVABLEUSERNAME());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_streetAddress := StreetAddress__new_1__hO(this.f_request);
        IF jr_exc # NIL THEN RETURN END;
END m_getAddressForm_0__p_rV;
PROCEDURE (VAR this: ShippingAddressHelperDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N74659: Object;
    jexc_N74659: Object;
    jtbrk_N74659: BOOLEAN;
    jtcont_N74659: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74659();
  BEGIN
            l_success := jm_drop_0__h__cShippingAddressesEntity(ShippingAddressesEntity__new_1__hT(jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil)));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N74659;
BEGIN
        jtbrk_N74659 := FALSE; jtcont_N74659 := FALSE; jres_N74659 := NIL;
        jtry_N74659(); jres_N74659 := jr_takeExc();
        IF jres_N74659 # NIL THEN
            jexc_N74659 := jr_excObj(jres_N74659);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74659) THEN
                l_e := jexc_N74659;
            l_error := jr_str("Failed to drop Admin table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N74659);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: ShippingAddressHelperDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N75110: Object;
    jexc_N75110: Object;
    jtbrk_N75110: BOOLEAN;
    jtcont_N75110: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75110();
  BEGIN
            l_success := jm_createTable_0__h__cShippingAddressesEntity(ShippingAddressesEntity__new_1__hT(jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil)));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("create()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N75110;
BEGIN
        jtbrk_N75110 := FALSE; jtcont_N75110 := FALSE; jres_N75110 := NIL;
        jtry_N75110(); jres_N75110 := jr_takeExc();
        IF jres_N75110 # NIL THEN
            jexc_N75110 := jr_excObj(jres_N75110);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75110) THEN
                l_e := jexc_N75110;
            l_error := jr_str("Failed to create user table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N75110);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: ShippingAddressHelperDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N75531: Object;
    jexc_N75531: Object;
    jtbrk_N75531: BOOLEAN;
    jtcont_N75531: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75531();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_restoreTable_2__hOO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), ShippingAddressesEntity__new_1__hT(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())), ShippingAddressHelper__uget_portion(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("restore()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N75531;
BEGIN
        jtbrk_N75531 := FALSE; jtcont_N75531 := FALSE; jres_N75531 := NIL;
        jtry_N75531(); jres_N75531 := jr_takeExc();
        IF jres_N75531 # NIL THEN
            jexc_N75531 := jr_excObj(jres_N75531);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75531) THEN
                l_e := jexc_N75531;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N75531);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: ShippingAddressHelperDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N76029: Object;
    jexc_N76029: Object;
    jtbrk_N76029: BOOLEAN;
    jtcont_N76029: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76029();
  BEGIN
            l_success := jr_str("Backup Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_backupTable_1__hO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), ShippingAddressesEntity__new_1__hT(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("backup()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N76029;
BEGIN
        jtbrk_N76029 := FALSE; jtcont_N76029 := FALSE; jres_N76029 := NIL;
        jtry_N76029(); jres_N76029 := jr_takeExc();
        IF jres_N76029 # NIL THEN
            jexc_N76029 := jr_excObj(jres_N76029);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76029) THEN
                l_e := jexc_N76029;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N76029);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;
PROCEDURE (VAR this: ShippingAddressHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N76519: Object;
    jexc_N76519: Object;
    jtbrk_N76519: BOOLEAN;
    jtcont_N76519: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76519();
  BEGIN
            l_success := jr_str("Successfully Added Shipping Address");
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cStreetAddressesEntity(jm_getInstance_1__hT__cShippingAddressesEntityFactory(ShippingAddressesEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession)), this.f_streetAddress);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("insert"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N76519;
BEGIN
        jtbrk_N76519 := FALSE; jtcont_N76519 := FALSE; jres_N76519 := NIL;
        jtry_N76519(); jres_N76519 := jr_takeExc();
        IF jres_N76519 # NIL THEN
            jexc_N76519 := jr_excObj(jres_N76519);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76519) THEN
                l_e := jexc_N76519;
            l_error := jr_str("Failed to add Shipping streetAddress");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("insert"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N76519);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: ShippingAddressHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N76974: Object;
    jexc_N76974: Object;
    jtbrk_N76974: BOOLEAN;
    jtcont_N76974: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76974();
  BEGIN
            l_success := jr_str("Successfully Updated Shipping Address");
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hO__cStreetAddressesEntity(jm_getInstance_1__hT__cShippingAddressesEntityFactory(ShippingAddressesEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession)), this.f_streetAddress);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Successfull update of a Users Shipping Address table"), this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N76974;
BEGIN
        jtbrk_N76974 := FALSE; jtcont_N76974 := FALSE; jres_N76974 := NIL;
        jtry_N76974(); jres_N76974 := jr_takeExc();
        IF jres_N76974 # NIL THEN
            jexc_N76974 := jr_excObj(jres_N76974);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76974) THEN
                l_e := jexc_N76974;
            l_error := jr_str("Failed update of a Users Shipping Address Table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N76974);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;
PROCEDURE (VAR this: ShippingAddressHelperDesc) m_setToBillingAddress_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_streetAddress: Object;
    l_error: Object;
    l_e: Object;
    jres_N77425: Object;
    jexc_N77425: Object;
    jtbrk_N77425: BOOLEAN;
    jtcont_N77425: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77425();
  BEGIN
            l_streetAddress := jm_getDefault_0__h__cStreetAddressesEntity(jm_getInstance_1__hT__cBillingAddressesEntityFactory(BillingAddressesEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession)));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_streetAddress # NIL) THEN
                jm_add_1__hO__cStreetAddressesEntity(jm_getInstance_1__hT__cShippingAddressesEntityFactory(ShippingAddressesEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession)), l_streetAddress);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jretv := jr_str("No Billing Address"); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()); jret := TRUE; RETURN;
  END jtry_N77425;
BEGIN
        jtbrk_N77425 := FALSE; jtcont_N77425 := FALSE; jres_N77425 := NIL;
        jtry_N77425(); jres_N77425 := jr_takeExc();
        IF jres_N77425 # NIL THEN
            jexc_N77425 := jr_excObj(jres_N77425);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77425) THEN
                l_e := jexc_N77425;
            l_error := jr_str("Failed Setting Shipping address to Billing Address");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setToBillingAddress()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N77425);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_setToBillingAddress_0__p_rT;
PROCEDURE (VAR this: ShippingAddressHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N77882: Object;
    jexc_N77882: Object;
    jtbrk_N77882: BOOLEAN;
    jtcont_N77882: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77882();
  BEGIN
            l_success := jr_str("Successfully Removed Shipping Address");
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cStreetAddressesEntity(jm_getInstance_1__hT__cShippingAddressesEntityFactory(ShippingAddressesEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession)), Integer__new_1__hT(jm_getId_0__h__cStreetAddress(this.f_streetAddress)));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("remove()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N77882;
BEGIN
        jtbrk_N77882 := FALSE; jtcont_N77882 := FALSE; jres_N77882 := NIL;
        jtry_N77882(); jres_N77882 := jr_takeExc();
        IF jres_N77882 # NIL THEN
            jexc_N77882 := jr_excObj(jres_N77882);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77882) THEN
                l_e := jexc_N77882;
            l_error := jr_str("Failed to remove Shipping Address");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("remove()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N77882);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: ShippingAddressHelperDesc) m_set_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N78360: Object;
    jexc_N78360: Object;
    jtbrk_N78360: BOOLEAN;
    jtcont_N78360: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78360();
  BEGIN
            l_success := jr_str("Successfully Set Shipping Address");
            IF jr_exc # NIL THEN RETURN END;
            jm_setDefault_1__hT__cStreetAddressesEntity(jm_getInstance_1__hT__cShippingAddressesEntityFactory(ShippingAddressesEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession)), jm_getId_0__h__cStreetAddress(this.f_streetAddress));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("set()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N78360;
BEGIN
        jtbrk_N78360 := FALSE; jtcont_N78360 := FALSE; jres_N78360 := NIL;
        jtry_N78360(); jres_N78360 := jr_takeExc();
        IF jres_N78360 # NIL THEN
            jexc_N78360 := jr_excObj(jres_N78360);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78360) THEN
                l_e := jexc_N78360;
            l_error := jr_str("Failed to set Shipping Address");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("set()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N78360);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_set_0__p_rT;

