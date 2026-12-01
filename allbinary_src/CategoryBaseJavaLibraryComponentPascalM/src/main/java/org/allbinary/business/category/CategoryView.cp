(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category*)

(*jclass CategoryView extends Object implements DomNodeInterface*)
TYPE
  CategoryView* = POINTER TO CategoryViewDesc;
  CategoryViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_categoryInterface*: Object;
  END;
VAR
  CategoryView__sinit: BOOLEAN;
PROCEDURE CategoryView__clinit*();
BEGIN
    IF CategoryView__sinit THEN RETURN END;
    CategoryView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CategoryView__clinit;
PROCEDURE CategoryView__initFields*(this: CategoryView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CategoryView__initFields;
PROCEDURE CategoryView__init_1__pO*(this: CategoryView; l_categoryInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryInterface := l_categoryInterface;
END CategoryView__init_1__pO;
PROCEDURE CategoryView__new_1__pO*(l_categoryInterface: Object): Object;
  VAR this: CategoryView;
BEGIN
    CategoryView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryView__init_1__pO(this, l_categoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryView__new_1__pO;
PROCEDURE (VAR this: CategoryViewDesc) m_getCategoryInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_categoryInterface;
    RETURN NIL;
END m_getCategoryInterface_0__p_rO;
PROCEDURE (VAR this: CategoryViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_childCategoryVector: Object;
    l_size: INTEGER;
    l_anyType: Object;
    l_categoryPropertiesInterface: Object;
    l_isImpl: Object;
    l_categoryInterface: Object;
    l_childCategoryNode: Object;
    l_i: INTEGER;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_childCategoryVector := jm_getChildNodes_0__h__cCategoryInterface(this.f_categoryInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Number Of Children: "), jr_strI(jm_size_0__h__cBasicArrayList(l_childCategoryVector))), this.jself, jr_str("toXmlNode"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_childCategoryVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_anyType := jm_get_1__hI__cBasicArrayList(l_childCategoryVector, l_i);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_categoryPropertiesInterface := NIL;
            IF InterfaceUtil__s_isImplemented_2__hTO(jr_str("CategoryPropertiesInterface"), l_anyType) THEN
                l_categoryPropertiesInterface := jcast_CategoryPropertiesInterface(l_anyType);
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF InterfaceUtil__s_isImplemented_2__hTO(jr_str("CategoryInterface"), l_anyType) THEN
                l_categoryInterface := jcast_CategoryInterface(l_anyType);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_categoryPropertiesInterface := jm_getProperties_0__h__cCategoryInterface(l_categoryInterface);
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                l_isImpl := InterfaceUtil__s_viewAll_2__hOT(jr_classOf(l_anyType), jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN NIL END;
                jr_throw(Exception__new_1__hT(jr_concat(jr_concat(jr_strx("CategoryView found unknown object.\n"), jr_str("Show Testing:")), l_isImpl)));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_childCategoryNode := jm_toXmlNode_1__hO__cCategoryPropertiesView(CategoryPropertiesView__new_1__hO(l_categoryPropertiesInterface), l_document);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, l_childCategoryNode);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

