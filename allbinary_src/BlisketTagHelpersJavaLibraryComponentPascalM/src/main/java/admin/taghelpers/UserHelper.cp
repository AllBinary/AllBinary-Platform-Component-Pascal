(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass UserHelper extends Table*)
TYPE
  UserHelper* = POINTER TO UserHelperDesc;
  UserHelperDesc* = EXTENSIBLE RECORD (TableDesc)
    f_logUtil*: Object;
    f_hashMap*: Object;
    f_pageContext*: Object;
    f_request*: Object;
    f_path*: Object;
    f_portion*: Object;
  END;
VAR
  UserHelper__sinit: BOOLEAN;
PROCEDURE UserHelper__clinit*();
BEGIN
    IF UserHelper__sinit THEN RETURN END;
    UserHelper__sinit := TRUE;
    Table__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserHelper__clinit;
PROCEDURE UserHelper__initFields*(this: UserHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UserHelper__initFields;
PROCEDURE UserHelper__init_2__pOO*(this: UserHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    Table__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_hashMap := l_hashMap;
        this.f_pageContext := l_pageContext;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
        IF jr_exc # NIL THEN RETURN END;
        this.f_path := jr_concat(URLGLOBALS__s_getMainPath_0__h(), jgetf_XSLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_portion := Portion__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END UserHelper__init_2__pOO;
PROCEDURE UserHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: UserHelper;
BEGIN
    UserHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserHelper__new_2__pOO;
PROCEDURE (VAR this: UserHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_requestHashMap: Object;
    l_userName: Object;
    l_stringBuffer: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N89594: Object;
    jexc_N89594: Object;
    jtbrk_N89594: BOOLEAN;
    jtcont_N89594: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N89594();
  BEGIN
            l_requestHashMap := jm_toHashMap_0__h__cRequestParams(RequestParams__new_1__hO(this.f_request));
            IF jr_exc # NIL THEN RETURN END;
            l_userName := UserName__new_1__hO(l_requestHashMap);
            IF jr_exc # NIL THEN RETURN END;
            jm_deleteWhere_2__hTT__cUserEntity(UserEntityFactory__s_getInstance_0__h(), UserData__sget_USERNAME(), jm_get_0__h__cUserName(l_userName));
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Successfully Removed the user with "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, UserData__sget_USERNAME());
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("="));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_get_0__h__cUserName(l_userName));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" from to the user table"));
            IF jr_exc # NIL THEN RETURN END;
            l_success := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("delete()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N89594;
BEGIN
        jtbrk_N89594 := FALSE; jtcont_N89594 := FALSE; jres_N89594 := NIL;
        jtry_N89594(); jres_N89594 := jr_takeExc();
        IF jres_N89594 # NIL THEN
            jexc_N89594 := jr_excObj(jres_N89594);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N89594) THEN
                l_e := jexc_N89594;
            l_error := jr_concat(jr_concat(jr_str("Failed to remove user with "), UserData__sget_USERNAME()), jr_str(" from User table"));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N89594);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: UserHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_userInterface: Object;
    l_enable: Object;
    l_values: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N90391: Object;
    jexc_N90391: Object;
    jtbrk_N90391: BOOLEAN;
    jtcont_N90391: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N90391();
  BEGIN
            l_userInterface := NewUserFactory__s_getInstance_2__hOO(this.f_request, UserHelper__uget_hashMap(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_enable := jcast_String(jm_get_1__hT__cHashMap(this.f_hashMap, jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_enable)) THEN
                jm_setEnable_1__hT__cUserInterface(l_userInterface, l_enable);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_values := jm_toVector_0__h__cUserInterface(l_userInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_insert_1__hO__cUserEntity(UserEntityFactory__s_getInstance_0__h(), l_values);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_str("New User Successfully added to the Users Table");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("add()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N90391;
BEGIN
        jtbrk_N90391 := FALSE; jtcont_N90391 := FALSE; jres_N90391 := NIL;
        jtry_N90391(); jres_N90391 := jr_takeExc();
        IF jres_N90391 # NIL THEN
            jexc_N90391 := jr_excObj(jres_N90391);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N90391) THEN
                l_e := jexc_N90391;
            l_error := jr_str("Failed to add User");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N90391);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: UserHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_user: Object;
    l_values: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N91103: Object;
    jexc_N91103: Object;
    jtbrk_N91103: BOOLEAN;
    jtcont_N91103: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N91103();
  BEGIN
            l_user := NewUserFactory__s_getInstance_2__hOO(this.f_request, UserHelper__uget_hashMap(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_values := jm_toHashMap_0__h__cUserInterface(l_user);
            IF jr_exc # NIL THEN RETURN END;
            jm_update_2__hTO__cUserEntity(UserEntityFactory__s_getInstance_0__h(), jm_getUserName_0__h__cUserInterface(l_user), l_values);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_str("New User Successfully added to the Users Table");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N91103;
BEGIN
        jtbrk_N91103 := FALSE; jtcont_N91103 := FALSE; jres_N91103 := NIL;
        jtry_N91103(); jres_N91103 := jr_takeExc();
        IF jres_N91103 # NIL THEN
            jexc_N91103 := jr_excObj(jres_N91103);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N91103) THEN
                l_e := jexc_N91103;
            l_error := jr_str("Failed to add User");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N91103);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;
PROCEDURE (VAR this: UserHelperDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N91649: Object;
    jexc_N91649: Object;
    jtbrk_N91649: BOOLEAN;
    jtcont_N91649: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N91649();
  BEGIN
            l_success := jm_dropTable_0__h__cUserEntity(UserEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N91649;
BEGIN
        jtbrk_N91649 := FALSE; jtcont_N91649 := FALSE; jres_N91649 := NIL;
        jtry_N91649(); jres_N91649 := jr_takeExc();
        IF jres_N91649 # NIL THEN
            jexc_N91649 := jr_excObj(jres_N91649);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N91649) THEN
                l_e := jexc_N91649;
            l_error := jr_str("Failed to drop user table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N91649);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: UserHelperDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N92082: Object;
    jexc_N92082: Object;
    jtbrk_N92082: BOOLEAN;
    jtcont_N92082: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N92082();
  BEGIN
            l_success := jm_createTable_0__h__cUserEntity(UserEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("create()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N92082;
BEGIN
        jtbrk_N92082 := FALSE; jtcont_N92082 := FALSE; jres_N92082 := NIL;
        jtry_N92082(); jres_N92082 := jr_takeExc();
        IF jres_N92082 # NIL THEN
            jexc_N92082 := jr_excObj(jres_N92082);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N92082) THEN
                l_e := jexc_N92082;
            l_error := jr_str("Failed to create user table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N92082);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: UserHelperDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N92485: Object;
    jexc_N92485: Object;
    jtbrk_N92485: BOOLEAN;
    jtcont_N92485: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N92485();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_restoreTable_2__hOO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), UserEntityFactory__s_getInstance_0__h(), this.f_portion);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("restore()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N92485;
BEGIN
        jtbrk_N92485 := FALSE; jtcont_N92485 := FALSE; jres_N92485 := NIL;
        jtry_N92485(); jres_N92485 := jr_takeExc();
        IF jres_N92485 # NIL THEN
            jexc_N92485 := jr_excObj(jres_N92485);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N92485) THEN
                l_e := jexc_N92485;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N92485);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: UserHelperDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N92963: Object;
    jexc_N92963: Object;
    jtbrk_N92963: BOOLEAN;
    jtcont_N92963: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N92963();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_backupTable_1__hO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), UserEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("backup()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N92963;
BEGIN
        jtbrk_N92963 := FALSE; jtcont_N92963 := FALSE; jres_N92963 := NIL;
        jtry_N92963(); jres_N92963 := jr_takeExc();
        IF jres_N92963 # NIL THEN
            jexc_N92963 := jr_excObj(jres_N92963);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N92963) THEN
                l_e := jexc_N92963;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N92963);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;

