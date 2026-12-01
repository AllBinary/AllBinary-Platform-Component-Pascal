(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.properties*)

(*jclass CategoryPropertiesView extends Object implements DomNodeInterface*)
TYPE
  CategoryPropertiesView* = POINTER TO CategoryPropertiesViewDesc;
  CategoryPropertiesViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_categoryPropertiesInterface*: Object;
  END;
VAR
  CategoryPropertiesView__sinit: BOOLEAN;
PROCEDURE CategoryPropertiesView__clinit*();
BEGIN
    IF CategoryPropertiesView__sinit THEN RETURN END;
    CategoryPropertiesView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CategoryPropertiesView__clinit;
PROCEDURE CategoryPropertiesView__initFields*(this: CategoryPropertiesView);
BEGIN
END CategoryPropertiesView__initFields;
PROCEDURE CategoryPropertiesView__init_1__pO*(this: CategoryPropertiesView; l_categoryPropertiesInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryPropertiesView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_categoryPropertiesInterface := l_categoryPropertiesInterface;
END CategoryPropertiesView__init_1__pO;
PROCEDURE CategoryPropertiesView__new_1__pO*(l_categoryPropertiesInterface: Object): Object;
  VAR this: CategoryPropertiesView;
BEGIN
    CategoryPropertiesView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryPropertiesView__init_1__pO(this, l_categoryPropertiesInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryPropertiesView__new_1__pO;
PROCEDURE (VAR this: CategoryPropertiesViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_categoryNode: Object;
    l_newCategoryNode: Object;
BEGIN
        l_categoryNode := jm_createElement_1__hT__cDocument(l_document, jgetf_NAME__cCategoryData(CategoryData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newCategoryNode := jcast_Element(l_categoryNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setAttribute_2__hTT__cElement(l_newCategoryNode, jgetf_LABEL__cCategoryData(CategoryData__s_getInstance_0__h()), jm_getValue_0__h__cCategoryPropertiesInterface(this.f_categoryPropertiesInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_categoryNode;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

