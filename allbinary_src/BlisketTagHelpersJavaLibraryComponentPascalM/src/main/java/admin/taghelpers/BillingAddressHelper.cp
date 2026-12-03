(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BillingAddressHelper extends Table*)
TYPE
  BillingAddressHelper* = POINTER TO BillingAddressHelperDesc;
  BillingAddressHelperDesc* = EXTENSIBLE RECORD (TableDesc)
    f_logUtil*: Object;
    f_stringUtil*: Object;
    f_weblisketSession*: Object;
    f_request*: Object;
    f_userName*: Object;
    f_streetAddress*: Object;
    f_portion*: Object;
  END;
VAR
  BillingAddressHelper__sinit: BOOLEAN;
PROCEDURE BillingAddressHelper__clinit*();
BEGIN
    IF BillingAddressHelper__sinit THEN RETURN END;
    BillingAddressHelper__sinit := TRUE;
    Table__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressHelper__clinit;
PROCEDURE BillingAddressHelper__initFields*(this: BillingAddressHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BillingAddressHelper__initFields;
PROCEDURE BillingAddressHelper__init_2__pOO*(this: BillingAddressHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    Table__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BillingAddressHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        this.f_weblisketSession := WeblisketSession__new_2__hOO(l_hashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        this.f_portion := Portion__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
        BillingAddressHelper__u_getAddressForm_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END BillingAddressHelper__init_2__pOO;
PROCEDURE BillingAddressHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: BillingAddressHelper;
BEGIN
    BillingAddressHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BillingAddressHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BillingAddressHelper__new_2__pOO;
PROCEDURE (VAR this: BillingAddressHelperDesc) m_getAddressForm_0__p_rV*(), EXTENSIBLE;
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
PROCEDURE (VAR this: BillingAddressHelperDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N91277: Object;
    jexc_N91277: Object;
    jtbrk_N91277: BOOLEAN;
    jtcont_N91277: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N91277();
  BEGIN
            l_success := jm_drop_0__h__cBillingAddressesEntity(BillingAddressesEntity__new_1__hT(jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil)));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N91277;
BEGIN
        jtbrk_N91277 := FALSE; jtcont_N91277 := FALSE; jres_N91277 := NIL;
        jtry_N91277(); jres_N91277 := jr_takeExc();
        IF jres_N91277 # NIL THEN
            jexc_N91277 := jr_excObj(jres_N91277);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N91277) THEN
                l_e := jexc_N91277;
            l_error := jr_str("Failed to drop Admin table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N91277);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: BillingAddressHelperDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N91728: Object;
    jexc_N91728: Object;
    jtbrk_N91728: BOOLEAN;
    jtcont_N91728: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N91728();
  BEGIN
            l_success := jm_createTable_0__h__cBillingAddressesEntity(BillingAddressesEntity__new_1__hT(jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil)));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("create()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N91728;
BEGIN
        jtbrk_N91728 := FALSE; jtcont_N91728 := FALSE; jres_N91728 := NIL;
        jtry_N91728(); jres_N91728 := jr_takeExc();
        IF jres_N91728 # NIL THEN
            jexc_N91728 := jr_excObj(jres_N91728);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N91728) THEN
                l_e := jexc_N91728;
            l_error := jr_str("Failed to create user table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N91728);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: BillingAddressHelperDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_billingAddressesEntity: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N92149: Object;
    jexc_N92149: Object;
    jtbrk_N92149: BOOLEAN;
    jtcont_N92149: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N92149();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_billingAddressesEntity := BillingAddressesEntity__new_1__hT(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_restoreTable_2__hOO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), l_billingAddressesEntity, this.f_portion);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("restore()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N92149;
BEGIN
        jtbrk_N92149 := FALSE; jtcont_N92149 := FALSE; jres_N92149 := NIL;
        jtry_N92149(); jres_N92149 := jr_takeExc();
        IF jres_N92149 # NIL THEN
            jexc_N92149 := jr_excObj(jres_N92149);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N92149) THEN
                l_e := jexc_N92149;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N92149);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: BillingAddressHelperDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N92692: Object;
    jexc_N92692: Object;
    jtbrk_N92692: BOOLEAN;
    jtcont_N92692: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N92692();
  BEGIN
            l_success := jr_str("Backup Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_backupTable_1__hO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), BillingAddressesEntity__new_1__hT(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("backup()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N92692;
BEGIN
        jtbrk_N92692 := FALSE; jtcont_N92692 := FALSE; jres_N92692 := NIL;
        jtry_N92692(); jres_N92692 := jr_takeExc();
        IF jres_N92692 # NIL THEN
            jexc_N92692 := jr_excObj(jres_N92692);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N92692) THEN
                l_e := jexc_N92692;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N92692);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;
