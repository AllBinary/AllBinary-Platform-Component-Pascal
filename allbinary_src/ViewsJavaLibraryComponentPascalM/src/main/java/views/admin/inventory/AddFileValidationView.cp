(* Generated Code Do Not Modify *)
(*jpackage views.admin.inventory*)

(*jclass AddFileValidationView extends InventoryItemView implements ValidationComponentInterface*)
TYPE
  AddFileValidationView* = POINTER TO AddFileValidationViewDesc;
  AddFileValidationViewDesc* = EXTENSIBLE RECORD (InventoryItemViewDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
  END;
VAR
  AddFileValidationView__sinit: BOOLEAN;
  AddFileValidationView__sv_ADDPRODUCT*: Object;
  AddFileValidationView__sv_NEXTSTEP*: Object;
PROCEDURE AddFileValidationView__sget_ADDPRODUCT*(): Object; BEGIN AddFileValidationView__clinit(); RETURN AddFileValidationView__sv_ADDPRODUCT END AddFileValidationView__sget_ADDPRODUCT;
PROCEDURE AddFileValidationView__sset_ADDPRODUCT*(v: Object): Object; BEGIN AddFileValidationView__clinit(); AddFileValidationView__sv_ADDPRODUCT := v; RETURN v END AddFileValidationView__sset_ADDPRODUCT;
PROCEDURE AddFileValidationView__sget_NEXTSTEP*(): Object; BEGIN AddFileValidationView__clinit(); RETURN AddFileValidationView__sv_NEXTSTEP END AddFileValidationView__sget_NEXTSTEP;
PROCEDURE AddFileValidationView__sset_NEXTSTEP*(v: Object): Object; BEGIN AddFileValidationView__clinit(); AddFileValidationView__sv_NEXTSTEP := v; RETURN v END AddFileValidationView__sset_NEXTSTEP;
PROCEDURE AddFileValidationView__clinit*();
BEGIN
    IF AddFileValidationView__sinit THEN RETURN END;
    AddFileValidationView__sinit := TRUE;
    InventoryItemView__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AddFileValidationView__sv_ADDPRODUCT := jr_str("Add Product");
    IF jr_exc # NIL THEN RETURN END;
    AddFileValidationView__sv_NEXTSTEP := jr_concat(jgetf_NEXT__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_str(" Step"));
    IF jr_exc # NIL THEN RETURN END;
END AddFileValidationView__clinit;
PROCEDURE AddFileValidationView__initFields*(this: AddFileValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AddFileValidationView__initFields;
PROCEDURE AddFileValidationView__init_1__pO*(this: AddFileValidationView; l_transformInfoInterface: Object);
BEGIN
        InventoryItemView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        AddFileValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AddFileValidationView__init_1__pO;
PROCEDURE AddFileValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: AddFileValidationView;
BEGIN
    AddFileValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AddFileValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AddFileValidationView__new_1__pO;
PROCEDURE (VAR this: AddFileValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_command: Object;
    l_stringBuffer: Object;
    l_basicItemValidation: Object;
    l_storeFrontInterface: Object;
    l_fullCategory: Object;
    l_categoryFile: Object;
    l_imageFileItemObject: Object;
    l_fileItem: Object;
    l_fileName: Object;
    l_size: LONGINT;
    l_e: Object;
    jres_N77706: Object;
    jexc_N77706: Object;
    jtbrk_N77706: BOOLEAN;
    jtcont_N77706: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77706();
  BEGIN
            l_command := jcast_String(jm_get_1__hT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), GLOBALS2__sget_ADMINCOMMAND()));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_command) OR (((jm_compareTo_1__hT__cString(l_command, AddFileValidationView__sget_ADDPRODUCT()) # 0) & (jm_compareTo_1__hT__cString(l_command, AddFileValidationView__uget_NEXTSTEP(this.jself)) # 0)))) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Invalid AdminCommand: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_command);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" must be: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, AddFileValidationView__sget_ADDPRODUCT());
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" or "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, AddFileValidationView__sget_NEXTSTEP());
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_basicItemValidation := BasicItemValidation__new_1__hU(this.f_itemInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isValid_0__h__cBasicItemValidation(l_basicItemValidation) = FALSE) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_validationInfo_0__h__cBasicItemValidation(l_basicItemValidation), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cWeblisketSession(AddFileValidationView__u_getWeblisketSession_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_setCategory_1__hT__cItemInterface(this.f_itemInterface, jr_concat(jm_getCategoryPath_0__h__cStoreFrontInterface(l_storeFrontInterface), jm_getCategory_0__h__cItemInterface(this.f_itemInterface)));
            IF jr_exc # NIL THEN RETURN END;
            l_fullCategory := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), URLGLOBALS__s_getWebappPath_0__h()), jm_getCurrentHostNamePath_0__h__cStoreFrontInterface(l_storeFrontInterface)), jm_getCategory_0__h__cItemInterface(this.f_itemInterface)));
            IF jr_exc # NIL THEN RETURN END;
            l_categoryFile := AbFile__s_createAbFile_1__hT(l_fullCategory);
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isDirectory_0__h__cAbFile(l_categoryFile)) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Category Does Not Exist: "), l_fullCategory), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getItem_1__hT__cInventoryEntity(jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h()), jm_getId_0__h__cItemInterface(this.f_itemInterface)) # NIL) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Item Already Exists"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_imageFileItemObject := jm_get_1__hT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), jgetf_IMAGE__cBasicItemData(AddFileValidationView__uget_basicItemData(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isValid_1__hO__cHttpFileUploadUtil(HttpFileUploadUtil__s_getInstance_0__h(), l_imageFileItemObject) THEN
                l_fileItem := jcast_FileItem(l_imageFileItemObject);
                IF jr_exc # NIL THEN RETURN END;
                l_fileName := jm_getName_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_getSize_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                HttpFileUploadUtil__s_log_1__hO(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                IF (AddFileValidationView__u_isValid_2__hTJ(this.jself, l_fileName, l_size) = FALSE) THEN
                    jretv := FALSE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N77706;
BEGIN
        jtbrk_N77706 := FALSE; jtcont_N77706 := FALSE; jres_N77706 := NIL;
        jtry_N77706(); jres_N77706 := jr_takeExc();
        IF jres_N77706 # NIL THEN
            jexc_N77706 := jr_excObj(jres_N77706);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77706) THEN
                l_e := jexc_N77706;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Exception in validation"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N77706);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: AddFileValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: AddFileValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: AddFileValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_command: Object;
    l_basicItemValidation: Object;
    l_storeFrontInterface: Object;
    l_fullCategory: Object;
    l_categoryFile: Object;
    l_e: Object;
    l_anyType: Object;
    l_fileItem: Object;
    l_fileName: Object;
    l_fileItemFieldName: Object;
    l_size: LONGINT;
    jres_N79936: Object;
    jexc_N79936: Object;
    jtbrk_N79936: BOOLEAN;
    jtcont_N79936: BOOLEAN;
    jres_N80885: Object;
    jexc_N80885: Object;
    jtbrk_N80885: BOOLEAN;
    jtcont_N80885: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE ^ jtry_N79936();
  PROCEDURE ^ jtry_N80885();
  PROCEDURE jtry_N79936();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_command := jcast_String(jm_get_1__hT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), GLOBALS2__sget_ADMINCOMMAND()));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_command) OR (((jm_compareTo_1__hT__cString(l_command, AddFileValidationView__sget_ADDPRODUCT()) # 0) & (jm_compareTo_1__hT__cString(l_command, AddFileValidationView__uget_NEXTSTEP(this.jself)) # 0)))) THEN
                jretv := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_basicItemValidation := BasicItemValidation__new_1__hU(this.f_itemInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isValid_0__h__cBasicItemValidation(l_basicItemValidation) = FALSE) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cBasicItemValidation(l_basicItemValidation));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br/>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cWeblisketSession(AddFileValidationView__u_getWeblisketSession_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            l_fullCategory := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), URLGLOBALS__s_getWebappPath_0__h()), jm_getCurrentHostNamePath_0__h__cStoreFrontInterface(l_storeFrontInterface)), jm_getCategory_0__h__cItemInterface(this.f_itemInterface)));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Category: "), l_fullCategory), this.jself, jr_str("validationInfo()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_categoryFile := AbFile__s_createAbFile_1__hT(l_fullCategory);
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isDirectory_0__h__cAbFile(l_categoryFile)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Category "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getCategory_0__h__cItemInterface(this.f_itemInterface));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" does not exist.<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N80885 := FALSE; jtcont_N80885 := FALSE; jres_N80885 := NIL;
            jtry_N80885(); jres_N80885 := jr_takeExc();
            IF jres_N80885 # NIL THEN
                jexc_N80885 := jr_excObj(jres_N80885);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_MoneyException(jexc_N80885) THEN
                    l_e := jexc_N80885;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Existing Item With MoneyException"), this.jself, jr_str("validationInfo()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N80885);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            l_anyType := jm_get_1__hT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), jgetf_IMAGE__cBasicItemData(AddFileValidationView__uget_basicItemData(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isValid_1__hO__cHttpFileUploadUtil(HttpFileUploadUtil__s_getInstance_0__h(), l_anyType) THEN
                l_fileItem := jcast_FileItem(l_anyType);
                IF jr_exc # NIL THEN RETURN END;
                l_fileName := jm_getName_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                l_fileItemFieldName := jm_getFieldName_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_getSize_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                AddFileValidationView__u_validationInfo_4__hOTTJ(this.jself, l_stringBuffer, l_fileName, l_fileItemFieldName, l_size);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N79936;
  PROCEDURE jtry_N80885();
  BEGIN
                IF (jm_getItem_1__hT__cInventoryEntity(jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h()), jm_getId_0__h__cItemInterface(this.f_itemInterface)) # NIL) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Id is already in use. Refresh the page for a valid id.<br/>"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N80885;
BEGIN
        jtbrk_N79936 := FALSE; jtcont_N79936 := FALSE; jres_N79936 := NIL;
        jtry_N79936(); jres_N79936 := jr_takeExc();
        IF jres_N79936 # NIL THEN
            jexc_N79936 := jr_excObj(jres_N79936);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N79936) THEN
                l_e := jexc_N79936;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N79936);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: AddFileValidationViewDesc) m_isValid_2__pTJ_rO*(l_fileName: Object; l_size: LONGINT): Object, EXTENSIBLE;
  VAR
    l_fileData: Object;
    l_stringBuffer: Object;
    l_pathData: Object;
    l_extension: Object;
    l_uploadMedia: Object;
