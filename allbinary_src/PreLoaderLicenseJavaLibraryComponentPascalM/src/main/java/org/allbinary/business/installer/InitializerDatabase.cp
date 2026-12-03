(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.installer*)

(*jclass InitializerDatabase extends Object*)
TYPE
  InitializerDatabase* = POINTER TO InitializerDatabaseDesc;
  InitializerDatabaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_adminDbUserName*: Object;
    f_adminDbPassword*: Object;
    f_adminJdbcDriver*: Object;
    f_adminSchema*: Object;
    f_adminServer*: Object;
    f_adminPort*: Object;
    f_initDb*: Object;
  END;
VAR
  InitializerDatabase__sinit: BOOLEAN;
  InitializerDatabase__sv_MAXDB*: INTEGER;
  InitializerDatabase__sv_MAX*: INTEGER;
  InitializerDatabase__sv_MIN*: INTEGER;
  InitializerDatabase__sv_MINPASSWORD*: INTEGER;
PROCEDURE InitializerDatabase__sget_MAXDB*(): INTEGER; BEGIN InitializerDatabase__clinit(); RETURN InitializerDatabase__sv_MAXDB END InitializerDatabase__sget_MAXDB;
PROCEDURE InitializerDatabase__sset_MAXDB*(v: INTEGER): INTEGER; BEGIN InitializerDatabase__clinit(); InitializerDatabase__sv_MAXDB := v; RETURN v END InitializerDatabase__sset_MAXDB;
PROCEDURE InitializerDatabase__sget_MAX*(): INTEGER; BEGIN InitializerDatabase__clinit(); RETURN InitializerDatabase__sv_MAX END InitializerDatabase__sget_MAX;
PROCEDURE InitializerDatabase__sset_MAX*(v: INTEGER): INTEGER; BEGIN InitializerDatabase__clinit(); InitializerDatabase__sv_MAX := v; RETURN v END InitializerDatabase__sset_MAX;
PROCEDURE InitializerDatabase__sget_MIN*(): INTEGER; BEGIN InitializerDatabase__clinit(); RETURN InitializerDatabase__sv_MIN END InitializerDatabase__sget_MIN;
PROCEDURE InitializerDatabase__sset_MIN*(v: INTEGER): INTEGER; BEGIN InitializerDatabase__clinit(); InitializerDatabase__sv_MIN := v; RETURN v END InitializerDatabase__sset_MIN;
PROCEDURE InitializerDatabase__sget_MINPASSWORD*(): INTEGER; BEGIN InitializerDatabase__clinit(); RETURN InitializerDatabase__sv_MINPASSWORD END InitializerDatabase__sget_MINPASSWORD;
PROCEDURE InitializerDatabase__sset_MINPASSWORD*(v: INTEGER): INTEGER; BEGIN InitializerDatabase__clinit(); InitializerDatabase__sv_MINPASSWORD := v; RETURN v END InitializerDatabase__sset_MINPASSWORD;
PROCEDURE InitializerDatabase__clinit*();
BEGIN
    IF InitializerDatabase__sinit THEN RETURN END;
    InitializerDatabase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InitializerDatabase__sv_MAXDB := 30;
    InitializerDatabase__sv_MAX := 16;
    InitializerDatabase__sv_MIN := 4;
    InitializerDatabase__sv_MINPASSWORD := 0;
