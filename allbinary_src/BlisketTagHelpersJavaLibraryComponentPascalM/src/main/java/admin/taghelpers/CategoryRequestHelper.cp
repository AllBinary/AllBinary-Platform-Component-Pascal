(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass CategoryRequestHelper extends ModifyTable*)
TYPE
  CategoryRequestHelper* = POINTER TO CategoryRequestHelperDesc;
  CategoryRequestHelperDesc* = EXTENSIBLE RECORD (ModifyTableDesc)
    f_logUtil*: Object;
    f_pageContext*: Object;
    f_hashMap*: Object;
    f_request*: Object;
    f_categoryLoaderInterface*: Object;
    f_categoryInterface*: Object;
    f_childCategoryInterface*: Object;
    f_transformInfoInterface*: Object;
  END;
VAR
  CategoryRequestHelper__sinit: BOOLEAN;
  CategoryRequestHelper__sv_categoryRequest*: Object;
PROCEDURE CategoryRequestHelper__sget_categoryRequest*(): Object; BEGIN CategoryRequestHelper__clinit(); RETURN CategoryRequestHelper__sv_categoryRequest END CategoryRequestHelper__sget_categoryRequest;
PROCEDURE CategoryRequestHelper__sset_categoryRequest*(v: Object): Object; BEGIN CategoryRequestHelper__clinit(); CategoryRequestHelper__sv_categoryRequest := v; RETURN v END CategoryRequestHelper__sset_categoryRequest;
PROCEDURE CategoryRequestHelper__clinit*();
BEGIN
    IF CategoryRequestHelper__sinit THEN RETURN END;
    CategoryRequestHelper__sinit := TRUE;
    ModifyTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CategoryRequestHelper__sv_categoryRequest := jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("<")), jgetf_REQUEST__cCategoryData(CategoryData__s_getInstance_0__h())), jr_str(">")));
    IF jr_exc # NIL THEN RETURN END;
END CategoryRequestHelper__clinit;
PROCEDURE CategoryRequestHelper__initFields*(this: CategoryRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CategoryRequestHelper__initFields;
PROCEDURE CategoryRequestHelper__init_2__pOO*(this: CategoryRequestHelper; l_hashMap: Object; l_pageContext: Object);
  VAR
    l_e: Object;
    jres_N75023: Object;
    jexc_N75023: Object;
    jtbrk_N75023: BOOLEAN;
    jtcont_N75023: BOOLEAN;
  PROCEDURE jtry_N75023();
  BEGIN
            this.f_request := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext));
            IF jr_exc # NIL THEN RETURN END;
            this.f_pageContext := l_pageContext;
            this.f_hashMap := l_hashMap;
            CategoryRequestHelper__u_getXmlData_0__h(this);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75023;
