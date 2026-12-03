(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.installer*)

(*jclass InitDbCrypted extends AbDatabaseManagement*)
TYPE
  InitDbCrypted* = POINTER TO InitDbCryptedDesc;
  InitDbCryptedDesc* = EXTENSIBLE RECORD (AbDatabaseManagementDesc)
    f_logUtil*: Object;
    f_userDbInitInfo*: Object;
    f_inventoryDbInitInfo*: Object;
    f_historyDbInitInfo*: Object;
    f_staticpagesDbInitInfo*: Object;
    f_logDbInitInfo*: Object;
    f_SQL_FILE*: Object;
  END;
VAR
  InitDbCrypted__sinit: BOOLEAN;
PROCEDURE InitDbCrypted__clinit*();
BEGIN
    IF InitDbCrypted__sinit THEN RETURN END;
    InitDbCrypted__sinit := TRUE;
    AbDatabaseManagement__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InitDbCrypted__clinit;
PROCEDURE InitDbCrypted__initFields*(this: InitDbCrypted);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_SQL_FILE := jr_str("initWeblisket.sql");
    IF jr_exc # NIL THEN RETURN END;
END InitDbCrypted__initFields;
PROCEDURE InitDbCrypted__init_1__pO*(this: InitDbCrypted; l_databaseConnectionInfoInterface: Object);
BEGIN
        AbDatabaseManagement__init_1__hO(this, jcast_DbConnectionInfo(l_databaseConnectionInfoInterface));
        IF jr_exc # NIL THEN RETURN END;
        InitDbCrypted__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END InitDbCrypted__init_1__pO;
PROCEDURE InitDbCrypted__new_1__pO*(l_databaseConnectionInfoInterface: Object): Object;
  VAR this: InitDbCrypted;
BEGIN
    InitDbCrypted__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitDbCrypted__init_1__pO(this, l_databaseConnectionInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitDbCrypted__new_1__pO;
PROCEDURE (VAR this: InitDbCryptedDesc) m_addUsers_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_CUSTOMERDB: Object;
    l_CUSTOMERDBUSER: Object;
    l_CUSTOMERDBPASSWORD: Object;
    l_INVENTORYDB: Object;
    l_INVENTORYDBUSER: Object;
    l_INVENTORYDBPASSWORD: Object;
    l_HISTORYDB: Object;
    l_HISTORYDBUSER: Object;
    l_HISTORYDBPASSWORD: Object;
    l_STATICPAGESDB: Object;
    l_STATICPAGESDBUSER: Object;
    l_STATICPAGESDBPASSWORD: Object;
    l_LOGDB: Object;
    l_LOGDBUSER: Object;
    l_LOGDBPASSWORD: Object;
    l_e: Object;
    jres_N78208: Object;
    jexc_N78208: Object;
    jtbrk_N78208: BOOLEAN;
    jtcont_N78208: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78208();
  BEGIN
            jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, this.f_METHOD_ADD_USERS);
            IF jr_exc # NIL THEN RETURN END;
            this.f_userDbInitInfo := UserDbInitInfo__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_inventoryDbInitInfo := InventoryDbInitInfo__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_historyDbInitInfo := HistoryDbInitInfo__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_staticpagesDbInitInfo := StaticPagesDbInitInfo__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_logDbInitInfo := LogDbInitInfo__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_CUSTOMERDB := jm_getName_0__h__cUserDbInitInfo(this.f_userDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_CUSTOMERDBUSER := jm_getUserName_0__h__cUserDbInitInfo(this.f_userDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_CUSTOMERDBPASSWORD := jm_getPassword_0__h__cUserDbInitInfo(this.f_userDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            IF (~InitDbCrypted__u_addDbUser_3__hTTT(this.jself, l_CUSTOMERDB, l_CUSTOMERDBUSER, l_CUSTOMERDBPASSWORD)) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_UNABLE_TO_CREATE_USER), l_CUSTOMERDBUSER), this.jself, this.f_METHOD_ADD_USERS);
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_INVENTORYDB := jm_getName_0__h__cInventoryDbInitInfo(this.f_inventoryDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_INVENTORYDBUSER := jm_getUserName_0__h__cInventoryDbInitInfo(this.f_inventoryDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_INVENTORYDBPASSWORD := jm_getPassword_0__h__cInventoryDbInitInfo(this.f_inventoryDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            IF (~InitDbCrypted__u_addDbUser_3__hTTT(this.jself, l_INVENTORYDB, l_INVENTORYDBUSER, l_INVENTORYDBPASSWORD)) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_UNABLE_TO_CREATE_USER), l_INVENTORYDBUSER), this.jself, this.f_METHOD_ADD_USERS);
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_HISTORYDB := jm_getName_0__h__cHistoryDbInitInfo(this.f_historyDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_HISTORYDBUSER := jm_getUserName_0__h__cHistoryDbInitInfo(this.f_historyDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_HISTORYDBPASSWORD := jm_getPassword_0__h__cHistoryDbInitInfo(this.f_historyDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            IF (~InitDbCrypted__u_addDbUser_3__hTTT(this.jself, l_HISTORYDB, l_HISTORYDBUSER, l_HISTORYDBPASSWORD)) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_UNABLE_TO_CREATE_USER), l_HISTORYDBUSER), this.jself, this.f_METHOD_ADD_USERS);
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_STATICPAGESDB := jm_getName_0__h__cStaticPagesDbInitInfo(this.f_staticpagesDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_STATICPAGESDBUSER := jm_getUserName_0__h__cStaticPagesDbInitInfo(this.f_staticpagesDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_STATICPAGESDBPASSWORD := jm_getPassword_0__h__cStaticPagesDbInitInfo(this.f_staticpagesDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            IF (~InitDbCrypted__u_addDbUser_3__hTTT(this.jself, l_STATICPAGESDB, l_STATICPAGESDBUSER, l_STATICPAGESDBPASSWORD)) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_UNABLE_TO_CREATE_USER), l_STATICPAGESDBUSER), this.jself, this.f_METHOD_ADD_USERS);
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_LOGDB := jm_getName_0__h__cLogDbInitInfo(this.f_logDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_LOGDBUSER := jm_getUserName_0__h__cLogDbInitInfo(this.f_logDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_LOGDBPASSWORD := jm_getPassword_0__h__cLogDbInitInfo(this.f_logDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            IF (~InitDbCrypted__u_addDbUser_3__hTTT(this.jself, l_LOGDB, l_LOGDBUSER, l_LOGDBPASSWORD)) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_UNABLE_TO_CREATE_USER), l_LOGDBUSER), this.jself, this.f_METHOD_ADD_USERS);
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, this.f_METHOD_ADD_USERS);
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N78208;
BEGIN
        jtbrk_N78208 := FALSE; jtcont_N78208 := FALSE; jres_N78208 := NIL;
        jtry_N78208(); jres_N78208 := jr_takeExc();
        IF jres_N78208 # NIL THEN
            jexc_N78208 := jr_excObj(jres_N78208);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78208) THEN
                l_e := jexc_N78208;
            jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_METHOD_ADD_USERS, l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN TRUE;
            ELSE
                jr_throw(jres_N78208);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_addUsers_0__p_rO;
