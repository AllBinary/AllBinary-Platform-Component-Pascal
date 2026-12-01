(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.store.theme*)

(*jclass StoreThemeCategoryView extends CategoryView implements DomNodeInterface*)
TYPE
  StoreThemeCategoryView* = POINTER TO StoreThemeCategoryViewDesc;
  StoreThemeCategoryViewDesc* = EXTENSIBLE RECORD (CategoryViewDesc)
  END;
VAR
  StoreThemeCategoryView__sinit: BOOLEAN;
PROCEDURE StoreThemeCategoryView__clinit*();
BEGIN
    IF StoreThemeCategoryView__sinit THEN RETURN END;
    StoreThemeCategoryView__sinit := TRUE;
    CategoryView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreThemeCategoryView__clinit;
PROCEDURE StoreThemeCategoryView__initFields*(this: StoreThemeCategoryView);
BEGIN
END StoreThemeCategoryView__initFields;
PROCEDURE StoreThemeCategoryView__init_1__pO*(this: StoreThemeCategoryView; l_categoryInterface: Object);
BEGIN
        CategoryView__init_1__hO(this, jcast_StoreThemeCategoryInterface(l_categoryInterface));
        IF jr_exc # NIL THEN RETURN END;
        StoreThemeCategoryView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END StoreThemeCategoryView__init_1__pO;
PROCEDURE StoreThemeCategoryView__new_1__pO*(l_categoryInterface: Object): Object;
  VAR this: StoreThemeCategoryView;
BEGIN
    StoreThemeCategoryView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreThemeCategoryView__init_1__pO(this, l_categoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreThemeCategoryView__new_1__pO;
PROCEDURE (VAR this: StoreThemeCategoryViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_storeThemeCategoryInterface: Object;
    l_themeValidationArray: JObjArray;
    l_size: INTEGER;
    l_themeValidation: Object;
    l_index: INTEGER;
BEGIN
        l_node := StoreThemeCategoryView__super_toXmlNode_1__hO(this.jself, l_document);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeThemeCategoryInterface := jcast_StoreThemeCategoryInterface(StoreThemeCategoryView__u_getCategoryInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_themeValidationArray := jr_toObjArray(jm_toArray_0__h__cBasicArrayList(jm_getThemes_0__h__cStoreThemeCategoryInterface(l_storeThemeCategoryInterface)));
        IF jr_exc # NIL THEN RETURN NIL END;
        Arrays__s_sort_2__hAOO(l_themeValidationArray, ThemeComparator__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_themeValidationArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_themeValidation := jcast_ThemeValidation(l_themeValidationArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cThemeValidation(l_themeValidation, l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