BEGIN
        l_fileData := FileData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_size > jgetf_MINIMAGEFILESIZE__cFileData(l_fileData)) THEN
            IF (l_size < jgetf_MAXIMAGEFILESIZE__cFileData(l_fileData)) THEN
                IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_fileName, jgetf_MINLEN__cFileData(l_fileData), jgetf_MAXLEN__cFileData(l_fileData))) THEN
                    RETURN FALSE;
                ELSE
                    l_pathData := AbPathData__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_extension := jm_getExtension_1__hT__cAbPathData(l_pathData, l_fileName);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_uploadMedia := UploadMediaSingleton__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN NIL END;
                    IF ((~jm_isWriterSupported_1__hT__cUploadMediaSingleton(l_uploadMedia, l_extension)) & (~jm_isReaderSupported_1__hT__cUploadMediaSingleton(l_uploadMedia, l_extension))) THEN
                        RETURN FALSE;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("File Size To Large: "));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, l_size);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(">"));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MAXIMAGEFILESIZE__cFileData(l_fileData));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            AddFileValidationView__u_processImageFiles_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("File Size To Small: "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, l_size);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(">"));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MINIMAGEFILESIZE__cFileData(l_fileData));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TRUE;
    RETURN NIL;
END m_isValid_2__pTJ_rO;
PROCEDURE (VAR this: AddFileValidationViewDesc) m_validationInfo_4__pOTTJ_rV*(l_stringBuffer: Object; l_fileName: Object; l_fileItemFieldName: Object; l_size: LONGINT), EXTENSIBLE;
  VAR
    l_fileData: Object;
    l_pathData: Object;
    l_extension: Object;
    l_uploadMedia: Object;
