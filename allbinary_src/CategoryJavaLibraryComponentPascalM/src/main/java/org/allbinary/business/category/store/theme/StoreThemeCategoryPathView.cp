(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.store.theme*)

(*jclass StoreThemeCategoryPathView extends CategoryView implements DomNodeInterface*)
TYPE
  StoreThemeCategoryPathView* = POINTER TO StoreThemeCategoryPathViewDesc;
  StoreThemeCategoryPathViewDesc* = EXTENSIBLE RECORD (CategoryViewDesc)
  END;
VAR
  StoreThemeCategoryPathView__sinit: BOOLEAN;
PROCEDURE StoreThemeCategoryPathView__clinit*();
BEGIN
    IF StoreThemeCategoryPathView__sinit THEN RETURN END;
    StoreThemeCategoryPathView__sinit := TRUE;
    CategoryView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreThemeCategoryPathView__clinit;
PROCEDURE StoreThemeCategoryPathView__initFields*(this: StoreThemeCategoryPathView);
BEGIN
END StoreThemeCategoryPathView__initFields;
PROCEDURE StoreThemeCategoryPathView__init_1__pO*(this: StoreThemeCategoryPathView; l_categoryInterface: Object);
BEGIN
        CategoryView__init_1__hO(this, jcast_StoreThemeCategoryInterface(l_categoryInterface));
        IF jr_exc # NIL THEN RETURN END;
        StoreThemeCategoryPathView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END StoreThemeCategoryPathView__init_1__pO;
PROCEDURE StoreThemeCategoryPathView__new_1__pO*(l_categoryInterface: Object): Object;
  VAR this: StoreThemeCategoryPathView;
BEGIN
    StoreThemeCategoryPathView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreThemeCategoryPathView__init_1__pO(this, l_categoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreThemeCategoryPathView__new_1__pO;
PROCEDURE (VAR this: StoreThemeCategoryPathViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_storeThemeCategoryInterface: Object;
    l_themeArray: JObjArray;
    l_size: INTEGER;
    l_themeValidation: Object;
    l_domNodeInterface: Object;
    l_i: INTEGER;
BEGIN
        l_node := StoreThemeCategoryPathView__super_toXmlNode_1__hO(this.jself, l_document);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeThemeCategoryInterface := jcast_StoreThemeCategoryInterface(StoreThemeCategoryPathView__u_getCategoryInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_themeArray := jm_toArray_0__h__cBasicArrayList(jm_getThemes_0__h__cStoreThemeCategoryInterface(l_storeThemeCategoryInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_themeArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_themeValidation := jcast_ThemeValidation(l_themeArray.a[l_i]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_domNodeInterface := jcast_DomNodeInterface(ThemePropertiesView__new_1__hO(jcast_ThemeInterface(l_themeValidation)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cDomNodeInterface(l_domNodeInterface, l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

