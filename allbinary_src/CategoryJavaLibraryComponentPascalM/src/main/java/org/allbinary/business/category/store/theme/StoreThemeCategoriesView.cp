(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.store.theme*)

(*jclass StoreThemeCategoriesView extends Object implements DomNodeInterface*)
TYPE
  StoreThemeCategoriesView* = POINTER TO StoreThemeCategoriesViewDesc;
  StoreThemeCategoriesViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_categoryInterface*: Object;
  END;
VAR
  StoreThemeCategoriesView__sinit: BOOLEAN;
PROCEDURE StoreThemeCategoriesView__clinit*();
BEGIN
    IF StoreThemeCategoriesView__sinit THEN RETURN END;
    StoreThemeCategoriesView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreThemeCategoriesView__clinit;
PROCEDURE StoreThemeCategoriesView__initFields*(this: StoreThemeCategoriesView);
BEGIN
END StoreThemeCategoriesView__initFields;
PROCEDURE StoreThemeCategoriesView__init_1__pO*(this: StoreThemeCategoriesView; l_categoryInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreThemeCategoriesView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryInterface := l_categoryInterface;
END StoreThemeCategoriesView__init_1__pO;
PROCEDURE StoreThemeCategoriesView__new_1__pO*(l_categoryInterface: Object): Object;
  VAR this: StoreThemeCategoriesView;
BEGIN
    StoreThemeCategoriesView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreThemeCategoriesView__init_1__pO(this, l_categoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreThemeCategoriesView__new_1__pO;
PROCEDURE (VAR this: StoreThemeCategoriesViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_childArray: JObjArray;
    l_size: INTEGER;
    l_childCategoryInterface: Object;
    l_childCategoryNode: Object;
    l_i: INTEGER;
BEGIN
        l_node := jm_toXmlNode_1__hO__cStoreThemeCategoryView(StoreThemeCategoryView__new_1__hO(this.f_categoryInterface), l_document);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_childArray := jm_toArray_0__h(jm_getChildNodes_0__h__cStoreThemeCategoryInterface(this.f_categoryInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_childArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_childCategoryInterface := jcast_CategoryInterface(l_childArray.a[l_i]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_childCategoryNode := jm_toXmlNode_1__hO__cStoreThemeCategoriesView(StoreThemeCategoriesView__new_1__hO(jcast_StoreThemeCategoryInterface(l_childCategoryInterface)), l_document);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, l_childCategoryNode);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

