(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category*)

(*jclass Category extends Object implements CategoryInterface*)
TYPE
  Category* = POINTER TO CategoryDesc;
  CategoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_categoryHierarchyInterface*: Object;
    f_categoryPropertiesInterface*: Object;
    f_childCategoryVector*: Object;
    f_typeVector*: Object;
    f_PROPERTIES*: Object;
    f_CATEGORY*: Object;
  END;
VAR
  Category__sinit: BOOLEAN;
  Category__sv_NOT_ROOT*: Object;
PROCEDURE Category__sget_NOT_ROOT*(): Object; BEGIN Category__clinit(); RETURN Category__sv_NOT_ROOT END Category__sget_NOT_ROOT;
PROCEDURE Category__sset_NOT_ROOT*(v: Object): Object; BEGIN Category__clinit(); Category__sv_NOT_ROOT := v; RETURN v END Category__sset_NOT_ROOT;
PROCEDURE Category__clinit*();
BEGIN
    IF Category__sinit THEN RETURN END;
    Category__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Category__sv_NOT_ROOT := jr_str("This is not the root so it has no file path.");
    IF jr_exc # NIL THEN RETURN END;
END Category__clinit;
PROCEDURE Category__initFields*(this: Category);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_childCategoryVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_typeVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_PROPERTIES := Integer__new_1__hI(1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_CATEGORY := Integer__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
END Category__initFields;
PROCEDURE Category__init_1__pO*(this: Category; l_categoryPropertiesFactoryInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Category__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), this, jr_str("Category(CategoryPropertiesFactoryInterface)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPropertiesInterface := jm_getInstance_0__h__cCategoryPropertiesFactoryInterface(l_categoryPropertiesFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_categoryHierarchyInterface := jcast_CategoryHierarchyInterface(CategoryHierarchy__new_2__hOO(this, this));
        IF jr_exc # NIL THEN RETURN END;
        Category__u_log_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END Category__init_1__pO;
PROCEDURE Category__new_1__pO*(l_categoryPropertiesFactoryInterface: Object): Object;
  VAR this: Category;
BEGIN
    Category__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Category__init_1__pO(this, l_categoryPropertiesFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Category__new_1__pO;
PROCEDURE Category__init_2__pOI*(this: Category; l_categoryPropertiesFactoryInterface: Object; l_level: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Category__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPropertiesInterface := jm_getInstance_0__h__cCategoryPropertiesFactoryInterface(l_categoryPropertiesFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_categoryHierarchyInterface := jcast_CategoryHierarchyInterface(CategoryHierarchy__new_3__hOOI(this, this, l_level));
        IF jr_exc # NIL THEN RETURN END;
        Category__u_log_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END Category__init_2__pOI;
PROCEDURE Category__new_2__pOI*(l_categoryPropertiesFactoryInterface: Object; l_level: INTEGER): Object;
  VAR this: Category;
BEGIN
    Category__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Category__init_2__pOI(this, l_categoryPropertiesFactoryInterface, l_level);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Category__new_2__pOI;
PROCEDURE Category__init_3__pOOO*(this: Category; l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_categoryPropertiesFactoryInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Category__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(jm_getInstance_0__h__cCategoryPropertiesFactoryInterface(l_categoryPropertiesFactoryInterface));
        IF jr_exc # NIL THEN RETURN END;
        this.f_categoryHierarchyInterface := jcast_CategoryHierarchyInterface(CategoryHierarchy__new_2__hOO(l_rootCategoryInterface, l_parentCategoryInterface));
        IF jr_exc # NIL THEN RETURN END;
        Category__u_log_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END Category__init_3__pOOO;
PROCEDURE Category__new_3__pOOO*(l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_categoryPropertiesFactoryInterface: Object): Object;
  VAR this: Category;
BEGIN
    Category__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Category__init_3__pOOO(this, l_rootCategoryInterface, l_parentCategoryInterface, l_categoryPropertiesFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Category__new_3__pOOO;
PROCEDURE (VAR this: CategoryDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getKey_0__h__cCategoryPropertiesInterface(this.f_categoryPropertiesInterface);
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: CategoryDesc) m_getRootFilePath_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_rootAbPath: Object;
    l_categoryInterface: Object;
    l_rootCategoryPropertiesInterface: Object;
BEGIN
        l_rootAbPath := AbPath__new_2__hTT(Category__uget_NOT_ROOT(this.jself), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_categoryInterface := jm_getRoot_0__h__cCategoryHierarchyInterface(this.f_categoryHierarchyInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isRoot_0__h__cCategoryPropertiesInterface(jm_getProperties_0__h__cCategoryInterface(l_categoryInterface)) THEN
            l_rootCategoryPropertiesInterface := jcast_RootCategoryPropertiesInterface(jm_getProperties_0__h__cCategoryInterface(l_categoryInterface));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_rootAbPath := jm_getRootFilePath_0__h__cRootCategoryPropertiesInterface(l_rootCategoryPropertiesInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_rootAbPath;
    RETURN NIL;
END m_getRootFilePath_0__p_rO;
PROCEDURE (VAR this: CategoryDesc) m_getFilePath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AbPath__new_2__hTT(jr_concat(jm_toString_0__h__cAbPath(Category__u_getRootFilePath_0__h(this.jself)), jm_toString_0__h__cAbPath(jm_getPath_1__hO__cCategoryPropertiesInterface(Category__u_getProperties_0__h(this.jself), Category__u_getHierarchy_0__h(this.jself)))), jm_getFileName_0__h__cCategoryPropertiesInterface(Category__u_getProperties_0__h(this.jself)));
    RETURN NIL;
END m_getFilePath_0__p_rO;
PROCEDURE (VAR this: CategoryDesc) m_getWebAppPath_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_categoryInterface: Object;
BEGIN
        l_categoryInterface := jm_getRoot_0__h__cCategoryHierarchyInterface(this.f_categoryHierarchyInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getWebAppPath_0__h__cCategoryPropertiesInterface(jm_getProperties_0__h__cCategoryInterface(l_categoryInterface));
    RETURN NIL;
END m_getWebAppPath_0__p_rO;
PROCEDURE (VAR this: CategoryDesc) m_getPath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getPath_1__hO__cCategoryPropertiesInterface(this.f_categoryPropertiesInterface, this.f_categoryHierarchyInterface);
    RETURN NIL;
END m_getPath_0__p_rO;
PROCEDURE (VAR this: CategoryDesc) m_addChildProperty_1__pO_rZ*(l_categoryPropertiesInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_typeVector, this.f_PROPERTIES);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN jm_add_1__hO__cBasicArrayList(this.f_childCategoryVector, l_categoryPropertiesInterface);
    RETURN FALSE;
END m_addChildProperty_1__pO_rZ;
PROCEDURE (VAR this: CategoryDesc) m_addChild_1__pO_rZ*(l_categoryInterface: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_childCategoryHierarchyInterface: Object;
BEGIN
        Category__u_removeDuplicateChild_1__hO(this.jself, l_categoryInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("adding"), this.jself, jr_str("addChild"));
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_childCategoryHierarchyInterface := jm_getHierarchy_0__h__cCategoryInterface(l_categoryInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_setParent_1__hO__cCategoryHierarchyInterface(l_childCategoryHierarchyInterface, this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_setRoot_1__hO__cCategoryHierarchyInterface(l_childCategoryHierarchyInterface, jm_getRoot_0__h__cCategoryHierarchyInterface(Category__u_getHierarchy_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_setHierarchy_1__hO__cCategoryInterface(l_categoryInterface, l_childCategoryHierarchyInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        jm_add_1__hO__cBasicArrayList(this.f_typeVector, this.f_CATEGORY);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN jm_add_1__hO__cBasicArrayList(this.f_childCategoryVector, l_categoryInterface);
    RETURN FALSE;
END m_addChild_1__pO_rZ;
PROCEDURE (VAR this: CategoryDesc) m_getChildNodes_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_childCategoryVector;
    RETURN NIL;
END m_getChildNodes_0__p_rO;
PROCEDURE (VAR this: CategoryDesc) m_removeChild_1__pO_rZ*(l_categoryInterface: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_removalVector: Object;
    l_bool_return: BOOLEAN;
    l_size: INTEGER;
    l_anyType: Object;
    l_currentCategoryInterface: Object;
    l_index: INTEGER;
BEGIN
        l_removalVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_bool_return := FALSE;
        l_size := jm_size_0__h__cBasicArrayList(this.f_childCategoryVector);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (this.f_CATEGORY = jm_get_1__hI__cBasicArrayList(this.f_typeVector, l_index)) THEN
                l_anyType := jm_get_1__hI__cBasicArrayList(this.f_childCategoryVector, l_index);
                IF jr_exc # NIL THEN RETURN FALSE END;
                l_currentCategoryInterface := jcast_CategoryInterface(l_anyType);
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (jm_compareTo_1__hT__cString(jm_getValue_0__h__cCategoryPropertiesInterface(jm_getProperties_0__h__cCategoryInterface(l_currentCategoryInterface)), jm_getValue_0__h__cCategoryPropertiesInterface(jm_getProperties_0__h__cCategoryInterface(l_categoryInterface))) = 0) THEN
                    jm_add_1__hO__cBasicArrayList(l_removalVector, l_currentCategoryInterface);
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    l_bool_return := TRUE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        Category__u_removal_1__hO(this.jself, l_removalVector);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN l_bool_return;
    RETURN FALSE;
END m_removeChild_1__pO_rZ;
PROCEDURE (VAR this: CategoryDesc) m_removal_1__pO_rV*(l_removalVector: Object), EXTENSIBLE;
  VAR
    l_removalSize: INTEGER;
    l_anyType: Object;
    l_objectIndex: INTEGER;
    l_index: INTEGER;
BEGIN
        l_removalSize := jm_size_0__h__cBasicArrayList(l_removalVector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_removalSize) DO
            IF jr_exc # NIL THEN RETURN END;
            l_anyType := jm_get_1__hI__cBasicArrayList(l_removalVector, l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_objectIndex := jm_indexOf_1__hO__cBasicArrayList(this.f_childCategoryVector, l_anyType);
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hI__cBasicArrayList(this.f_typeVector, l_objectIndex);
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hI__cBasicArrayList(this.f_childCategoryVector, l_objectIndex);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removal_1__pO_rV;
PROCEDURE (VAR this: CategoryDesc) m_removeDuplicateChild_1__pO_rZ*(l_categoryInterface: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_removalVector: Object;
    l_bool_return: BOOLEAN;
    l_size: INTEGER;
    l_anyType: Object;
    l_existingCategoryInterface: Object;
    l_categoryPropertiesInterface: Object;
    l_index: INTEGER;
BEGIN
        l_removalVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_bool_return := FALSE;
        l_size := jm_size_0__h__cBasicArrayList(this.f_childCategoryVector);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := 0;
        LOOP
            IF ~((l_index < l_size)) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_anyType := jm_get_1__hI__cBasicArrayList(this.f_childCategoryVector, l_index);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (this.f_PROPERTIES = jm_get_1__hI__cBasicArrayList(this.f_typeVector, l_index)) THEN
                l_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(l_anyType);
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (jm_compareTo_1__hT__cString(jm_getValue_0__h__cCategoryPropertiesInterface(jm_getProperties_0__h__cCategoryInterface(l_categoryInterface)), jm_getValue_0__h__cCategoryPropertiesInterface(l_categoryPropertiesInterface)) = 0) THEN
                    jm_add_1__hO__cBasicArrayList(l_removalVector, l_categoryPropertiesInterface);
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    l_bool_return := TRUE;
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            ELSIF (this.f_CATEGORY = jm_get_1__hI__cBasicArrayList(this.f_typeVector, l_index)) THEN
                l_existingCategoryInterface := jcast_CategoryInterface(l_anyType);
                IF jr_exc # NIL THEN RETURN FALSE END;
                l_categoryPropertiesInterface := jm_getProperties_0__h__cCategoryInterface(l_existingCategoryInterface);
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (jm_compareTo_1__hT__cString(jm_getValue_0__h__cCategoryPropertiesInterface(jm_getProperties_0__h__cCategoryInterface(l_categoryInterface)), jm_getValue_0__h__cCategoryPropertiesInterface(l_categoryPropertiesInterface)) = 0) THEN
                    jm_add_1__hO__cBasicArrayList(l_removalVector, l_existingCategoryInterface);
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    l_bool_return := TRUE;
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        Category__u_removal_1__hO(this.jself, l_removalVector);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN l_bool_return;
    RETURN FALSE;
END m_removeDuplicateChild_1__pO_rZ;
PROCEDURE (VAR this: CategoryDesc) m_isLeaf_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_childCategoryVector = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_str("Category Error")));
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (jm_size_0__h__cBasicArrayList(this.f_childCategoryVector) = 0) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isLeaf_0__p_rZ;
PROCEDURE (VAR this: CategoryDesc) m_getProperties_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_categoryPropertiesInterface;
    RETURN NIL;
END m_getProperties_0__p_rO;
PROCEDURE (VAR this: CategoryDesc) m_setProperties_1__pO_rV*(l_categoryPropertiesInterface: Object), EXTENSIBLE;
BEGIN
        this.f_categoryPropertiesInterface := l_categoryPropertiesInterface;
END m_setProperties_1__pO_rV;
PROCEDURE (VAR this: CategoryDesc) m_getHierarchy_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_categoryHierarchyInterface;
    RETURN NIL;
END m_getHierarchy_0__p_rO;
PROCEDURE (VAR this: CategoryDesc) m_setHierarchy_1__pO_rV*(l_categoryHierarchyInterface: Object), EXTENSIBLE;
BEGIN
        this.f_categoryHierarchyInterface := l_categoryHierarchyInterface;
END m_setHierarchy_1__pO_rV;
PROCEDURE (VAR this: CategoryDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_anyType: Object;
    l_categoryInterface: Object;
    l_categoryPropertiesInterface: Object;
    l_index: INTEGER;
BEGIN
        IF (~jm_booleanValue_0__h(jm_isValid_0__h__cCategoryPropertiesInterface(this.f_categoryPropertiesInterface))) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_childCategoryVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_anyType := jm_get_1__hI__cBasicArrayList(this.f_childCategoryVector, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (this.f_PROPERTIES = jm_get_1__hI__cBasicArrayList(this.f_typeVector, l_index)) THEN
                l_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(l_anyType);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (~jm_booleanValue_0__h(jm_isValid_0__h__cCategoryPropertiesInterface(l_categoryPropertiesInterface))) THEN
                    RETURN FALSE;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF (this.f_CATEGORY = jm_get_1__hI__cBasicArrayList(this.f_typeVector, l_index)) THEN
                l_categoryInterface := jcast_CategoryInterface(l_anyType);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (~jm_booleanValue_0__h(jm_isValid_0__h__cCategoryInterface(l_categoryInterface))) THEN
                    RETURN FALSE;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: CategoryDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: CategoryDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: CategoryDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: CategoryDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_categoryHashMap: Object;
BEGIN
        l_categoryHashMap := jm_toHashMap_0__h__cCategoryPropertiesInterface(this.f_categoryPropertiesInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_categoryHashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: CategoryDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_categoryVector: Object;
BEGIN
        l_categoryVector := jm_toVector_0__h__cCategoryPropertiesInterface(this.f_categoryPropertiesInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_categoryVector, this.f_childCategoryVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_categoryVector;
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: CategoryDesc) m_log_0__p_rV*(), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Category Name: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getValue_0__h__cCategoryPropertiesInterface(this.f_categoryPropertiesInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nPath = "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbPath(Category__u_getPath_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nFile Path: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbPath(Category__u_getFilePath_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("log()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_log_0__p_rV;

