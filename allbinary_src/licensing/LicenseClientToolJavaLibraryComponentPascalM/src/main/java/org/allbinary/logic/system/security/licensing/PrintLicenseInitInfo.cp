(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass PrintLicenseInitInfo extends Object*)
TYPE
  PrintLicenseInitInfo* = POINTER TO PrintLicenseInitInfoDesc;
  PrintLicenseInitInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PrintLicenseInitInfo__sinit: BOOLEAN;
  PrintLicenseInitInfo__sv_PATH*: Object;
PROCEDURE PrintLicenseInitInfo__sget_PATH*(): Object; BEGIN PrintLicenseInitInfo__clinit(); RETURN PrintLicenseInitInfo__sv_PATH END PrintLicenseInitInfo__sget_PATH;
PROCEDURE PrintLicenseInitInfo__sset_PATH*(v: Object): Object; BEGIN PrintLicenseInitInfo__clinit(); PrintLicenseInitInfo__sv_PATH := v; RETURN v END PrintLicenseInitInfo__sset_PATH;
PROCEDURE PrintLicenseInitInfo__clinit*();
BEGIN
    IF PrintLicenseInitInfo__sinit THEN RETURN END;
    PrintLicenseInitInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PrintLicenseInitInfo__sv_PATH := jr_strx("G:\\mnt\\bc\\mydev\\work\\allbinary_src\\licensing\\data\\");
    IF jr_exc # NIL THEN RETURN END;
END PrintLicenseInitInfo__clinit;
PROCEDURE PrintLicenseInitInfo__initFields*(this: PrintLicenseInitInfo);
BEGIN
END PrintLicenseInitInfo__initFields;
PROCEDURE PrintLicenseInitInfo__init_1__pAT*(this: PrintLicenseInitInfo; l_options: JObjArray);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PrintLicenseInitInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_setFilePath_1__hT__cLicenseInitInfoUtil(LicenseInitInfoUtil__s_getInstance_0__h(), jr_concat(PrintLicenseInitInfo__sget_PATH(), jgetf_INIT_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
END PrintLicenseInitInfo__init_1__pAT;
PROCEDURE PrintLicenseInitInfo__new_1__pAT*(l_options: JObjArray): Object;
  VAR this: PrintLicenseInitInfo;
BEGIN
    PrintLicenseInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PrintLicenseInitInfo__init_1__pAT(this, l_options);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PrintLicenseInitInfo__new_1__pAT;
PROCEDURE (VAR this: PrintLicenseInitInfoDesc) m_getLicenseInitInfo_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_licenseInitInfoUtil: Object;
BEGIN
        l_licenseInitInfoUtil := LicenseInitInfoUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isFile_1__hT__cFileFactory(FileFactory__s_getInstance_0__h(), jm_getFilePath_0__h__cLicenseInitInfoUtil(l_licenseInitInfoUtil)) THEN
            RETURN jm_read_0__h__cLicenseInitInfoUtil(l_licenseInitInfoUtil);
        ELSE
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_str("No Licence File at: "), jm_getFilePath_0__h__cLicenseInitInfoUtil(l_licenseInitInfoUtil)));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN LicenseInitInfo__new_0__h();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getLicenseInitInfo_0__p_rO;
PROCEDURE (VAR this: PrintLicenseInitInfoDesc) m_printInitInfo_0__p_rV*(), EXTENSIBLE;
  VAR
    l_licenseInitInfo: Object;
    l_list: Object;
    l_size: INTEGER;
    l_index: INTEGER;
    l_e: Object;
    jres_N68633: Object;
    jexc_N68633: Object;
    jtbrk_N68633: BOOLEAN;
    jtcont_N68633: BOOLEAN;
  PROCEDURE jtry_N68633();
  BEGIN
            l_licenseInitInfo := PrintLicenseInitInfo__u_getLicenseInitInfo_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_str("License ID: "), jm_getLicenseId_0__h__cLicenseInitInfo(l_licenseInitInfo)));
            IF jr_exc # NIL THEN RETURN END;
            l_list := jm_getServerList_0__h__cLicenseInitInfo(l_licenseInitInfo);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_str("Lic Serv: "), jr_strO(jm_get_1__hI__cBasicArrayList(l_list, l_index))));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68633;
BEGIN
        jtbrk_N68633 := FALSE; jtcont_N68633 := FALSE; jres_N68633 := NIL;
        jtry_N68633(); jres_N68633 := jr_takeExc();
        IF jres_N68633 # NIL THEN
            jexc_N68633 := jr_excObj(jres_N68633);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68633) THEN
                l_e := jexc_N68633;
            jm_print_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_str("Error: "), jr_strO(l_e)));
            IF jr_exc # NIL THEN RETURN END;
            jm_printStackTrace_0__h(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68633);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_printInitInfo_0__p_rV;
PROCEDURE PrintLicenseInitInfo__s_main_1__pAT*(l_args: JObjArray);
  VAR
    l_initInfo: Object;
BEGIN
    PrintLicenseInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_initInfo := PrintLicenseInitInfo__new_1__hAT(l_args);
        IF jr_exc # NIL THEN RETURN END;
        jm_printInitInfo_0__h__cPrintLicenseInitInfo(l_initInfo);
        IF jr_exc # NIL THEN RETURN END;
END PrintLicenseInitInfo__s_main_1__pAT;