PROCEDURE (VAR this: InitDbCryptedDesc) m_addDatabases_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_CUSTOMERDB: Object;
    l_INVENTORYDB: Object;
    l_HISTORYDB: Object;
    l_STATICPAGESDB: Object;
    l_LOGDB: Object;
    l_file: Object;
    l_idOutData: Object;
    l_e: Object;
    jres_N80049: Object;
    jexc_N80049: Object;
    jtbrk_N80049: BOOLEAN;
    jtcont_N80049: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N80049();
  BEGIN
            jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, this.f_METHOD_ADD_DATABASES);
            IF jr_exc # NIL THEN RETURN END;
            this.f_userDbInitInfo := UserDbInitInfo__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_inventoryDbInitInfo := InventoryDbInitInfo__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_historyDbInitInfo := HistoryDbInitInfo__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_staticpagesDbInitInfo := StaticPagesDbInitInfo__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_logDbInitInfo := LogDbInitInfo__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_CUSTOMERDB := jm_getName_0__h__cUserDbInitInfo(this.f_userDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            IF (~InitDbCrypted__u_addDb_1__hT(this.jself, l_CUSTOMERDB)) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_UNABLE_TO_CREATE_DATABASE), l_CUSTOMERDB), this.jself, this.f_METHOD_ADD_DATABASES);
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_INVENTORYDB := jm_getName_0__h__cInventoryDbInitInfo(this.f_inventoryDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            IF (~InitDbCrypted__u_addDb_1__hT(this.jself, l_INVENTORYDB)) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_UNABLE_TO_CREATE_DATABASE), l_INVENTORYDB), this.jself, this.f_METHOD_ADD_DATABASES);
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_HISTORYDB := jm_getName_0__h__cHistoryDbInitInfo(this.f_historyDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            IF (~InitDbCrypted__u_addDb_1__hT(this.jself, l_HISTORYDB)) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_UNABLE_TO_CREATE_DATABASE), l_HISTORYDB), this.jself, this.f_METHOD_ADD_DATABASES);
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_STATICPAGESDB := jm_getName_0__h__cStaticPagesDbInitInfo(this.f_staticpagesDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            IF (~InitDbCrypted__u_addDb_1__hT(this.jself, l_STATICPAGESDB)) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_UNABLE_TO_CREATE_DATABASE), l_STATICPAGESDB), this.jself, this.f_METHOD_ADD_DATABASES);
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_LOGDB := jm_getName_0__h__cLogDbInitInfo(this.f_logDbInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            IF (~InitDbCrypted__u_addDb_1__hT(this.jself, l_LOGDB)) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(this.f_UNABLE_TO_CREATE_DATABASE), l_LOGDB), this.jself, this.f_METHOD_ADD_DATABASES);
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_file := jm_getInstance_1__hT__cFileFactory(FileFactory__s_getInstance_0__h(), this.f_SQL_FILE);
            IF jr_exc # NIL THEN RETURN END;
            jm_createNewFile_0__h__cAbFile(l_file);
            IF jr_exc # NIL THEN RETURN END;
            l_idOutData := jm_getInstanceForAbFile_1__hO__cDataOutputStreamFactory(DataOutputStreamFactory__s_getInstance_0__h(), l_file);
            IF jr_exc # NIL THEN RETURN END;
            jm_writeBytes_1__hT__cAbDataOutputStream(l_idOutData, jm_toString_0__h__cStringMaker(this.f_sqlCommandLog));
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N80049;
BEGIN
        jtbrk_N80049 := FALSE; jtcont_N80049 := FALSE; jres_N80049 := NIL;
        jtry_N80049(); jres_N80049 := jr_takeExc();
        IF jres_N80049 # NIL THEN
            jexc_N80049 := jr_excObj(jres_N80049);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N80049) THEN
                l_e := jexc_N80049;
            jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_METHOD_ADD_DATABASES, l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN TRUE;
            ELSE
                jr_throw(jres_N80049);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_addDatabases_0__p_rO;
