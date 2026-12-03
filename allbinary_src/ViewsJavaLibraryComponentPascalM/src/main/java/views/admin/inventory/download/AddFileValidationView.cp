(* Generated Code Do Not Modify *)
(*jpackage views.admin.inventory.download*)

(*jclass AddFileValidationView extends DownloadableInventoryItemView implements ValidationComponentInterface*)
TYPE
  AddFileValidationView* = POINTER TO AddFileValidationViewDesc;
  AddFileValidationViewDesc* = EXTENSIBLE RECORD (DownloadableInventoryItemViewDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
  END;
VAR
  AddFileValidationView__sinit: BOOLEAN;
  AddFileValidationView__sv_ADDPRODUCT*: Object;
  AddFileValidationView__sv_ADDANOTHERDOWNLOADABLE*: Object;
PROCEDURE AddFileValidationView__sget_ADDPRODUCT*(): Object; BEGIN AddFileValidationView__clinit(); RETURN AddFileValidationView__sv_ADDPRODUCT END AddFileValidationView__sget_ADDPRODUCT;
PROCEDURE AddFileValidationView__sset_ADDPRODUCT*(v: Object): Object; BEGIN AddFileValidationView__clinit(); AddFileValidationView__sv_ADDPRODUCT := v; RETURN v END AddFileValidationView__sset_ADDPRODUCT;
PROCEDURE AddFileValidationView__sget_ADDANOTHERDOWNLOADABLE*(): Object; BEGIN AddFileValidationView__clinit(); RETURN AddFileValidationView__sv_ADDANOTHERDOWNLOADABLE END AddFileValidationView__sget_ADDANOTHERDOWNLOADABLE;
PROCEDURE AddFileValidationView__sset_ADDANOTHERDOWNLOADABLE*(v: Object): Object; BEGIN AddFileValidationView__clinit(); AddFileValidationView__sv_ADDANOTHERDOWNLOADABLE := v; RETURN v END AddFileValidationView__sset_ADDANOTHERDOWNLOADABLE;
PROCEDURE AddFileValidationView__clinit*();
BEGIN
    IF AddFileValidationView__sinit THEN RETURN END;
    AddFileValidationView__sinit := TRUE;
    DownloadableInventoryItemView__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AddFileValidationView__sv_ADDPRODUCT := jr_str("Finish");
    IF jr_exc # NIL THEN RETURN END;
    AddFileValidationView__sv_ADDANOTHERDOWNLOADABLE := jr_str("Add Another");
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
        DownloadableInventoryItemView__init_1__hO(this, l_transformInfoInterface);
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
    l_inventoryEntity: Object;
    l_e: Object;
    l_storeFrontInterface: Object;
    l_fullCategory: Object;
    l_categoryFile: Object;
    l_downloadableFileObject: Object;
    l_fileItem: Object;
    l_fileName: Object;
    l_size: LONGINT;
    l_licenseFileObject: Object;
    l_extraFilesObject: Object;
    l_hashMap: Object;
    l_licenseObject: Object;
    l_fileObject: Object;
    l_downloadableItemValidation: Object;
    jres_N80411: Object;
    jexc_N80411: Object;
    jtbrk_N80411: BOOLEAN;
    jtcont_N80411: BOOLEAN;
    jres_N80783: Object;
    jexc_N80783: Object;
    jtbrk_N80783: BOOLEAN;
    jtcont_N80783: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE ^ jtry_N80411();
  PROCEDURE ^ jtry_N80783();
  PROCEDURE jtry_N80411();
  BEGIN
            l_command := jcast_String(jm_get_1__hT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), GLOBALS2__sget_ADMINCOMMAND()));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_command) OR (((jm_compareTo_1__hT__cString(l_command, AddFileValidationView__sget_ADDPRODUCT()) # 0) & (jm_compareTo_1__hT__cString(l_command, AddFileValidationView__uget_ADDANOTHERDOWNLOADABLE(this.jself)) # 0)))) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Invalid AdminCommand="), l_command), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N80783 := FALSE; jtcont_N80783 := FALSE; jres_N80783 := NIL;
            jtry_N80783(); jres_N80783 := jr_takeExc();
            IF jres_N80783 # NIL THEN
                jexc_N80783 := jr_excObj(jres_N80783);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_MoneyException(jexc_N80783) THEN
                    l_e := jexc_N80783;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Existing Item With MoneyException"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N80783);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF (this.f_itemInterface = NIL) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Item Does Not Exist"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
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
            l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cWeblisketSession(AddFileValidationView__u_getWeblisketSession_0__h(this.jself)));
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
            l_downloadableFileObject := jm_get_1__hT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), DownloadItemData__sget_FILE());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isValid_1__hO__cHttpFileUploadUtil(HttpFileUploadUtil__s_getInstance_0__h(), l_downloadableFileObject) THEN
                l_fileItem := jcast_FileItem(l_downloadableFileObject);
                IF jr_exc # NIL THEN RETURN END;
                l_fileName := jm_getName_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_getSize_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                HttpFileUploadUtil__s_log_1__hO(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                IF (AddFileValidationView__u_isValid_2__hTJ(this.jself, l_fileName, l_size) = FALSE) THEN
                    jretv := FALSE; jret := TRUE; RETURN;
                ELSE
                    AddFileValidationView__u_processFile_1__hO(this.jself, l_fileItem);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_put_2__hTT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), DownloadItemData__sget_SIZE(), Long__s_toString_1__hJ(l_size));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_remove_1__hT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), DownloadItemData__sget_FILE());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_licenseFileObject := jm_get_1__hT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), DownloadItemData__sget_LICENSE_FILE());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isValid_1__hO__cHttpFileUploadUtil(HttpFileUploadUtil__s_getInstance_0__h(), l_licenseFileObject) THEN
                l_fileItem := jcast_FileItem(l_licenseFileObject);
                IF jr_exc # NIL THEN RETURN END;
                l_fileName := jm_getName_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_getSize_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                HttpFileUploadUtil__s_log_1__hO(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                IF (AddFileValidationView__u_isValid_2__hTJ(this.jself, l_fileName, l_size) = FALSE) THEN
                ELSE
                    AddFileValidationView__u_processFile_1__hO(this.jself, l_fileItem);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_remove_1__hT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), DownloadItemData__sget_LICENSE_FILE());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_extraFilesObject := jm_get_1__hT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), DownloadItemData__sget_EXTRA_FILES());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isValid_1__hO__cHttpFileUploadUtil(HttpFileUploadUtil__s_getInstance_0__h(), l_extraFilesObject) THEN
                l_fileItem := jcast_FileItem(l_extraFilesObject);
                IF jr_exc # NIL THEN RETURN END;
                l_fileName := jm_getName_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_getSize_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                HttpFileUploadUtil__s_log_1__hO(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                IF (AddFileValidationView__u_isValid_2__hTJ(this.jself, l_fileName, l_size) = FALSE) THEN
                ELSE
                    AddFileValidationView__u_processFile_1__hO(this.jself, l_fileItem);
                    IF jr_exc # NIL THEN RETURN END;
                    AddFileValidationView__u_unzip_1__hO(this.jself, l_fileItem);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_remove_1__hT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), DownloadItemData__sget_EXTRA_FILES());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_hashMap := AddFileValidationView__u_getRequestHashMap_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTU__cHashMap(l_hashMap, jgetf_ID__cBasicItemData(AddFileValidationView__uget_basicItemData(this.jself)), jm_getId_0__h__cItemInterface(this.f_itemInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_licenseObject := jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_LICENSE_FILE());
            IF jr_exc # NIL THEN RETURN END;
            IF (l_licenseObject # NIL) THEN
                jm_put_2__hTT__cHashMap(l_hashMap, DownloadItemData__sget_LICENSE_FILE(), jm_getName_0__h__cFileItem((jcast_FileItem(l_licenseObject))));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_put_2__hTT__cHashMap(l_hashMap, DownloadItemData__sget_LICENSE_FILE(), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_fileObject := jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_FILE());
            IF jr_exc # NIL THEN RETURN END;
            IF (l_fileObject # NIL) THEN
                jm_put_2__hTT__cHashMap(l_hashMap, DownloadItemData__sget_FILE(), jm_getName_0__h__cFileItem((jcast_FileItem(l_fileObject))));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_put_2__hTT__cHashMap(l_hashMap, DownloadItemData__sget_FILE(), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_downloadableItem := DownloadableItem__new_1__hO(l_hashMap);
            IF jr_exc # NIL THEN RETURN END;
            l_downloadableItemValidation := DownloadableItemValidation__new_1__hU(this.f_downloadableItem);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isValid_0__h__cDownloadableItemValidation(l_downloadableItemValidation) = FALSE) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("DownloadableItem is not valid"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N80411;
  PROCEDURE jtry_N80783();
  BEGIN
                l_inventoryEntity := jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                this.f_itemInterface := jm_getItem_1__hU__cInventoryEntity(l_inventoryEntity, this.f_id);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N80783;
BEGIN
        jtbrk_N80411 := FALSE; jtcont_N80411 := FALSE; jres_N80411 := NIL;
        jtry_N80411(); jres_N80411 := jr_takeExc();
        IF jres_N80411 # NIL THEN
            jexc_N80411 := jr_excObj(jres_N80411);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N80411) THEN
                l_e := jexc_N80411;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Exception in validation"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N80411);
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
    l_ITEM_NOT_FOUND: Object;
    l_basicItemValidation: Object;
    l_storeFrontInterface: Object;
    l_fullCategory: Object;
    l_categoryFile: Object;
    l_downloadableFileObject: Object;
    l_fileItem: Object;
    l_fileName: Object;
    l_size: LONGINT;
    l_licenseFileObject: Object;
    l_extraFilesObject: Object;
    l_downloadableItemValidation: Object;
    l_log: Object;
    l_e: Object;
    jres_N84359: Object;
    jexc_N84359: Object;
    jtbrk_N84359: BOOLEAN;
    jtcont_N84359: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N84359();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_command := jcast_String(jm_get_1__hT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), GLOBALS2__sget_ADMINCOMMAND()));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_command) OR (((jm_compareTo_1__hT__cString(l_command, AddFileValidationView__sget_ADDPRODUCT()) # 0) & (jm_compareTo_1__hT__cString(l_command, AddFileValidationView__uget_ADDANOTHERDOWNLOADABLE(this.jself)) # 0)))) THEN
                jretv := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_itemInterface = NIL) THEN
                l_ITEM_NOT_FOUND := jr_str("Item Does Not Exist");
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_ITEM_NOT_FOUND, this.jself, jr_str("validationInfo()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_ITEM_NOT_FOUND; jret := TRUE; RETURN;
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
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" does not exist."));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_downloadableFileObject := jm_get_1__hT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), DownloadItemData__sget_FILE());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isValid_1__hO__cHttpFileUploadUtil(HttpFileUploadUtil__s_getInstance_0__h(), l_downloadableFileObject) THEN
                l_fileItem := jcast_FileItem(l_downloadableFileObject);
                IF jr_exc # NIL THEN RETURN END;
                l_fileName := jm_getName_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_getSize_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                AddFileValidationView__u_validationInfo_3__hOTJ(this.jself, l_stringBuffer, l_fileName, l_size);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Download File Missing"));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br/>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_licenseFileObject := jm_get_1__hT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), DownloadItemData__sget_LICENSE_FILE());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isValid_1__hO__cHttpFileUploadUtil(HttpFileUploadUtil__s_getInstance_0__h(), l_licenseFileObject) THEN
                l_fileItem := jcast_FileItem(l_licenseFileObject);
                IF jr_exc # NIL THEN RETURN END;
                l_fileName := jm_getName_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_getSize_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                AddFileValidationView__u_validationInfo_3__hOTJ(this.jself, l_stringBuffer, l_fileName, l_size);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_extraFilesObject := jm_get_1__hT__cHashMap(AddFileValidationView__u_getRequestHashMap_0__h(this.jself), DownloadItemData__sget_EXTRA_FILES());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isValid_1__hO__cHttpFileUploadUtil(HttpFileUploadUtil__s_getInstance_0__h(), l_extraFilesObject) THEN
                l_fileItem := jcast_FileItem(l_extraFilesObject);
                IF jr_exc # NIL THEN RETURN END;
                l_fileName := jm_getName_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_getSize_0__h__cFileItem(l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
                AddFileValidationView__u_validationInfo_3__hOTJ(this.jself, l_stringBuffer, l_fileName, l_size);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_downloadableItem # NIL) THEN
                l_downloadableItemValidation := DownloadableItemValidation__new_1__hU(this.f_downloadableItem);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_isValid_0__h__cDownloadableItemValidation(l_downloadableItemValidation) = FALSE) THEN
                    l_log := jm_validationInfo_0__h__cDownloadableItemValidation(l_downloadableItemValidation);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_log, this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_log);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br/>"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N84359;
