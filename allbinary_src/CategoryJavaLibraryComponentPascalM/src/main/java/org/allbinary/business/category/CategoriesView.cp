(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category*)

(*jclass CategoriesView extends Object implements DomNodeInterface*)
TYPE
  CategoriesView* = POINTER TO CategoriesViewDesc;
  CategoriesViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_categoryInterface*: Object;
  END;
VAR
  CategoriesView__sinit: BOOLEAN;
PROCEDURE CategoriesView__clinit*();
BEGIN
    IF CategoriesView__sinit THEN RETURN END;
    CategoriesView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CategoriesView__clinit;
PROCEDURE CategoriesView__initFields*(this: CategoriesView);
BEGIN
END CategoriesView__initFields;
PROCEDURE CategoriesView__init_1__pO*(this: CategoriesView; l_categoryInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoriesView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryInterface := l_categoryInterface;
END CategoriesView__init_1__pO;
PROCEDURE CategoriesView__new_1__pO*(l_categoryInterface: Object): Object;
  VAR this: CategoriesView;
BEGIN
    CategoriesView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoriesView__init_1__pO(this, l_categoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoriesView__new_1__pO;
PROCEDURE (VAR this: CategoriesViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_childArray: JObjArray;
    l_size: INTEGER;
    l_childCategoryInterface: Object;
    l_childCategoryNode: Object;
    l_i: INTEGER;
BEGIN
        l_node := jm_toXmlNode_1__hO__cCategoryView(CategoryView__new_1__hO(this.f_categoryInterface), l_document);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_childArray := jm_toArray_0__h__cBasicArrayList(jm_getChildNodes_0__h__cCategoryInterface(this.f_categoryInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_childArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_childCategoryInterface := jcast_CategoryInterface(l_childArray.a[l_i]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_childCategoryNode := jm_toXmlNode_1__hO__cCategoriesView(CategoriesView__new_1__hO(l_childCategoryInterface), l_document);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, l_childCategoryNode);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

