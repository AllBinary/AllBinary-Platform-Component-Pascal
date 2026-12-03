(* Generated Code Do Not Modify *)
(*jpackage views.admin.inventory.listings*)

(*jclass ProductListing extends Object implements ProductListingInterface*)
TYPE
  ProductListing* = POINTER TO ProductListingDesc;
  ProductListingDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_directory*: Object;
    f_basicItemData*: Object;
    f_storeFronts*: Object;
    f_staticPages*: Object;
    f_inventory*: Object;
    f_searchRequest*: Object;
    f_INVENTORY*: Object;
  END;
VAR
  ProductListing__sinit: BOOLEAN;
PROCEDURE ProductListing__clinit*();
BEGIN
    IF ProductListing__sinit THEN RETURN END;
    ProductListing__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ProductListing__clinit;
PROCEDURE ProductListing__initFields*(this: ProductListing);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_directory := Directory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_INVENTORY := jr_str(".InventoryView");
    IF jr_exc # NIL THEN RETURN END;
END ProductListing__initFields;
PROCEDURE ProductListing__init_1__pO*(this: ProductListing; l_searchRequest: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ProductListing__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_searchRequest := l_searchRequest;
        this.f_storeFronts := StoreFrontsEntity__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_staticPages := StaticPagesEntity__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_inventory := InventoryEntity__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END ProductListing__init_1__pO;
PROCEDURE ProductListing__new_1__pO*(l_searchRequest: Object): Object;
  VAR this: ProductListing;
BEGIN
    ProductListing__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProductListing__init_1__pO(this, l_searchRequest);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProductListing__new_1__pO;
PROCEDURE (VAR this: ProductListingDesc) m_getHashSet_1__pO_rO*(l_storeFront: Object): Object, EXTENSIBLE;
  VAR
    l_inventoryColumnUtil: Object;
    l_keywords: Object;
    l_subStoreVector: Object;
    l_size: INTEGER;
    l_subStore: Object;
    l_substoreKeywords: Object;
    l_index: INTEGER;
    l_uniqueTokens: Object;
    l_keywordHashSet: Object;
BEGIN
        l_inventoryColumnUtil := InventoryColumnUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keywords := jm_getColumnWhereLike_3__hOTT__cInventoryColumnUtil(l_inventoryColumnUtil, this.f_inventory, jm_getCategoryPath_0__h__cStoreFrontInterface(l_storeFront), jgetf_KEYWORDS__cBasicItemData(ProductListing__uget_basicItemData(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_subStoreVector := jm_getSubStores_0__h__cStoreFrontInterface(l_storeFront);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_subStoreVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_subStore := jcast_String(jm_get_1__hI__cBasicArrayList(l_subStoreVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_substoreKeywords := jm_getColumnWhereLike_3__hOTT__cInventoryColumnUtil(l_inventoryColumnUtil, this.f_inventory, jr_concat(jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()), l_subStore), jgetf_CATEGORY__cBasicItemData(ProductListing__uget_basicItemData(this.jself)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_addAllList_1__hO__cBasicArrayList(l_keywords, l_substoreKeywords);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_uniqueTokens := UniqueTokens__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keywordHashSet := jm_getWhithoutDashesAndSkipNumberOnlyTokens_1__hO__cUniqueTokens(l_uniqueTokens, l_keywords);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_keywordHashSet;
    RETURN NIL;
END m_getHashSet_1__pO_rO;
PROCEDURE (VAR this: ProductListingDesc) m_savePage_2__pTT_rV*(l_file: Object; l_data: Object), EXTENSIBLE;
  VAR
    l_newFile: Object;
    l_idOutData: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_STATICPAGEGENERATIONLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Creating File: "), l_file), this.jself, jr_str("generateAll()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_newFile := AbFile__s_createAbFile_1__hT(l_file);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_exists_0__h__cAbFile(l_newFile) THEN
            jm_delete_0__h__cAbFile(l_newFile);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_createNewFile_0__h__cAbFile(l_newFile);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_exists_0__h__cAbFile(l_newFile) THEN
            l_idOutData := jm_getInstanceForAbFile_1__hO__cDataOutputStreamFactory(DataOutputStreamFactory__s_getInstance_0__h(), l_newFile);
            IF jr_exc # NIL THEN RETURN END;
            jm_writeBytes_1__hT__cAbDataOutputStream(l_idOutData, l_data);
            IF jr_exc # NIL THEN RETURN END;
            jm_flush_0__h__cAbDataOutputStream(l_idOutData);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_idOutData);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_STATICPAGEGENERATIONLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Wrote Total Bytes: "), jr_strI(jm_length_0__h__cAbFile(l_newFile))), this.jself, jr_str("generateAll()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_concat(jr_str("Could Not Create: "), l_file)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_savePage_2__pTT_rV;
PROCEDURE (VAR this: ProductListingDesc) m_create_4__pTOOO_rV*(l_keywordData: Object; l_keywordFilenameHashMap: Object; l_vector: Object; l_staticPath: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_hashMap: Object;
    l_pageName: Object;
    l_searchParams: Object;
    l_abeClientInformation: Object;
    l_inventorySearchUtil: Object;
    l_productListingPages: JObjArray;
    l_indexStr: Object;
    l_file: Object;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_hashMap := SpecialCharacterUtil__s_getHashMap_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_pageName := jm_all_1__hT__cReplace(Replace__new_1__hO(l_hashMap), l_keywordData);
        IF jr_exc # NIL THEN RETURN END;
        l_searchParams := jm_getParams_0__h__cSearchRequest(this.f_searchRequest);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hTT__cSearchParams(l_searchParams, jgetf_KEYWORDS__cBasicItemData(ProductListing__uget_basicItemData(this.jself)), l_keywordData);
        IF jr_exc # NIL THEN RETURN END;
        jm_setStartPage_1__hT__cSearchParams(l_searchParams, jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_setParams_1__hO__cSearchRequest(this.f_searchRequest, l_searchParams);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFileBaseName_1__hT__cSearchRequest(this.f_searchRequest, l_pageName);
        IF jr_exc # NIL THEN RETURN END;
        l_abeClientInformation := ServiceClientInformationInterfaceFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_inventorySearchUtil := InventorySearchUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_productListingPages := jm_search_3__hOOO__cInventorySearchUtil(l_inventorySearchUtil, l_abeClientInformation, ProductListing__uget_searchRequest(this.jself), l_vector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        LOOP
            IF ~((l_index < jr_alen(l_productListingPages))) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_productListingPages.a[l_index] = NIL) THEN
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_STATICPAGEGENERATIONLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Saving Listing: "), jr_strI(l_index)), this.jself, jr_str("generateAll()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_indexStr := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF (l_index > 0) THEN
                l_indexStr := jm_toString_0__h__cInteger(Integer__new_1__hI(l_index));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_keywordFilenameHashMap, l_keywordData, jr_concat(l_pageName, l_indexStr));
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbPath(l_staticPath));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_pageName);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_indexStr);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EXTENSION_SEP__cAbPathData(AbPathData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_DEFAULT__cInputOutputTypeData(InputOutputTypeData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_file := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_create_1__hO__cDirectory(this.f_directory, l_staticPath)) THEN
                jr_throw(Exception__new_1__hT(jr_concat(jr_str("Could Not Create Directory: "), jr_strO(l_staticPath))));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ProductListing__u_savePage_2__hTT(this.jself, l_file, l_productListingPages.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
END m_create_4__pTOOO_rV;
PROCEDURE (VAR this: ProductListingDesc) m_addStaticPageInfoToDatabase_2__pOO_rV*(l_storeFront: Object; l_keywordFilenameHashMap: Object), EXTENSIBLE;
  VAR
    l_keywordHashSet: Object;
    l_keywordArray: JObjArray;
    l_size: INTEGER;
    l_insertVector: Object;
    l_keywordData: Object;
    l_fileName: Object;
    l_index: INTEGER;
BEGIN
        l_keywordHashSet := jm_keySet_0__h__cHashMap(l_keywordFilenameHashMap);
        IF jr_exc # NIL THEN RETURN END;
        l_keywordArray := jm_toArray_0__h__cSet(l_keywordHashSet);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_keywordArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_insertVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_keywordData := jcast_String(l_keywordArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_fileName := jcast_String(jm_get_1__hT__cHashMap(l_keywordFilenameHashMap, l_keywordData));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_insertVector, jm_getName_0__h__cStoreFrontInterface(l_storeFront));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_insertVector, l_keywordData);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_insertVector, l_fileName);
            IF jr_exc # NIL THEN RETURN END;
            jm_insert_1__hO__cStaticPagesEntity(this.f_staticPages, l_insertVector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addStaticPageInfoToDatabase_2__pOO_rV;
PROCEDURE (VAR this: ProductListingDesc) m_generateAll_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_storeFront: Object;
    l_stringBuffer: Object;
    l_staticPath: Object;
    l_keywordHashSet: Object;
    l_keywordArray: JObjArray;
    l_size: INTEGER;
    l_keywordFilenameHashMap: Object;
    l_inventorySearchUtil: Object;
    l_vector: Object;
    l_keywordData: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N85082: Object;
    jexc_N85082: Object;
    jtbrk_N85082: BOOLEAN;
    jtcont_N85082: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N85082();
  BEGIN
            l_storeFront := jm_getStoreFront_0__h__cSearchRequest(this.f_searchRequest);
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cStoreFrontInterface(l_storeFront));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getStaticPath_0__h__cStoreFrontInterface(l_storeFront));
            IF jr_exc # NIL THEN RETURN END;
            l_staticPath := AbPath__new_2__hTT(jm_toString_0__h__cStringMaker(l_stringBuffer), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_STATICPAGEGENERATIONLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Store Static Pages Path: "), jr_strO(l_staticPath)), this.jself, jr_str("generateAll()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_keywordHashSet := ProductListing__u_getHashSet_1__hO(this.jself, l_storeFront);
            IF jr_exc # NIL THEN RETURN END;
            l_keywordArray := jm_toArray_0__h__cHashSet(l_keywordHashSet);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_keywordArray);
            IF jr_exc # NIL THEN RETURN END;
            l_keywordFilenameHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF (l_size = 0) THEN
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Products For "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cStoreFrontInterface(l_storeFront));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Store Not Found"));
                IF jr_exc # NIL THEN RETURN END;
                jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_inventorySearchUtil := InventorySearchUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_vector := jm_getBasicItemIdColumn_1__hO__cInventorySearchUtil(l_inventorySearchUtil, this.f_searchRequest);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_keywordData := jcast_String(l_keywordArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_length_0__h__cString(l_keywordData) > 1) THEN
                    ProductListing__u_create_4__hTOOO(this.jself, l_keywordData, l_keywordFilenameHashMap, l_vector, l_staticPath);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ProductListing__u_addStaticPageInfoToDatabase_2__hOO(this.jself, l_storeFront, l_keywordFilenameHashMap);
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Static Files Generated Successfully For "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cStoreFrontInterface(l_storeFront));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" it used packages "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPackageLocation_0__h__cStoreFrontInterface(l_storeFront));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_INVENTORY);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N85082;
BEGIN
        jtbrk_N85082 := FALSE; jtcont_N85082 := FALSE; jres_N85082 := NIL;
        jtry_N85082(); jres_N85082 := jr_takeExc();
        IF jres_N85082 # NIL THEN
            jexc_N85082 := jr_excObj(jres_N85082);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N85082) THEN
                l_e := jexc_N85082;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N85082);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_generateAll_0__p_rT;
