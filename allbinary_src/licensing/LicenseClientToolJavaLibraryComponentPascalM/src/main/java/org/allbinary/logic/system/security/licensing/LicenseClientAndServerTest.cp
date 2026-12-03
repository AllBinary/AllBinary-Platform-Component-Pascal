(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass LicenseClientAndServerTest extends Object*)
TYPE
  LicenseClientAndServerTest* = POINTER TO LicenseClientAndServerTestDesc;
  LicenseClientAndServerTestDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_vector*: Object;
  END;
VAR
  LicenseClientAndServerTest__sinit: BOOLEAN;
PROCEDURE LicenseClientAndServerTest__clinit*();
BEGIN
    IF LicenseClientAndServerTest__sinit THEN RETURN END;
    LicenseClientAndServerTest__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LicenseClientAndServerTest__clinit;
PROCEDURE LicenseClientAndServerTest__initFields*(this: LicenseClientAndServerTest);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_vector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LicenseClientAndServerTest__initFields;
PROCEDURE LicenseClientAndServerTest__init_1__pAT*(this: LicenseClientAndServerTest; l_options: JObjArray);
  VAR
    l_index: INTEGER;
    l_file: Object;
    l_reader: Object;
    l_lineNumberReader: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseClientAndServerTest__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_setFilePath_1__hT__cLicenseInitInfoUtil(LicenseInitInfoUtil__s_getInstance_0__h(), jr_concat(PrintLicenseInitInfo__sget_PATH(), jgetf_INIT_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 1;
        WHILE (l_index < jr_alen(l_options)) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(this.f_vector, l_options.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jr_alen(l_options) < 2) THEN
            l_file := File__new_1__hT(jr_concat(PrintLicenseInitInfo__sget_PATH(), jr_str("testlicenseservers.txt")));
            IF jr_exc # NIL THEN RETURN END;
            l_reader := FileReader__new_1__hO(l_file);
            IF jr_exc # NIL THEN RETURN END;
            l_lineNumberReader := LineNumberReader__new_1__hO(l_reader);
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_ready_0__h__cLineNumberReader(l_lineNumberReader) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hU__cBasicArrayList(this.f_vector, jm_readLine_0__h__cLineNumberReader(l_lineNumberReader));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END LicenseClientAndServerTest__init_1__pAT;
PROCEDURE LicenseClientAndServerTest__new_1__pAT*(l_options: JObjArray): Object;
  VAR this: LicenseClientAndServerTest;
BEGIN
    LicenseClientAndServerTest__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseClientAndServerTest__init_1__pAT(this, l_options);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseClientAndServerTest__new_1__pAT;
PROCEDURE (VAR this: LicenseClientAndServerTestDesc) m_test_0__p_rV*(), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_list: Object;
    l_TESTING: Object;
    l_PROCESSING: Object;
    l_END: Object;
    l_RESULT: Object;
    l_size: INTEGER;
    l_serverName: Object;
    l_licenseInitInfo: Object;
    l_abeClientInformation: Object;
    l_xmlRpcAbeLicenseClient: Object;
    l_abeLicenseInterface: Object;
    l_e: Object;
    l_index: INTEGER;
    jres_N72282: Object;
    jexc_N72282: Object;
    jtbrk_N72282: BOOLEAN;
    jtcont_N72282: BOOLEAN;
    jres_N72638: Object;
    jexc_N72638: Object;
    jtbrk_N72638: BOOLEAN;
    jtcont_N72638: BOOLEAN;
  PROCEDURE ^ jtry_N72282();
  PROCEDURE ^ jtry_N72638();
  PROCEDURE jtry_N72282();
  BEGIN
            l_list := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_TESTING := jr_str("Testing with new licence:<br/>");
            IF jr_exc # NIL THEN RETURN END;
            l_PROCESSING := jr_str("Processing: <br/>");
            IF jr_exc # NIL THEN RETURN END;
            l_END := jr_str("<br/>End<br/>");
            IF jr_exc # NIL THEN RETURN END;
            l_RESULT := jr_str("Test Result: ");
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(this.f_vector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_TESTING);
                IF jr_exc # NIL THEN RETURN END;
                l_serverName := jcast_String(jm_get_1__hI__cBasicArrayList(this.f_vector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jtbrk_N72638 := FALSE; jtcont_N72638 := FALSE; jres_N72638 := NIL;
                jtry_N72638(); jres_N72638 := jr_takeExc();
                IF jres_N72638 # NIL THEN
                    jexc_N72638 := jr_excObj(jres_N72638);
                    IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72638) THEN
                        l_e := jexc_N72638;
                    jm_add_1__hT__cBasicArrayList(l_list, l_serverName);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_str("Test Error: "), jm_toString_0__h__cStringMaker(l_stringBuffer)), this.jself, jr_str("test"), l_e);
                    IF jr_exc # NIL THEN RETURN END;
            ELSE
                        jr_throw(jres_N72638);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("Total Servers Failed: "), jr_strI(jm_size_0__h__cBasicArrayList(l_list))), jr_str(" Failed Servers: ")), jm_toString_0__h__cBasicArrayList(l_list)), this.jself, jr_str("test"));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72282;
  PROCEDURE jtry_N72638();
  BEGIN
                    l_licenseInitInfo := LicenseInitInfo__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_addServer_1__hT__cLicenseInitInfo(l_licenseInitInfo, l_serverName);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_write_1__hO__cLicenseInitInfoUtil(LicenseInitInfoUtil__s_getInstance_0__h(), l_licenseInitInfo);
                    IF jr_exc # NIL THEN RETURN END;
                    l_abeClientInformation := AbeClientInformationInterfaceFactory__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    l_xmlRpcAbeLicenseClient := XmlRpcAbeLicenseRetrievalClient__new_1__hO(l_abeClientInformation);
                    IF jr_exc # NIL THEN RETURN END;
                    l_abeLicenseInterface := jcast_AbeLicenseInterface(jm_get_1__hN__cXmlRpcAbeLicenseRetrievalClient(l_xmlRpcAbeLicenseClient, NIL));
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_abeLicenseInterface # NIL) THEN
                        jm_append_1__hT__cStringMaker(l_stringBuffer, l_PROCESSING);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbeLicenseInterface(l_abeLicenseInterface));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_END);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(l_RESULT, jm_toString_0__h__cStringMaker(l_stringBuffer)), this.jself, jr_str("test"));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N72638;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N72282 := FALSE; jtcont_N72282 := FALSE; jres_N72282 := NIL;
        jtry_N72282(); jres_N72282 := jr_takeExc();
        IF jres_N72282 # NIL THEN
            jexc_N72282 := jr_excObj(jres_N72282);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72282) THEN
                l_e := jexc_N72282;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_str("Test Error: "), jm_toString_0__h__cStringMaker(l_stringBuffer)), this.jself, jr_str("test"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72282);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_test_0__p_rV;
PROCEDURE LicenseClientAndServerTest__s_main_1__pAT*(l_args: JObjArray);
  VAR
    l_licensingTest: Object;
    l_logUtil: Object;
    l_e: Object;
    jres_N73560: Object;
    jexc_N73560: Object;
    jtbrk_N73560: BOOLEAN;
    jtcont_N73560: BOOLEAN;
  PROCEDURE jtry_N73560();
  BEGIN
            l_licensingTest := LicenseClientAndServerTest__new_1__hAT(l_args);
            IF jr_exc # NIL THEN RETURN END;
            jm_test_0__h__cLicenseClientAndServerTest(l_licensingTest);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N73560;
BEGIN
    LicenseClientAndServerTest__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N73560 := FALSE; jtcont_N73560 := FALSE; jres_N73560 := NIL;
        jtry_N73560(); jres_N73560 := jr_takeExc();
        IF jres_N73560 # NIL THEN
            jexc_N73560 := jr_excObj(jres_N73560);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N73560) THEN
                l_e := jexc_N73560;
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(CommonStrings__s_getInstance_0__h()), jr_str("main()"), jr_str("main()"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N73560);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END LicenseClientAndServerTest__s_main_1__pAT;