END InitializerDatabase__clinit;
PROCEDURE InitializerDatabase__initFields*(this: InitializerDatabase);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InitializerDatabase__initFields;
PROCEDURE InitializerDatabase__init_2__pOO*(this: InitializerDatabase; l_abeClientInformation: Object; l_map: Object);
  VAR
    l_stringBuffer: Object;
    l_hashMap: Object;
    l_keys: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_key: Object;
    l_values: JObjArray;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitializerDatabase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_keys := jm_keySet_0__h__cMap(l_map);
        IF jr_exc # NIL THEN RETURN END;
        l_keyArray := jm_toArray_0__h__cSet(l_keys);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_keyArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_key := jcast_String(l_keyArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_values := jr_toObjArray(jm_get_1__hT__cMap(l_map, l_key));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hOO__cHashMap(l_hashMap, String__new_1__hT(l_key), String__new_1__hT(l_values.a[0]));
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("key: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_key);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Value: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_values.a[0]);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this, jr_str("getFormData()"));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        InitializerDatabase__u_getFormData_2__hOO(this, l_abeClientInformation, l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END InitializerDatabase__init_2__pOO;
PROCEDURE InitializerDatabase__new_2__pOO*(l_abeClientInformation: Object; l_map: Object): Object;
  VAR this: InitializerDatabase;
BEGIN
    InitializerDatabase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitializerDatabase__init_2__pOO(this, l_abeClientInformation, l_map);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitializerDatabase__new_2__pOO;
PROCEDURE InitializerDatabase__init_b_2__pOO*(this: InitializerDatabase; l_abeClientInformation: Object; l_initHashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitializerDatabase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        InitializerDatabase__u_getFormData_2__hOO(this, l_abeClientInformation, l_initHashMap);
        IF jr_exc # NIL THEN RETURN END;
END InitializerDatabase__init_b_2__pOO;
PROCEDURE InitializerDatabase__new_b_2__pOO*(l_abeClientInformation: Object; l_initHashMap: Object): Object;
  VAR this: InitializerDatabase;
BEGIN
    InitializerDatabase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitializerDatabase__init_b_2__pOO(this, l_abeClientInformation, l_initHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitializerDatabase__new_b_2__pOO;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_getFormData_2__pOO_rV*(l_abeClientInformation: Object; l_hashMap: Object), EXTENSIBLE;
  VAR
    l_initializerData: Object;
    l_dbConnectionInfo: Object;
    l_adminDbName: Object;
    l_e: Object;
    jres_N74347: Object;
    jexc_N74347: Object;
    jtbrk_N74347: BOOLEAN;
    jtcont_N74347: BOOLEAN;
  PROCEDURE jtry_N74347();
  BEGIN
            l_initializerData := InitializerData__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            InitializerDatabase__u_setAdminDbUserName_1__hT(this.jself, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_DBUSER__cInitializerData(l_initializerData))));
            IF jr_exc # NIL THEN RETURN END;
            InitializerDatabase__u_setAdminDbPassword_1__hT(this.jself, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_DBPASSWORD__cInitializerData(l_initializerData))));
            IF jr_exc # NIL THEN RETURN END;
            InitializerDatabase__u_setAdminJdbcDriver_1__hT(this.jself, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_ADMINJDBCDRIVER__cInitializerData(l_initializerData))));
            IF jr_exc # NIL THEN RETURN END;
            InitializerDatabase__u_setAdminSchema_1__hT(this.jself, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_ADMINSCHEMA__cInitializerData(l_initializerData))));
            IF jr_exc # NIL THEN RETURN END;
            InitializerDatabase__u_setAdminServer_1__hT(this.jself, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_ADMINSERVER__cInitializerData(l_initializerData))));
            IF jr_exc # NIL THEN RETURN END;
            InitializerDatabase__u_setAdminPort_1__hT(this.jself, jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_ADMINPORT__cInitializerData(l_initializerData))));
            IF jr_exc # NIL THEN RETURN END;
            l_dbConnectionInfo := DbConnectionInfo__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_adminDbName := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_setJdbcDriver_1__hO__cDbConnectionInfo(l_dbConnectionInfo, InitializerDatabase__u_getAdminJdbcDriver_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_setName_1__hT__cDbConnectionInfo(l_dbConnectionInfo, l_adminDbName);
            IF jr_exc # NIL THEN RETURN END;
            jm_setUserName_1__hO__cDbConnectionInfo(l_dbConnectionInfo, InitializerDatabase__u_getAdminDbUserName_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_setPassword_1__hO__cDbConnectionInfo(l_dbConnectionInfo, InitializerDatabase__u_getAdminDbPassword_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_setSchema_1__hO__cDbConnectionInfo(l_dbConnectionInfo, InitializerDatabase__u_getAdminSchema_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_setServer_1__hO__cDbConnectionInfo(l_dbConnectionInfo, InitializerDatabase__u_getAdminServer_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_setPort_1__hO__cDbConnectionInfo(l_dbConnectionInfo, InitializerDatabase__u_getAdminPort_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            this.f_initDb := DynamicInitDb__new_2__hOO(l_abeClientInformation, jcast_DatabaseConnectionInfoInterface(l_dbConnectionInfo));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74347;
BEGIN
        jtbrk_N74347 := FALSE; jtcont_N74347 := FALSE; jres_N74347 := NIL;
        jtry_N74347(); jres_N74347 := jr_takeExc();
        IF jres_N74347 # NIL THEN
            jexc_N74347 := jr_excObj(jres_N74347);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74347) THEN
                l_e := jexc_N74347;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Unable to get form data"), this.jself, jr_str("getFormData()"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N74347);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_getFormData_2__pOO_rV;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_isJdbcDriverValid_1__pT_rZ*(l_jdbcDriverClassPathString: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N75313: Object;
    jexc_N75313: Object;
    jtbrk_N75313: BOOLEAN;
    jtcont_N75313: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N75313();
  BEGIN
            jm_newInstance_0__h__cClass(Class__s_forName_1__hT(l_jdbcDriverClassPathString));
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N75313;
BEGIN
        jtbrk_N75313 := FALSE; jtcont_N75313 := FALSE; jres_N75313 := NIL;
        jtry_N75313(); jres_N75313 := jr_takeExc();
        IF jres_N75313 # NIL THEN
            jexc_N75313 := jr_excObj(jres_N75313);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N75313) THEN
                l_e := jexc_N75313;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_IS_VALID__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N75313);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_isJdbcDriverValid_1__pT_rZ;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_isValid_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_isValid: BOOLEAN;
    l_stringValidationUtil: Object;
BEGIN
        l_isValid := TRUE;
        IF (~InitializerDatabase__u_isJdbcDriverValid_1__hT(this.jself, this.f_adminJdbcDriver)) THEN
            l_isValid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_adminDbUserName, InitializerDatabase__sget_MIN(), InitializerDatabase__sget_MAX())) THEN
            l_isValid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_adminDbPassword, InitializerDatabase__sget_MINPASSWORD(), InitializerDatabase__sget_MAX())) THEN
            l_isValid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN l_isValid;
    RETURN FALSE;
