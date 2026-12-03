(* Generated Code Do Not Modify *)
(*jpackage views.admin.inventory.download*)

(*jclass DownloadableInventoryItemView extends HttpStoreComponentView implements RequestMapInterface*)
TYPE
  DownloadableInventoryItemView* = POINTER TO DownloadableInventoryItemViewDesc;
  DownloadableInventoryItemViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
    f_request*: Object;
    f_id*: Object;
    f_itemInterface*: Object;
    f_downloadableItem*: Object;
    f_requestHashMap*: Object;
  END;
VAR
  DownloadableInventoryItemView__sinit: BOOLEAN;
  DownloadableInventoryItemView__sv_TYPE_ID*: INTEGER;
PROCEDURE DownloadableInventoryItemView__sget_TYPE_ID*(): INTEGER; BEGIN DownloadableInventoryItemView__clinit(); RETURN DownloadableInventoryItemView__sv_TYPE_ID END DownloadableInventoryItemView__sget_TYPE_ID;
PROCEDURE DownloadableInventoryItemView__sset_TYPE_ID*(v: INTEGER): INTEGER; BEGIN DownloadableInventoryItemView__clinit(); DownloadableInventoryItemView__sv_TYPE_ID := v; RETURN v END DownloadableInventoryItemView__sset_TYPE_ID;
PROCEDURE DownloadableInventoryItemView__clinit*();
BEGIN
    IF DownloadableInventoryItemView__sinit THEN RETURN END;
    DownloadableInventoryItemView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DownloadableInventoryItemView__sv_TYPE_ID := 11;
