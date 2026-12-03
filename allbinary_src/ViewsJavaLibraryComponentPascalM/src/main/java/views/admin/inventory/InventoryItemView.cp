(* Generated Code Do Not Modify *)
(*jpackage views.admin.inventory*)

(*jclass InventoryItemView extends HttpStoreComponentView implements RequestMapInterface*)
TYPE
  InventoryItemView* = POINTER TO InventoryItemViewDesc;
  InventoryItemViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
    f_request*: Object;
    f_imageFileName*: Object;
    f_mediaData*: Object;
    f_itemInterface*: Object;
    f_downloadableItemVector*: Object;
    f_requestHashMap*: Object;
  END;
VAR
  InventoryItemView__sinit: BOOLEAN;
  InventoryItemView__sv_TYPE_ID*: INTEGER;
PROCEDURE InventoryItemView__sget_TYPE_ID*(): INTEGER; BEGIN InventoryItemView__clinit(); RETURN InventoryItemView__sv_TYPE_ID END InventoryItemView__sget_TYPE_ID;
PROCEDURE InventoryItemView__sset_TYPE_ID*(v: INTEGER): INTEGER; BEGIN InventoryItemView__clinit(); InventoryItemView__sv_TYPE_ID := v; RETURN v END InventoryItemView__sset_TYPE_ID;
PROCEDURE InventoryItemView__clinit*();
BEGIN
    IF InventoryItemView__sinit THEN RETURN END;
    InventoryItemView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InventoryItemView__sv_TYPE_ID := 10;
