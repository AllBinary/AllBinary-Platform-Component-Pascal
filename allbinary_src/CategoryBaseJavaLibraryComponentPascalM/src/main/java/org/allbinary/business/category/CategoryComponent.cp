(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category*)

(*jclass CategoryComponent extends CategoryView implements TransformInterface*)
TYPE
  CategoryComponent* = POINTER TO CategoryComponentDesc;
  CategoryComponentDesc* = EXTENSIBLE RECORD (CategoryViewDesc)
    f_NO_TYPE*: INTEGER;
  END;
VAR
  CategoryComponent__sinit: BOOLEAN;
PROCEDURE CategoryComponent__clinit*();
BEGIN
    IF CategoryComponent__sinit THEN RETURN END;
    CategoryComponent__sinit := TRUE;
    CategoryView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CategoryComponent__clinit;
PROCEDURE CategoryComponent__initFields*(this: CategoryComponent);
BEGIN
    this.f_NO_TYPE := 0;
END CategoryComponent__initFields;
PROCEDURE CategoryComponent__init_1__pO*(this: CategoryComponent; l_categoryInterface: Object);
BEGIN
        CategoryView__init_1__hO(this, l_categoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        CategoryComponent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CategoryComponent__init_1__pO;
PROCEDURE CategoryComponent__new_1__pO*(l_categoryInterface: Object): Object;
  VAR this: CategoryComponent;
BEGIN
    CategoryComponent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryComponent__init_1__pO(this, l_categoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryComponent__new_1__pO;
PROCEDURE (VAR this: CategoryComponentDesc) m_getTypeId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_NO_TYPE;
    RETURN 0;
END m_getTypeId_0__p_rI;
PROCEDURE (VAR this: CategoryComponentDesc) m_getTransformDocumentInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getTransformDocumentInterface_0__p_rO;
PROCEDURE (VAR this: CategoryComponentDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;
PROCEDURE (VAR this: CategoryComponentDesc) m_setTransformDocumentInterface_1__pO_rV*(l_viewDocumentInterface: Object), EXTENSIBLE;
BEGIN
END m_setTransformDocumentInterface_1__pO_rV;
PROCEDURE (VAR this: CategoryComponentDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_document: Object;
BEGIN
        l_document := DomDocumentHelper__s_create_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cDocument(l_document, jm_toXmlNode_1__hO__cCategoryView(CategoryView__new_1__hO(CategoryComponent__u_getCategoryInterface_0__h(this.jself)), l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_document;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: CategoryComponentDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_view_0__p_rT;

