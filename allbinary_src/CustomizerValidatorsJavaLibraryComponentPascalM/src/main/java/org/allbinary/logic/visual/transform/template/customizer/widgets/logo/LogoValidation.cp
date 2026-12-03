(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template.customizer.widgets.logo*)

(*jclass LogoValidation extends Validation implements DomNodeInterface*)
TYPE
  LogoValidation* = POINTER TO LogoValidationDesc;
  LogoValidationDesc* = EXTENSIBLE RECORD (ValidationDesc)
    f_logUtil*: Object;
    f_logoFileItem*: Object;
    f_logoAbPath*: Object;
    f_logoFile*: Object;
    f_isFile*: BOOLEAN;
  END;
VAR
  LogoValidation__sinit: BOOLEAN;
PROCEDURE LogoValidation__clinit*();
BEGIN
    IF LogoValidation__sinit THEN RETURN END;
    LogoValidation__sinit := TRUE;
    Validation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LogoValidation__clinit;
PROCEDURE LogoValidation__initFields*(this: LogoValidation);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LogoValidation__initFields;
PROCEDURE LogoValidation__init_0__p*(this: LogoValidation);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogoValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_isFile := FALSE;
        this.f_logoAbPath := NIL;
        this.f_logoFile := NIL;
END LogoValidation__init_0__p;
PROCEDURE LogoValidation__new_0__p*(): Object;
  VAR this: LogoValidation;
BEGIN
    LogoValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogoValidation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogoValidation__new_0__p;
PROCEDURE LogoValidation__init_1__pO*(this: LogoValidation; l_node: Object);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogoValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_isFile := FALSE;
        this.f_logoAbPath := AbPath__new_2__hUT(jm_getNodeValue_0__h__cNode(DomSearchHelper__s_getNode_2__hTU(jgetf_IMAGEPATH__cLogoData(LogoData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_node))), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_logoFile := jm_getNodeValue_0__h__cNode(DomSearchHelper__s_getNode_2__hTU(jgetf_IMAGEFILENAME__cLogoData(LogoData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_node)));
        IF jr_exc # NIL THEN RETURN END;
END LogoValidation__init_1__pO;
PROCEDURE LogoValidation__new_1__pO*(l_node: Object): Object;
  VAR this: LogoValidation;
BEGIN
    LogoValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogoValidation__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogoValidation__new_1__pO;
PROCEDURE LogoValidation__init_b_1__pO*(this: LogoValidation; l_hashMap: Object);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogoValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_isFile := TRUE;
        LogoValidation__u_getFormData_1__hO(this, l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END LogoValidation__init_b_1__pO;
PROCEDURE LogoValidation__new_b_1__pO*(l_hashMap: Object): Object;
  VAR this: LogoValidation;
BEGIN
    LogoValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogoValidation__init_b_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogoValidation__new_b_1__pO;
PROCEDURE (VAR this: LogoValidationDesc) m_getFormData_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        this.f_logoFileItem := jcast_FileItem(jm_get_1__hT__cHashMap(l_hashMap, jgetf_IMAGE__cLogoData(LogoData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_logoAbPath := AbPath__new_2__hTT(jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_IMAGEPATH__cLogoData(LogoData__s_getInstance_0__h()))), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_logoFileItem # NIL) THEN
            this.f_logoFile := jm_generateFileName_1__hT__cHttpRequestUtil(HttpRequestUtil__s_getInstance_0__h(), jm_getName_0__h__cFileItem(this.f_logoFileItem));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("HashMap: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cHashMap(l_hashMap));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nLogoFileName: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_logoFile);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("getFormData()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_1__pO_rV;
PROCEDURE (VAR this: LogoValidationDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_valid: Object;
    l_fileData: Object;
    l_e: Object;
    jres_N74355: Object;
    jexc_N74355: Object;
    jtbrk_N74355: BOOLEAN;
    jtcont_N74355: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74355();
  BEGIN
            l_valid := TRUE;
            l_fileData := FileData__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("LogoValidation"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), jm_toString_0__h__cAbPath(this.f_logoAbPath), 0, 512)) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("logoPath is invalid: "), jm_toString_0__h__cAbPath(this.f_logoAbPath)), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_logoFile, jgetf_MINLEN__cFileData(l_fileData), jgetf_MAXLEN__cFileData(l_fileData))) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("logoFile is invalid: "), this.f_logoFile), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF this.f_isFile THEN
                IF (this.f_logoFileItem = NIL) THEN
                    jretv := FALSE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF ((jm_getSize_0__h__cFileItem(this.f_logoFileItem) > jgetf_MAXIMAGEFILESIZE__cFileData(l_fileData)) OR (jm_getSize_0__h__cFileItem(this.f_logoFileItem) < jgetf_MINIMAGEFILESIZE__cFileData(l_fileData))) THEN
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("Image File Is Not The Right Size. "), jr_strI(jgetf_MINIMAGEFILESIZE__cFileData(l_fileData))), jr_str("< > ")), jr_strI(jgetf_MAXIMAGEFILESIZE__cFileData(l_fileData))), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jretv := FALSE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Logo Validation: "), jr_strO(l_valid)), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_valid; jret := TRUE; RETURN;
  END jtry_N74355;
BEGIN
        jtbrk_N74355 := FALSE; jtcont_N74355 := FALSE; jres_N74355 := NIL;
        jtry_N74355(); jres_N74355 := jr_takeExc();
        IF jres_N74355 # NIL THEN
            jexc_N74355 := jr_excObj(jres_N74355);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74355) THEN
                l_e := jexc_N74355;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N74355);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: LogoValidationDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N75729: Object;
    jexc_N75729: Object;
    jtbrk_N75729: BOOLEAN;
    jtcont_N75729: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75729();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Logo is not valid."));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N75729;
BEGIN
        jtbrk_N75729 := FALSE; jtcont_N75729 := FALSE; jres_N75729 := NIL;
        jtry_N75729(); jres_N75729 := jr_takeExc();
        IF jres_N75729 # NIL THEN
            jexc_N75729 := jr_excObj(jres_N75729);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75729) THEN
                l_e := jexc_N75729;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N75729);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: LogoValidationDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: LogoValidationDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: LogoValidationDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_hashMap: Object;
BEGIN
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_IMAGE__cLogoData(LogoData__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_logoFile # NIL) THEN
            jm_put_2__hTT__cHashMap(l_hashMap, jgetf_IMAGEPATH__cLogoData(LogoData__s_getInstance_0__h()), jm_toString_0__h__cAbPath(this.f_logoAbPath));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_hashMap, jgetf_IMAGEFILENAME__cLogoData(LogoData__s_getInstance_0__h()), this.f_logoFile);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            jm_put_2__hTN__cHashMap(l_hashMap, jgetf_IMAGEPATH__cLogoData(LogoData__s_getInstance_0__h()), NIL);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_hashMap, jgetf_IMAGEFILENAME__cLogoData(LogoData__s_getInstance_0__h()), this.f_logoFile);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: LogoValidationDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := LogoValidation__u_toHashMap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, jgetf_NAME__cLogoData(LogoData__s_getInstance_0__h()), l_hashMap);
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: LogoValidationDesc) m_processLogoFile_0__p_rV*(), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Processing logoFile: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbPath(this.f_logoAbPath));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_logoFile);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("processLogoFile()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_saveFiles_1__hO__cLogoImageFileUtil(LogoImageFileUtil__new_2__hOT(this.f_logoAbPath, this.f_logoFile), this.f_logoFileItem);
        IF jr_exc # NIL THEN RETURN END;
END m_processLogoFile_0__p_rV;

