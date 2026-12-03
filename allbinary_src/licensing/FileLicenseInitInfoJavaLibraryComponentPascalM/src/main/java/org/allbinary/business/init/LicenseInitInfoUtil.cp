(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init*)

(*jclass LicenseInitInfoUtil extends Object*)
TYPE
  LicenseInitInfoUtil* = POINTER TO LicenseInitInfoUtilDesc;
  LicenseInitInfoUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_stringUtil*: Object;
    f_INITFILENAME*: Object;
    f_ABOUT*: Object;
    f_PRIVACY_POLICY*: Object;
    f_filePath*: Object;
  END;
VAR
  LicenseInitInfoUtil__sinit: BOOLEAN;
  LicenseInitInfoUtil__sv_instance*: Object;
PROCEDURE LicenseInitInfoUtil__sget_instance*(): Object; BEGIN LicenseInitInfoUtil__clinit(); RETURN LicenseInitInfoUtil__sv_instance END LicenseInitInfoUtil__sget_instance;
PROCEDURE LicenseInitInfoUtil__sset_instance*(v: Object): Object; BEGIN LicenseInitInfoUtil__clinit(); LicenseInitInfoUtil__sv_instance := v; RETURN v END LicenseInitInfoUtil__sset_instance;
PROCEDURE LicenseInitInfoUtil__clinit*();
BEGIN
    IF LicenseInitInfoUtil__sinit THEN RETURN END;
    LicenseInitInfoUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LicenseInitInfoUtil__sv_instance := LicenseInitInfoUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LicenseInitInfoUtil__clinit;
