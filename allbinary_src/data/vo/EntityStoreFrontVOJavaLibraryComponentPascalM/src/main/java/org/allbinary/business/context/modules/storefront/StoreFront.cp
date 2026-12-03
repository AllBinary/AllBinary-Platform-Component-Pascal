(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront*)

(*jclass StoreFront extends Object implements StoreFrontInterface*)
TYPE
  StoreFront* = POINTER TO StoreFrontDesc;
  StoreFrontDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_directory*: Object;
    f_stringUtil*: Object;
    f_abPathUtil*: Object;
    f_name*: Object;
    f_basketName*: Object;
    f_homeHostName*: Object;
    f_homeHostNamePath*: Object;
    f_hostName*: Object;
    f_hostNamePath*: Object;
    f_testHomeHostName*: Object;
    f_testHomeHostNamePath*: Object;
    f_testHostName*: Object;
    f_testHostNamePath*: Object;
    f_imagePath*: Object;
    f_staticPath*: Object;
    f_categoryPath*: Object;
    f_inventoryControl*: Object;
    f_contextConfigurationInterface*: Object;
    f_subStores*: Object;
    f_tagLocation*: Object;
    f_packageLocation*: Object;
    f_ftp*: Object;
    f_ftpPath*: Object;
    f_ftpUserName*: Object;
    f_ftpPassword*: Object;
    f_testFtp*: Object;
    f_testFtpPath*: Object;
    f_testFtpUserName*: Object;
    f_testFtpPassword*: Object;
    f_timeCreated*: Object;
    f_lastModified*: Object;
    f_MINCHAR*: INTEGER;
    f_MINSTORENAMELENGTH*: INTEGER;
    f_MAXCHAR*: INTEGER;
    f_EMPTY_STRING*: Object;
    f_ONE_EMPTY_STRING_ARRAY*: JObjArray;
  END;
VAR
  StoreFront__sinit: BOOLEAN;
  StoreFront__sv_RESOURCES*: Object;
