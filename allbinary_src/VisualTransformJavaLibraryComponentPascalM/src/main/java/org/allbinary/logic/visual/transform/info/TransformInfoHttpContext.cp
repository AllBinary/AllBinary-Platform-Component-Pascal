(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info*)

(*jclass TransformInfoHttpContext extends TransformInfoHttp*)
TYPE
  TransformInfoHttpContext* = POINTER TO TransformInfoHttpContextDesc;
  TransformInfoHttpContextDesc* = EXTENSIBLE RECORD (TransformInfoHttpDesc)
    f_logUtil*: Object;
  END;
VAR
  TransformInfoHttpContext__sinit: BOOLEAN;
PROCEDURE TransformInfoHttpContext__clinit*();
BEGIN
    IF TransformInfoHttpContext__sinit THEN RETURN END;
    TransformInfoHttpContext__sinit := TRUE;
    TransformInfoHttp__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoHttpContext__clinit;
PROCEDURE TransformInfoHttpContext__initFields*(this: TransformInfoHttpContext);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoHttpContext__initFields;
PROCEDURE TransformInfoHttpContext__init_3__pOOO*(this: TransformInfoHttpContext; l_databaseHashMap: Object; l_propertiesHashMap: Object; l_pageContext: Object);
  VAR
    l_stringBuffer: Object;
BEGIN
        TransformInfoHttp__init_3__hOOO(this, l_databaseHashMap, l_propertiesHashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoHttpContext__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Database HashMap: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cHashMap(l_databaseHashMap));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nProperties HashMap: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cHashMap(l_propertiesHashMap));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoHttpContext__u_setStoreName_1__hT(this, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoHttpContext__init_3__pOOO;
PROCEDURE TransformInfoHttpContext__new_3__pOOO*(l_databaseHashMap: Object; l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: TransformInfoHttpContext;
BEGIN
    TransformInfoHttpContext__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoHttpContext__init_3__pOOO(this, l_databaseHashMap, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoHttpContext__new_3__pOOO;
PROCEDURE TransformInfoHttpContext__init_2__pOO*(this: TransformInfoHttpContext; l_propertiesHashMap: Object; l_pageContext: Object);
BEGIN
        TransformInfoHttp__init_2__hOO(this, l_propertiesHashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoHttpContext__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Properties HashMap: "), jm_toString_0__h__cHashMap(l_propertiesHashMap)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoHttpContext__u_setStoreName_1__hT(this, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoHttpContext__init_2__pOO;
PROCEDURE TransformInfoHttpContext__new_2__pOO*(l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: TransformInfoHttpContext;
BEGIN
    TransformInfoHttpContext__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoHttpContext__init_2__pOO(this, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoHttpContext__new_2__pOO;
PROCEDURE (VAR this: TransformInfoHttpContextDesc) m_getPath_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getMainPath_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_XSLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_INSTALLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, TransformInfoHttpContext__u_getStoreName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_getPath_0__p_rT;
PROCEDURE (VAR this: TransformInfoHttpContextDesc) m_getTemplateFilePath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AbPath__new_2__hOT(TransformInfoHttpContext__u_getPath_0__h(this.jself), TransformInfoHttpContext__u_getTemplateFile_0__h(this.jself));
    RETURN NIL;
END m_getTemplateFilePath_0__p_rO;
PROCEDURE (VAR this: TransformInfoHttpContextDesc) m_getObjectConfigFilePath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AbPath__new_2__hOT(TransformInfoHttpContext__u_getPath_0__h(this.jself), TransformInfoHttpContext__u_getObjectConfigFile_0__h(this.jself));
    RETURN NIL;
END m_getObjectConfigFilePath_0__p_rO;
PROCEDURE (VAR this: TransformInfoHttpContextDesc) m_getDataFilePath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AbPath__new_2__hOT(TransformInfoHttpContext__u_getPath_0__h(this.jself), TransformInfoHttpContext__u_getDataFile_0__h(this.jself));
    RETURN NIL;
END m_getDataFilePath_0__p_rO;

