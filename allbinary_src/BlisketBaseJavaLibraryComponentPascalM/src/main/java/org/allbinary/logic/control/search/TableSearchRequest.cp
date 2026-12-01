(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.search*)

(*jclass TableSearchRequest extends Object*)
TYPE
  TableSearchRequest* = POINTER TO TableSearchRequestDesc;
  TableSearchRequestDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_xslFile*: Object;
    f_pageName*: Object;
    f_contentType*: Object;
    f_keywords*: Object;
    f_searchParams*: Object;
  END;
VAR
  TableSearchRequest__sinit: BOOLEAN;
PROCEDURE TableSearchRequest__clinit*();
BEGIN
    IF TableSearchRequest__sinit THEN RETURN END;
    TableSearchRequest__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TableSearchRequest__clinit;
PROCEDURE TableSearchRequest__initFields*(this: TableSearchRequest);
BEGIN
END TableSearchRequest__initFields;
PROCEDURE TableSearchRequest__init_4__pTOTT*(this: TableSearchRequest; l_keywords: Object; l_searchParams: Object; l_xslFile: Object; l_contentType: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TableSearchRequest__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_keywords := l_keywords;
        this.f_searchParams := l_searchParams;
        this.f_xslFile := l_xslFile;
        this.f_pageName := this.f_pageName;
        this.f_contentType := l_contentType;
END TableSearchRequest__init_4__pTOTT;
PROCEDURE TableSearchRequest__new_4__pTOTT*(l_keywords: Object; l_searchParams: Object; l_xslFile: Object; l_contentType: Object): Object;
  VAR this: TableSearchRequest;
BEGIN
    TableSearchRequest__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TableSearchRequest__init_4__pTOTT(this, l_keywords, l_searchParams, l_xslFile, l_contentType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TableSearchRequest__new_4__pTOTT;
PROCEDURE (VAR this: TableSearchRequestDesc) m_setKeywords_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_keywords := l_value;
END m_setKeywords_1__pT_rV;
PROCEDURE (VAR this: TableSearchRequestDesc) m_setParams_1__pO_rV*(l_searchParams: Object), EXTENSIBLE;
BEGIN
        this.f_searchParams := l_searchParams;
END m_setParams_1__pO_rV;
PROCEDURE (VAR this: TableSearchRequestDesc) m_setXslFile_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_xslFile := l_value;
END m_setXslFile_1__pT_rV;
PROCEDURE (VAR this: TableSearchRequestDesc) m_setFileBaseName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_pageName := l_value;
END m_setFileBaseName_1__pT_rV;
PROCEDURE (VAR this: TableSearchRequestDesc) m_setContentType_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_contentType := l_value;
END m_setContentType_1__pT_rV;
PROCEDURE (VAR this: TableSearchRequestDesc) m_getKeywords_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_keywords;
    RETURN NIL;
END m_getKeywords_0__p_rT;
PROCEDURE (VAR this: TableSearchRequestDesc) m_getParams_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_searchParams;
    RETURN NIL;
END m_getParams_0__p_rO;
PROCEDURE (VAR this: TableSearchRequestDesc) m_getXslFile_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_path: Object;
BEGIN
        l_path := jr_concat(jr_concat(URLGLOBALS__s_getMainPath_0__h(), jgetf_XSLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h())), this.f_xslFile);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_path;
    RETURN NIL;
END m_getXslFile_0__p_rT;
PROCEDURE (VAR this: TableSearchRequestDesc) m_getFileBaseName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_pageName;
    RETURN NIL;
END m_getFileBaseName_0__p_rT;
PROCEDURE (VAR this: TableSearchRequestDesc) m_getContentType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_contentType;
    RETURN NIL;
END m_getContentType_0__p_rT;
PROCEDURE (VAR this: TableSearchRequestDesc) m_getFileBaseNameNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, SearchData__sget_FILENAME(), TableSearchRequest__u_getFileBaseName_0__h(this.jself));
    RETURN NIL;
END m_getFileBaseNameNode_1__pO_rO;