END m_isValid_0__p_rZ;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_getJdbcDriverValidationInfo_1__pT_rT*(l_jdbcDriver: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("The JDBC driver ("));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_jdbcDriver);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(") you have provided is not valid.<br/>"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_getJdbcDriverValidationInfo_1__pT_rT;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_getInvalidInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_isValid: BOOLEAN;
    l_isJdbcDriversValid: BOOLEAN;
    l_stringBuffer: Object;
    l_stringValidationUtil: Object;
BEGIN
        l_isValid := TRUE;
        l_isJdbcDriversValid := TRUE;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~InitializerDatabase__u_isJdbcDriverValid_1__hT(this.jself, this.f_adminJdbcDriver)) THEN
            l_isJdbcDriversValid := FALSE;
            jm_append_1__hO__cStringMaker(l_stringBuffer, InitializerDatabase__u_getJdbcDriverValidationInfo_1__hO(this.jself, InitializerDatabase__u_getAdminJdbcDriver_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_adminDbUserName, InitializerDatabase__sget_MIN(), InitializerDatabase__sget_MAX())) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_concat(jr_concat(jr_str("Admin username should be < "), jr_strI(InitializerDatabase__sget_MAX())), jr_str(" and > ")), jr_strI(InitializerDatabase__sget_MIN())), jr_str(" characters in length.<br />")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_adminDbPassword, InitializerDatabase__sget_MINPASSWORD(), InitializerDatabase__sget_MAX())) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_concat(jr_concat(jr_str("Admin password should be < "), jr_strI(InitializerDatabase__sget_MAX())), jr_str(" and > ")), jr_strI(InitializerDatabase__sget_MINPASSWORD())), jr_str(" characters in length.<br />")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~l_isJdbcDriversValid) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getJdbcDriverSolutionInfo_0__h__cInitializerData(InitializerData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_getInvalidInfo_0__p_rT;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_createUsers_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N76896: Object;
    jexc_N76896: Object;
    jtbrk_N76896: BOOLEAN;
    jtcont_N76896: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N76896();
  BEGIN
            jm_addUsers_0__h__cDynamicInitDb(this.f_initDb);
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N76896;
BEGIN
        jtbrk_N76896 := FALSE; jtcont_N76896 := FALSE; jres_N76896 := NIL;
        jtry_N76896(); jres_N76896 := jr_takeExc();
        IF jres_N76896 # NIL THEN
            jexc_N76896 := jr_excObj(jres_N76896);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N76896) THEN
                l_e := jexc_N76896;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Unable to Create Users"), this.jself, jr_str("createUsers()"), l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N76896);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_createUsers_0__p_rZ;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_createDatabases_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N77052: Object;
    jexc_N77052: Object;
    jtbrk_N77052: BOOLEAN;
    jtcont_N77052: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N77052();
  BEGIN
            jm_addDatabases_0__h__cDynamicInitDb(this.f_initDb);
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N77052;
BEGIN
        jtbrk_N77052 := FALSE; jtcont_N77052 := FALSE; jres_N77052 := NIL;
        jtry_N77052(); jres_N77052 := jr_takeExc();
        IF jres_N77052 # NIL THEN
            jexc_N77052 := jr_excObj(jres_N77052);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N77052) THEN
                l_e := jexc_N77052;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Unable to Create Databases"), this.jself, jr_str("createDatabases()"), l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N77052);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_createDatabases_0__p_rZ;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_createTables_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N77204: Object;
    jexc_N77204: Object;
    jtbrk_N77204: BOOLEAN;
    jtcont_N77204: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N77204();
  BEGIN
            jm_addTables_0__h__cDynamicInitDb(this.f_initDb);
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N77204;
BEGIN
        jtbrk_N77204 := FALSE; jtcont_N77204 := FALSE; jres_N77204 := NIL;
        jtry_N77204(); jres_N77204 := jr_takeExc();
        IF jres_N77204 # NIL THEN
            jexc_N77204 := jr_excObj(jres_N77204);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N77204) THEN
                l_e := jexc_N77204;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Unable to Create Tables"), this.jself, jr_str("createTables()"), l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N77204);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_createTables_0__p_rZ;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_getAdminDbUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_adminDbUserName;
    RETURN NIL;