PROCEDURE LicenseInitInfoUtil__initFields*(this: LicenseInitInfoUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_INITFILENAME := jr_str("licenseinitdata.dat");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ABOUT := jr_str("about");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PRIVACY_POLICY := jr_str("privacy_policy");
    IF jr_exc # NIL THEN RETURN END;
    this.f_filePath := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
    IF jr_exc # NIL THEN RETURN END;
END LicenseInitInfoUtil__initFields;
PROCEDURE LicenseInitInfoUtil__init_0__p*(this: LicenseInitInfoUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseInitInfoUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicenseInitInfoUtil__init_0__p;
PROCEDURE LicenseInitInfoUtil__new_0__p*(): Object;
  VAR this: LicenseInitInfoUtil;
BEGIN
    LicenseInitInfoUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseInitInfoUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseInitInfoUtil__new_0__p;
PROCEDURE LicenseInitInfoUtil__s_getInstance_0__p*(): Object;
BEGIN
    LicenseInitInfoUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LicenseInitInfoUtil__sget_instance();
    RETURN NIL;
END LicenseInitInfoUtil__s_getInstance_0__p;
PROCEDURE (VAR this: LicenseInitInfoUtilDesc) m_setFilePath_1__pT_rV*(l_filePath: Object), EXTENSIBLE;
BEGIN
        this.f_filePath := l_filePath;
END m_setFilePath_1__pT_rV;
PROCEDURE (VAR this: LicenseInitInfoUtilDesc) m_write_1__pO_rV*(l_initData: Object), EXTENSIBLE;
  VAR
    l_tsUtil: Object;
    l_dataOutputStream: Object;
    l_licenseIdCrypted: JIntArray;
    l_numberOfLicenseServers: INTEGER;
    l_licenseServerCrypted: JIntArray;
    l_index: INTEGER;
    l_e: Object;
    jres_N71300: Object;
    jexc_N71300: Object;
    jtbrk_N71300: BOOLEAN;
    jtcont_N71300: BOOLEAN;
  PROCEDURE jtry_N71300();
  BEGIN
            l_tsUtil := TsUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_dataOutputStream := jm_getInstance_2__hTT__cDataOutputStreamFactory(DataOutputStreamFactory__s_getInstance_0__h(), this.f_filePath, this.f_INITFILENAME);
            IF jr_exc # NIL THEN RETURN END;
            l_licenseIdCrypted := jm_getByteArray_1__hT__cTsUtil(l_tsUtil, jm_encrypt_1__hT__cWeakCrypt(WeakCrypt__new_1__hI(1), jm_getLicenseId_0__h__cLicenseInitInfo(l_initData)));
            IF jr_exc # NIL THEN RETURN END;
            jm_writeUTF_1__hT__cAbDataOutputStream(l_dataOutputStream, DatabaseEncoder__s_encode_1__hAB(l_licenseIdCrypted));
            IF jr_exc # NIL THEN RETURN END;
            l_numberOfLicenseServers := jm_getNumberOfServers_0__h__cLicenseInitInfo(l_initData);
            IF jr_exc # NIL THEN RETURN END;
            jm_writeInt_1__hI__cAbDataOutputStream(l_dataOutputStream, l_numberOfLicenseServers);
            IF jr_exc # NIL THEN RETURN END;
            
            l_index := 0;
            WHILE (l_index < l_numberOfLicenseServers) DO
                IF jr_exc # NIL THEN RETURN END;
                l_licenseServerCrypted := jm_getByteArray_1__hT__cTsUtil(l_tsUtil, jm_encrypt_1__hT__cWeakCrypt(WeakCrypt__new_1__hI(3), jm_getServer_1__hI__cLicenseInitInfo(l_initData, l_index)));
                IF jr_exc # NIL THEN RETURN END;
                jm_writeUTF_1__hT__cAbDataOutputStream(l_dataOutputStream, DatabaseEncoder__s_encode_1__hAB(l_licenseServerCrypted));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71300;
BEGIN
        IF (this.f_filePath = jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil)) THEN
            this.f_filePath := jr_concat(URLGLOBALS__s_getMainPath_0__h(), jgetf_INIT_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N71300 := FALSE; jtcont_N71300 := FALSE; jres_N71300 := NIL;
        jtry_N71300(); jres_N71300 := jr_takeExc();
        IF jres_N71300 # NIL THEN
            jexc_N71300 := jr_excObj(jres_N71300);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71300) THEN
                l_e := jexc_N71300;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_str("Command Failed: "), this.f_INITFILENAME), this.jself, jr_str("write"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hTT__cFileStreamFactory(FileStreamFactory__s_getInstance_0__h(), this.f_filePath, this.f_INITFILENAME);
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71300);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_write_1__pO_rV;
PROCEDURE (VAR this: LicenseInitInfoUtilDesc) m_read_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN LicenseInitInfoUtil__u_readAgain_1__hI(this.jself, 0);
    RETURN NIL;