END InventoryItemView__clinit;
PROCEDURE InventoryItemView__initFields*(this: InventoryItemView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InventoryItemView__initFields;
PROCEDURE InventoryItemView__init_1__pO*(this: InventoryItemView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        InventoryItemView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(InventoryItemView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        InventoryItemView__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END InventoryItemView__init_1__pO;
PROCEDURE InventoryItemView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: InventoryItemView;
BEGIN
    InventoryItemView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryItemView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryItemView__new_1__pO;
PROCEDURE InventoryItemView__init_2__pOT*(this: InventoryItemView; l_transformInfoInterface: Object; l_empty: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        InventoryItemView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(InventoryItemView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
END InventoryItemView__init_2__pOT;
PROCEDURE InventoryItemView__new_2__pOT*(l_transformInfoInterface: Object; l_empty: Object): Object;
  VAR this: InventoryItemView;
BEGIN
    InventoryItemView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryItemView__init_2__pOT(this, l_transformInfoInterface, l_empty);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryItemView__new_2__pOT;
PROCEDURE (VAR this: InventoryItemViewDesc) m_getTypeId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN InventoryItemView__sget_TYPE_ID();
    RETURN 0;
END m_getTypeId_0__p_rI;
PROCEDURE (VAR this: InventoryItemViewDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
  VAR
    l_imageFileItemObject: Object;
    l_fileItem: Object;
    l_pathData: Object;
    l_pathUtil: Object;
    l_stringBuffer: Object;
BEGIN
        InventoryItemView__u_setRequestHashMap_1__hO(this.jself, jm_toHashMap_0__h__cMultipartRequestParams(MultipartRequestParams__new_1__hO(this.f_request)));
        IF jr_exc # NIL THEN RETURN END;
        l_imageFileItemObject := jm_get_1__hT__cHashMap(InventoryItemView__u_getRequestHashMap_0__h(this.jself), jgetf_IMAGE__cBasicItemData(InventoryItemView__uget_basicItemData(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isValid_1__hO__cHttpFileUploadUtil(HttpFileUploadUtil__s_getInstance_0__h(), l_imageFileItemObject) THEN
            l_fileItem := jcast_FileItem(l_imageFileItemObject);
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_fileItem # NIL) & (jm_getSize_0__h__cFileItem(l_fileItem) > 1)) THEN
                this.f_imageFileName := jm_generateFileName_1__hT__cHttpRequestUtil(HttpRequestUtil__s_getInstance_0__h(), jm_getName_0__h__cFileItem(l_fileItem));
                IF jr_exc # NIL THEN RETURN END;
                l_pathData := AbPathData__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_pathUtil := PathUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                this.f_mediaData := MediaData__s_get_1__hT(jm_getExtension_1__hT__cAbPathData(l_pathData, this.f_imageFileName));
                IF jr_exc # NIL THEN RETURN END;
                this.f_imageFileName := jm_getWithoutExtension_1__hT__cPathUtil(l_pathUtil, this.f_imageFileName);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Uploaded File Data: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_imageFileName);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Extension: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cMediaData(this.f_mediaData));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("getFormData()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemInterface := jcast_ItemInterface(BasicItem__new_1__hO(InventoryItemView__u_getRequestHashMap_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: InventoryItemViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
  VAR
    l_vector: Object;
    l_downloadableItem: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        
        l_size := jm_size_0__h__cBasicArrayList(this.f_downloadableItemVector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_downloadableItem := jcast_DownloadableItem(jm_get_1__hI__cBasicArrayList(this.f_downloadableItemVector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_vector, DownloadableItemView__new_1__hO(l_downloadableItem));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        InventoryItemView__u_addDomNodeInterface_1__hO(this.jself, BasicItemView__new_2__hOO(this.f_itemInterface, l_vector));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: InventoryItemViewDesc) m_getItemInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_itemInterface;
    RETURN NIL;
END m_getItemInterface_0__p_rO;
PROCEDURE (VAR this: InventoryItemViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N78803: Object;
    jexc_N78803: Object;
    jtbrk_N78803: BOOLEAN;
    jtcont_N78803: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78803();
  BEGIN
            InventoryItemView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := InventoryItemView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N78803;
BEGIN
        jtbrk_N78803 := FALSE; jtcont_N78803 := FALSE; jres_N78803 := NIL;
        jtry_N78803(); jres_N78803 := jr_takeExc();
        IF jres_N78803 # NIL THEN
            jexc_N78803 := jr_excObj(jres_N78803);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78803) THEN
                l_e := jexc_N78803;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N78803);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: InventoryItemViewDesc) m_processImageFiles_0__p_rV*(), EXTENSIBLE;
  VAR
    l_set: Object;
    l_fieldNameArray: JObjArray;
    l_size: INTEGER;
    l_fieldName: Object;
    l_storeFrontInterface: Object;
    l_inventoryUploadMediaUtil: Object;
    l_fileItem: Object;
    l_index: INTEGER;
BEGIN
        l_set := jm_keySet_0__h__cHashMap(InventoryItemView__u_getRequestHashMap_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_fieldNameArray := jm_toArray_0__h__cSet(l_set);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_fieldNameArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_fieldName := jcast_String(l_fieldNameArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_1__hT__cString(l_fieldName, jgetf_IMAGE__cBasicItemData(InventoryItemView__uget_basicItemData(this.jself))) = 0) THEN
                l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cWeblisketSession(InventoryItemView__u_getWeblisketSession_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
                l_inventoryUploadMediaUtil := InventoryUploadMediaUtil__new_2__hOO(l_storeFrontInterface, this.f_itemInterface);
                IF jr_exc # NIL THEN RETURN END;
                l_fileItem := jcast_FileItem(jm_get_1__hT__cHashMap(InventoryItemView__u_getRequestHashMap_0__h(this.jself), jgetf_IMAGE__cBasicItemData(InventoryItemView__uget_basicItemData(this.jself))));
                IF jr_exc # NIL THEN RETURN END;
                this.f_itemInterface := jm_saveFiles_3__hUTO__cInventoryUploadMediaUtil(l_inventoryUploadMediaUtil, jm_get_0__h__cFileItem(l_fileItem), this.f_imageFileName, this.f_mediaData);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processImageFiles_0__p_rV;
PROCEDURE (VAR this: InventoryItemViewDesc) m_setRequestHashMap_1__pO_rV*(l_requestHashMap: Object), EXTENSIBLE;
BEGIN
        this.f_requestHashMap := l_requestHashMap;
END m_setRequestHashMap_1__pO_rV;
PROCEDURE (VAR this: InventoryItemViewDesc) m_getRequestHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_requestHashMap;
    RETURN NIL;
END m_getRequestHashMap_0__p_rO;