PROCEDURE (VAR this: InitDbCryptedDesc) m_addTables_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N81480: Object;
    jexc_N81480: Object;
    jtbrk_N81480: BOOLEAN;
    jtcont_N81480: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N81480();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, this.f_METHOD_ADD_TABLES);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cUserEntity(UserEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cStoreFrontsEntity(jm_getStoreFrontsEntityInstance_0__h__cStoreFrontsEntityFactory(StoreFrontsEntityFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cStreetAddressesEntity(jm_getInstance_1__hT__cBillingAddressesEntityFactory(BillingAddressesEntityFactory__s_getInstance_0__h(), jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil))));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cStreetAddressesEntity(jm_getInstance_1__hT__cShippingAddressesEntityFactory(ShippingAddressesEntityFactory__s_getInstance_0__h(), jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil))));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cPaymentEntity(jm_getPaymentEntityInstance_0__h__cPaymentEntityFactory(PaymentEntityFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cQuoteRequestEntity(jm_getQuoteRequestEntityInstance_0__h__cQuoteRequestEntityFactory(QuoteRequestEntityFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cOrderHistoryEntity(OrderHistoryEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cOrderItemsEntity(OrderItemsEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cTransactionEntity(jm_getTransactionEntityInstance_0__h__cTransactionEntityFactory(TransactionEntityFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cTransactionResultEntity(jm_getTransactionResultEntityInstance_0__h__cTransactionResultEntityFactory(TransactionResultEntityFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cPaymentGatewayEntity(PaymentGatewayEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cInventoryEntity(jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cInitInfoEntity(InitInfoEntity__new_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cLogTableEntity(jm_getLogTableEntityInstance_0__h__cLogTableEntityFactory(LogTableEntityFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cStaticPagesEntity(jm_getStaticPagesEntityInstance_0__h__cStaticPagesEntityFactory(StaticPagesEntityFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_createTable_0__h__cTransformInfoEntity(TransformInfoEntityBuilder__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jr_concat(jr_strO(InitDbCrypted__uget_ADD_TABLES_RESULTS_LABEL(this.jself)), jm_toString_0__h__cStringMaker(l_stringBuffer)), this.jself, this.f_METHOD_ADD_TABLES);
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N81480;
BEGIN
        jtbrk_N81480 := FALSE; jtcont_N81480 := FALSE; jres_N81480 := NIL;
        jtry_N81480(); jres_N81480 := jr_takeExc();
        IF jres_N81480 # NIL THEN
            jexc_N81480 := jr_excObj(jres_N81480);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N81480) THEN
                l_e := jexc_N81480;
            jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_METHOD_ADD_TABLES, l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N81480);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_addTables_0__p_rO;

