(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.search*)

(*jclass SearchParams extends Object*)
TYPE
  SearchParams* = POINTER TO SearchParamsDesc;
  SearchParamsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_columnsAndSearchValues*: Object;
    f_order*: Object;
    f_sortBy*: Object;
    f_listLength*: Object;
    f_startPage*: Object;
    f_endPage*: Object;
  END;
VAR
  SearchParams__sinit: BOOLEAN;
PROCEDURE SearchParams__clinit*();
BEGIN
    IF SearchParams__sinit THEN RETURN END;
    SearchParams__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SearchParams__clinit;
PROCEDURE SearchParams__initFields*(this: SearchParams);
BEGIN
END SearchParams__initFields;
PROCEDURE SearchParams__init_1__pO*(this: SearchParams; l_request: Object);
  VAR
    l_page: Object;
    l_index: INTEGER;
    l_columnName: Object;
    l_columnValue: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SearchParams__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_columnsAndSearchValues := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        SearchParams__u_setLength_1__hU(this, jm_getParameter_1__hT__cHttpServletRequest(l_request, SearchData__sget_LENGTH()));
        IF jr_exc # NIL THEN RETURN END;
        SearchParams__u_setOrder_1__hU(this, jm_getParameter_1__hT__cHttpServletRequest(l_request, SearchData__sget_ORDER()));
        IF jr_exc # NIL THEN RETURN END;
        l_page := jm_getParameter_1__hT__cHttpServletRequest(l_request, SearchData__sget_PAGE());
        IF jr_exc # NIL THEN RETURN END;
        SearchParams__u_setStartPage_1__hT(this, l_page);
        IF jr_exc # NIL THEN RETURN END;
        SearchParams__u_setEndPage_1__hT(this, l_page);
        IF jr_exc # NIL THEN RETURN END;
        SearchParams__u_setSortBy_1__hU(this, jm_getParameter_1__hT__cHttpServletRequest(l_request, SearchData__sget_SORTBY()));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        l_columnName := jm_getParameter_1__hT__cHttpServletRequest(l_request, jr_concat(SearchData__sget_COLUMNNAME(), jr_str("[0]")));
        IF jr_exc # NIL THEN RETURN END;
        l_columnValue := jm_getParameter_1__hT__cHttpServletRequest(l_request, jr_concat(SearchData__sget_COLUMNVALUE(), jr_str("[0]")));
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_columnName # NIL) DO
            IF jr_exc # NIL THEN RETURN END;
            SearchParams__u_add_2__hTT(this, l_columnName, l_columnValue);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
            l_columnName := jm_getParameter_1__hT__cHttpServletRequest(l_request, jr_concat(jr_concat(jr_concat(SearchData__sget_COLUMNNAME(), jr_str("[")), jr_strI(l_index)), jr_str("]")));
            IF jr_exc # NIL THEN RETURN END;
            l_columnValue := jm_getParameter_1__hT__cHttpServletRequest(l_request, jr_concat(jr_concat(jr_concat(SearchData__sget_COLUMNVALUE(), jr_str("[")), jr_strI(l_index)), jr_str("]")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END SearchParams__init_1__pO;
PROCEDURE SearchParams__new_1__pO*(l_request: Object): Object;
  VAR this: SearchParams;
BEGIN
    SearchParams__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SearchParams__init_1__pO(this, l_request);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SearchParams__new_1__pO;
PROCEDURE (VAR this: SearchParamsDesc) m_add_2__pTT_rV*(l_column: Object; l_value: Object), EXTENSIBLE;
BEGIN
        jm_put_2__hTT__cHashMap(this.f_columnsAndSearchValues, l_column, l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_add_2__pTT_rV;
PROCEDURE (VAR this: SearchParamsDesc) m_setOrder_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_order := l_value;
END m_setOrder_1__pT_rV;
PROCEDURE (VAR this: SearchParamsDesc) m_setSortBy_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_sortBy := l_value;
END m_setSortBy_1__pT_rV;
PROCEDURE (VAR this: SearchParamsDesc) m_setLength_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_listLength := l_value;
END m_setLength_1__pT_rV;
PROCEDURE (VAR this: SearchParamsDesc) m_setStartPage_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_startPage := l_value;
END m_setStartPage_1__pT_rV;
PROCEDURE (VAR this: SearchParamsDesc) m_setEndPage_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_endPage := l_value;
END m_setEndPage_1__pT_rV;
PROCEDURE (VAR this: SearchParamsDesc) m_get_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_columnsAndSearchValues;
    RETURN NIL;
END m_get_0__p_rO;
PROCEDURE (VAR this: SearchParamsDesc) m_getOrder_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_order;
    RETURN NIL;
END m_getOrder_0__p_rT;
PROCEDURE (VAR this: SearchParamsDesc) m_getSortBy_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_sortBy;
    RETURN NIL;
END m_getSortBy_0__p_rT;
PROCEDURE (VAR this: SearchParamsDesc) m_getLength_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_listLength;
    RETURN NIL;
END m_getLength_0__p_rT;
PROCEDURE (VAR this: SearchParamsDesc) m_getLengthInt_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        IF (this.f_listLength # NIL) THEN
            RETURN Integer__new_1__hT(this.f_listLength);
        ELSE
            RETURN Integer__new_1__hI(0);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getLengthInt_0__p_rO;
PROCEDURE (VAR this: SearchParamsDesc) m_getStartPage_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_startPage;
    RETURN NIL;
END m_getStartPage_0__p_rT;
PROCEDURE (VAR this: SearchParamsDesc) m_getEndPage_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_endPage;
    RETURN NIL;
END m_getEndPage_0__p_rT;
PROCEDURE (VAR this: SearchParamsDesc) m_getStartPageInt_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        IF (this.f_startPage # NIL) THEN
            RETURN Integer__new_1__hT(this.f_startPage);
        ELSE
            RETURN Integer__new_1__hI(0);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getStartPageInt_0__p_rO;
PROCEDURE (VAR this: SearchParamsDesc) m_getEndPageInt_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        IF (this.f_endPage # NIL) THEN
            RETURN Integer__new_1__hT(this.f_endPage);
        ELSE
            RETURN Integer__new_1__hI(0);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getEndPageInt_0__p_rO;
PROCEDURE (VAR this: SearchParamsDesc) m_getParamsNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_paramsNode: Object;
BEGIN
        l_paramsNode := ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, SearchData__sget_PARAMS(), SearchData__sget_PARAMS());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_paramsNode, SearchParams__u_getFieldsNode_1__hO(this.jself, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_paramsNode, SearchParams__u_getOrderNode_1__hO(this.jself, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_paramsNode, SearchParams__u_getSortByNode_1__hO(this.jself, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_paramsNode, SearchParams__u_getLengthNode_1__hO(this.jself, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_paramsNode;
    RETURN NIL;
END m_getParamsNode_1__pO_rO;
PROCEDURE (VAR this: SearchParamsDesc) m_getFieldsNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_fieldsNode: Object;
    l_set: Object;
    l_searchValueArray: JObjArray;
    l_size: INTEGER;
    l_key: Object;
    l_searchValue: Object;
    l_index: INTEGER;
BEGIN
        l_fieldsNode := ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, SearchData__sget_FIELDS(), jm_toString_0__h__cInteger(Integer__new_1__hI(jm_size_0__h__cHashMap(this.f_columnsAndSearchValues))));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_set := jm_keySet_0__h__cHashMap(this.f_columnsAndSearchValues);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_searchValueArray := jm_toArray_0__h__cSet(l_set);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_searchValueArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_key := jcast_String(l_searchValueArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_searchValue := jcast_String(jm_get_1__hT__cHashMap(this.f_columnsAndSearchValues, l_key));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_fieldsNode, ModDomHelper__s_createNameValueNodes_4__hOTTT(l_document, SearchData__sget_FIELD(), l_key, ToDomHelper__s_convertNull_1__hT(l_searchValue)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_fieldsNode;
    RETURN NIL;
END m_getFieldsNode_1__pO_rO;
PROCEDURE (VAR this: SearchParamsDesc) m_getOrderNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, SearchData__sget_ORDER(), ToDomHelper__s_convertNull_1__hO(SearchParams__u_getOrder_0__h(this.jself)));
    RETURN NIL;
END m_getOrderNode_1__pO_rO;
PROCEDURE (VAR this: SearchParamsDesc) m_getSortByNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, SearchData__sget_SORTBY(), ToDomHelper__s_convertNull_1__hO(SearchParams__u_getSortBy_0__h(this.jself)));
    RETURN NIL;
END m_getSortByNode_1__pO_rO;
PROCEDURE (VAR this: SearchParamsDesc) m_getLengthNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, SearchData__sget_LENGTH(), ToDomHelper__s_convertNull_1__hO(SearchParams__u_getLength_0__h(this.jself)));
    RETURN NIL;
END m_getLengthNode_1__pO_rO;

