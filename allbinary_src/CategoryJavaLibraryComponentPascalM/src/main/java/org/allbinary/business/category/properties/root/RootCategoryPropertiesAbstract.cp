(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.properties.root*)

(*jclass RootCategoryPropertiesAbstract extends Object implements RootCategoryPropertiesInterface*)
TYPE
  RootCategoryPropertiesAbstract* = POINTER TO RootCategoryPropertiesAbstractDesc;
  RootCategoryPropertiesAbstractDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_category*: Object;
    f_fileName*: Object;
  END;
VAR
  RootCategoryPropertiesAbstract__sinit: BOOLEAN;
PROCEDURE RootCategoryPropertiesAbstract__clinit*();
BEGIN
    IF RootCategoryPropertiesAbstract__sinit THEN RETURN END;
    RootCategoryPropertiesAbstract__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RootCategoryPropertiesAbstract__clinit;
PROCEDURE RootCategoryPropertiesAbstract__initFields*(this: RootCategoryPropertiesAbstract);
BEGIN
    this.f_category := jgetf_ROOTCATEGORY__cCategoryData(CategoryData__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_fileName := jr_concat(jr_concat(this.f_category, jgetf_EXTENSION_SEP__cAbPathData(AbPathData__s_getInstance_0__h())), jgetf_UNCRYPTED_EXTENSION__cCategoryData(CategoryData__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END RootCategoryPropertiesAbstract__initFields;
PROCEDURE RootCategoryPropertiesAbstract__init_0__p*(this: RootCategoryPropertiesAbstract);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RootCategoryPropertiesAbstract__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RootCategoryPropertiesAbstract__init_0__p;
PROCEDURE RootCategoryPropertiesAbstract__new_0__p*(): Object;
  VAR this: RootCategoryPropertiesAbstract;
BEGIN
    RootCategoryPropertiesAbstract__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RootCategoryPropertiesAbstract__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RootCategoryPropertiesAbstract__new_0__p;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN RootCategoryPropertiesAbstract__u_getValue_0__h(this.jself);
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_getValue_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_category;
    RETURN NIL;
END m_getValue_0__p_rT;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_setValue_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jr_str("No Value Allowed")));
        IF jr_exc # NIL THEN RETURN END;
END m_setValue_1__pT_rV;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_setRootFilePath_1__pO_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setRootFilePath_1__pO_rV;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_setRootFilePath_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jr_str("No Value Allowed")));
        IF jr_exc # NIL THEN RETURN END;
END m_setRootFilePath_1__pT_rV;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_getRootFilePath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jr_str("No Value Allowed")));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getRootFilePath_0__p_rO;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_isRealRoot_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jr_str("No A Real Root")));
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isRealRoot_0__p_rZ;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_isRoot_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jr_str("Root but not implemented")));
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isRoot_0__p_rZ;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_getWebAppPath_1__pO_rT*(l_categoryHierarchyInterface: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jr_str("Not Root")));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getWebAppPath_1__pO_rT;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_getPath_1__pO_rO*(l_categoryHierarchyInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbPath__s_createAbPath_0__h();
    RETURN NIL;
END m_getPath_1__pO_rO;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_getFileName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_fileName;
    RETURN NIL;
END m_getFileName_0__p_rT;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_categoryHashMap: Object;
BEGIN
        l_categoryHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_categoryHashMap, jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h()), this.f_category);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_categoryHashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_categoryVector: Object;
BEGIN
        l_categoryVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_categoryVector, this.f_category);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_categoryVector;
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: RootCategoryPropertiesAbstractDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_validationInfo_0__p_rT;