PROCEDURE (VAR this: BillingAddressHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N93182: Object;
    jexc_N93182: Object;
    jtbrk_N93182: BOOLEAN;
    jtcont_N93182: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N93182();
  BEGIN
            l_success := jr_str("Successfully Added Billing Address");
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cStreetAddressesEntity(jm_getInstance_1__hT__cBillingAddressesEntityFactory(BillingAddressesEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession)), this.f_streetAddress);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("add()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N93182;
BEGIN
        jtbrk_N93182 := FALSE; jtcont_N93182 := FALSE; jres_N93182 := NIL;
        jtry_N93182(); jres_N93182 := jr_takeExc();
        IF jres_N93182 # NIL THEN
            jexc_N93182 := jr_excObj(jres_N93182);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N93182) THEN
                l_e := jexc_N93182;
            l_error := jr_str("Failed to add Billing Address");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N93182);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: BillingAddressHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N93637: Object;
    jexc_N93637: Object;
    jtbrk_N93637: BOOLEAN;
    jtcont_N93637: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N93637();
  BEGIN
            l_success := jr_str("Successfully Updated Billing Address");
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hO__cStreetAddressesEntity(jm_getInstance_1__hT__cBillingAddressesEntityFactory(BillingAddressesEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession)), this.f_streetAddress);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Successfull update of a user Billing Address table"), this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N93637;
BEGIN
        jtbrk_N93637 := FALSE; jtcont_N93637 := FALSE; jres_N93637 := NIL;
        jtry_N93637(); jres_N93637 := jr_takeExc();
        IF jres_N93637 # NIL THEN
            jexc_N93637 := jr_excObj(jres_N93637);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N93637) THEN
                l_e := jexc_N93637;
            l_error := jr_str("Failed update of a User Billing Address Table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N93637);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;
PROCEDURE (VAR this: BillingAddressHelperDesc) m_setToShippingAddress_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_shippingAddressesEntityFactory: Object;
    l_streetAddress: Object;
    l_error: Object;
    l_e: Object;
    jres_N94088: Object;
    jexc_N94088: Object;
    jtbrk_N94088: BOOLEAN;
    jtcont_N94088: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N94088();
  BEGIN
            l_shippingAddressesEntityFactory := ShippingAddressesEntityFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_streetAddress := jm_getDefault_0__h__cshippingAddressesEntityFactory(jm_getInstance_1__hT__cShippingAddressesEntityFactory(l_shippingAddressesEntityFactory, jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession)));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_streetAddress # NIL) THEN
                jm_add_1__hO__cshippingAddressesEntityFactory(jm_getInstance_1__hT__cShippingAddressesEntityFactory(l_shippingAddressesEntityFactory, jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession)), l_streetAddress);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jretv := jr_str("No Shipping Address"); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()); jret := TRUE; RETURN;
  END jtry_N94088;
BEGIN
        jtbrk_N94088 := FALSE; jtcont_N94088 := FALSE; jres_N94088 := NIL;
        jtry_N94088(); jres_N94088 := jr_takeExc();
        IF jres_N94088 # NIL THEN
            jexc_N94088 := jr_excObj(jres_N94088);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N94088) THEN
                l_e := jexc_N94088;
            l_error := jr_str("Failed to Set Billing address to Shipping Address");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setToShippingAddress()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N94088);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_setToShippingAddress_0__p_rT;
PROCEDURE (VAR this: BillingAddressHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N94572: Object;
    jexc_N94572: Object;
    jtbrk_N94572: BOOLEAN;
    jtcont_N94572: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N94572();
  BEGIN
            l_success := jr_str("Successfully Removed Billing Address");
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cStreetAddressesEntity(jm_getInstance_1__hT__cBillingAddressesEntityFactory(BillingAddressesEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession)), Integer__new_1__hT(jm_getId_0__h__cStreetAddress(this.f_streetAddress)));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("delete()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N94572;
BEGIN
        jtbrk_N94572 := FALSE; jtcont_N94572 := FALSE; jres_N94572 := NIL;
        jtry_N94572(); jres_N94572 := jr_takeExc();
        IF jres_N94572 # NIL THEN
            jexc_N94572 := jr_excObj(jres_N94572);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N94572) THEN
                l_e := jexc_N94572;
            l_error := jr_str("Failed to remove Billing Address");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N94572);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: BillingAddressHelperDesc) m_set_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N95050: Object;
    jexc_N95050: Object;
    jtbrk_N95050: BOOLEAN;
    jtcont_N95050: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N95050();
  BEGIN
            l_success := jr_str("Successfully Set Billing Address");
            IF jr_exc # NIL THEN RETURN END;
            jm_setDefault_1__hT__cStreetAddressesEntity(jm_getInstance_1__hT__cBillingAddressesEntityFactory(BillingAddressesEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession)), jm_getId_0__h__cStreetAddress(this.f_streetAddress));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("set()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N95050;
BEGIN
        jtbrk_N95050 := FALSE; jtcont_N95050 := FALSE; jres_N95050 := NIL;
        jtry_N95050(); jres_N95050 := jr_takeExc();
        IF jres_N95050 # NIL THEN
            jexc_N95050 := jr_excObj(jres_N95050);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N95050) THEN
                l_e := jexc_N95050;
            l_error := jr_str("Failed to set billing Address");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("set()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N95050);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_set_0__p_rT;

