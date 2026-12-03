(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init.db*)

(*jclass DbInitInfo extends DbConnectionInfo*)
TYPE
  DbInitInfo* = POINTER TO DbInitInfoDesc;
  DbInitInfoDesc* = EXTENSIBLE RECORD (DbConnectionInfoDesc)
    f_commonStrings*: Object;
    f_directory*: Object;
    f_httpData*: Object;
    f_GET_URL*: Object;
    f_PACKAGE*: Object;
    f_initFileName*: Object;
    f_hasRead*: BOOLEAN;
  END;
VAR
  DbInitInfo__sinit: BOOLEAN;
PROCEDURE DbInitInfo__clinit*();
BEGIN
    IF DbInitInfo__sinit THEN RETURN END;
    DbInitInfo__sinit := TRUE;
    DbConnectionInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DbInitInfo__clinit;
PROCEDURE DbInitInfo__initFields*(this: DbInitInfo);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_directory := Directory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_httpData := HttpData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_GET_URL := jr_str("getUrl");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PACKAGE := jgetf_DBINITPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_hasRead := FALSE;
END DbInitInfo__initFields;
PROCEDURE DbInitInfo__init_2__pTZ*(this: DbInitInfo; l_initFileName: Object; l_read: BOOLEAN);
BEGIN
        DbConnectionInfo__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        DbInitInfo__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_initFileName := l_initFileName;
        IF l_read THEN
            DbInitInfo__u_updateIfNeeded_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            DbInitInfo__u_setHasRead_1__hZ(this, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        END;
END DbInitInfo__init_2__pTZ;
PROCEDURE DbInitInfo__new_2__pTZ*(l_initFileName: Object; l_read: BOOLEAN): Object;
  VAR this: DbInitInfo;
BEGIN
    DbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DbInitInfo__init_2__pTZ(this, l_initFileName, l_read);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DbInitInfo__new_2__pTZ;
PROCEDURE (VAR this: DbInitInfoDesc) m_getUrl_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_url: Object;
BEGIN
        l_url := DbInitInfo__super_getUrl_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            PreLogUtil__s_put_3__hTOT(jr_concat(jgetf_URL_LABEL__cHttpData(this.f_httpData), l_url), this.jself, DbInitInfo__uget_GET_URL(this.jself));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_url;
    RETURN NIL;
END m_getUrl_0__p_rT;
PROCEDURE (VAR this: DbInitInfoDesc) m_write_0__p_rV*(), EXTENSIBLE;
  VAR
    l_PATH: Object;
    l_FILEABPATH: Object;
    l_newFile: Object;
    l_dataOutputStream: Object;
    l_cryptedJdbcDriver: JIntArray;
    l_cryptedName: JIntArray;
    l_cryptedUserName: JIntArray;
    l_cryptedPassword: JIntArray;
    l_cryptedSchema: JIntArray;
    l_cryptedServer: JIntArray;
    l_cryptedPort: JIntArray;
    l_e: Object;
    jres_N75539: Object;
    jexc_N75539: Object;
    jtbrk_N75539: BOOLEAN;
    jtcont_N75539: BOOLEAN;
    jres_N75701: Object;
    jexc_N75701: Object;
    jtbrk_N75701: BOOLEAN;
    jtcont_N75701: BOOLEAN;
  PROCEDURE ^ jtry_N75539();
  PROCEDURE ^ jtry_N75701();
  PROCEDURE jtry_N75539();
  BEGIN
            l_newFile := AbFile__s_createAbFileFromAbPath_1__hO(l_FILEABPATH);
            IF jr_exc # NIL THEN RETURN END;
            jm_createNewFile_0__h__cAbFile(l_newFile);
            IF jr_exc # NIL THEN RETURN END;
            l_dataOutputStream := jm_getInstanceForAbFile_1__hO__cDataOutputStreamFactory(DataOutputStreamFactory__s_getInstance_0__h(), l_newFile);
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N75701 := FALSE; jtcont_N75701 := FALSE; jres_N75701 := NIL;
            jtry_N75701(); jres_N75701 := jr_takeExc();
            IF jres_N75701 # NIL THEN
                jexc_N75701 := jr_excObj(jres_N75701);
                IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
                jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataOutputStream);
                IF jr_exc # NIL THEN RETURN END;
                    jr_throw(jres_N75701);
                    IF jr_exc # NIL THEN RETURN END;
                END;
            END;
                jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataOutputStream);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N75539;
  PROCEDURE jtry_N75701();
  BEGIN
                l_cryptedJdbcDriver := jm_getBytes_0__h__cString(jm_encrypt_1__hT__cWeakCrypt(WeakCrypt__new_1__hI(1), DbInitInfo__u_getJdbcDriver_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
                l_cryptedName := jm_getBytes_0__h__cString(jm_encrypt_1__hT__cWeakCrypt(WeakCrypt__new_1__hI(2), DbInitInfo__u_getName_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
                l_cryptedUserName := jm_getBytes_0__h__cString(jm_encrypt_1__hO__cWeakCrypt(WeakCrypt__new_1__hI(3), DbInitInfo__u_getUserName_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
                l_cryptedPassword := jm_getBytes_0__h__cString(jm_encrypt_1__hO__cWeakCrypt(WeakCrypt__new_1__hI(4), DbInitInfo__u_getPassword_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
                l_cryptedSchema := jm_getBytes_0__h__cString(jm_encrypt_1__hO__cWeakCrypt(WeakCrypt__new_1__hI(5), DbInitInfo__u_getSchema_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
                l_cryptedServer := jm_getBytes_0__h__cString(jm_encrypt_1__hO__cWeakCrypt(WeakCrypt__new_1__hI(6), DbInitInfo__u_getServer_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
                l_cryptedPort := jm_getBytes_0__h__cString(jm_encrypt_1__hO__cWeakCrypt(WeakCrypt__new_1__hI(7), DbInitInfo__u_getPort_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
                jm_writeUTF_1__hT__cAbDataOutputStream(l_dataOutputStream, DatabaseEncoder__s_encode_1__hAB(l_cryptedJdbcDriver));
                IF jr_exc # NIL THEN RETURN END;
                jm_writeUTF_1__hT__cAbDataOutputStream(l_dataOutputStream, DatabaseEncoder__s_encode_1__hAB(l_cryptedName));
                IF jr_exc # NIL THEN RETURN END;
                jm_writeUTF_1__hT__cAbDataOutputStream(l_dataOutputStream, DatabaseEncoder__s_encode_1__hAB(l_cryptedUserName));
                IF jr_exc # NIL THEN RETURN END;
                jm_writeUTF_1__hT__cAbDataOutputStream(l_dataOutputStream, DatabaseEncoder__s_encode_1__hAB(l_cryptedPassword));
                IF jr_exc # NIL THEN RETURN END;
                jm_writeUTF_1__hT__cAbDataOutputStream(l_dataOutputStream, DatabaseEncoder__s_encode_1__hAB(l_cryptedSchema));
                IF jr_exc # NIL THEN RETURN END;
                jm_writeUTF_1__hT__cAbDataOutputStream(l_dataOutputStream, DatabaseEncoder__s_encode_1__hAB(l_cryptedServer));
                IF jr_exc # NIL THEN RETURN END;
                jm_writeUTF_1__hT__cAbDataOutputStream(l_dataOutputStream, DatabaseEncoder__s_encode_1__hAB(l_cryptedPort));
                IF jr_exc # NIL THEN RETURN END;
                this.f_hasRead := FALSE;
  END jtry_N75701;
BEGIN
        l_PATH := AbPath__new_2__hTT(jr_concat(URLGLOBALS__s_getWebappPath_0__h(), this.f_PACKAGE), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_create_1__hO__cDirectory(this.f_directory, l_PATH);
        IF jr_exc # NIL THEN RETURN END;
        l_FILEABPATH := AbPath__new_2__hTT(jr_concat(URLGLOBALS__s_getWebappPath_0__h(), this.f_PACKAGE), this.f_initFileName);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N75539 := FALSE; jtcont_N75539 := FALSE; jres_N75539 := NIL;
        jtry_N75539(); jres_N75539 := jr_takeExc();
        IF jres_N75539 # NIL THEN
            jexc_N75539 := jr_excObj(jres_N75539);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75539) THEN
                l_e := jexc_N75539;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTOTU(jr_concat(jr_str("Failed Write: "), jm_toString_0__h__cAbPath(l_FILEABPATH)), this.jself, jr_str("write"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75539);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_write_0__p_rV;
PROCEDURE (VAR this: DbInitInfoDesc) m_load_0__p_rV*(), EXTENSIBLE;
  VAR
    l_FILEABPATH: Object;
    l_file: Object;
    l_iFile: Object;
    l_iData: Object;
    l_decryptedJdbcDriver: Object;
    l_decryptedName: Object;
    l_decryptedUserName: Object;
    l_decryptedPassword: Object;
    l_decryptedSchema: Object;
    l_decryptedServer: Object;
    l_decryptedPort: Object;
    l_stringUtil: Object;
    l_e: Object;
    jres_N77007: Object;
    jexc_N77007: Object;
    jtbrk_N77007: BOOLEAN;
    jtcont_N77007: BOOLEAN;
    jres_N77381: Object;
    jexc_N77381: Object;
    jtbrk_N77381: BOOLEAN;
    jtcont_N77381: BOOLEAN;
  PROCEDURE ^ jtry_N77007();
  PROCEDURE ^ jtry_N77381();
  PROCEDURE jtry_N77007();
  BEGIN
            l_file := AbFile__s_createAbFileFromAbPath_1__hO(l_FILEABPATH);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isFile_0__h__cAbFile(l_file) THEN
                l_iFile := AbFileInputStream__s_createFromAbFile_1__hO(l_file);
                IF jr_exc # NIL THEN RETURN END;
                l_iData := AbDataInputStream__new_1__hO(l_iFile);
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N77381 := FALSE; jtcont_N77381 := FALSE; jres_N77381 := NIL;
                jtry_N77381(); jres_N77381 := jr_takeExc();
                IF jres_N77381 # NIL THEN
                    jexc_N77381 := jr_excObj(jres_N77381);
                    IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
                    jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_iData);
                    IF jr_exc # NIL THEN RETURN END;
                        jr_throw(jres_N77381);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                END;
                    jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_iData);
                    IF jr_exc # NIL THEN RETURN END;
            ELSE
                this.f_hasRead := FALSE;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("Not a File - Failed Loading: "), jm_toString_0__h__cAbPath(l_FILEABPATH)), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77007;
  PROCEDURE jtry_N77381();
  BEGIN
                    l_decryptedJdbcDriver := String__new_1__hAB(DatabaseEncoder__s_decode_1__hT(jm_readUTF_0__h__cAbDataInputStream(l_iData)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_decryptedName := String__new_1__hAB(DatabaseEncoder__s_decode_1__hT(jm_readUTF_0__h__cAbDataInputStream(l_iData)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_decryptedUserName := String__new_1__hAB(DatabaseEncoder__s_decode_1__hT(jm_readUTF_0__h__cAbDataInputStream(l_iData)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_decryptedPassword := String__new_1__hAB(DatabaseEncoder__s_decode_1__hT(jm_readUTF_0__h__cAbDataInputStream(l_iData)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_decryptedSchema := String__new_1__hAB(DatabaseEncoder__s_decode_1__hT(jm_readUTF_0__h__cAbDataInputStream(l_iData)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_decryptedServer := String__new_1__hAB(DatabaseEncoder__s_decode_1__hT(jm_readUTF_0__h__cAbDataInputStream(l_iData)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_decryptedPort := String__new_1__hAB(DatabaseEncoder__s_decode_1__hT(jm_readUTF_0__h__cAbDataInputStream(l_iData)));
                    IF jr_exc # NIL THEN RETURN END;
                    DbInitInfo__u_setJdbcDriver_1__hT(this.jself, jm_decrypt_1__hT__cWeakCrypt(WeakCrypt__new_1__hI(1), l_decryptedJdbcDriver));
                    IF jr_exc # NIL THEN RETURN END;
                    DbInitInfo__u_setName_1__hT(this.jself, jm_decrypt_1__hT__cWeakCrypt(WeakCrypt__new_1__hI(2), l_decryptedName));
                    IF jr_exc # NIL THEN RETURN END;
                    DbInitInfo__u_setUserName_1__hT(this.jself, jm_decrypt_1__hT__cWeakCrypt(WeakCrypt__new_1__hI(3), l_decryptedUserName));
                    IF jr_exc # NIL THEN RETURN END;
                    DbInitInfo__u_setPassword_1__hT(this.jself, jm_decrypt_1__hT__cWeakCrypt(WeakCrypt__new_1__hI(4), l_decryptedPassword));
                    IF jr_exc # NIL THEN RETURN END;
                    DbInitInfo__u_setSchema_1__hT(this.jself, jm_decrypt_1__hT__cWeakCrypt(WeakCrypt__new_1__hI(5), l_decryptedSchema));
                    IF jr_exc # NIL THEN RETURN END;
                    DbInitInfo__u_setServer_1__hT(this.jself, jm_decrypt_1__hT__cWeakCrypt(WeakCrypt__new_1__hI(6), l_decryptedServer));
                    IF jr_exc # NIL THEN RETURN END;
                    DbInitInfo__u_setPort_1__hT(this.jself, jm_decrypt_1__hT__cWeakCrypt(WeakCrypt__new_1__hI(7), l_decryptedPort));
                    IF jr_exc # NIL THEN RETURN END;
                    l_stringUtil := StringUtil__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N77381;
BEGIN
        l_FILEABPATH := AbPath__new_2__hTT(jr_concat(URLGLOBALS__s_getWebappPath_0__h(), this.f_PACKAGE), this.f_initFileName);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N77007 := FALSE; jtcont_N77007 := FALSE; jres_N77007 := NIL;
        jtry_N77007(); jres_N77007 := jr_takeExc();
        IF jres_N77007 # NIL THEN
            jexc_N77007 := jr_excObj(jres_N77007);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77007) THEN
                l_e := jexc_N77007;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTOTU(jr_concat(jr_str("Failed Loading: "), jm_toString_0__h__cAbPath(l_FILEABPATH)), this.jself, jgetf_LOAD__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N77007);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_load_0__p_rV;
PROCEDURE (VAR this: DbInitInfoDesc) m_setHasRead_1__pZ_rV*(l_value: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_hasRead := l_value;
END m_setHasRead_1__pZ_rV;
PROCEDURE (VAR this: DbInitInfoDesc) m_updateIfNeeded_0__p_rV*(), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N78750: Object;
    jexc_N78750: Object;
    jtbrk_N78750: BOOLEAN;
    jtcont_N78750: BOOLEAN;
  PROCEDURE jtry_N78750();
  BEGIN
            IF (~this.f_hasRead) THEN
                this.f_hasRead := TRUE;
                DbInitInfo__u_load_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78750;
BEGIN
        jtbrk_N78750 := FALSE; jtcont_N78750 := FALSE; jres_N78750 := NIL;
        jtry_N78750(); jres_N78750 := jr_takeExc();
        IF jres_N78750 # NIL THEN
            jexc_N78750 := jr_excObj(jres_N78750);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78750) THEN
                l_e := jexc_N78750;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("updateIfNeeded"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78750);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_updateIfNeeded_0__p_rV;
PROCEDURE (VAR this: DbInitInfoDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        DbInitInfo__u_updateIfNeeded_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("Name: "), DbInitInfo__super_getName_0__h(this.jself)), this.jself, jr_str("getName"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DbInitInfo__super_getName_0__h(this.jself);
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: DbInitInfoDesc) m_getUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        DbInitInfo__u_updateIfNeeded_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("Name: "), jr_strO(DbInitInfo__super_getUserName_0__h(this.jself))), this.jself, jr_str("getUserName"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DbInitInfo__super_getUserName_0__h(this.jself);
    RETURN NIL;
END m_getUserName_0__p_rT;
PROCEDURE (VAR this: DbInitInfoDesc) m_getPassword_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        DbInitInfo__u_updateIfNeeded_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DbInitInfo__super_getPassword_0__h(this.jself);
    RETURN NIL;
END m_getPassword_0__p_rT;
PROCEDURE (VAR this: DbInitInfoDesc) m_getSchema_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        DbInitInfo__u_updateIfNeeded_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DbInitInfo__super_getSchema_0__h(this.jself);
    RETURN NIL;
END m_getSchema_0__p_rT;
PROCEDURE (VAR this: DbInitInfoDesc) m_getServer_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        DbInitInfo__u_updateIfNeeded_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DbInitInfo__super_getServer_0__h(this.jself);
    RETURN NIL;
END m_getServer_0__p_rT;
PROCEDURE (VAR this: DbInitInfoDesc) m_getPort_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        DbInitInfo__u_updateIfNeeded_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DbInitInfo__super_getPort_0__h(this.jself);
    RETURN NIL;
END m_getPort_0__p_rT;

