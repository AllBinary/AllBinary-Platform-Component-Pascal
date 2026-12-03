(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass SetLicenseInitInfo extends Object*)
TYPE
  SetLicenseInitInfo* = POINTER TO SetLicenseInitInfoDesc;
  SetLicenseInitInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_vector*: Object;
  END;
VAR
  SetLicenseInitInfo__sinit: BOOLEAN;
  SetLicenseInitInfo__sv_stdinput*: Object;
PROCEDURE SetLicenseInitInfo__sget_stdinput*(): Object; BEGIN SetLicenseInitInfo__clinit(); RETURN SetLicenseInitInfo__sv_stdinput END SetLicenseInitInfo__sget_stdinput;
PROCEDURE SetLicenseInitInfo__sset_stdinput*(v: Object): Object; BEGIN SetLicenseInitInfo__clinit(); SetLicenseInitInfo__sv_stdinput := v; RETURN v END SetLicenseInitInfo__sset_stdinput;
PROCEDURE SetLicenseInitInfo__clinit*();
BEGIN
    IF SetLicenseInitInfo__sinit THEN RETURN END;
    SetLicenseInitInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SetLicenseInitInfo__sv_stdinput := BufferedReader__new_1__hO(InputStreamReader__new_1__hU(System__sget_in()));
    IF jr_exc # NIL THEN RETURN END;
END SetLicenseInitInfo__clinit;
PROCEDURE SetLicenseInitInfo__initFields*(this: SetLicenseInitInfo);
BEGIN
    this.f_vector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SetLicenseInitInfo__initFields;
PROCEDURE SetLicenseInitInfo__init_1__pAT*(this: SetLicenseInitInfo; l_options: JObjArray);
  VAR
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SetLicenseInitInfo__initFields(this);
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
END SetLicenseInitInfo__init_1__pAT;
PROCEDURE SetLicenseInitInfo__new_1__pAT*(l_options: JObjArray): Object;
  VAR this: SetLicenseInitInfo;
BEGIN
    SetLicenseInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SetLicenseInitInfo__init_1__pAT(this, l_options);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SetLicenseInitInfo__new_1__pAT;
PROCEDURE (VAR this: SetLicenseInitInfoDesc) m_getLicenseInitInfo_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_licenseInitInfoUtil: Object;
BEGIN
        l_licenseInitInfoUtil := LicenseInitInfoUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isFile_1__hT__cFileFactory(FileFactory__s_getInstance_0__h(), jgetf_INITFILENAME__cLicenseInitInfoUtil(l_licenseInitInfoUtil)) THEN
            RETURN jm_read_0__h__cLicenseInitInfoUtil(l_licenseInitInfoUtil);
        ELSE
            RETURN LicenseInitInfo__new_0__h();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getLicenseInitInfo_0__p_rO;
PROCEDURE (VAR this: SetLicenseInitInfoDesc) m_createNewLicenseInitInfo_1__pO_rV*(l_licenceServerVector: Object), EXTENSIBLE;
  VAR
    l_licenseInitInfo: Object;
    l_file: Object;
    l_reader: Object;
    l_lineNumberReader: Object;
    l_e: Object;
    jres_N71337: Object;
    jexc_N71337: Object;
    jtbrk_N71337: BOOLEAN;
    jtcont_N71337: BOOLEAN;
  PROCEDURE jtry_N71337();
  BEGIN
            IF (l_licenceServerVector = NIL) THEN
                jr_throw(Exception__new_1__hT(jr_str("null BasicArrayList Passed - Just Make Empty if you want")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_licenseInitInfo := SetLicenseInitInfo__u_getLicenseInitInfo_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_str("License Serv Example: http://www.dartstatistics.com/LicServ/serverssl.php"));
            IF jr_exc # NIL THEN RETURN END;
            jm_clearServers_0__h__cLicenseInitInfo(l_licenseInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_file := File__new_1__hT(jr_concat(PrintLicenseInitInfo__sget_PATH(), jr_str("licenseservers.txt")));
            IF jr_exc # NIL THEN RETURN END;
            l_reader := FileReader__new_1__hO(l_file);
            IF jr_exc # NIL THEN RETURN END;
            l_lineNumberReader := LineNumberReader__new_1__hO(l_reader);
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_ready_0__h__cLineNumberReader(l_lineNumberReader) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_addServer_1__hT__cLicenseInitInfo(l_licenseInitInfo, jm_readLine_0__h__cLineNumberReader(l_lineNumberReader));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_write_1__hO__cLicenseInitInfoUtil(LicenseInitInfoUtil__s_getInstance_0__h(), l_licenseInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            jm_read_0__h__cLicenseInitInfoUtil(LicenseInitInfoUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71337;
BEGIN
        jtbrk_N71337 := FALSE; jtcont_N71337 := FALSE; jres_N71337 := NIL;
        jtry_N71337(); jres_N71337 := jr_takeExc();
        IF jres_N71337 # NIL THEN
            jexc_N71337 := jr_excObj(jres_N71337);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71337) THEN
                l_e := jexc_N71337;
            jm_print_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_str("Error: "), jr_strO(l_e)));
            IF jr_exc # NIL THEN RETURN END;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71337);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_createNewLicenseInitInfo_1__pO_rV;
PROCEDURE SetLicenseInitInfo__s_main_1__pAT*(l_args: JObjArray);
  VAR
    l_initInfo: Object;
BEGIN
    SetLicenseInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_initInfo := SetLicenseInitInfo__new_1__hAT(l_args);
        IF jr_exc # NIL THEN RETURN END;
        jm_createNewLicenseInitInfo_1__hO__cSetLicenseInitInfo(l_initInfo, BasicArrayListD__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END SetLicenseInitInfo__s_main_1__pAT;