BEGIN
        jtbrk_N84359 := FALSE; jtcont_N84359 := FALSE; jres_N84359 := NIL;
        jtry_N84359(); jres_N84359 := jr_takeExc();
        IF jres_N84359 # NIL THEN
            jexc_N84359 := jr_excObj(jres_N84359);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N84359) THEN
                l_e := jexc_N84359;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N84359);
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
BEGIN
        l_fileData := FileData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_size > jgetf_MINDOWNLOADABLEFILESIZE__cFileData(l_fileData)) THEN
            IF (l_size < jgetf_MAXDOWNLOADABLEFILESIZE__cFileData(l_fileData)) THEN
                IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_fileName, jgetf_MINLEN__cFileData(l_fileData), jgetf_MAXLEN__cFileData(l_fileData))) THEN
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        l_stringBuffer := StringMaker__new_0__h();
                        IF jr_exc # NIL THEN RETURN NIL END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("File name is not valid: "));
                        IF jr_exc # NIL THEN RETURN NIL END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, l_fileName);
                        IF jr_exc # NIL THEN RETURN NIL END;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                    RETURN FALSE;
                ELSE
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
                    jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MAXDOWNLOADABLEFILESIZE__cFileData(l_fileData));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN FALSE;
            END;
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
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MINDOWNLOADABLEFILESIZE__cFileData(l_fileData));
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
PROCEDURE (VAR this: AddFileValidationViewDesc) m_validationInfo_3__pOTJ_rV*(l_stringBuffer: Object; l_fileName: Object; l_size: LONGINT), EXTENSIBLE;
  VAR
    l_fileData: Object;
BEGIN
        l_fileData := FileData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_size > jgetf_MINDOWNLOADABLEFILESIZE__cFileData(l_fileData)) THEN
            IF (l_size < jgetf_MAXDOWNLOADABLEFILESIZE__cFileData(l_fileData)) THEN
                IF (~jm_isValidRequired_3__hTII__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_fileName, jgetf_MINLEN__cFileData(l_fileData), jgetf_MAXLEN__cFileData(l_fileData))) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("File Name must be more than "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MINLEN__cFileData(l_fileData));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and less than "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MAXLEN__cFileData(l_fileData));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" characters in length: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_fileName);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br/>"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("File Is Not The Right Size. "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MINDOWNLOADABLEFILESIZE__cFileData(l_fileData));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("< >"));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_MAXDOWNLOADABLEFILESIZE__cFileData(l_fileData));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br/>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_validationInfo_3__pOTJ_rV;
PROCEDURE (VAR this: AddFileValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AddFileValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