END m_read_0__p_rO;
PROCEDURE (VAR this: LicenseInitInfoUtilDesc) m_readAgain_1__pI_rO*(l_initializeCounter: INTEGER): Object, EXTENSIBLE;
  VAR
    l_METHOD_NAME: Object;
    l_fileStreamFactory: Object;
    l_iFile: Object;
    l_iData: Object;
    l_initInfo: Object;
    l_decodedByteArray: JIntArray;
    l_licenseIdDecoded: Object;
    l_numberOfLicenseServers: INTEGER;
    l_NEXT_FILE: Object;
    l_licenseServerDecoded: Object;
    l_index: INTEGER;
    l_e2: Object;
    l_e: Object;
    jres_N72357: Object;
    jexc_N72357: Object;
    jtbrk_N72357: BOOLEAN;
    jtcont_N72357: BOOLEAN;
    jres_N73422: Object;
    jexc_N73422: Object;
    jtbrk_N73422: BOOLEAN;
    jtcont_N73422: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE ^ jtry_N72357();
  PROCEDURE ^ jtry_N73422();
  PROCEDURE jtry_N72357();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("LicenseInitInfo File: "), this.f_INITFILENAME), this.jself, l_METHOD_NAME);
            IF jr_exc # NIL THEN RETURN END;
            l_fileStreamFactory := FileStreamFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_iFile := jm_getFileInputStreamInstance_2__hTT__cFileStreamFactory(l_fileStreamFactory, this.f_filePath, this.f_INITFILENAME);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_iFile # NIL) THEN
                l_iData := AbDataInputStream__new_1__hO(l_iFile);
                IF jr_exc # NIL THEN RETURN END;
                l_initInfo := LicenseInitInfo__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_decodedByteArray := DatabaseEncoder__s_decode_1__hT(jm_readUTF_0__h__cAbDataInputStream(l_iData));
                IF jr_exc # NIL THEN RETURN END;
                l_licenseIdDecoded := String__new_1__hAB(l_decodedByteArray);
                IF jr_exc # NIL THEN RETURN END;
                jm_setLicenseId_1__hT__cLicenseInitInfo(l_initInfo, jm_decrypt_1__hT__cWeakCrypt(WeakCrypt__new_1__hI(1), l_licenseIdDecoded));
                IF jr_exc # NIL THEN RETURN END;
                l_numberOfLicenseServers := jm_readInt_0__h__cAbDataInputStream(l_iData);
                IF jr_exc # NIL THEN RETURN END;
                l_NEXT_FILE := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_NEXT__cCommonLabels(CommonLabels__s_getInstance_0__h())), jr_str(" License Server From File: ")));
                IF jr_exc # NIL THEN RETURN END;
                
                l_index := 0;
                WHILE (l_index < l_numberOfLicenseServers) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_decodedByteArray := DatabaseEncoder__s_decode_1__hT(jm_readUTF_0__h__cAbDataInputStream(l_iData));
                    IF jr_exc # NIL THEN RETURN END;
                    l_licenseServerDecoded := String__new_1__hAB(l_decodedByteArray);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setServer_2__hTI__cLicenseInitInfo(l_initInfo, jm_decrypt_1__hT__cWeakCrypt(WeakCrypt__new_1__hI(3), l_licenseServerDecoded), l_index);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(l_NEXT_FILE, jm_getServer_1__hI__cLicenseInitInfo(l_initInfo, l_index)), this.jself, l_METHOD_NAME);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_initInfo; jret := TRUE; RETURN;
            ELSE
                jr_throw(Exception__new_1__hT(jr_concat(jr_str("Could Not Load License InitInfo: "), this.f_INITFILENAME)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72357;
  PROCEDURE jtry_N73422();
  BEGIN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_str("Command Failed: "), this.f_INITFILENAME), this.jself, l_METHOD_NAME, l_e);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N73422;
BEGIN
        l_METHOD_NAME := jr_str("readAgain");
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_filePath = jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil)) THEN
            this.f_filePath := jr_concat(URLGLOBALS__s_getMainPath_0__h(), jgetf_INIT_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N72357 := FALSE; jtcont_N72357 := FALSE; jres_N72357 := NIL;
        jtry_N72357(); jres_N72357 := jr_takeExc();
        IF jres_N72357 # NIL THEN
            jexc_N72357 := jr_excObj(jres_N72357);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72357) THEN
                l_e := jexc_N72357;
            jtbrk_N73422 := FALSE; jtcont_N73422 := FALSE; jres_N73422 := NIL;
            jtry_N73422(); jres_N73422 := jr_takeExc();
            IF jres_N73422 # NIL THEN
                jexc_N73422 := jr_excObj(jres_N73422);
                IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73422) THEN
                    l_e2 := jexc_N73422;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_str("LicenseInitInfo Read Retry: "), this.f_INITFILENAME), this.jself, jr_str("readAgain()"), l_e2);
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                    jr_throw(jres_N73422);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            jr_throw(Exception__new_1__hT(jr_concat(jr_str("LicenseInitInfo Read Error: "), this.f_INITFILENAME)));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72357);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_readAgain_1__pI_rO;
PROCEDURE (VAR this: LicenseInitInfoUtilDesc) m_getFilePath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_filePath;
    RETURN NIL;
END m_getFilePath_0__p_rT;

