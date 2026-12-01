(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.search*)

(*jclass SearchRequest extends AbContext*)
TYPE
  SearchRequest* = POINTER TO SearchRequestDesc;
  SearchRequestDesc* = EXTENSIBLE RECORD (AbContextDesc)
    f_xslFile*: Object;
    f_pageName*: Object;
    f_contentType*: Object;
    f_searchParams*: Object;
    f_storeFront*: Object;
  END;
VAR
  SearchRequest__sinit: BOOLEAN;
PROCEDURE SearchRequest__clinit*();
BEGIN
    IF SearchRequest__sinit THEN RETURN END;
    SearchRequest__sinit := TRUE;
    AbContext__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SearchRequest__clinit;
PROCEDURE SearchRequest__initFields*(this: SearchRequest);
BEGIN
END SearchRequest__initFields;
PROCEDURE SearchRequest__init_6__pOOTTOO*(this: SearchRequest; l_storeFront: Object; l_searchParams: Object; l_xslFile: Object; l_contentType: Object; l_propertiesHashMap: Object; l_pageContext: Object);
BEGIN
        AbContext__init_2__hOO(this, l_propertiesHashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        SearchRequest__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_storeFront := l_storeFront;
        this.f_searchParams := l_searchParams;
        this.f_xslFile := l_xslFile;
        this.f_pageName := this.f_pageName;
        this.f_contentType := l_contentType;
END SearchRequest__init_6__pOOTTOO;
PROCEDURE SearchRequest__new_6__pOOTTOO*(l_storeFront: Object; l_searchParams: Object; l_xslFile: Object; l_contentType: Object; l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: SearchRequest;
BEGIN
    SearchRequest__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SearchRequest__init_6__pOOTTOO(this, l_storeFront, l_searchParams, l_xslFile, l_contentType, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SearchRequest__new_6__pOOTTOO;
PROCEDURE (VAR this: SearchRequestDesc) m_setStoreFront_1__pO_rV*(l_storeFront: Object), EXTENSIBLE;
BEGIN
        this.f_storeFront := l_storeFront;
END m_setStoreFront_1__pO_rV;
PROCEDURE (VAR this: SearchRequestDesc) m_setParams_1__pO_rV*(l_searchParams: Object), EXTENSIBLE;
BEGIN
        this.f_searchParams := l_searchParams;
END m_setParams_1__pO_rV;
PROCEDURE (VAR this: SearchRequestDesc) m_setXslFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_xslFile := l_value;
END m_setXslFile_1__pT_rV;
PROCEDURE (VAR this: SearchRequestDesc) m_setFileBaseName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_pageName := l_value;
END m_setFileBaseName_1__pT_rV;
PROCEDURE (VAR this: SearchRequestDesc) m_setContentType_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_contentType := l_value;
END m_setContentType_1__pT_rV;
PROCEDURE (VAR this: SearchRequestDesc) m_getStoreFront_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_storeFront;
    RETURN NIL;
END m_getStoreFront_0__p_rO;
PROCEDURE (VAR this: SearchRequestDesc) m_getParams_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_searchParams;
    RETURN NIL;
END m_getParams_0__p_rO;
PROCEDURE (VAR this: SearchRequestDesc) m_getXslFile_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_xslFile;
    RETURN NIL;
END m_getXslFile_0__p_rT;
PROCEDURE (VAR this: SearchRequestDesc) m_getFileBaseName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_pageName;
    RETURN NIL;
END m_getFileBaseName_0__p_rT;
PROCEDURE (VAR this: SearchRequestDesc) m_getContentType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_contentType;
    RETURN NIL;
END m_getContentType_0__p_rT;
PROCEDURE (VAR this: SearchRequestDesc) m_getFileBaseNameNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, SearchData__sget_FILENAME(), SearchRequest__u_getFileBaseName_0__h(this.jself));
    RETURN NIL;
END m_getFileBaseNameNode_1__pO_rO;

