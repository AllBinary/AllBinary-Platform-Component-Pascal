(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.properties.root.store*)

(*jclass RootStoreCategoryProperties extends Object implements RootCategoryPropertiesInterface CategoryPropertiesInterface*)
TYPE
  RootStoreCategoryProperties* = POINTER TO RootStoreCategoryPropertiesDesc;
  RootStoreCategoryPropertiesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_pathData*: Object;
    f_fileAbPath*: Object;
    f_abPath*: Object;
    f_category*: Object;
    f_isRealRoot*: BOOLEAN;
    f_webAppAbPath*: Object;
    f_transformInfoInterface*: Object;
  END;
VAR
  RootStoreCategoryProperties__sinit: BOOLEAN;
PROCEDURE RootStoreCategoryProperties__clinit*();
BEGIN
    IF RootStoreCategoryProperties__sinit THEN RETURN END;
    RootStoreCategoryProperties__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RootStoreCategoryProperties__clinit;
PROCEDURE RootStoreCategoryProperties__initFields*(this: RootStoreCategoryProperties);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_pathData := AbPathData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RootStoreCategoryProperties__initFields;
PROCEDURE RootStoreCategoryProperties__init_1__pO*(this: RootStoreCategoryProperties; l_transformInfoInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RootStoreCategoryProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := l_transformInfoInterface;
        this.f_abPath := AbPath__s_createAbPath_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_category := jgetf_ROOTCATEGORY__cCategoryData(CategoryData__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_isRealRoot := TRUE;
        RootStoreCategoryProperties__u_initPath_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        RootStoreCategoryProperties__u_log_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END RootStoreCategoryProperties__init_1__pO;
PROCEDURE RootStoreCategoryProperties__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: RootStoreCategoryProperties;
BEGIN
    RootStoreCategoryProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RootStoreCategoryProperties__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RootStoreCategoryProperties__new_1__pO;
PROCEDURE RootStoreCategoryProperties__init_2__pOO*(this: RootStoreCategoryProperties; l_transformInfoInterface: Object; l_categoryAbPath: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RootStoreCategoryProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := l_transformInfoInterface;
        this.f_abPath := l_categoryAbPath;
        this.f_category := jm_getNameFromPath_1__hT__cAbPathData(this.f_pathData, jm_toString_0__h__cAbPath(l_categoryAbPath));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_category) THEN
            this.f_isRealRoot := TRUE;
            this.f_category := jgetf_ROOTCATEGORY__cCategoryData(CategoryData__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        RootStoreCategoryProperties__u_initPath_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        RootStoreCategoryProperties__u_log_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END RootStoreCategoryProperties__init_2__pOO;
PROCEDURE RootStoreCategoryProperties__new_2__pOO*(l_transformInfoInterface: Object; l_categoryAbPath: Object): Object;
  VAR this: RootStoreCategoryProperties;
BEGIN
    RootStoreCategoryProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RootStoreCategoryProperties__init_2__pOO(this, l_transformInfoInterface, l_categoryAbPath);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RootStoreCategoryProperties__new_2__pOO;
PROCEDURE RootStoreCategoryProperties__init_b_2__pOO*(this: RootStoreCategoryProperties; l_transformInfoInterface: Object; l_node: Object);
  VAR
    l_categoryPath: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RootStoreCategoryProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := l_transformInfoInterface;
        l_categoryPath := CategoryUtil__s_getNameFromNode_1__hO(l_node);
        IF jr_exc # NIL THEN RETURN END;
        this.f_abPath := AbPath__new_2__hTT(l_categoryPath, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_category := jm_getNameFromPath_1__hT__cAbPathData(this.f_pathData, l_categoryPath);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_category) THEN
            this.f_isRealRoot := TRUE;
            this.f_category := jgetf_ROOTCATEGORY__cCategoryData(CategoryData__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        RootStoreCategoryProperties__u_initPath_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        RootStoreCategoryProperties__u_log_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END RootStoreCategoryProperties__init_b_2__pOO;
PROCEDURE RootStoreCategoryProperties__new_b_2__pOO*(l_transformInfoInterface: Object; l_node: Object): Object;
  VAR this: RootStoreCategoryProperties;
BEGIN
    RootStoreCategoryProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RootStoreCategoryProperties__init_b_2__pOO(this, l_transformInfoInterface, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RootStoreCategoryProperties__new_b_2__pOO;
PROCEDURE RootStoreCategoryProperties__init_c_2__pOO*(this: RootStoreCategoryProperties; l_transformInfoInterface: Object; l_categoryPropertiesHashMap: Object);
  VAR
    l_categoryPath: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RootStoreCategoryProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := l_transformInfoInterface;
        l_categoryPath := String__new_1__hT(jcast_String(jm_get_1__hT__cHashMap(l_categoryPropertiesHashMap, jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_abPath := AbPath__new_2__hTT(l_categoryPath, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_category := jm_getNameFromPath_1__hT__cAbPathData(this.f_pathData, l_categoryPath);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_category) THEN
            this.f_isRealRoot := TRUE;
            this.f_category := jgetf_ROOTCATEGORY__cCategoryData(CategoryData__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        RootStoreCategoryProperties__u_initPath_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        RootStoreCategoryProperties__u_log_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END RootStoreCategoryProperties__init_c_2__pOO;
PROCEDURE RootStoreCategoryProperties__new_c_2__pOO*(l_transformInfoInterface: Object; l_categoryPropertiesHashMap: Object): Object;
  VAR this: RootStoreCategoryProperties;
BEGIN
    RootStoreCategoryProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RootStoreCategoryProperties__init_c_2__pOO(this, l_transformInfoInterface, l_categoryPropertiesHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RootStoreCategoryProperties__new_c_2__pOO;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_initPath_0__p_rV*(), EXTENSIBLE;
  VAR
    l_transformInfoHttpStoreInterface: Object;
    l_storeFrontInterface: Object;
    l_postPath: Object;
    l_httpServletRequest: Object;
BEGIN
        l_transformInfoHttpStoreInterface := jcast_TransformInfoHttpInterface(this.f_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cTransformInfoHttpInterface(l_transformInfoHttpStoreInterface));
        IF jr_exc # NIL THEN RETURN END;
        l_postPath := jr_concat(jm_getCurrentHostNamePath_0__h__cStoreFrontInterface(l_storeFrontInterface), jm_getCategoryPath_0__h__cStoreFrontInterface(l_storeFrontInterface));
        IF jr_exc # NIL THEN RETURN END;
        l_httpServletRequest := jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(jm_getPageContext_0__h__cTransformInfoHttpInterface(l_transformInfoHttpStoreInterface)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_webAppAbPath := AbPath__new_2__hTT(jr_concat(jr_strO(jm_getContextPath_0__h__cHttpServletRequest(l_httpServletRequest)), l_postPath), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        RootStoreCategoryProperties__u_setRootFilePath_1__hO(this.jself, AbPath__new_2__hTT(jr_concat(URLGLOBALS__s_getMainPath_0__h(), l_postPath), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
END m_initPath_0__p_rV;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_isRealRoot_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_isRealRoot;
    RETURN FALSE;
END m_isRealRoot_0__p_rZ;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_isRoot_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isRoot_0__p_rZ;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN RootStoreCategoryProperties__u_getValue_0__h(this.jself);
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_setPath_1__pO_rV*(l_path: Object), EXTENSIBLE;
BEGIN
        this.f_abPath := l_path;
END m_setPath_1__pO_rV;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_setRootFilePath_1__pO_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_fileAbPath := l_value;
END m_setRootFilePath_1__pO_rV;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_getRootFilePath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_fileAbPath;
    RETURN NIL;
END m_getRootFilePath_0__p_rO;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_getValue_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_category;
    RETURN NIL;
END m_getValue_0__p_rT;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_getWebAppPath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_webAppAbPath;
    RETURN NIL;
END m_getWebAppPath_0__p_rO;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_getPath_1__pO_rO*(l_categoryHierarchyInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_abPath;
    RETURN NIL;
END m_getPath_1__pO_rO;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_getFileName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_concat(jr_concat(jr_strO(RootStoreCategoryProperties__u_getValue_0__h(this.jself)), jgetf_EXTENSION_SEP__cAbPathData(AbPathData__s_getInstance_0__h())), jgetf_UNCRYPTED_EXTENSION__cCategoryData(CategoryData__s_getInstance_0__h()));
    RETURN NIL;
END m_getFileName_0__p_rT;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_setValue_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_category := l_value;
END m_setValue_1__pT_rV;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_categoryHashMap: Object;
BEGIN
        l_categoryHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_categoryHashMap, jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h()), RootStoreCategoryProperties__u_getValue_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_categoryHashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_categoryVector: Object;
BEGIN
        l_categoryVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_categoryVector, RootStoreCategoryProperties__u_getValue_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_categoryVector;
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: RootStoreCategoryPropertiesDesc) m_log_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("filePath = ")), jm_toString_0__h__cAbPath(this.f_fileAbPath)), jr_strx("\npath = ")), jm_toString_0__h__cAbPath(this.f_abPath)), jr_strx("\ncategory = ")), this.f_category)), this.jself, jr_str("log()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_log_0__p_rV;

