(* Generated Code Do Not Modify *)
(*jpackage views.admin.inventory*)

(*jclass UpdateFileValidationView extends InventoryItemView implements ValidationComponentInterface*)
TYPE
  UpdateFileValidationView* = POINTER TO UpdateFileValidationViewDesc;
  UpdateFileValidationViewDesc* = EXTENSIBLE RECORD (InventoryItemViewDesc)
    f_logUtil*: Object;
  END;
VAR
  UpdateFileValidationView__sinit: BOOLEAN;
  UpdateFileValidationView__sv_UPDATEPRODUCT*: Object;
PROCEDURE UpdateFileValidationView__sget_UPDATEPRODUCT*(): Object; BEGIN UpdateFileValidationView__clinit(); RETURN UpdateFileValidationView__sv_UPDATEPRODUCT END UpdateFileValidationView__sget_UPDATEPRODUCT;
PROCEDURE UpdateFileValidationView__sset_UPDATEPRODUCT*(v: Object): Object; BEGIN UpdateFileValidationView__clinit(); UpdateFileValidationView__sv_UPDATEPRODUCT := v; RETURN v END UpdateFileValidationView__sset_UPDATEPRODUCT;
PROCEDURE UpdateFileValidationView__clinit*();
BEGIN
    IF UpdateFileValidationView__sinit THEN RETURN END;
    UpdateFileValidationView__sinit := TRUE;
    InventoryItemView__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UpdateFileValidationView__sv_UPDATEPRODUCT := jgetf_UPDATE__cCommonStrings(CommonStrings__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END UpdateFileValidationView__clinit;
PROCEDURE UpdateFileValidationView__initFields*(this: UpdateFileValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UpdateFileValidationView__initFields;
PROCEDURE UpdateFileValidationView__init_1__pO*(this: UpdateFileValidationView; l_transformInfoInterface: Object);
BEGIN
        InventoryItemView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        UpdateFileValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END UpdateFileValidationView__init_1__pO;
PROCEDURE UpdateFileValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: UpdateFileValidationView;
BEGIN
    UpdateFileValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpdateFileValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpdateFileValidationView__new_1__pO;
PROCEDURE (VAR this: UpdateFileValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_command: Object;
    l_storeFrontInterface: Object;
    l_stringBuffer: Object;
    l_fullCategory: Object;
    l_categoryFile: Object;
    l_inventoryEntity: Object;
    l_anyType: Object;
    l_fileItem: Object;
    l_size: LONGINT;
    l_fileName: Object;
    l_e: Object;
    jres_N79727: Object;
    jexc_N79727: Object;
    jtbrk_N79727: BOOLEAN;
    jtcont_N79727: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N79727();
  BEGIN
            l_command := jcast_String(jm_get_1__hT__cHashMap(UpdateFileValidationView__u_getRequestHashMap_0__h(this.jself), GLOBALS2__sget_ADMINCOMMAND()));
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_command = NIL) OR (jm_compareTo_1__hT__cString(l_command, UpdateFileValidationView__sget_UPDATEPRODUCT()) # 0)) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Invalid AdminCommand="), l_command), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isValid_0__h__cBasicItemValidation(BasicItemValidation__new_1__hU(this.f_itemInterface)) = FALSE) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("BasicItem is not valid"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cWeblisketSession(UpdateFileValidationView__u_getWeblisketSession_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getCurrentHostNamePath_0__h__cStoreFrontInterface(l_storeFrontInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getCategory_0__h__cItemInterface(this.f_itemInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_fullCategory := jm_toString_0__h__cStringMaker(l_stringBuffer);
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
            l_inventoryEntity := jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getItem_1__hT__cInventoryEntity(l_inventoryEntity, jm_getId_0__h__cItemInterface(this.f_itemInterface)) = NIL) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_anyType := jm_get_1__hT__cHashMap(UpdateFileValidationView__u_getRequestHashMap_0__h(this.jself), jgetf_IMAGE__cBasicItemData(UpdateFileValidationView__uget_basicItemData(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isValid_1__hO__cHttpFileUploadUtil(HttpFileUploadUtil__s_getInstance_0__h(), l_anyType) THEN
                l_fileItem := jcast_FileItem(l_anyType);
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_getSize_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                l_fileName := jm_getName_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                HttpFileUploadUtil__s_log_1__hO(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                IF (UpdateFileValidationView__u_isValid_2__hTJ(this.jself, l_fileName, l_size) = FALSE) THEN
                    jretv := FALSE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N79727;
BEGIN
        jtbrk_N79727 := FALSE; jtcont_N79727 := FALSE; jres_N79727 := NIL;
        jtry_N79727(); jres_N79727 := jr_takeExc();
        IF jres_N79727 # NIL THEN
            jexc_N79727 := jr_excObj(jres_N79727);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N79727) THEN
                l_e := jexc_N79727;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Exception in validation"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N79727);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: UpdateFileValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: UpdateFileValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: UpdateFileValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_command: Object;
    l_storeFrontInterface: Object;
    l_fullCategory: Object;
    l_e: Object;
    l_anyType: Object;
    l_fileItem: Object;
    l_size: LONGINT;
    l_fileName: Object;
    l_fileItemFieldName: Object;
    jres_N82098: Object;
    jexc_N82098: Object;
    jtbrk_N82098: BOOLEAN;
    jtcont_N82098: BOOLEAN;
  PROCEDURE jtry_N82098();
  BEGIN
            IF (jm_getItem_1__hT__cInventoryEntity(jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h()), jm_getId_0__h__cItemInterface(this.f_itemInterface)) = NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Item does not exist.<br>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N82098;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_command := jcast_String(jm_get_1__hT__cHashMap(UpdateFileValidationView__u_getRequestHashMap_0__h(this.jself), GLOBALS2__sget_ADMINCOMMAND()));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((l_command = NIL) OR (jm_compareTo_1__hT__cString(l_command, UpdateFileValidationView__sget_UPDATEPRODUCT()) # 0)) THEN
            RETURN jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h());
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cBasicItemValidation(BasicItemValidation__new_1__hU(this.f_itemInterface)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cWeblisketSession(UpdateFileValidationView__u_getWeblisketSession_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_fullCategory := jr_concat(jr_concat(jr_strO(jcast_String(URLGLOBALS__s_getWebappPath_0__h())), jm_getCurrentHostNamePath_0__h__cStoreFrontInterface(l_storeFrontInterface)), jm_getCategory_0__h__cItemInterface(this.f_itemInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Category: "), l_fullCategory), this.jself, jr_str("validationInfo()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N82098 := FALSE; jtcont_N82098 := FALSE; jres_N82098 := NIL;
        jtry_N82098(); jres_N82098 := jr_takeExc();
        IF jres_N82098 # NIL THEN
            jexc_N82098 := jr_excObj(jres_N82098);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_MoneyException(jexc_N82098) THEN
                l_e := jexc_N82098;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Existing Item With MoneyException"), this.jself, jr_str("validationInfo()"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N82098);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        l_anyType := jm_get_1__hT__cHashMap(UpdateFileValidationView__u_getRequestHashMap_0__h(this.jself), jgetf_IMAGE__cBasicItemData(UpdateFileValidationView__uget_basicItemData(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isValid_1__hO__cHttpFileUploadUtil(HttpFileUploadUtil__s_getInstance_0__h(), l_anyType) THEN
            l_fileItem := jcast_FileItem(l_anyType);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_size := jm_getSize_0__h__cFileItem(l_fileItem);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_fileName := jm_getName_0__h__cFileItem(l_fileItem);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_fileItemFieldName := jm_getFieldName_0__h__cFileItem(l_fileItem);
            IF jr_exc # NIL THEN RETURN NIL END;
            UpdateFileValidationView__u_validationInfo_4__hOTTJ(this.jself, l_stringBuffer, l_fileName, l_fileItemFieldName, l_size);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: UpdateFileValidationViewDesc) m_isValid_2__pTJ_rO*(l_fileName: Object; l_size: LONGINT): Object, EXTENSIBLE;
  VAR
    l_fileData: Object;
    l_stringBuffer: Object;
BEGIN
        l_fileData := FileData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_size > jgetf_MINIMAGEFILESIZE__cFileData(l_fileData)) THEN
            IF (l_size < jgetf_MAXIMAGEFILESIZE__cFileData(l_fileData)) THEN
                IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_fileName, jgetf_MINLEN__cFileData(l_fileData), jgetf_MAXLEN__cFileData(l_fileData))) THEN
                    RETURN FALSE;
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
            UpdateFileValidationView__u_processImageFiles_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TRUE;
    RETURN NIL;
END m_isValid_2__pTJ_rO;
PROCEDURE (VAR this: UpdateFileValidationViewDesc) m_validationInfo_4__pOTTJ_rV*(l_stringBuffer: Object; l_fileName: Object; l_fileItemFieldName: Object; l_size: LONGINT), EXTENSIBLE;
  VAR
    l_fileData: Object;
BEGIN
        l_fileData := FileData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_size > jgetf_MINIMAGEFILESIZE__cFileData(l_fileData)) THEN
            IF (jm_compareTo_1__hT__cString(l_fileItemFieldName, jgetf_IMAGE__cBasicItemData(UpdateFileValidationView__uget_basicItemData(this.jself))) = 0) THEN
                IF (l_size < jgetf_MAXIMAGEFILESIZE__cFileData(l_fileData)) THEN
                    IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_fileName, jgetf_MINLEN__cFileData(l_fileData), jgetf_MAXLEN__cFileData(l_fileData))) THEN
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("FileName must be >"));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MINLEN__cFileData(l_fileData));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("and <"));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MAXLEN__cFileData(l_fileData));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br />"));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Image File Is Not The Right Size. "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MINIMAGEFILESIZE__cFileData(l_fileData));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("< > "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MAXIMAGEFILESIZE__cFileData(l_fileData));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br />"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_validationInfo_4__pOTTJ_rV;
PROCEDURE (VAR this: UpdateFileValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN UpdateFileValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

