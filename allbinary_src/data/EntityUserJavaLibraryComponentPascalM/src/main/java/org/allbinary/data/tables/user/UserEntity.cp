(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user*)

(*jclass UserEntity extends AbSqlBean implements UserEntityInterface*)
TYPE
  UserEntity* = POINTER TO UserEntityDesc;
  UserEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_tableName*: Object;
    f_COMMAND_SUCCESS_FOR_USER*: Object;
    f_PASSWORD_LABEL*: Object;
    f_EQUALS*: Object;
    f_COMMAND_SUCCESS_BUT_LOGIN_FAILED*: Object;
    f_INVALID_PASSWORD_LABEL*: Object;
    f_NOT_EQUAL*: Object;
    f_END_QUOTES*: Object;
  END;
VAR
  UserEntity__sinit: BOOLEAN;
PROCEDURE UserEntity__clinit*();
BEGIN
    IF UserEntity__sinit THEN RETURN END;
    UserEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserEntity__clinit;
PROCEDURE UserEntity__initFields*(this: UserEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tableName := jr_str("user");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COMMAND_SUCCESS_FOR_USER := jr_str("Command Success for user: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PASSWORD_LABEL := jr_str(" Password: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_EQUALS := jr_str("==");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COMMAND_SUCCESS_BUT_LOGIN_FAILED := jr_str("Command Success but login failed for user: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_INVALID_PASSWORD_LABEL := jr_strx(' Password: \n\"');
    IF jr_exc # NIL THEN RETURN END;
    this.f_NOT_EQUAL := jr_strx('\"!=\"');
    IF jr_exc # NIL THEN RETURN END;
    this.f_END_QUOTES := jgetf_QUOTE__cCommonSeps(CommonSeps__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END UserEntity__initFields;
PROCEDURE UserEntity__init_0__p*(this: UserEntity);
BEGIN
        AbSqlBean__init_1__hO(this, UserDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        UserEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        UserEntity__u_setTableName_1__hT(this, this.f_tableName);
        IF jr_exc # NIL THEN RETURN END;
END UserEntity__init_0__p;
PROCEDURE UserEntity__new_0__p*(): Object;
  VAR this: UserEntity;
BEGIN
    UserEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEntity__new_0__p;
PROCEDURE (VAR this: UserEntityDesc) m_insert_1__pO_rV*(l_values: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N79285: Object;
    jexc_N79285: Object;
    jtbrk_N79285: BOOLEAN;
    jtcont_N79285: BOOLEAN;
  PROCEDURE jtry_N79285();
  BEGIN
            UserEntity__super_insert_1__hO(this.jself, l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOU__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, UserEntity__uget_INSERT(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79285;
BEGIN
        jtbrk_N79285 := FALSE; jtcont_N79285 := FALSE; jres_N79285 := NIL;
        jtry_N79285(); jres_N79285 := jr_takeExc();
        IF jres_N79285 # NIL THEN
            jexc_N79285 := jr_excObj(jres_N79285);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N79285) THEN
                l_e := jexc_N79285;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOUU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, UserEntity__uget_INSERT(this.jself), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N79285);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_insert_1__pO_rV;
PROCEDURE (VAR this: UserEntityDesc) m_getAdministrators_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN UserEntity__u_getUsersWithRole_1__hO(this.jself, jgetf_ADMINISTRATOR__cUserRoleFactory(UserRoleFactory__s_getInstance_0__h()));
    RETURN NIL;
END m_getAdministrators_0__p_rO;
PROCEDURE (VAR this: UserEntityDesc) m_getStoreManagers_1__pO_rO*(l_storeFrontInterface: Object): Object, EXTENSIBLE;
  VAR
    l_keysAndValues: Object;
    l_usersVector: Object;
    l_usersHashMapVector: Object;
    l_size: INTEGER;
    l_userHashMap: Object;
    l_i: INTEGER;
BEGIN
        l_keysAndValues := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_usersVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_keysAndValues, jm_toString_0__h__cString(UserRoleData__sget_NAME()), jm_toString_0__h__cUserRole(jgetf_STOREMANAGER__cUserRoleFactory(UserRoleFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_keysAndValues, UserData__sget_PERMISSIONS(), jm_getName_0__h__cStoreFrontInterface(l_storeFrontInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_usersHashMapVector := UserEntity__super_getRows_1__hO(this.jself, l_keysAndValues);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_usersHashMapVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_userHashMap := jcast_HashMap(jm_get_1__hI__cBasicArrayList(l_usersHashMapVector, l_i));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_userHashMap # NIL) THEN
                jm_add_1__hO__cBasicArrayList(l_usersVector, User__new_1__hO(l_userHashMap));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_usersVector;
    RETURN NIL;
END m_getStoreManagers_1__pO_rO;
PROCEDURE (VAR this: UserEntityDesc) m_getCustomers_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN UserEntity__u_getUsersWithRole_1__hO(this.jself, jgetf_CUSTOMER__cUserRoleFactory(UserRoleFactory__s_getInstance_0__h()));
    RETURN NIL;
END m_getCustomers_0__p_rO;
PROCEDURE (VAR this: UserEntityDesc) m_getUsersWithRole_1__pO_rO*(l_userRole: Object): Object, EXTENSIBLE;
  VAR
    l_keysAndValues: Object;
    l_usersVector: Object;
    l_usersHashMapVector: Object;
    l_size: INTEGER;
    l_userHashMap: Object;
    l_index: INTEGER;
BEGIN
        l_keysAndValues := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_usersVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_keysAndValues, jm_toString_0__h__cString(UserRoleData__sget_NAME()), jm_toString_0__h__cUserRole(l_userRole));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_usersHashMapVector := UserEntity__super_getRows_1__hO(this.jself, l_keysAndValues);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_usersHashMapVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_userHashMap := jcast_HashMap(jm_get_1__hI__cBasicArrayList(l_usersHashMapVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_userHashMap # NIL) THEN
                jm_add_1__hO__cBasicArrayList(l_usersVector, User__new_1__hO(l_userHashMap));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_usersVector;
    RETURN NIL;
END m_getUsersWithRole_1__pO_rO;
PROCEDURE (VAR this: UserEntityDesc) m_getUsers_1__pO_rO*(l_storeFrontInterface: Object): Object, EXTENSIBLE;
  VAR
    l_keysAndValues: Object;
    l_usersVector: Object;
    l_usersHashMapVector: Object;
    l_size: INTEGER;
    l_userHashMap: Object;
    l_index: INTEGER;
BEGIN
        l_keysAndValues := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_usersVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_keysAndValues, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), jm_getName_0__h__cStoreFrontInterface(l_storeFrontInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_usersHashMapVector := UserEntity__super_getRows_1__hO(this.jself, l_keysAndValues);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_usersHashMapVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_userHashMap := jcast_HashMap(jm_get_1__hI__cBasicArrayList(l_usersHashMapVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_userHashMap # NIL) THEN
                jm_add_1__hO__cBasicArrayList(l_usersVector, User__new_1__hO(l_userHashMap));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_usersVector;
    RETURN NIL;
END m_getUsers_1__pO_rO;
PROCEDURE (VAR this: UserEntityDesc) m_getUser_1__pT_rO*(l_userName: Object): Object, EXTENSIBLE;
  VAR
    l_row: Object;
    l_userHashMap: Object;
BEGIN
        l_row := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_row, UserData__sget_USERNAME(), l_userName);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_userHashMap := UserEntity__super_getRow_1__hO(this.jself, l_row);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_userHashMap # NIL) THEN
            RETURN CreateUserFactory__s_getInstance_1__hO(l_userHashMap);
        ELSE
            RETURN NIL;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getUser_1__pT_rO;
PROCEDURE (VAR this: UserEntityDesc) m_deleteWhere_2__pTT_rV*(l_key: Object; l_value: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N81733: Object;
    jexc_N81733: Object;
    jtbrk_N81733: BOOLEAN;
    jtcont_N81733: BOOLEAN;
  PROCEDURE jtry_N81733();
  BEGIN
            UserEntity__super_deleteWhere_2__hTT(this.jself, l_key, l_value);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("deleteWhere"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N81733;
BEGIN
        jtbrk_N81733 := FALSE; jtcont_N81733 := FALSE; jres_N81733 := NIL;
        jtry_N81733(); jres_N81733 := jr_takeExc();
        IF jres_N81733 # NIL THEN
            jexc_N81733 := jr_excObj(jres_N81733);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N81733) THEN
                l_e := jexc_N81733;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("deleteWhere"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N81733);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_deleteWhere_2__pTT_rV;
PROCEDURE (VAR this: UserEntityDesc) m_login_2__pTT_rT*(l_userName: Object; l_password: Object): Object, EXTENSIBLE;
  VAR
    l_isUserNameAndPasswordCorrect: INTEGER;
    l_result: Object;
    l_encryption: Object;
    l_stringBuffer: Object;
    l_e: Object;
    jres_N82107: Object;
    jexc_N82107: Object;
    jtbrk_N82107: BOOLEAN;
    jtcont_N82107: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N82107();
  BEGIN
            l_isUserNameAndPasswordCorrect := 0;
            l_result := UserEntity__super_getField_3__hTTT(this.jself, UserData__sget_USERNAME(), l_userName, UserData__sget_PASSWORD());
            IF jr_exc # NIL THEN RETURN END;
            l_encryption := UserEntity__super_getField_3__hTTT(this.jself, UserData__sget_USERNAME(), l_userName, jgetf_ENCRYPTION__cEntryData(EntryData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_encryption # NIL) & (jm_compareTo_1__hT__cString(l_encryption, jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil)) # 0)) THEN
                l_isUserNameAndPasswordCorrect := jm_compareTo_1__hT__cString(l_result, jm_encrypt_1__hT__cSuperCrypt(SuperCrypt__new_1__hI(jm_intValue_0__h__cInteger(Integer__new_1__hT(l_encryption))), l_password));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_str("Command Success but login failed for user: "), l_userName), jr_str(" because user did not exist")), this.jself, jr_str("login"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := GLOBALS2__sget_LOGINFAILED(); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_isUserNameAndPasswordCorrect = 0) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_COMMAND_SUCCESS_FOR_USER);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_userName);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_PASSWORD_LABEL);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_password);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_EQUALS);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_result);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("login"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := GLOBALS2__sget_LOGINSUCCESS(); jret := TRUE; RETURN;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_COMMAND_SUCCESS_BUT_LOGIN_FAILED);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_userName);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_INVALID_PASSWORD_LABEL);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_encrypt_1__hT__cSuperCrypt(SuperCrypt__new_1__hI(jm_intValue_0__h__cInteger(Integer__new_1__hT(l_encryption))), l_password));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_NOT_EQUAL);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_result);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_END_QUOTES);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("login"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := GLOBALS2__sget_LOGINFAILED(); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N82107;
BEGIN
        jtbrk_N82107 := FALSE; jtcont_N82107 := FALSE; jres_N82107 := NIL;
        jtry_N82107(); jres_N82107 := jr_takeExc();
        IF jres_N82107 # NIL THEN
            jexc_N82107 := jr_excObj(jres_N82107);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N82107) THEN
                l_e := jexc_N82107;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("login"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error");
            ELSE
                jr_throw(jres_N82107);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_login_2__pTT_rT;
PROCEDURE (VAR this: UserEntityDesc) m_update_2__pTO_rV*(l_userName: Object; l_updatedValues: Object), EXTENSIBLE;
BEGIN
        UserEntity__super_updateWhere_3__hTTO(this.jself, UserData__sget_USERNAME(), l_userName, l_updatedValues);
        IF jr_exc # NIL THEN RETURN END;
END m_update_2__pTO_rV;
PROCEDURE (VAR this: UserEntityDesc) m_dropTables_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN UserEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTables_0__p_rT;
PROCEDURE (VAR this: UserEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_entryData: Object;
    l_stringBuffer: Object;
BEGIN
        l_entryData := EntryData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings)), UserEntity__uget_tableName(this.jself)), jgetf_START__cSqlStrings(this.f_sqlStrings)), UserData__sget_USERNAME()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_PREFIXNAME()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_FIRSTNAME()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_LASTNAME()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_MIDDLENAME()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_SUFFIXNAME()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_COMPANY()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_POSITIONATCOMPANY()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_MAINEMAIL()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_SECONDARYEMAIL()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_HOMEPHONE()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_CELLPHONE()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_WORKPHONE()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_OTHERCONTACT()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_ELECTRONICDEVICE()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_FAX()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), jm_toString_0__h__cString(UserRoleData__sget_NAME())), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_CONFIGURATION()), jgetf_BLOB_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_PERMISSIONS()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_ENCRYPTION__cEntryData(l_entryData)), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_SECRET()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_PASSWORD()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_ENABLE__cEntryData(l_entryData)), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_TIMECREATED__cEntryData(l_entryData)), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_LASTMODIFIED__cEntryData(l_entryData)), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings)), UserData__sget_USERNAME()), jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: UserEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN UserEntity__super_createTable_1__hO(this.jself, UserEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: UserEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN UserEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;

