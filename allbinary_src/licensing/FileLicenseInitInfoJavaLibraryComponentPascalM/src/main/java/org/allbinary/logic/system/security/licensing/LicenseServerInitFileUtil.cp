(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass LicenseServerInitFileUtil extends Object*)
TYPE
  LicenseServerInitFileUtil* = POINTER TO LicenseServerInitFileUtilDesc;
  LicenseServerInitFileUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_NULL_OUTPUT_STREAM*: Object;
  END;
VAR
  LicenseServerInitFileUtil__sinit: BOOLEAN;
PROCEDURE LicenseServerInitFileUtil__clinit*();
BEGIN
    IF LicenseServerInitFileUtil__sinit THEN RETURN END;
    LicenseServerInitFileUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LicenseServerInitFileUtil__clinit;
PROCEDURE LicenseServerInitFileUtil__initFields*(this: LicenseServerInitFileUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NULL_OUTPUT_STREAM := SimpleFileUtil__s_nullOutputStream_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LicenseServerInitFileUtil__initFields;
PROCEDURE LicenseServerInitFileUtil__init_0__p*(this: LicenseServerInitFileUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicenseServerInitFileUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicenseServerInitFileUtil__init_0__p;
PROCEDURE LicenseServerInitFileUtil__new_0__p*(): Object;
  VAR this: LicenseServerInitFileUtil;
BEGIN
    LicenseServerInitFileUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicenseServerInitFileUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicenseServerInitFileUtil__new_0__p;
PROCEDURE (VAR this: LicenseServerInitFileUtilDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_filePath: Object;
    l_e: Object;
    jres_N71791: Object;
    jexc_N71791: Object;
    jtbrk_N71791: BOOLEAN;
    jtcont_N71791: BOOLEAN;
  PROCEDURE jtry_N71791();
  BEGIN
            l_filePath := jgetf_INITFILENAME__cLicenseInitInfoUtil(LicenseInitInfoUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_setFilePath_1__hT__cLicenseInitInfoUtil(LicenseInitInfoUtil__s_getInstance_0__h(), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isFile_1__hT__cFileFactory(FileFactory__s_getInstance_0__h(), l_filePath) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Using Existing License File"), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                LicenseServerInitFileUtil__u_write_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71791;
BEGIN
        jtbrk_N71791 := FALSE; jtcont_N71791 := FALSE; jres_N71791 := NIL;
        jtry_N71791(); jres_N71791 := jr_takeExc();
        IF jres_N71791 # NIL THEN
            jexc_N71791 := jr_excObj(jres_N71791);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71791) THEN
                l_e := jexc_N71791;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71791);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_0__p_rV;
PROCEDURE (VAR this: LicenseServerInitFileUtilDesc) m_write_0__p_rV*(), EXTENSIBLE;
  VAR
    l_fileOutputStream: Object;
    l_resourceUtil: Object;
    l_filePath: Object;
    l_inputStream: Object;
    l_fileStreamFactory: Object;
    l_b: INTEGER;
    l_index: INTEGER;
    l_e: Object;
    jres_N72216: Object;
    jexc_N72216: Object;
    jtbrk_N72216: BOOLEAN;
    jtcont_N72216: BOOLEAN;
  PROCEDURE jtry_N72216();
  BEGIN
            l_resourceUtil := ResourceUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_filePath := jgetf_INITFILENAME__cLicenseInitInfoUtil(LicenseInitInfoUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_inputStream := jm_getResourceAsStream_1__hT__cResourceUtil(l_resourceUtil, l_filePath);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Writing Default License File"), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_fileStreamFactory := FileStreamFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_fileOutputStream := jm_getFileOutputStreamInstance_2__hTT__cFileStreamFactory(l_fileStreamFactory, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), l_filePath);
            IF jr_exc # NIL THEN RETURN END;
            
            l_index := 0;
            LOOP
                IF ~(TRUE) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN END;
                l_b := jm_read_0__h__cInputStream(l_inputStream);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_b = (-1)) THEN
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_write_1__hI__cOutputStream(l_fileOutputStream, l_b);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Wrote Bytes: "), jr_strI(l_index)), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_flush_0__h__cOutputStream(l_fileOutputStream);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72216;
BEGIN
        l_fileOutputStream := this.f_NULL_OUTPUT_STREAM;
        jtbrk_N72216 := FALSE; jtcont_N72216 := FALSE; jres_N72216 := NIL;
        jtry_N72216(); jres_N72216 := jr_takeExc();
        IF jres_N72216 # NIL THEN
            jexc_N72216 := jr_excObj(jres_N72216);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72216) THEN
                l_e := jexc_N72216;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_fileOutputStream);
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N72216);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_fileOutputStream);
            IF jr_exc # NIL THEN RETURN END;
END m_write_0__p_rV;