BEGIN
    ModifyTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryRequestHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N75023 := FALSE; jtcont_N75023 := FALSE; jres_N75023 := NIL;
        jtry_N75023(); jres_N75023 := jr_takeExc();
        IF jres_N75023 # NIL THEN
            jexc_N75023 := jr_excObj(jres_N75023);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75023) THEN
                l_e := jexc_N75023;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this, jr_str("CategoryRequestHelper()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75023);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END CategoryRequestHelper__init_2__pOO;
PROCEDURE CategoryRequestHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: CategoryRequestHelper;
BEGIN
    CategoryRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryRequestHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryRequestHelper__new_2__pOO;
PROCEDURE (VAR this: CategoryRequestHelperDesc) m_getXmlData_0__p_rV*(), EXTENSIBLE;
  VAR
    l_map: Object;
    l_categoryData: Object;
    l_keys: Object;
    l_keyArray: JObjArray;
    l_size: INTEGER;
    l_xmlRequest: Object;
    l_index: INTEGER;
    l_document: Object;
    l_requestNode: Object;
    l_parentCategoryNode: Object;
    l_categoryNode: Object;
    l_childCategoryNode: Object;
    l_e: Object;
    jres_N75488: Object;
    jexc_N75488: Object;
    jtbrk_N75488: BOOLEAN;
    jtcont_N75488: BOOLEAN;
  PROCEDURE jtry_N75488();
  BEGIN
            l_map := jm_getParameterMap_0__h__cHttpServletRequest(this.f_request);
            IF jr_exc # NIL THEN RETURN END;
            l_categoryData := CategoryData__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_keys := jm_keySet_0__h__cMap(l_map);
            IF jr_exc # NIL THEN RETURN END;
            l_keyArray := jm_toArray_0__h__cSet(l_keys);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_keyArray);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_size > 0) THEN
                l_xmlRequest := jcast_String(l_keyArray.a[0]);
                IF jr_exc # NIL THEN RETURN END;
                l_index := 1;
                LOOP
                    IF ~(((l_index < l_size) & (~jm_startsWith_1__hT__cString(l_xmlRequest, CategoryRequestHelper__sget_categoryRequest())))) THEN EXIT END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_xmlRequest := jcast_String(l_keyArray.a[l_index]);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_startsWith_1__hT__cString(l_xmlRequest, CategoryRequestHelper__sget_categoryRequest()) THEN
                        EXIT;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_xmlRequest, this.jself, jr_str("getXmlData()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_document := DomDocumentHelper__s_create_1__hT(l_xmlRequest);
                IF jr_exc # NIL THEN RETURN END;
                l_requestNode := DomSearchHelper__s_getNode_2__hTU(jgetf_REQUEST__cCategoryData(l_categoryData), jm_getChildNodes_0__h__cDocument(l_document));
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, XmlDocumentHelper__s_toString_1__hO(l_document), this.jself, jr_str("getXmlData()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                CategoryRequestHelper__u_setCategoryLoader_1__hO(this.jself, l_requestNode);
                IF jr_exc # NIL THEN RETURN END;
                l_parentCategoryNode := DomSearchHelper__s_getNode_2__hTU(jgetf_PARENT__cCategoryData(l_categoryData), jm_getChildNodes_0__h__cNode(l_requestNode));
                IF jr_exc # NIL THEN RETURN END;
                l_categoryNode := DomSearchHelper__s_getNode_2__hTU(jgetf_NAME__cCategoryData(l_categoryData), jm_getChildNodes_0__h__cNode(l_parentCategoryNode));
                IF jr_exc # NIL THEN RETURN END;
                this.f_categoryInterface := jcast_CategoryInterface(jm_getRootInstanceFromNode_1__hO__cStoreCategoryFactory(StoreCategoryFactory__new_1__hO(this.f_transformInfoInterface), l_categoryNode));
                IF jr_exc # NIL THEN RETURN END;
                this.f_categoryInterface := jm_get_1__hO__cCategoryLoaderInterface(this.f_categoryLoaderInterface, this.f_categoryInterface);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_log_0__h__cCategoryInterface(this.f_categoryInterface);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Loaded Parent Category"), this.jself, jr_str("getXmlData()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_childCategoryNode := DomSearchHelper__s_getNodeNoThrow_2__hTU(jgetf_NAME__cCategoryData(l_categoryData), jm_getChildNodes_0__h__cNode(l_requestNode));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_childCategoryNode # NIL) THEN
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Loading Child Category"), this.jself, jr_str("getXmlData()"));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_childCategoryInterface := jcast_CategoryInterface(jm_getInstance_1__hO__cStoreCategoryFactory(StoreCategoryFactory__new_1__hO(this.f_transformInfoInterface), l_childCategoryNode));
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_log_0__h__cCategoryInterface(this.f_childCategoryInterface);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Loaded Child Category"), this.jself, jr_str("getXmlData()"));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    this.f_childCategoryInterface := this.f_categoryInterface;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75488;
BEGIN
        jtbrk_N75488 := FALSE; jtcont_N75488 := FALSE; jres_N75488 := NIL;
        jtry_N75488(); jres_N75488 := jr_takeExc();
        IF jres_N75488 # NIL THEN
            jexc_N75488 := jr_excObj(jres_N75488);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75488) THEN
                l_e := jexc_N75488;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(CategoryRequestHelper__uget_commonStrings(this.jself)), this.jself, jr_str("getXmlData()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75488);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_getXmlData_0__p_rV;
PROCEDURE (VAR this: CategoryRequestHelperDesc) m_setCategoryLoader_1__pO_rV*(l_requestNode: Object), EXTENSIBLE;
  VAR
    l_storeNameNode: Object;
    l_storeName: Object;
    l_storeFrontInterface: Object;
    l_storeCategoryFactory: Object;
BEGIN
        l_storeNameNode := DomSearchHelper__s_getNode_2__hTU(jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_requestNode));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_storeNameNode # NIL) THEN
            l_storeName := DomNodeHelper__s_getTextNodeValue_1__hO(l_storeNameNode);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_storeName # NIL) THEN
                l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(l_storeName);
                IF jr_exc # NIL THEN RETURN END;
                this.f_transformInfoInterface := jcast_TransformInfoInterface(TransformInfoBasic__new_3__hOOO(l_storeFrontInterface, this.f_hashMap, this.f_pageContext));
                IF jr_exc # NIL THEN RETURN END;
                IF (this.f_transformInfoInterface = NIL) THEN
                    jr_throw(Exception__new_1__hT(jr_str("TransformInfo null")));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_storeCategoryFactory := StoreCategoryFactory__new_1__hO(this.f_transformInfoInterface);
                IF jr_exc # NIL THEN RETURN END;
                this.f_categoryLoaderInterface := CategoryLoaderFactory__s_getInstance_1__hO(l_storeCategoryFactory);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(Exception__new_1__hT(jr_concat(jr_str("Store Name Error: "), l_storeName)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setCategoryLoader_1__pO_rV;
PROCEDURE (VAR this: CategoryRequestHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N78020: Object;
    jexc_N78020: Object;
    jtbrk_N78020: BOOLEAN;
    jtcont_N78020: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78020();
  BEGIN
            l_success := jr_str("Successfully Added the following to the Category table");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("inserting"), this.jself, jr_str("insert()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_insert_2__hOO__cCategoryLoaderInterface(this.f_categoryLoaderInterface, this.f_categoryInterface, this.f_childCategoryInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("insert()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N78020;
BEGIN
        jtbrk_N78020 := FALSE; jtcont_N78020 := FALSE; jres_N78020 := NIL;
        jtry_N78020(); jres_N78020 := jr_takeExc();
        IF jres_N78020 # NIL THEN
            jexc_N78020 := jr_excObj(jres_N78020);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78020) THEN
                l_e := jexc_N78020;
            l_error := jr_str("Failed to add item to Category");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("insert()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N78020);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: CategoryRequestHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e2: Object;
    l_e: Object;
    jres_N78558: Object;
    jexc_N78558: Object;
    jtbrk_N78558: BOOLEAN;
    jtcont_N78558: BOOLEAN;
    jres_N78933: Object;
    jexc_N78933: Object;
    jtbrk_N78933: BOOLEAN;
    jtcont_N78933: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE ^ jtry_N78558();
  PROCEDURE ^ jtry_N78933();
  PROCEDURE jtry_N78558();
  BEGIN
            l_success := jr_concat(jr_concat(jr_concat(jr_str("Successfully Removed "), jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h())), jr_str("=")), jr_strO(jm_getPath_0__h__cCategoryInterface(this.f_childCategoryInterface)));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Deleting"), this.jself, jr_str("delete()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hOO__cCategoryLoaderInterface(this.f_categoryLoaderInterface, this.f_categoryInterface, this.f_childCategoryInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("delete()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N78558;
  PROCEDURE jtry_N78933();
  BEGIN
                l_error := jr_concat(jr_str("Failed to remove category: "), jr_strO(jm_getPath_0__h__cCategoryInterface(this.f_childCategoryInterface)));
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_error; jret := TRUE; RETURN;
  END jtry_N78933;
BEGIN
        jtbrk_N78558 := FALSE; jtcont_N78558 := FALSE; jres_N78558 := NIL;
        jtry_N78558(); jres_N78558 := jr_takeExc();
        IF jres_N78558 # NIL THEN
            jexc_N78558 := jr_excObj(jres_N78558);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78558) THEN
                l_e := jexc_N78558;
            jtbrk_N78933 := FALSE; jtcont_N78933 := FALSE; jres_N78933 := NIL;
            jtry_N78933(); jres_N78933 := jr_takeExc();
            IF jres_N78933 # NIL THEN
                jexc_N78933 := jr_excObj(jres_N78933);
                IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78933) THEN
                    l_e2 := jexc_N78933;
                l_error := jr_str("Failed to remove category and show the path of the failed category");
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e2);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN l_error;
            ELSE
                    jr_throw(jres_N78933);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jret THEN RETURN jretv END;
            ELSE
                jr_throw(jres_N78558);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: CategoryRequestHelperDesc) m_viewCategory_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_document: Object;
    l_xmlString: Object;
    l_error: Object;
    l_e: Object;
    jres_N79381: Object;
    jexc_N79381: Object;
    jtbrk_N79381: BOOLEAN;
    jtcont_N79381: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N79381();
  BEGIN
            l_document := jm_toXmlDoc_0__h__cCategoryComponent(CategoryComponent__new_1__hO(this.f_childCategoryInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_xmlString := XmlDocumentHelper__s_toString_1__hO(l_document);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_xmlString, this.jself, jr_str("viewCategory()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_xmlString; jret := TRUE; RETURN;
  END jtry_N79381;
BEGIN
        jtbrk_N79381 := FALSE; jtcont_N79381 := FALSE; jres_N79381 := NIL;
        jtry_N79381(); jres_N79381 := jr_takeExc();
        IF jres_N79381 # NIL THEN
            jexc_N79381 := jr_excObj(jres_N79381);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N79381) THEN
                l_e := jexc_N79381;
            l_error := jr_str("Failed to get Category");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("viewCategory()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N79381);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_viewCategory_0__p_rT;
PROCEDURE (VAR this: CategoryRequestHelperDesc) m_viewCategories_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N79848: Object;
    jexc_N79848: Object;
    jtbrk_N79848: BOOLEAN;
    jtcont_N79848: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N79848();
  BEGIN
            l_success := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("viewCategories()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N79848;
BEGIN
        jtbrk_N79848 := FALSE; jtcont_N79848 := FALSE; jres_N79848 := NIL;
        jtry_N79848(); jres_N79848 := jr_takeExc();
        IF jres_N79848 # NIL THEN
            jexc_N79848 := jr_excObj(jres_N79848);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N79848) THEN
                l_e := jexc_N79848;
            l_error := jr_str("Failed to view Categories table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("viewCategories()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N79848);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_viewCategories_0__p_rT;
PROCEDURE (VAR this: CategoryRequestHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N80255: Object;
    jexc_N80255: Object;
    jtbrk_N80255: BOOLEAN;
    jtcont_N80255: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N80255();
  BEGIN
            l_success := jr_str("New Item Successfully added");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N80255;
BEGIN
        jtbrk_N80255 := FALSE; jtcont_N80255 := FALSE; jres_N80255 := NIL;
        jtry_N80255(); jres_N80255 := jr_takeExc();
        IF jres_N80255 # NIL THEN
            jexc_N80255 := jr_excObj(jres_N80255);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N80255) THEN
                l_e := jexc_N80255;
            l_error := jr_str("Failed to add Item");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N80255);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;

