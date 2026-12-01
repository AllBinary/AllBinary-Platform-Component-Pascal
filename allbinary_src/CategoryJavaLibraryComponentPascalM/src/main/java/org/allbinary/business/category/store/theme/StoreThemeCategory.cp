(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.store.theme*)

(*jclass StoreThemeCategory extends Category implements StoreThemeCategoryInterface*)
TYPE
  StoreThemeCategory* = POINTER TO StoreThemeCategoryDesc;
  StoreThemeCategoryDesc* = EXTENSIBLE RECORD (CategoryDesc)
    f_transformInfoInterface*: Object;
    f_themeVector*: Object;
  END;
VAR
  StoreThemeCategory__sinit: BOOLEAN;
PROCEDURE StoreThemeCategory__clinit*();
BEGIN
    IF StoreThemeCategory__sinit THEN RETURN END;
    StoreThemeCategory__sinit := TRUE;
    Category__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreThemeCategory__clinit;
PROCEDURE StoreThemeCategory__initFields*(this: StoreThemeCategory);
BEGIN
END StoreThemeCategory__initFields;
PROCEDURE StoreThemeCategory__init_3__pOOI*(this: StoreThemeCategory; l_transformInfoInterface: Object; l_categoryPropertiesFactoryInterface: Object; l_level: INTEGER);
BEGIN
        Category__init_2__hOI(this, l_categoryPropertiesFactoryInterface, l_level);
        IF jr_exc # NIL THEN RETURN END;
        StoreThemeCategory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := l_transformInfoInterface;
        this.f_themeVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END StoreThemeCategory__init_3__pOOI;
PROCEDURE StoreThemeCategory__new_3__pOOI*(l_transformInfoInterface: Object; l_categoryPropertiesFactoryInterface: Object; l_level: INTEGER): Object;
  VAR this: StoreThemeCategory;
BEGIN
    StoreThemeCategory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreThemeCategory__init_3__pOOI(this, l_transformInfoInterface, l_categoryPropertiesFactoryInterface, l_level);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreThemeCategory__new_3__pOOI;
PROCEDURE StoreThemeCategory__init_4__pOOOO*(this: StoreThemeCategory; l_transformInfoInterface: Object; l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_categoryPropertiesFactoryInterface: Object);
BEGIN
        Category__init_3__hOOO(this, l_rootCategoryInterface, l_parentCategoryInterface, l_categoryPropertiesFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        StoreThemeCategory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := l_transformInfoInterface;
        this.f_themeVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END StoreThemeCategory__init_4__pOOOO;
PROCEDURE StoreThemeCategory__new_4__pOOOO*(l_transformInfoInterface: Object; l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_categoryPropertiesFactoryInterface: Object): Object;
  VAR this: StoreThemeCategory;
BEGIN
    StoreThemeCategory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreThemeCategory__init_4__pOOOO(this, l_transformInfoInterface, l_rootCategoryInterface, l_parentCategoryInterface, l_categoryPropertiesFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreThemeCategory__new_4__pOOOO;
PROCEDURE StoreThemeCategory__init_4__pOOOI*(this: StoreThemeCategory; l_transformInfoInterface: Object; l_node: Object; l_categoryPropertiesFactoryInterface: Object; l_level: INTEGER);
BEGIN
        Category__init_2__hOI(this, l_categoryPropertiesFactoryInterface, l_level);
        IF jr_exc # NIL THEN RETURN END;
        StoreThemeCategory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := l_transformInfoInterface;
        this.f_themeVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        StoreThemeCategory__u_addThemes_1__hO(this, l_node);
        IF jr_exc # NIL THEN RETURN END;
END StoreThemeCategory__init_4__pOOOI;
PROCEDURE StoreThemeCategory__new_4__pOOOI*(l_transformInfoInterface: Object; l_node: Object; l_categoryPropertiesFactoryInterface: Object; l_level: INTEGER): Object;
  VAR this: StoreThemeCategory;
BEGIN
    StoreThemeCategory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreThemeCategory__init_4__pOOOI(this, l_transformInfoInterface, l_node, l_categoryPropertiesFactoryInterface, l_level);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreThemeCategory__new_4__pOOOI;
PROCEDURE StoreThemeCategory__init_5__pOOOOO*(this: StoreThemeCategory; l_transformInfoInterface: Object; l_node: Object; l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_categoryPropertiesFactoryInterface: Object);
BEGIN
        Category__init_3__hOOO(this, l_rootCategoryInterface, l_parentCategoryInterface, l_categoryPropertiesFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        StoreThemeCategory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := l_transformInfoInterface;
        this.f_themeVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        StoreThemeCategory__u_addThemes_1__hO(this, l_node);
        IF jr_exc # NIL THEN RETURN END;
END StoreThemeCategory__init_5__pOOOOO;
PROCEDURE StoreThemeCategory__new_5__pOOOOO*(l_transformInfoInterface: Object; l_node: Object; l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_categoryPropertiesFactoryInterface: Object): Object;
  VAR this: StoreThemeCategory;
BEGIN
    StoreThemeCategory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreThemeCategory__init_5__pOOOOO(this, l_transformInfoInterface, l_node, l_rootCategoryInterface, l_parentCategoryInterface, l_categoryPropertiesFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreThemeCategory__new_5__pOOOOO;
PROCEDURE (VAR this: StoreThemeCategoryDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_transformInfoInterface;
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;
PROCEDURE (VAR this: StoreThemeCategoryDesc) m_addThemes_1__pO_rV*(l_node: Object), EXTENSIBLE;
  VAR
    l_themesNode: Object;
    l_nodeList: Object;
    l_themeNode: Object;
    l_index: INTEGER;
BEGIN
        l_themesNode := DomSearchHelper__s_getNode_2__hTU(jgetf_NAME__cThemesData(ThemesData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        l_nodeList := jm_getChildNodes_0__h__cNode(l_themesNode);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_themeNode := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_1__hT(jm_getNodeName_0__h__cNode(l_themeNode), jgetf_NAME__cThemeData(ThemeData__s_getInstance_0__h())) = 0) THEN
                jm_add_1__hO__cBasicArrayList(this.f_themeVector, ThemeValidation__new_2__hOO(this.jself, l_themeNode));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addThemes_1__pO_rV;
PROCEDURE (VAR this: StoreThemeCategoryDesc) m_addTheme_1__pO_rV*(l_themeValidation: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_themeVector, l_themeValidation);
        IF jr_exc # NIL THEN RETURN END;
END m_addTheme_1__pO_rV;
PROCEDURE (VAR this: StoreThemeCategoryDesc) m_getThemes_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_themeVector;
    RETURN NIL;
END m_getThemes_0__p_rO;
PROCEDURE (VAR this: StoreThemeCategoryDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        IF (~jm_booleanValue_0__h(StoreThemeCategory__super_isValid_0__h(this.jself))) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: StoreThemeCategoryDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_categoryHashMap: Object;
BEGIN
        l_categoryHashMap := StoreThemeCategory__super_toHashMap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_categoryHashMap, jgetf_NAME__cThemesData(ThemesData__s_getInstance_0__h()), this.f_themeVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_categoryHashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: StoreThemeCategoryDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_categoryVector: Object;
BEGIN
        l_categoryVector := StoreThemeCategory__super_toVector_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_categoryVector;
    RETURN NIL;
END m_toVector_0__p_rO;

