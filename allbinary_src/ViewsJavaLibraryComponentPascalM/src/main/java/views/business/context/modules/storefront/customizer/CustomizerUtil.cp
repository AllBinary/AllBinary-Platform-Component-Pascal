(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer*)

(*jclass CustomizerUtil extends Object*)
TYPE
  CustomizerUtil* = POINTER TO CustomizerUtilDesc;
  CustomizerUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  CustomizerUtil__sinit: BOOLEAN;
  CustomizerUtil__sv_instance*: Object;
PROCEDURE CustomizerUtil__sget_instance*(): Object; BEGIN CustomizerUtil__clinit(); RETURN CustomizerUtil__sv_instance END CustomizerUtil__sget_instance;
PROCEDURE CustomizerUtil__sset_instance*(v: Object): Object; BEGIN CustomizerUtil__clinit(); CustomizerUtil__sv_instance := v; RETURN v END CustomizerUtil__sset_instance;
PROCEDURE CustomizerUtil__clinit*();
BEGIN
    IF CustomizerUtil__sinit THEN RETURN END;
    CustomizerUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CustomizerUtil__sv_instance := CustomizerUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomizerUtil__clinit;
PROCEDURE CustomizerUtil__initFields*(this: CustomizerUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomizerUtil__initFields;
PROCEDURE CustomizerUtil__s_getInstance_0__p*(): Object;
BEGIN
    CustomizerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CustomizerUtil__sget_instance();
    RETURN NIL;
END CustomizerUtil__s_getInstance_0__p;
PROCEDURE CustomizerUtil__init_0__p*(this: CustomizerUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomizerUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomizerUtil__init_0__p;
PROCEDURE CustomizerUtil__new_0__p*(): Object;
  VAR this: CustomizerUtil;
BEGIN
    CustomizerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomizerUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomizerUtil__new_0__p;
PROCEDURE (VAR this: CustomizerUtilDesc) m_getTransformInfoInterfaceToCustomize_2__pOO_rO*(l_customizerTransformInfoInterface: Object; l_transformInfoInterface: Object): Object, EXTENSIBLE;
  VAR
    l_transformInfoEntityInterface: Object;
    l_viewName: Object;
    l_httpTransformInfoInterface: Object;
    l_customizedTransformInfoInterface: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_customizerTransformInfoInterface)), this.jself, jr_str("getTransformInfoInterfaceToCustomize()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_transformInfoEntityInterface := TransformInfoEntityBuilder__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_viewName := jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(l_customizerTransformInfoInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_customizedTransformInfoInterface := jm_get_3__hTOO__cTransformInfoEntity(l_transformInfoEntityInterface, l_viewName, jm_getPropertiesHashMap_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface), jm_getPageContext_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_customizedTransformInfoInterface;
    RETURN NIL;
END m_getTransformInfoInterfaceToCustomize_2__pOO_rO;
PROCEDURE (VAR this: CustomizerUtilDesc) m_getTransformInfoObjectConfigComponentNodesToCustomize_2__pOO_rO*(l_customizerTransformInfoInterface: Object; l_transformInfoInterface: Object): Object, EXTENSIBLE;
  VAR
    l_transformInfoEntityInterface: Object;
    l_viewName: Object;
    l_httpTransformInfoInterface: Object;
    l_customizedTransformInfoInterface: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_customizerTransformInfoInterface)), this.jself, jr_str("getTransformInfoObjectConfigComponentNodesToCustomize()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_transformInfoEntityInterface := TransformInfoEntityBuilder__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_viewName := jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(l_customizerTransformInfoInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_customizedTransformInfoInterface := jm_get_3__hTOO__cTransformInfoEntity(l_transformInfoEntityInterface, l_viewName, jm_getPropertiesHashMap_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface), jm_getPageContext_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CustomizerUtil__u_getTransformInfoObjectConfigComponentNodes_1__hO(this.jself, l_customizedTransformInfoInterface);
    RETURN NIL;
END m_getTransformInfoObjectConfigComponentNodesToCustomize_2__pOO_rO;
PROCEDURE (VAR this: CustomizerUtilDesc) m_getTransformInfoObjectConfigComponentNodes_1__pO_rO*(l_transformInfoInterface: Object): Object, EXTENSIBLE;
  VAR
    l_transformInfoObjectConfigInterface: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this.jself, jr_str("getTransformInfoObjectConfigComponentNodes()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_transformInfoObjectConfigInterface := jm_getObjectConfigInterface_0__h__cTransformInfoInterface(l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getTransforms_0__h__cTransformInfoObjectConfigInterface(l_transformInfoObjectConfigInterface);
    RETURN NIL;
END m_getTransformInfoObjectConfigComponentNodes_1__pO_rO;
PROCEDURE (VAR this: CustomizerUtilDesc) m_getTransformInfoObjectConfigGroupComponentNodes_1__pO_rO*(l_transformInfoInterface: Object): Object, EXTENSIBLE;
  VAR
    l_transformInfoObjectConfigInterface: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this.jself, jr_str("getTransformInfoObjectConfigComponentNodes()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_transformInfoObjectConfigInterface := jm_getObjectConfigInterface_0__h__cTransformInfoInterface(l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getGroupTransforms_0__h__cTransformInfoObjectConfigInterface(l_transformInfoObjectConfigInterface);
    RETURN NIL;
END m_getTransformInfoObjectConfigGroupComponentNodes_1__pO_rO;
PROCEDURE (VAR this: CustomizerUtilDesc) m_insert_2__pOO_rV*(l_transformInfoInterface: Object; l_domNodeInterface: Object), EXTENSIBLE;
  VAR
    l_transformInfoEntityInterface: Object;
    l_allViewsToBeModified: Object;
    l_document: Object;
    l_documentString: Object;
    l_stringBuffer: Object;
    l_size: INTEGER;
    l_transformInfo: Object;
    l_viewNameOfViewToBeModified: Object;
    l_httpTransformInfoInterface: Object;
    l_specifiedTransformInfoInterface: Object;
    l_index: INTEGER;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this.jself, jr_str("insert()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_transformInfoEntityInterface := TransformInfoEntityBuilder__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_allViewsToBeModified := CustomizerUtil__u_getTransformInfoObjectConfigGroupComponentNodes_1__hO(this.jself, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_document := DomDocumentHelper__s_create_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_appendChild_1__hO__cDocument(l_document, jm_toXmlNode_1__hO__cDomNodeInterface(l_domNodeInterface, l_document));
        IF jr_exc # NIL THEN RETURN END;
        l_documentString := XmlDocumentHelper__s_toString_1__hO(l_document);
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Total Views For Modification: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(l_allViewsToBeModified));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" New Xml/Data: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_documentString);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("insert()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setData_1__hT__cTransformInfoInterface(l_transformInfoInterface, l_documentString);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_allViewsToBeModified);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_transformInfo := jcast_TransformInfo(jm_get_1__hI__cBasicArrayList(l_allViewsToBeModified, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_viewNameOfViewToBeModified := jm_getName_0__h__cTransformInfo(l_transformInfo);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" is modifying view: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_viewNameOfViewToBeModified);
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("insert()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(l_transformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_specifiedTransformInfoInterface := jm_get_3__hTOO__cTransformInfoEntity(l_transformInfoEntityInterface, l_viewNameOfViewToBeModified, jm_getPropertiesHashMap_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface), jm_getPageContext_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_specifiedTransformInfoInterface = NIL) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" is unable to add data to view: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_viewNameOfViewToBeModified);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" since it does not exist"));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("insert()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface), jr_str(" is adding data to view: ")), l_viewNameOfViewToBeModified), this.jself, jr_str("insert()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_viewNameOfViewToBeModified);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" is changing data in "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbPath(jm_getDataFilePath_0__h__cTransformInfoInterface(l_specifiedTransformInfoInterface)));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx(" to the following data:\n"));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_documentString);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("insert()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                CustomizerUtil__u_write_2__hOT(this.jself, l_specifiedTransformInfoInterface, l_documentString);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_insert_2__pOO_rV;
PROCEDURE (VAR this: CustomizerUtilDesc) m_write_2__pOT_rV*(l_specifiedTransformInfoInterface: Object; l_documentString: Object), EXTENSIBLE;
  VAR
    l_transformInfoEntityInterface: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_specifiedTransformInfoInterface)), this.jself, jr_str("write()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_transformInfoEntityInterface := TransformInfoEntityBuilder__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setData_1__hT__cTransformInfoInterface(l_specifiedTransformInfoInterface, l_documentString);
        IF jr_exc # NIL THEN RETURN END;
        jm_update_1__hU__cTransformInfoEntity(l_transformInfoEntityInterface, jm_toHashMap_0__h__cTransformInfoInterface(l_specifiedTransformInfoInterface));
        IF jr_exc # NIL THEN RETURN END;
END m_write_2__pOT_rV;
PROCEDURE (VAR this: CustomizerUtilDesc) m_getViewDataForComponentsInObjectConfig_1__pO_rO*(l_transformInfoInterface: Object): Object, EXTENSIBLE;
  VAR
    l_transformInfoObjectConfigInterface: Object;
    l_allViewsToBeModified: Object;
    l_transformInfoEntityInterface: Object;
    l_size: INTEGER;
    l_nextTransformInfoInterface: Object;
    l_viewNameOfViewToBeModified: Object;
    l_httpTransformInfoInterface: Object;
    l_specifiedTransformInfoInterface: Object;
    l_index: INTEGER;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this.jself, jr_str("getViewDataForComponentsInObjectConfig()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_transformInfoObjectConfigInterface := jm_getObjectConfigInterface_0__h__cTransformInfoInterface(l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_allViewsToBeModified := jm_getGroupTransforms_0__h__cTransformInfoObjectConfigInterface(l_transformInfoObjectConfigInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_transformInfoEntityInterface := TransformInfoEntityBuilder__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_allViewsToBeModified);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextTransformInfoInterface := jcast_TransformInfo(jm_get_1__hI__cBasicArrayList(l_allViewsToBeModified, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_viewNameOfViewToBeModified := jm_getName_0__h__cTransformInfo(l_nextTransformInfoInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(l_transformInfoInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_specifiedTransformInfoInterface := jm_get_3__hTOO__cTransformInfoEntity(l_transformInfoEntityInterface, l_viewNameOfViewToBeModified, jm_getPropertiesHashMap_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface), jm_getPageContext_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_getDataDocument_0__h__cTransformInfoInterface(l_specifiedTransformInfoInterface);
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_str("No Components Specified in ObjectConfig")));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getViewDataForComponentsInObjectConfig_1__pO_rO;