PROCEDURE (VAR this: ProductListingDesc) m_generateAll_1__pT_rT*(l_storeName: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_storeFrontVector: Object;
    l_size: INTEGER;
    l_index: INTEGER;
    l_e: Object;
    jres_N86641: Object;
    jexc_N86641: Object;
    jtbrk_N86641: BOOLEAN;
    jtcont_N86641: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N86641();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (l_storeName # NIL) THEN
                IF (jm_compareTo_1__hT__cString(l_storeName, GLOBALS2__sget_GENERATEALLSTORES()) # 0) THEN
                    jm_setStoreFront_1__hO__cSearchRequest(this.f_searchRequest, jm_getStoreFrontInterface_1__hT__cStoreFrontsEntity(this.f_storeFronts, l_storeName));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hO__cStringMaker(l_stringBuffer, ProductListing__u_generateAll_0__h(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br />"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    l_storeFrontVector := jm_getStoreFrontNames_0__h__cStoreFrontsEntity(this.f_storeFronts);
                    IF jr_exc # NIL THEN RETURN END;
                    l_size := jm_size_0__h__cBasicArrayList(l_storeFrontVector);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := 0;
                    WHILE (l_index < l_size) DO
                        IF jr_exc # NIL THEN RETURN END;
                        l_storeName := jcast_String(jm_get_1__hI__cBasicArrayList(l_storeFrontVector, l_index));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_setStoreFront_1__hO__cSearchRequest(this.f_searchRequest, jm_getStoreFrontInterface_1__hT__cStoreFrontsEntity(this.f_storeFronts, l_storeName));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hO__cStringMaker(l_stringBuffer, ProductListing__u_generateAll_0__h(this.jself));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br />"));
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := l_index + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jretv := jr_str("Generation Failed No Store Specified<br/>"); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("All Static Pages Generated<br/>"));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N86641;
BEGIN
        jtbrk_N86641 := FALSE; jtcont_N86641 := FALSE; jres_N86641 := NIL;
        jtry_N86641(); jres_N86641 := jr_takeExc();
        IF jres_N86641 # NIL THEN
            jexc_N86641 := jr_excObj(jres_N86641);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N86641) THEN
                l_e := jexc_N86641;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N86641);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_generateAll_1__pT_rT;

