(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info*)

(*jclass TransformInfoHttpStore extends TransformInfoHttp implements TransformInfoHttpStoreInterface*)
TYPE
  TransformInfoHttpStore* = POINTER TO TransformInfoHttpStoreDesc;
  TransformInfoHttpStoreDesc* = EXTENSIBLE RECORD (TransformInfoHttpDesc)
    f_logUtil*: Object;
  END;
VAR
  TransformInfoHttpStore__sinit: BOOLEAN;
PROCEDURE TransformInfoHttpStore__clinit*();
BEGIN
    IF TransformInfoHttpStore__sinit THEN RETURN END;
    TransformInfoHttpStore__sinit := TRUE;
    TransformInfoHttp__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoHttpStore__clinit;
PROCEDURE TransformInfoHttpStore__initFields*(this: TransformInfoHttpStore);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoHttpStore__initFields;
PROCEDURE TransformInfoHttpStore__init_2__pOO*(this: TransformInfoHttpStore; l_propertiesHashMap: Object; l_pageContext: Object);
BEGIN
        TransformInfoHttp__init_3__hOOZ(this, l_propertiesHashMap, l_pageContext, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoHttpStore__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Properties HashMap: "), jm_toString_0__h__cHashMap(l_propertiesHashMap)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoHttpStore__init_2__pOO;
PROCEDURE TransformInfoHttpStore__new_2__pOO*(l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: TransformInfoHttpStore;
BEGIN
    TransformInfoHttpStore__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoHttpStore__init_2__pOO(this, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoHttpStore__new_2__pOO;
PROCEDURE TransformInfoHttpStore__init_3__pOOO*(this: TransformInfoHttpStore; l_databaseHashMap: Object; l_propertiesHashMap: Object; l_pageContext: Object);
  VAR
    l_stringBuffer: Object;
BEGIN
        TransformInfoHttp__init_3__hOOO(this, l_databaseHashMap, l_propertiesHashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoHttpStore__initFields(this);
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
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this, jr_str("Constructor(HashMap, HashMap , PageContext)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoHttpStore__u_setStoreName_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_databaseHashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()))));
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoHttpStore__init_3__pOOO;
PROCEDURE TransformInfoHttpStore__new_3__pOOO*(l_databaseHashMap: Object; l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: TransformInfoHttpStore;
BEGIN
    TransformInfoHttpStore__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoHttpStore__init_3__pOOO(this, l_databaseHashMap, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoHttpStore__new_3__pOOO;
PROCEDURE TransformInfoHttpStore__init_b_3__pOOO*(this: TransformInfoHttpStore; l_storeFrontInterface: Object; l_propertiesHashMap: Object; l_pageContext: Object);
BEGIN
        TransformInfoHttp__init_2__hOO(this, l_propertiesHashMap, l_pageContext);
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoHttpStore__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Properties HashMap: "), jm_toString_0__h__cHashMap(l_propertiesHashMap)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        TransformInfoHttpStore__u_setStoreName_1__hT(this, jm_getName_0__h__cStoreFrontInterface(l_storeFrontInterface));
        IF jr_exc # NIL THEN RETURN END;
END TransformInfoHttpStore__init_b_3__pOOO;
PROCEDURE TransformInfoHttpStore__new_b_3__pOOO*(l_storeFrontInterface: Object; l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: TransformInfoHttpStore;
BEGIN
    TransformInfoHttpStore__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoHttpStore__init_b_3__pOOO(this, l_storeFrontInterface, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoHttpStore__new_b_3__pOOO;
PROCEDURE (VAR this: TransformInfoHttpStoreDesc) m_getPath_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getMainPath_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_XSLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, TransformInfoHttpStore__u_getStoreName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_getPath_0__p_rT;
PROCEDURE (VAR this: TransformInfoHttpStoreDesc) m_getTemplateFilePath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AbPath__new_2__hOT(TransformInfoHttpStore__u_getPath_0__h(this.jself), TransformInfoHttpStore__u_getTemplateFile_0__h(this.jself));
    RETURN NIL;
END m_getTemplateFilePath_0__p_rO;
PROCEDURE (VAR this: TransformInfoHttpStoreDesc) m_getObjectConfigFilePath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AbPath__new_2__hOT(TransformInfoHttpStore__u_getPath_0__h(this.jself), TransformInfoHttpStore__u_getObjectConfigFile_0__h(this.jself));
    RETURN NIL;
END m_getObjectConfigFilePath_0__p_rO;
PROCEDURE (VAR this: TransformInfoHttpStoreDesc) m_getDataFilePath_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AbPath__new_2__hOT(TransformInfoHttpStore__u_getPath_0__h(this.jself), TransformInfoHttpStore__u_getDataFile_0__h(this.jself));
    RETURN NIL;
END m_getDataFilePath_0__p_rO;
PROCEDURE (VAR this: TransformInfoHttpStoreDesc) m_setStoreName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        TransformInfoHttpStore__super_setStoreName_1__hT(this.jself, l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_setStoreName_1__pT_rV;
PROCEDURE (VAR this: TransformInfoHttpStoreDesc) m_getStoreName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN TransformInfoHttpStore__super_getStoreName_0__h(this.jself);
    RETURN NIL;
END m_getStoreName_0__p_rT;