BEGIN
        l_fileData := FileData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_size > jgetf_MINIMAGEFILESIZE__cFileData(l_fileData)) THEN
            IF (jm_compareTo_1__hT__cString(l_fileItemFieldName, jgetf_IMAGE__cBasicItemData(AddFileValidationView__uget_basicItemData(this.jself))) = 0) THEN
                IF (l_size < jgetf_MAXIMAGEFILESIZE__cFileData(l_fileData)) THEN
                    IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_fileName, jgetf_MINLEN__cFileData(l_fileData), jgetf_MAXLEN__cFileData(l_fileData))) THEN
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("FileName must be >"));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MINLEN__cFileData(l_fileData));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and <"));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MAXLEN__cFileData(l_fileData));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br/>"));
                        IF jr_exc # NIL THEN RETURN END;
                    ELSE
                        l_pathData := AbPathData__s_getInstance_0__h();
                        IF jr_exc # NIL THEN RETURN END;
                        l_extension := jm_getExtension_1__hT__cAbPathData(l_pathData, l_fileName);
                        IF jr_exc # NIL THEN RETURN END;
                        l_uploadMedia := UploadMediaSingleton__s_getInstance_0__h();
                        IF jr_exc # NIL THEN RETURN END;
                        IF ((~jm_isWriterSupported_1__hT__cUploadMediaSingleton(l_uploadMedia, l_extension)) & (~jm_isReaderSupported_1__hT__cUploadMediaSingleton(l_uploadMedia, l_extension))) THEN
                            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Image type: "));
                            IF jr_exc # NIL THEN RETURN END;
                            jm_append_1__hT__cStringMaker(l_stringBuffer, l_extension);
                            IF jr_exc # NIL THEN RETURN END;
                            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" not supported.<br />"));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Image File Is To Large. "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MINIMAGEFILESIZE__cFileData(l_fileData));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" < > "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MAXIMAGEFILESIZE__cFileData(l_fileData));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br/>"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Image File Is To Small. "));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MINIMAGEFILESIZE__cFileData(l_fileData));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" < > "));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MAXIMAGEFILESIZE__cFileData(l_fileData));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br/>"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_validationInfo_4__pOTTJ_rV;
PROCEDURE (VAR this: AddFileValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AddFileValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

