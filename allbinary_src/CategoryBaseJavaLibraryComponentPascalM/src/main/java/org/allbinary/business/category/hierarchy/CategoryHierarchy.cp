(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.hierarchy*)

(*jclass CategoryHierarchy extends Object implements CategoryHierarchyInterface*)
TYPE
  CategoryHierarchy* = POINTER TO CategoryHierarchyDesc;
  CategoryHierarchyDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_rootCategoryInterface*: Object;
    f_parentCategoryInterface*: Object;
    f_level*: INTEGER;
  END;
VAR
  CategoryHierarchy__sinit: BOOLEAN;
PROCEDURE CategoryHierarchy__clinit*();
BEGIN
    IF CategoryHierarchy__sinit THEN RETURN END;
    CategoryHierarchy__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CategoryHierarchy__clinit;
PROCEDURE CategoryHierarchy__initFields*(this: CategoryHierarchy);
BEGIN
END CategoryHierarchy__initFields;
PROCEDURE CategoryHierarchy__init_2__pOO*(this: CategoryHierarchy; l_rootCategoryInterface: Object; l_parentCategoryInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryHierarchy__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_level := 0;
        CategoryHierarchy__u_setRoot_1__hO(this, l_rootCategoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        CategoryHierarchy__u_setParent_1__hO(this, l_parentCategoryInterface);
        IF jr_exc # NIL THEN RETURN END;
END CategoryHierarchy__init_2__pOO;
PROCEDURE CategoryHierarchy__new_2__pOO*(l_rootCategoryInterface: Object; l_parentCategoryInterface: Object): Object;
  VAR this: CategoryHierarchy;
BEGIN
    CategoryHierarchy__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryHierarchy__init_2__pOO(this, l_rootCategoryInterface, l_parentCategoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryHierarchy__new_2__pOO;
PROCEDURE CategoryHierarchy__init_3__pOOI*(this: CategoryHierarchy; l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_level: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryHierarchy__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_level := l_level;
        CategoryHierarchy__u_setRoot_1__hO(this, l_rootCategoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        CategoryHierarchy__u_setParent_1__hO(this, l_parentCategoryInterface);
        IF jr_exc # NIL THEN RETURN END;
END CategoryHierarchy__init_3__pOOI;
PROCEDURE CategoryHierarchy__new_3__pOOI*(l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_level: INTEGER): Object;
  VAR this: CategoryHierarchy;
BEGIN
    CategoryHierarchy__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryHierarchy__init_3__pOOI(this, l_rootCategoryInterface, l_parentCategoryInterface, l_level);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryHierarchy__new_3__pOOI;
PROCEDURE CategoryHierarchy__init_3__pOOO*(this: CategoryHierarchy; l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_categoryPropertiesHashMap: Object);
  VAR
    l_levelString: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryHierarchy__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_levelString := jm_getNonNull_1__hT__cStringUtil(StringUtil__s_getInstance_0__h(), jcast_String(jm_get_1__hT__cHashMap(l_categoryPropertiesHashMap, jgetf_LEVEL__cCategoryData(CategoryData__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_level := jm_intValue_0__h__cInteger(Integer__s_valueOf_1__hT(l_levelString));
        IF jr_exc # NIL THEN RETURN END;
        CategoryHierarchy__u_setRoot_1__hO(this, l_rootCategoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        CategoryHierarchy__u_setParent_1__hO(this, l_parentCategoryInterface);
        IF jr_exc # NIL THEN RETURN END;
END CategoryHierarchy__init_3__pOOO;
PROCEDURE CategoryHierarchy__new_3__pOOO*(l_rootCategoryInterface: Object; l_parentCategoryInterface: Object; l_categoryPropertiesHashMap: Object): Object;
  VAR this: CategoryHierarchy;
BEGIN
    CategoryHierarchy__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryHierarchy__init_3__pOOO(this, l_rootCategoryInterface, l_parentCategoryInterface, l_categoryPropertiesHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryHierarchy__new_3__pOOO;
PROCEDURE (VAR this: CategoryHierarchyDesc) m_getLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_level;
    RETURN 0;
END m_getLevel_0__p_rI;
PROCEDURE (VAR this: CategoryHierarchyDesc) m_getLevelString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN Integer__s_toString_1__hI(this.f_level);
    RETURN NIL;
END m_getLevelString_0__p_rT;
PROCEDURE (VAR this: CategoryHierarchyDesc) m_setLevel_1__pI_rV*(l_level: INTEGER), EXTENSIBLE;
BEGIN
        this.f_level := l_level;
END m_setLevel_1__pI_rV;
PROCEDURE (VAR this: CategoryHierarchyDesc) m_setParent_1__pO_rV*(l_categoryInterface: Object), EXTENSIBLE;
BEGIN
        this.f_parentCategoryInterface := l_categoryInterface;
END m_setParent_1__pO_rV;
PROCEDURE (VAR this: CategoryHierarchyDesc) m_setRoot_1__pO_rV*(l_categoryInterface: Object), EXTENSIBLE;
BEGIN
        this.f_rootCategoryInterface := l_categoryInterface;
END m_setRoot_1__pO_rV;
PROCEDURE (VAR this: CategoryHierarchyDesc) m_getRoot_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rootCategoryInterface;
    RETURN NIL;
END m_getRoot_0__p_rO;
PROCEDURE (VAR this: CategoryHierarchyDesc) m_getParent_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_parentCategoryInterface;
    RETURN NIL;
END m_getParent_0__p_rO;