END m_getAdminDbUserName_0__p_rT;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_setAdminDbUserName_1__pT_rV*(l_adminDbUserName: Object), EXTENSIBLE;
BEGIN
        this.f_adminDbUserName := l_adminDbUserName;
END m_setAdminDbUserName_1__pT_rV;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_getAdminDbPassword_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_adminDbPassword;
    RETURN NIL;
END m_getAdminDbPassword_0__p_rT;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_setAdminDbPassword_1__pT_rV*(l_adminDbPassword: Object), EXTENSIBLE;
BEGIN
        this.f_adminDbPassword := l_adminDbPassword;
END m_setAdminDbPassword_1__pT_rV;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_getAdminJdbcDriver_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_adminJdbcDriver;
    RETURN NIL;
END m_getAdminJdbcDriver_0__p_rT;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_setAdminJdbcDriver_1__pT_rV*(l_adminJdbcDriver: Object), EXTENSIBLE;
BEGIN
        this.f_adminJdbcDriver := l_adminJdbcDriver;
END m_setAdminJdbcDriver_1__pT_rV;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_getAdminSchema_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_adminSchema;
    RETURN NIL;
END m_getAdminSchema_0__p_rT;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_setAdminSchema_1__pT_rV*(l_adminSchema: Object), EXTENSIBLE;
BEGIN
        this.f_adminSchema := l_adminSchema;
END m_setAdminSchema_1__pT_rV;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_getAdminServer_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_adminServer;
    RETURN NIL;
END m_getAdminServer_0__p_rT;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_setAdminServer_1__pT_rV*(l_adminServer: Object), EXTENSIBLE;
BEGIN
        this.f_adminServer := l_adminServer;
END m_setAdminServer_1__pT_rV;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_getAdminPort_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_adminPort;
    RETURN NIL;
END m_getAdminPort_0__p_rT;
PROCEDURE (VAR this: InitializerDatabaseDesc) m_setAdminPort_1__pT_rV*(l_adminPort: Object), EXTENSIBLE;
BEGIN
        this.f_adminPort := l_adminPort;
END m_setAdminPort_1__pT_rV;