END DownloadableInventoryItemView__clinit;
PROCEDURE DownloadableInventoryItemView__initFields*(this: DownloadableInventoryItemView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DownloadableInventoryItemView__initFields;
PROCEDURE DownloadableInventoryItemView__init_1__pO*(this: DownloadableInventoryItemView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        DownloadableInventoryItemView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(DownloadableInventoryItemView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        DownloadableInventoryItemView__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END DownloadableInventoryItemView__init_1__pO;
PROCEDURE DownloadableInventoryItemView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: DownloadableInventoryItemView;
BEGIN
    DownloadableInventoryItemView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadableInventoryItemView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadableInventoryItemView__new_1__pO;
PROCEDURE DownloadableInventoryItemView__init_2__pOT*(this: DownloadableInventoryItemView; l_transformInfoInterface: Object; l_empty: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        DownloadableInventoryItemView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(DownloadableInventoryItemView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END DownloadableInventoryItemView__init_2__pOT;
PROCEDURE DownloadableInventoryItemView__new_2__pOT*(l_transformInfoInterface: Object; l_empty: Object): Object;
  VAR this: DownloadableInventoryItemView;
BEGIN
    DownloadableInventoryItemView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadableInventoryItemView__init_2__pOT(this, l_transformInfoInterface, l_empty);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadableInventoryItemView__new_2__pOT;
PROCEDURE (VAR this: DownloadableInventoryItemViewDesc) m_getTypeId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN DownloadableInventoryItemView__sget_TYPE_ID();
    RETURN 0;
END m_getTypeId_0__p_rI;
PROCEDURE (VAR this: DownloadableInventoryItemViewDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
BEGIN
        DownloadableInventoryItemView__u_setRequestHashMap_1__hO(this.jself, jm_toHashMap_0__h__cMultipartRequestParams(MultipartRequestParams__new_1__hO(this.f_request)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_id := jcast_String(jm_get_1__hT__cHashMap(DownloadableInventoryItemView__u_getRequestHashMap_0__h(this.jself), jgetf_ID__cBasicItemData(DownloadableInventoryItemView__uget_basicItemData(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: DownloadableInventoryItemViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
  VAR
    l_vector: Object;
BEGIN
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_downloadableItem # NIL) THEN
            jm_add_1__hO__cBasicArrayList(l_vector, DownloadableItemView__new_1__hO(this.f_downloadableItem));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        DownloadableInventoryItemView__u_addDomNodeInterface_1__hO(this.jself, BasicItemView__new_2__hOO(this.f_itemInterface, l_vector));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: DownloadableInventoryItemViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N79357: Object;
    jexc_N79357: Object;
    jtbrk_N79357: BOOLEAN;
    jtcont_N79357: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N79357();
  BEGIN
            DownloadableInventoryItemView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := DownloadableInventoryItemView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N79357;
BEGIN
        jtbrk_N79357 := FALSE; jtcont_N79357 := FALSE; jres_N79357 := NIL;
        jtry_N79357(); jres_N79357 := jr_takeExc();
        IF jres_N79357 # NIL THEN
            jexc_N79357 := jr_excObj(jres_N79357);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N79357) THEN
                l_e := jexc_N79357;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N79357);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: DownloadableInventoryItemViewDesc) m_processFile_1__pO_rV*(l_fileItem: Object), EXTENSIBLE;
  VAR
    l_fileName: Object;
    l_fullPath: Object;
    l_itemResourceFile: Object;
    l_stringBuffer: Object;
    l_file: Object;
    l_byteArray: JIntArray;
BEGIN
        l_fileName := jm_getName_0__h__cFileItem(l_fileItem);
        IF jr_exc # NIL THEN RETURN END;
        l_fullPath := DownloadableInventoryItemView__u_getItemFilePath_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_itemResourceFile := AbFile__s_createAbFile_1__hT(l_fullPath);
        IF jr_exc # NIL THEN RETURN END;
        jm_mkdir_0__h__cAbFile(l_itemResourceFile);
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_fullPath);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_fileName);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("FileName: "), l_fileName), this.jself, jr_str("processFile()"));
        IF jr_exc # NIL THEN RETURN END;
        l_file := AbFile__s_createAbFile_1__hT(jm_toString_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_getPath_0__h__cAbFile(l_file), this.jself, jr_str("processFiles()"));
        IF jr_exc # NIL THEN RETURN END;
        jm_createNewFile_0__h__cAbFile(l_file);
        IF jr_exc # NIL THEN RETURN END;
        l_byteArray := jm_get_0__h__cFileItem(l_fileItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_write_2__hOO__cFileUtil(FileUtil__s_getInstance_0__h(), ByteArrayInputStream__new_1__hAB(l_byteArray), l_file);
        IF jr_exc # NIL THEN RETURN END;
END m_processFile_1__pO_rV;
PROCEDURE (VAR this: DownloadableInventoryItemViewDesc) m_unzip_1__pO_rV*(l_fileItem: Object), EXTENSIBLE;
  VAR
    l_fileName: Object;
    l_fullPath: Object;
    l_stringBuffer: Object;
    l_file: Object;
BEGIN
        l_fileName := jm_getName_0__h__cFileItem(l_fileItem);
        IF jr_exc # NIL THEN RETURN END;
        l_fullPath := DownloadableInventoryItemView__u_getItemFilePath_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_fullPath);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_fileName);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("FileName: "), l_fileName), this.jself, jr_str("unzip()"));
        IF jr_exc # NIL THEN RETURN END;
        l_file := AbFile__s_createAbFile_1__hT(jm_toString_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_getPath_0__h__cAbFile(l_file), this.jself, jr_str("unzip()"));
        IF jr_exc # NIL THEN RETURN END;
        jm_unzip_3__hTOT__cZipFileUtil(ZipFileUtil__s_getInstance_0__h(), l_fullPath, l_file, l_fileName);
        IF jr_exc # NIL THEN RETURN END;
END m_unzip_1__pO_rV;
PROCEDURE (VAR this: DownloadableInventoryItemViewDesc) m_getItemFilePath_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_storeFrontInterface: Object;
    l_filePathData: Object;
    l_stringBuffer: Object;
BEGIN
        l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cWeblisketSession(DownloadableInventoryItemView__u_getWeblisketSession_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_filePathData := FilePathData__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getCurrentHostNamePath_0__h__cStoreFrontInterface(l_storeFrontInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getCategory_0__h__cItemInterface(this.f_itemInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendchar_1__hC__cStringMaker(l_stringBuffer, jgetf_SEPARATORCHAR__cFilePathData(l_filePathData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getId_0__h__cItemInterface(this.f_itemInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendchar_1__hC__cStringMaker(l_stringBuffer, jgetf_SEPARATORCHAR__cFilePathData(l_filePathData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getId_0__h__cDownloadableItem(this.f_downloadableItem));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendchar_1__hC__cStringMaker(l_stringBuffer, jgetf_SEPARATORCHAR__cFilePathData(l_filePathData));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_getItemFilePath_0__p_rT;
PROCEDURE (VAR this: DownloadableInventoryItemViewDesc) m_setRequestHashMap_1__pO_rV*(l_requestHashMap: Object), EXTENSIBLE;
BEGIN
        this.f_requestHashMap := l_requestHashMap;
END m_setRequestHashMap_1__pO_rV;
PROCEDURE (VAR this: DownloadableInventoryItemViewDesc) m_getRequestHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_requestHashMap;
    RETURN NIL;
END m_getRequestHashMap_0__p_rO;
PROCEDURE (VAR this: DownloadableInventoryItemViewDesc) m_getDownloadableItem_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_downloadableItem;
    RETURN NIL;
END m_getDownloadableItem_0__p_rO;

