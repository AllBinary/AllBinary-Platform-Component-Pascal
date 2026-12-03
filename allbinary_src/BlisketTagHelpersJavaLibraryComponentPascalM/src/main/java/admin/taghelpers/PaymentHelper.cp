(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass PaymentHelper extends Table*)
TYPE
  PaymentHelper* = POINTER TO PaymentHelperDesc;
  PaymentHelperDesc* = EXTENSIBLE RECORD (TableDesc)
    f_logUtil*: Object;
    f_weblisketSession*: Object;
    f_request*: Object;
    f_value*: Object;
    f_portion*: Object;
  END;
VAR
  PaymentHelper__sinit: BOOLEAN;
PROCEDURE PaymentHelper__clinit*();
BEGIN
    IF PaymentHelper__sinit THEN RETURN END;
    PaymentHelper__sinit := TRUE;
    Table__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PaymentHelper__clinit;
PROCEDURE PaymentHelper__initFields*(this: PaymentHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentHelper__initFields;
PROCEDURE PaymentHelper__init_2__pOO*(this: PaymentHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    Table__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        this.f_weblisketSession := WeblisketSession__new_2__hOO(l_hashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        this.f_portion := Portion__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
        PaymentHelper__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END PaymentHelper__init_2__pOO;
PROCEDURE PaymentHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: PaymentHelper;
BEGIN
    PaymentHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentHelper__new_2__pOO;
PROCEDURE (VAR this: PaymentHelperDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_value := jm_getParameter_1__hT__cHttpServletRequest(this.f_request, jr_str("VALUE"));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: PaymentHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_paymentEntity: Object;
    l_paymentInterface: Object;
    l_error: Object;
    l_e: Object;
    jres_N90362: Object;
    jexc_N90362: Object;
    jtbrk_N90362: BOOLEAN;
    jtcont_N90362: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N90362();
  BEGIN
            l_success := jr_str("Successfully Added Payment");
            IF jr_exc # NIL THEN RETURN END;
            l_paymentEntity := jm_getPaymentEntityInstance_0__h__cPaymentEntityFactory(PaymentEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_paymentInterface := PaymentFactory__s_getInstance_1__hO(this.f_request);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_2__hTO__cPaymentEntity(l_paymentEntity, jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession), l_paymentInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_setDefault_2__hTO__cPaymentEntity(l_paymentEntity, jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession), Integer__new_1__hT(jm_getLastId_1__hT__cPaymentEntity(l_paymentEntity, jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession))));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("addPayment()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N90362;
BEGIN
        jtbrk_N90362 := FALSE; jtcont_N90362 := FALSE; jres_N90362 := NIL;
        jtry_N90362(); jres_N90362 := jr_takeExc();
        IF jres_N90362 # NIL THEN
            jexc_N90362 := jr_excObj(jres_N90362);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N90362) THEN
                l_e := jexc_N90362;
            l_error := jr_str("Failed to add Payment");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("addPayment()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N90362);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: PaymentHelperDesc) m_select_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_paymentEntity: Object;
    l_error: Object;
    l_e: Object;
    jres_N90998: Object;
    jexc_N90998: Object;
    jtbrk_N90998: BOOLEAN;
    jtcont_N90998: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N90998();
  BEGIN
            l_success := jr_str("Successfully Selected Payment");
            IF jr_exc # NIL THEN RETURN END;
            l_paymentEntity := jm_getPaymentEntityInstance_0__h__cPaymentEntityFactory(PaymentEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_setDefault_2__hTO__cPaymentEntity(l_paymentEntity, jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession), Integer__new_1__hT(this.f_value));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("selectPayment()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N90998;
BEGIN
        jtbrk_N90998 := FALSE; jtcont_N90998 := FALSE; jres_N90998 := NIL;
        jtry_N90998(); jres_N90998 := jr_takeExc();
        IF jres_N90998 # NIL THEN
            jexc_N90998 := jr_excObj(jres_N90998);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N90998) THEN
                l_e := jexc_N90998;
            l_error := jr_str("Failed to select Payment");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("selectPayment()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N90998);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_select_0__p_rT;
PROCEDURE (VAR this: PaymentHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_paymentEntity: Object;
    l_paymentInterface: Object;
    l_error: Object;
    l_e: Object;
    jres_N91500: Object;
    jexc_N91500: Object;
    jtbrk_N91500: BOOLEAN;
    jtcont_N91500: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N91500();
  BEGIN
            l_success := jr_str("Successfully Removed Payment");
            IF jr_exc # NIL THEN RETURN END;
            l_paymentEntity := jm_getPaymentEntityInstance_0__h__cPaymentEntityFactory(PaymentEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_2__hTO__cPaymentEntity(l_paymentEntity, jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession), Integer__new_1__hT(this.f_value));
            IF jr_exc # NIL THEN RETURN END;
            l_paymentInterface := jm_getDefault_1__hT__cPaymentEntity(l_paymentEntity, jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_paymentInterface = NIL) THEN
                jm_setDefault_2__hTO__cPaymentEntity(l_paymentEntity, jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession), Integer__new_1__hT(jm_getLastId_1__hT__cPaymentEntity(l_paymentEntity, jm_getUserName_0__h__cWeblisketSession(this.f_weblisketSession))));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("removePayment()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N91500;
BEGIN
        jtbrk_N91500 := FALSE; jtcont_N91500 := FALSE; jres_N91500 := NIL;
        jtry_N91500(); jres_N91500 := jr_takeExc();
        IF jres_N91500 # NIL THEN
            jexc_N91500 := jr_excObj(jres_N91500);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N91500) THEN
                l_e := jexc_N91500;
            l_error := jr_str("Failed to remove Payment");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("removePayment()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N91500);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: PaymentHelperDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_paymentEntity: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N92189: Object;
    jexc_N92189: Object;
    jtbrk_N92189: BOOLEAN;
    jtcont_N92189: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N92189();
  BEGIN
            l_paymentEntity := jm_getPaymentEntityInstance_0__h__cPaymentEntityFactory(PaymentEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_success := jm_dropTable_0__h__cPaymentEntity(l_paymentEntity);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N92189;
BEGIN
        jtbrk_N92189 := FALSE; jtcont_N92189 := FALSE; jres_N92189 := NIL;
        jtry_N92189(); jres_N92189 := jr_takeExc();
        IF jres_N92189 # NIL THEN
            jexc_N92189 := jr_excObj(jres_N92189);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N92189) THEN
                l_e := jexc_N92189;
            l_error := jr_str("Failed to drop Admin table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N92189);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: PaymentHelperDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_paymentEntity: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N92665: Object;
    jexc_N92665: Object;
    jtbrk_N92665: BOOLEAN;
    jtcont_N92665: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N92665();
  BEGIN
            l_paymentEntity := jm_getPaymentEntityInstance_0__h__cPaymentEntityFactory(PaymentEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_success := jm_createTable_0__h__cPaymentEntity(l_paymentEntity);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("create()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N92665;
BEGIN
        jtbrk_N92665 := FALSE; jtcont_N92665 := FALSE; jres_N92665 := NIL;
        jtry_N92665(); jres_N92665 := jr_takeExc();
        IF jres_N92665 # NIL THEN
            jexc_N92665 := jr_excObj(jres_N92665);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N92665) THEN
                l_e := jexc_N92665;
            l_error := jr_str("Failed to create user table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N92665);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: PaymentHelperDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N93111: Object;
    jexc_N93111: Object;
    jtbrk_N93111: BOOLEAN;
    jtcont_N93111: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N93111();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_restoreTable_2__hOO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), jm_getPaymentEntityInstance_0__h__cPaymentEntityFactory(PaymentEntityFactory__s_getInstance_0__h()), PaymentHelper__uget_portion(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("restore()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N93111;
BEGIN
        jtbrk_N93111 := FALSE; jtcont_N93111 := FALSE; jres_N93111 := NIL;
        jtry_N93111(); jres_N93111 := jr_takeExc();
        IF jres_N93111 # NIL THEN
            jexc_N93111 := jr_excObj(jres_N93111);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N93111) THEN
                l_e := jexc_N93111;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N93111);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: PaymentHelperDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N93594: Object;
    jexc_N93594: Object;
    jtbrk_N93594: BOOLEAN;
    jtcont_N93594: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N93594();
  BEGIN
            l_success := jr_str("Backup Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_backupTable_1__hO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), jm_getPaymentEntityInstance_0__h__cPaymentEntityFactory(PaymentEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("backup()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N93594;
BEGIN
        jtbrk_N93594 := FALSE; jtcont_N93594 := FALSE; jres_N93594 := NIL;
        jtry_N93594(); jres_N93594 := jr_takeExc();
        IF jres_N93594 # NIL THEN
            jexc_N93594 := jr_excObj(jres_N93594);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N93594) THEN
                l_e := jexc_N93594;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N93594);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;
PROCEDURE (VAR this: PaymentHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NOT_IMPLEMENTED__cCommonStrings(PaymentHelper__uget_commonStrings(this.jself));
    RETURN NIL;
END m_update_0__p_rT;