PROCEDURE StoreFront__sget_RESOURCES*(): Object; BEGIN StoreFront__clinit(); RETURN StoreFront__sv_RESOURCES END StoreFront__sget_RESOURCES;
PROCEDURE StoreFront__sset_RESOURCES*(v: Object): Object; BEGIN StoreFront__clinit(); StoreFront__sv_RESOURCES := v; RETURN v END StoreFront__sset_RESOURCES;
PROCEDURE StoreFront__clinit*();
BEGIN
    IF StoreFront__sinit THEN RETURN END;
    StoreFront__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreFront__sv_RESOURCES := jr_concat(jr_str(" Resources"), jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END StoreFront__clinit;
PROCEDURE StoreFront__initFields*(this: StoreFront);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_directory := Directory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abPathUtil := AbPathUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_name := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_basketName := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_homeHostName := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_homeHostNamePath := jgetf_NO_ABPATH__cAbPathUtil(this.f_abPathUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_hostName := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_hostNamePath := jgetf_NO_ABPATH__cAbPathUtil(this.f_abPathUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_testHomeHostName := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_testHomeHostNamePath := jgetf_NO_ABPATH__cAbPathUtil(this.f_abPathUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_testHostName := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_testHostNamePath := jgetf_NO_ABPATH__cAbPathUtil(this.f_abPathUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_imagePath := jgetf_NO_ABPATH__cAbPathUtil(this.f_abPathUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_staticPath := jgetf_NO_ABPATH__cAbPathUtil(this.f_abPathUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_categoryPath := jgetf_NO_ABPATH__cAbPathUtil(this.f_abPathUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_inventoryControl := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_subStores := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_tagLocation := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_packageLocation := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_ftp := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_ftpPath := jgetf_NO_ABPATH__cAbPathUtil(this.f_abPathUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_ftpUserName := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_ftpPassword := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_testFtp := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_testFtpPath := jgetf_NO_ABPATH__cAbPathUtil(this.f_abPathUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_testFtpUserName := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_testFtpPassword := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_timeCreated := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastModified := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
    this.f_MINCHAR := 0;
    this.f_MINSTORENAMELENGTH := 1;
    this.f_MAXCHAR := 255;
    this.f_EMPTY_STRING := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_ONE_EMPTY_STRING_ARRAY := jgetf_ONE_EMPTY_STRING_ARRAY__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END StoreFront__initFields;
PROCEDURE StoreFront__init_0__p*(this: StoreFront);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFront__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_contextConfigurationInterface := ContextConfiguration__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END StoreFront__init_0__p;
PROCEDURE StoreFront__new_0__p*(): Object;
  VAR this: StoreFront;
BEGIN
    StoreFront__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFront__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFront__new_0__p;
PROCEDURE StoreFront__init_1__pO*(this: StoreFront; l_request: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFront__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        StoreFront__u_getFormData_1__hO(this, jm_toHashMap_0__h__cRequestParams(RequestParams__new_1__hO(l_request)));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("TWB- needs update for adding and updating context configuration - currently defaults to admin context config"), this, jr_str("StoreFront"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        StoreFront__u_setContextConfigurationInterface_1__hO(this, jm_getInstance_1__hT__cContextConfigurationInterfaceFactory(ContextConfigurationInterfaceFactory__s_getInstance_0__h(), jr_str("Admin")));
        IF jr_exc # NIL THEN RETURN END;
END StoreFront__init_1__pO;
PROCEDURE StoreFront__new_1__pO*(l_request: Object): Object;
  VAR this: StoreFront;
BEGIN
    StoreFront__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFront__init_1__pO(this, l_request);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFront__new_1__pO;
PROCEDURE StoreFront__init_b_1__pO*(this: StoreFront; l_hashMap: Object);
  VAR
    l_domDocumentString: Object;
    l_document: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFront__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        StoreFront__u_getFormData_1__hO(this, l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
        l_domDocumentString := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_CONFIGURATION__cStoreFrontData(StoreFrontData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_domDocumentString = NIL) THEN
            l_document := DomDocumentHelper__s_create_1__hT(l_domDocumentString);
            IF jr_exc # NIL THEN RETURN END;
            StoreFront__u_setContextConfigurationInterface_1__hO(this, jm_getInstance_1__hO__cContextConfigurationInterfaceFactory(ContextConfigurationInterfaceFactory__s_getInstance_0__h(), l_document));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END StoreFront__init_b_1__pO;
PROCEDURE StoreFront__new_b_1__pO*(l_hashMap: Object): Object;
  VAR this: StoreFront;
BEGIN
    StoreFront__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFront__init_b_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFront__new_b_1__pO;
PROCEDURE (VAR this: StoreFrontDesc) m_isColumn_1__pT_rZ*(l_columnName: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((jm_compareTo_1__hT__cString(l_columnName, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())) = 0) OR (jm_compareTo_1__hT__cString(l_columnName, UserData__sget_MAINEMAIL()) = 0)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isColumn_1__pT_rZ;
PROCEDURE (VAR this: StoreFrontDesc) m_createPath_2__pTO_rO*(l_key: Object; l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbPath__new_2__hOT(StoreFront__u_create_3__hTTO(this.jself, this.f_EMPTY_STRING, l_key, l_hashMap), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    RETURN NIL;
END m_createPath_2__pTO_rO;
PROCEDURE (VAR this: StoreFrontDesc) m_createPath_3__pTTO_rO*(l_append: Object; l_key: Object; l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbPath__new_2__hOT(StoreFront__u_create_3__hTTO(this.jself, l_append, l_key, l_hashMap), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    RETURN NIL;
END m_createPath_3__pTTO_rO;
PROCEDURE (VAR this: StoreFrontDesc) m_get_2__pTO_rT*(l_key: Object; l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN StoreFront__u_create_3__hTTO(this.jself, this.f_EMPTY_STRING, l_key, l_hashMap);
    RETURN NIL;
END m_get_2__pTO_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_create_3__pTTO_rT*(l_append: Object; l_key: Object; l_hashMap: Object): Object, EXTENSIBLE;
  VAR
    l_path: Object;
BEGIN
        l_path := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, l_key));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_path) THEN
            RETURN this.f_EMPTY_STRING;
        ELSE
            IF StoreFront__u_isColumn_1__hT(this.jself, l_path) THEN
                RETURN jr_concat(jr_strO(jcast_String(jm_get_1__hT__cHashMap(l_hashMap, l_path))), l_append);
            ELSE
                RETURN l_path;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_create_3__pTTO_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getFormData_1__pO_rV*(l_storeHashMap: Object), EXTENSIBLE;
  VAR
    l_storeFrontData: Object;
BEGIN
        l_storeFrontData := StoreFrontData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_name := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_NAME__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_basketName := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_NAME__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_homeHostName := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_HOMEHOSTNAME__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_homeHostNamePath := StoreFront__u_createPath_2__hTO(this.jself, jgetf_HOMEHOSTNAMEPATH__cStoreFrontData(l_storeFrontData), l_storeHashMap);
        IF jr_exc # NIL THEN RETURN END;
        this.f_hostName := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_HOSTNAME__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_hostNamePath := StoreFront__u_createPath_2__hTO(this.jself, jgetf_HOSTNAMEPATH__cStoreFrontData(l_storeFrontData), l_storeHashMap);
        IF jr_exc # NIL THEN RETURN END;
        this.f_testHomeHostName := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_TESTHOMEHOSTNAME__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_testHomeHostNamePath := StoreFront__u_createPath_2__hTO(this.jself, jgetf_TESTHOMEHOSTNAMEPATH__cStoreFrontData(l_storeFrontData), l_storeHashMap);
        IF jr_exc # NIL THEN RETURN END;
        this.f_testHostName := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_TESTHOSTNAME__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_testHostNamePath := StoreFront__u_createPath_2__hTO(this.jself, jgetf_TESTHOSTNAMEPATH__cStoreFrontData(l_storeFrontData), l_storeHashMap);
        IF jr_exc # NIL THEN RETURN END;
        this.f_imagePath := StoreFront__u_createPath_3__hTTO(this.jself, StoreFront__sget_RESOURCES(), jgetf_IMAGEPATH__cStoreFrontData(l_storeFrontData), l_storeHashMap);
        IF jr_exc # NIL THEN RETURN END;
        this.f_staticPath := StoreFront__u_createPath_3__hTTO(this.jself, jr_concat(jr_str(" Products"), jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h())), jgetf_STATICPATH__cStoreFrontData(l_storeFrontData), l_storeHashMap);
        IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPath := StoreFront__u_createPath_3__hTTO(this.jself, StoreFront__sget_RESOURCES(), jgetf_CATEGORYPATH__cStoreFrontData(l_storeFrontData), l_storeHashMap);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inventoryControl := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_INVENTORYCONTROL__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_subStores := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_SUBSTORES__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_tagLocation := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_TAGLOCATION__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_packageLocation := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_PACKAGELOCATION__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_ftp := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_FTP__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_ftpPath := StoreFront__u_createPath_2__hTO(this.jself, jgetf_FTPPATH__cStoreFrontData(l_storeFrontData), l_storeHashMap);
        IF jr_exc # NIL THEN RETURN END;
        this.f_ftpUserName := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_FTPUSERNAME__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_ftpPassword := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_FTPPASSWORD__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_testFtp := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_TESTFTP__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_testFtpPath := StoreFront__u_createPath_2__hTO(this.jself, jgetf_TESTFTPPATH__cStoreFrontData(l_storeFrontData), l_storeHashMap);
        IF jr_exc # NIL THEN RETURN END;
        this.f_testFtpUserName := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_TESTFTPUSERNAME__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_testFtpPassword := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_TESTFTPPASSWORD__cStoreFrontData(l_storeFrontData)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeCreated := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastModified := jcast_String(jm_get_1__hT__cHashMap(l_storeHashMap, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_1__pO_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_isNameValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isEscapedCharactersContained: BOOLEAN;
    l_storeNameEscaped: Object;
    l_stringValidationUtil: Object;
    l_isSpacesContained: BOOLEAN;
    l_hashMap: Object;
BEGIN
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_name, this.f_MINSTORENAMELENGTH, this.f_MAXCHAR)) THEN
            RETURN FALSE;
        ELSE
            l_isEscapedCharactersContained := FALSE;
            l_storeNameEscaped := StringEscapeUtils__s_escapeHtml3_1__hT(this.f_name);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_compareTo_1__hT__cString(this.f_name, l_storeNameEscaped) # 0) THEN
                l_isEscapedCharactersContained := TRUE;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_isSpacesContained := FALSE;
            IF jm_containsSpaces_1__hT__cStringValidationUtil(l_stringValidationUtil, this.f_name) THEN
                l_isSpacesContained := TRUE;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_isSpacesContained OR l_isEscapedCharactersContained) THEN
                l_hashMap := SpecialCharacterUtil__s_getHashMap_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_2__hATAT__cHashMap(l_hashMap, jr_putObj(jr_newObjArray(1), 0, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), this.f_ONE_EMPTY_STRING_ARRAY);
                IF jr_exc # NIL THEN RETURN NIL END;
                this.f_name := jm_all_1__hT__cReplace(Replace__new_1__hO(l_hashMap), this.f_name);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TRUE;
    RETURN NIL;
END m_isNameValid_0__p_rO;
PROCEDURE (VAR this: StoreFrontDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_valid: Object;
    l_stringValidationUtil: Object;
BEGIN
        l_valid := TRUE;
        l_valid := StoreFront__u_isNameValid_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_basketName, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_homeHostName, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_homeHostNamePath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_hostName, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_hostNamePath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_testHomeHostName, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_testHomeHostNamePath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_testHostName, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_testHostNamePath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_imagePath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_staticPath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_categoryPath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_inventoryControl, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_subStores, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_tagLocation, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_packageLocation, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_ftp, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_ftpPath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_ftpUserName, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_ftpPassword, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_testFtp, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_testFtpPath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_testFtpUserName, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_testFtpPassword, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_valid := FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_booleanValue_0__h__cBoolean(l_valid) = TRUE) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: StoreFrontDesc) m_nameValidationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringValidationUtil: Object;
    l_stringBuffer: Object;
BEGIN
        l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_name, this.f_MINCHAR, this.f_MAXCHAR)) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Name is invalid. Must be < "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_MAXCHAR);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and > 0 characters.<br>"));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_EMPTY_STRING;
    RETURN NIL;
END m_nameValidationInfo_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringValidationUtil: Object;
    l_stringBuffer: Object;
    l_e: Object;
    jres_N86445: Object;
    jexc_N86445: Object;
    jtbrk_N86445: BOOLEAN;
    jtcont_N86445: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N86445();
  BEGIN
            l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hO__cStringMaker(l_stringBuffer, StoreFront__u_nameValidationInfo_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_basketName, this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Basket name is invalid. Must be < "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_MAXCHAR);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and > 0 characters.<br>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_homeHostName, this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Home host name is invalid. Must be < "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_MAXCHAR);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and > 0 characters.<br>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_homeHostNamePath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Home host name path is invalid. Must be < "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_MAXCHAR);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and > 0 characters.<br>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_hostName, this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Host name is invalid. Must be < "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_MAXCHAR);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and > 0 characters.<br>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_hostNamePath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Host name path is invalid. Must be < "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_MAXCHAR);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and > 0 characters.<br>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_testHomeHostName, this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Test home host name is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_testHomeHostNamePath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Test home host name path is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_testHostName, this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Test host name is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_testHostNamePath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Test host name path is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_imagePath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Image path is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_staticPath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Static path is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_categoryPath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Category path is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_inventoryControl, this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Inventory control is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_subStores, this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Sub stores is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_tagLocation, this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Tag location is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_packageLocation, this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Package location is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_ftp, this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Ftp is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_ftpPath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Ftp path is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_ftpUserName, this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Ftp username is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_ftpPassword, this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Ftp password is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_testFtp, this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Test ftp is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, jm_toString_0__h__cAbPath(this.f_testFtpPath), this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Test ftp Path is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_testFtpUserName, this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Test ftp username is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidNotRequired_3__hTII__cStringValidationUtil(l_stringValidationUtil, this.f_testFtpPassword, this.f_MINCHAR, this.f_MAXCHAR)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_concat(jr_str("Test ftp password is invalid. Must be < "), jr_strI(this.f_MAXCHAR)), jr_str(" and > 0 characters.<br>")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N86445;
BEGIN
        jtbrk_N86445 := FALSE; jtcont_N86445 := FALSE; jres_N86445 := NIL;
        jtry_N86445(); jres_N86445 := jr_takeExc();
        IF jres_N86445 # NIL THEN
            jexc_N86445 := jr_excObj(jres_N86445);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N86445) THEN
                l_e := jexc_N86445;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N86445);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getTestHtmlPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN (URLGLOBALS__s_getTestHtmlPath_0__h() + StoreFront__u_getCurrentHostNamePath_0__h(this.jself));
    RETURN NIL;
END m_getTestHtmlPath_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getCurrentHostName_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_location: Object;
BEGIN
        l_location := this.f_EMPTY_STRING;
        IF URLGLOBALS__s_isTestingMode_0__h() THEN
            l_location := StoreFront__u_getTestHostName_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_location := StoreFront__u_getHostName_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_location;
    RETURN NIL;
END m_getCurrentHostName_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getCurrentHostNamePath_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_location: Object;
BEGIN
        l_location := this.f_EMPTY_STRING;
        IF URLGLOBALS__s_isTestingMode_0__h() THEN
            l_location := StoreFront__u_getTestHostNamePath_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_location := StoreFront__u_getHostNamePath_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_location;
    RETURN NIL;
END m_getCurrentHostNamePath_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getCurrentHomeHostName_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_location: Object;
BEGIN
        l_location := this.f_EMPTY_STRING;
        IF URLGLOBALS__s_isTestingMode_0__h() THEN
            l_location := StoreFront__u_getTestHomeHostName_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_location := StoreFront__u_getHomeHostName_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_location;
    RETURN NIL;
END m_getCurrentHomeHostName_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getCurrentHomeHostNamePath_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_location: Object;
BEGIN
        l_location := this.f_EMPTY_STRING;
        IF URLGLOBALS__s_isTestingMode_0__h() THEN
            l_location := StoreFront__u_getTestHomeHostNamePath_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_location := StoreFront__u_getHomeHostNamePath_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_location;
    RETURN NIL;
END m_getCurrentHomeHostNamePath_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getBasketName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basketName;
    RETURN NIL;
END m_getBasketName_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getHomeHostName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_homeHostName;
    RETURN NIL;
END m_getHomeHostName_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getHomeHostNamePath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cAbPath(this.f_homeHostNamePath);
    RETURN NIL;
END m_getHomeHostNamePath_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getHostName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_hostName;
    RETURN NIL;
END m_getHostName_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getHostNamePath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cAbPath(this.f_hostNamePath);
    RETURN NIL;
END m_getHostNamePath_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getTestHomeHostName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_testHomeHostName;
    RETURN NIL;
END m_getTestHomeHostName_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getTestHomeHostNamePath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cAbPath(this.f_testHomeHostNamePath);
    RETURN NIL;
END m_getTestHomeHostNamePath_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getTestHostName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_testHostName;
    RETURN NIL;
END m_getTestHostName_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getTestHostNamePath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cAbPath(this.f_testHostNamePath);
    RETURN NIL;
END m_getTestHostNamePath_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getStaticPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cAbPath(this.f_staticPath);
    RETURN NIL;
END m_getStaticPath_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getCategoryPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cAbPath(this.f_categoryPath);
    RETURN NIL;
END m_getCategoryPath_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getInventoryControl_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inventoryControl;
    RETURN NIL;
END m_getInventoryControl_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getSubStores_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_tokenizer: Object;
    l_subStoreVector: Object;
    l_e: Object;
    jres_N91333: Object;
    jexc_N91333: Object;
    jtbrk_N91333: BOOLEAN;
    jtcont_N91333: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N91333();
  BEGIN
            l_tokenizer := Tokenizer__new_1__hT(jgetf_SEMICOLON__cCommonSeps(CommonSeps__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_subStoreVector := jm_getTokensFromString_2__hTO__cTokenizer(l_tokenizer, this.f_subStores, BasicArrayListD__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_subStoreVector; jret := TRUE; RETURN;
  END jtry_N91333;
BEGIN
        jtbrk_N91333 := FALSE; jtcont_N91333 := FALSE; jres_N91333 := NIL;
        jtry_N91333(); jres_N91333 := jr_takeExc();
        IF jres_N91333 # NIL THEN
            jexc_N91333 := jr_excObj(jres_N91333);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N91333) THEN
                l_e := jexc_N91333;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N91333);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getSubStores_0__p_rO;
PROCEDURE (VAR this: StoreFrontDesc) m_getTagLocation_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_tagLocation;
    RETURN NIL;
END m_getTagLocation_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getPackageLocation_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_packageLocation;
    RETURN NIL;
END m_getPackageLocation_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getFtp_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ftp;
    RETURN NIL;
END m_getFtp_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getFtpUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ftpUserName;
    RETURN NIL;
END m_getFtpUserName_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getFtpPassword_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ftpPassword;
    RETURN NIL;
END m_getFtpPassword_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getTestFtp_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_testFtp;
    RETURN NIL;
END m_getTestFtp_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getTestFtpUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_testFtpUserName;
    RETURN NIL;
END m_getTestFtpUserName_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getTestFtpPassword_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_testFtpPassword;
    RETURN NIL;
END m_getTestFtpPassword_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getFtpPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cAbPath(this.f_ftpPath);
    RETURN NIL;
END m_getFtpPath_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getTestFtpPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cAbPath(this.f_testFtpPath);
    RETURN NIL;
END m_getTestFtpPath_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getTimeCreated_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeCreated;
    RETURN NIL;
END m_getTimeCreated_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_getLastModified_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_lastModified;
    RETURN NIL;
END m_getLastModified_0__p_rT;
PROCEDURE (VAR this: StoreFrontDesc) m_setName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_value;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setBasketName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_basketName := l_value;
END m_setBasketName_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setHomeHostName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_homeHostName := l_value;
END m_setHomeHostName_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setHomeHostNamePath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_homeHostNamePath := AbPath__new_2__hTT(l_value, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_setHomeHostNamePath_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setHostName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_hostName := l_value;
END m_setHostName_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setHostNamePath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_hostNamePath := AbPath__new_2__hTT(l_value, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_setHostNamePath_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setTestHomeHostName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_testHomeHostName := l_value;
END m_setTestHomeHostName_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setTestHomeHostNamePath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_testHomeHostNamePath := AbPath__new_2__hTT(l_value, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_setTestHomeHostNamePath_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setTestHostName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_testHostName := l_value;
END m_setTestHostName_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setTestHostNamePath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_testHostNamePath := AbPath__new_2__hTT(l_value, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_setTestHostNamePath_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setImagePath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_imagePath := AbPath__new_2__hTT(l_value, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_setImagePath_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setStaticPath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_staticPath := AbPath__new_2__hTT(l_value, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_setStaticPath_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setCategoryPath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_categoryPath := AbPath__new_2__hTT(l_value, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_setCategoryPath_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setSubStores_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_subStores := l_value;
END m_setSubStores_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setTagLocation_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_tagLocation := l_value;
END m_setTagLocation_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setPackageLocation_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_packageLocation := l_value;
END m_setPackageLocation_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setInventoryControl_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_inventoryControl := l_value;
END m_setInventoryControl_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_getPackageLocation_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_packageLocation := l_value;
END m_getPackageLocation_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setFtp_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_ftp := l_value;
END m_setFtp_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setFtpUserName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_ftpUserName := l_value;
END m_setFtpUserName_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setFtpPassword_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_ftpPassword := l_value;
END m_setFtpPassword_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setTestFtp_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_testFtp := l_value;
END m_setTestFtp_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setTestFtpUserName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_testFtpUserName := l_value;
END m_setTestFtpUserName_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setTestFtpPassword_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_testFtpPassword := l_value;
END m_setTestFtpPassword_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setTimeCreated_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_timeCreated := l_value;
END m_setTimeCreated_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setLastModified_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_lastModified := l_value;
END m_setLastModified_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setFtpPath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_ftpPath := AbPath__new_2__hTT(l_value, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_setFtpPath_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_setTestFtpPath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_testFtpPath := AbPath__new_2__hTT(l_value, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_setTestFtpPath_1__pT_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_createDirectories_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_storeAbPath: Object;
BEGIN
        l_storeAbPath := AbPath__new_2__hTT(jr_concat(URLGLOBALS__s_getWebappPath_0__h(), jr_strO(StoreFront__u_getCurrentHomeHostNamePath_0__h(this.jself))), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (~jm_create_1__hO__cDirectory(this.f_directory, l_storeAbPath)) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (~jm_create_1__hO__cDirectory(this.f_directory, AbPath__new_2__hUT((l_storeAbPath + StoreFront__u_getCategoryPath_0__h(this.jself)), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())))) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (~jm_create_1__hO__cDirectory(this.f_directory, AbPath__new_2__hUT((l_storeAbPath + StoreFront__u_getStaticPath_0__h(this.jself)), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())))) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_createDirectories_0__p_rZ;
PROCEDURE (VAR this: StoreFrontDesc) m_install_2__pII_rV*(l_current: INTEGER; l_total: INTEGER), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_viewPath: Object;
    l_fromDirectoryAbPath: Object;
    l_fromSpecialDirectoryAbPath: Object;
    l_toDirectoryAbPath: Object;
    l_viewTotal: INTEGER;
    l_installTotal: INTEGER;
    l_file: Object;
    l_halfViewTotal: INTEGER;
    l_e: Object;
    jres_N95076: Object;
    jexc_N95076: Object;
    jtbrk_N95076: BOOLEAN;
    jtcont_N95076: BOOLEAN;
  PROCEDURE jtry_N95076();
  BEGIN
            IF (~StoreFront__u_createDirectories_0__h(this.jself)) THEN
                jr_throw(Exception__new_1__hT(jr_str("Unable to create store directories")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getMainPath_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_XSLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_viewPath := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_viewPath);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_INSTALLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_fromDirectoryAbPath := AbPath__new_2__hTT(jm_toString_0__h__cStringMaker(l_stringBuffer), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_viewPath);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("special"));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_fromSpecialDirectoryAbPath := AbPath__new_2__hTT(jm_toString_0__h__cStringMaker(l_stringBuffer), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_viewPath);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, StoreFront__u_getName_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_toDirectoryAbPath := AbPath__new_2__hTT(jm_toString_0__h__cStringMaker(l_stringBuffer), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_current = 0) THEN
                IF (~jm_create_1__hO__cDirectory(this.f_directory, l_toDirectoryAbPath)) THEN
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("Unable to create store view directory: "), jm_toString_0__h__cAbPath(l_toDirectoryAbPath))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_viewTotal := jr_idiv(((l_total * 85)), 100);
            IF jr_exc # NIL THEN RETURN END;
            l_installTotal := jr_idiv(((l_total * 93)), 100);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_current < l_viewTotal) THEN
                l_file := AbFile__s_createAbFileFromAbPath_1__hO(l_fromSpecialDirectoryAbPath);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isDirectory_0__h__cAbFile(l_file) THEN
                    l_halfViewTotal := jr_idiv(l_viewTotal, 2);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_current < l_halfViewTotal) THEN
                        StoreFront__u_installViews_4__hOOII(this.jself, l_fromSpecialDirectoryAbPath, l_toDirectoryAbPath, l_current, l_halfViewTotal);
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (l_current < l_viewTotal) THEN
                        StoreFront__u_installViews_4__hOOII(this.jself, l_fromDirectoryAbPath, l_toDirectoryAbPath, (l_current - l_halfViewTotal), (l_viewTotal - l_halfViewTotal));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    StoreFront__u_installViews_4__hOOII(this.jself, l_fromDirectoryAbPath, l_toDirectoryAbPath, l_current, l_viewTotal);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_current < l_installTotal) THEN
                StoreFront__u_installResources_3__hOII(this.jself, l_fromDirectoryAbPath, (l_current - l_viewTotal), (l_installTotal - l_viewTotal));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                StoreFront__u_installMedia_3__hOII(this.jself, l_fromDirectoryAbPath, (l_current - l_installTotal), (l_total - l_installTotal));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N95076;
BEGIN
        jtbrk_N95076 := FALSE; jtcont_N95076 := FALSE; jres_N95076 := NIL;
        jtry_N95076(); jres_N95076 := jr_takeExc();
        IF jres_N95076 # NIL THEN
            jexc_N95076 := jr_excObj(jres_N95076);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N95076) THEN
                l_e := jexc_N95076;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("install()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N95076);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_install_2__pII_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_installViews_4__pOOII_rV*(l_fromDirectoryAbPath: Object; l_toDirectoryAbPath: Object; l_current: INTEGER; l_total: INTEGER), EXTENSIBLE;
BEGIN
        jm_copyDirectoryPortion_6__hOOZZII__cFileUtil(FileUtil__s_getInstance_0__h(), l_fromDirectoryAbPath, l_toDirectoryAbPath, TRUE, FALSE, l_current, l_total);
        IF jr_exc # NIL THEN RETURN END;
END m_installViews_4__pOOII_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_installResources_3__pOII_rV*(l_fromDirectoryAbPath: Object; l_current: INTEGER; l_total: INTEGER), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_installCategoryAbPath: Object;
    l_categoryAbPath: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbPath(l_fromDirectoryAbPath));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Resources"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_installCategoryAbPath := AbPath__new_2__hTT(jm_toString_0__h__cStringMaker(l_stringBuffer), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getMainPath_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, StoreFront__u_getCurrentHomeHostNamePath_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, StoreFront__u_getCategoryPath_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_categoryAbPath := AbPath__new_2__hTT(jm_toString_0__h__cStringMaker(l_stringBuffer), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_copyDirectoryPortion_6__hOOZZII__cFileUtil(FileUtil__s_getInstance_0__h(), l_installCategoryAbPath, l_categoryAbPath, TRUE, FALSE, l_current, l_total);
        IF jr_exc # NIL THEN RETURN END;
END m_installResources_3__pOII_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_installMedia_3__pOII_rV*(l_fromDirectoryAbPath: Object; l_current: INTEGER; l_total: INTEGER), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_viewStoreImagesDirectoryAbPath: Object;
    l_storeAbPath: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbPath(l_fromDirectoryAbPath));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_TEMPLATEPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("images"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_viewStoreImagesDirectoryAbPath := AbPath__new_2__hTT(jm_toString_0__h__cStringMaker(l_stringBuffer), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_storeAbPath := AbPath__new_2__hTT(jr_concat(URLGLOBALS__s_getWebappPath_0__h(), jr_strO(StoreFront__u_getCurrentHomeHostNamePath_0__h(this.jself))), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_copyDirectoryPortion_6__hOOZZII__cFileUtil(FileUtil__s_getInstance_0__h(), l_viewStoreImagesDirectoryAbPath, l_storeAbPath, TRUE, FALSE, l_current, l_total);
        IF jr_exc # NIL THEN RETURN END;
END m_installMedia_3__pOII_rV;
PROCEDURE (VAR this: StoreFrontDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_dataVector: Object;
    l_contextConfigurationDomDocumentMapping: Object;
    l_calendar: Object;
    l_time: Object;
BEGIN
        l_dataVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, this.f_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, this.f_homeHostName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, jm_toString_0__h__cAbPath(this.f_homeHostNamePath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, this.f_hostName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, jm_toString_0__h__cAbPath(this.f_hostNamePath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, this.f_testHomeHostName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, jm_toString_0__h__cAbPath(this.f_testHomeHostNamePath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, this.f_testHostName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, jm_toString_0__h__cAbPath(this.f_testHostNamePath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, jm_toString_0__h__cAbPath(this.f_imagePath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, jm_toString_0__h__cAbPath(this.f_staticPath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, jm_toString_0__h__cAbPath(this.f_categoryPath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, this.f_inventoryControl);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_contextConfigurationDomDocumentMapping := ContextConfigurationDomDocumentMapping__new_1__hO(StoreFront__u_getContextConfigurationInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, jm_toDomDocumentString_0__h__cContextConfigurationDomDocumentMapping(l_contextConfigurationDomDocumentMapping));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, this.f_subStores);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, this.f_tagLocation);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, this.f_packageLocation);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, this.f_ftp);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, jm_toString_0__h__cAbPath(this.f_ftpPath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, this.f_ftpUserName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, this.f_ftpPassword);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, this.f_testFtp);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, jm_toString_0__h__cAbPath(this.f_testFtpPath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, this.f_testFtpUserName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, this.f_testFtpPassword);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_dataVector, l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_dataVector;
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: StoreFrontDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_storeFrontData: Object;
    l_dataHashMap: Object;
    l_contextConfigurationDomDocumentMapping: Object;
    l_calendar: Object;
    l_time: Object;
BEGIN
        l_storeFrontData := StoreFrontData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_dataHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_NAME__cStoreFrontData(l_storeFrontData), this.f_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_HOMEHOSTNAME__cStoreFrontData(l_storeFrontData), this.f_homeHostName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_HOMEHOSTNAMEPATH__cStoreFrontData(l_storeFrontData), jm_toString_0__h__cAbPath(this.f_homeHostNamePath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_HOSTNAME__cStoreFrontData(l_storeFrontData), this.f_hostName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_HOSTNAMEPATH__cStoreFrontData(l_storeFrontData), jm_toString_0__h__cAbPath(this.f_hostNamePath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_TESTHOMEHOSTNAME__cStoreFrontData(l_storeFrontData), this.f_testHomeHostName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_TESTHOMEHOSTNAMEPATH__cStoreFrontData(l_storeFrontData), jm_toString_0__h__cAbPath(this.f_testHomeHostNamePath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_TESTHOSTNAME__cStoreFrontData(l_storeFrontData), this.f_testHostName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_TESTHOSTNAMEPATH__cStoreFrontData(l_storeFrontData), jm_toString_0__h__cAbPath(this.f_testHostNamePath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_IMAGEPATH__cStoreFrontData(l_storeFrontData), jm_toString_0__h__cAbPath(this.f_imagePath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_STATICPATH__cStoreFrontData(l_storeFrontData), jm_toString_0__h__cAbPath(this.f_staticPath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_CATEGORYPATH__cStoreFrontData(l_storeFrontData), jm_toString_0__h__cAbPath(this.f_categoryPath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_INVENTORYCONTROL__cStoreFrontData(l_storeFrontData), this.f_inventoryControl);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_contextConfigurationDomDocumentMapping := ContextConfigurationDomDocumentMapping__new_1__hO(StoreFront__u_getContextConfigurationInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_CONFIGURATION__cStoreFrontData(l_storeFrontData), jm_toDomDocumentString_0__h__cContextConfigurationDomDocumentMapping(l_contextConfigurationDomDocumentMapping));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_SUBSTORES__cStoreFrontData(l_storeFrontData), this.f_subStores);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_TAGLOCATION__cStoreFrontData(l_storeFrontData), this.f_tagLocation);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_PACKAGELOCATION__cStoreFrontData(l_storeFrontData), this.f_packageLocation);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_FTP__cStoreFrontData(l_storeFrontData), this.f_ftp);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_FTPPATH__cStoreFrontData(l_storeFrontData), jm_toString_0__h__cAbPath(this.f_ftpPath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_FTPUSERNAME__cStoreFrontData(l_storeFrontData), this.f_ftpUserName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_FTPPASSWORD__cStoreFrontData(l_storeFrontData), this.f_ftpPassword);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_TESTFTP__cStoreFrontData(l_storeFrontData), this.f_testFtp);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_TESTFTPPATH__cStoreFrontData(l_storeFrontData), jm_toString_0__h__cAbPath(this.f_testFtpPath));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_TESTFTPUSERNAME__cStoreFrontData(l_storeFrontData), this.f_testFtpUserName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_TESTFTPPASSWORD__cStoreFrontData(l_storeFrontData), this.f_testFtpPassword);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_dataHashMap, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()), l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_dataHashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: StoreFrontDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN StoreFront__u_getName_0__h(this.jself);
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: StoreFrontDesc) m_getContextConfigurationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_contextConfigurationInterface;
    RETURN NIL;
END m_getContextConfigurationInterface_0__p_rO;
PROCEDURE (VAR this: StoreFrontDesc) m_setContextConfigurationInterface_1__pO_rV*(l_contextConfigurationInterface: Object), EXTENSIBLE;
BEGIN
        this.f_contextConfigurationInterface := l_contextConfigurationInterface;
END m_setContextConfigurationInterface_1__pO_rV;

