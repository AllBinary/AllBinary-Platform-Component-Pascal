(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.generic.page*)

(*jclass PageValidationView extends PageView implements ValidationComponentInterface*)
TYPE
  PageValidationView* = POINTER TO PageValidationViewDesc;
  PageValidationViewDesc* = EXTENSIBLE RECORD (PageViewDesc)
    f_logUtil*: Object;
  END;
VAR
  PageValidationView__sinit: BOOLEAN;
PROCEDURE PageValidationView__clinit*();
BEGIN
    IF PageValidationView__sinit THEN RETURN END;
    PageValidationView__sinit := TRUE;
    PageView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PageValidationView__clinit;
PROCEDURE PageValidationView__initFields*(this: PageValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PageValidationView__initFields;
PROCEDURE PageValidationView__init_1__pO*(this: PageValidationView; l_transformInfoInterface: Object);
BEGIN
        PageView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        PageValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this, jr_str("PageViewValidation()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END PageValidationView__init_1__pO;
PROCEDURE PageValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: PageValidationView;
BEGIN
    PageValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PageValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PageValidationView__new_1__pO;
PROCEDURE (VAR this: PageValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_transformInfoEntityInterface: Object;
    l_pageObjectConfigInterface: Object;
    l_allViewsToBeModifiedVector: Object;
    l_size: INTEGER;
    l_transformInfoInterface: Object;
    l_viewNameOfViewToBeModified: Object;
    l_stringBuffer: Object;
    l_httpTransformInfoInterface: Object;
    l_specifiedTransformInfoInterface: Object;
    l_hashMap: Object;
    l_title: Object;
    l_pageValidation: Object;
    l_document: Object;
    l_documentString: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N77173: Object;
    jexc_N77173: Object;
    jtbrk_N77173: BOOLEAN;
    jtcont_N77173: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77173();
  BEGIN
            l_isValid := TRUE;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_transformInfoEntityInterface := TransformInfoEntityBuilder__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_pageObjectConfigInterface := jm_getObjectConfigInterface_0__h__cTransformInfoInterface(PageValidationView__u_getTransformInfoInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_allViewsToBeModifiedVector := jm_getGroupTransforms_0__h__cTransformInfoObjectConfigInterface(l_pageObjectConfigInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Views To Be Modified: "), jr_strI(jm_size_0__h__cBasicArrayList(l_allViewsToBeModifiedVector))), this.jself, jr_str("get(transformInfoInterface)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_allViewsToBeModifiedVector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_transformInfoInterface := jcast_TransformInfo(jm_get_1__hI__cBasicArrayList(l_allViewsToBeModifiedVector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_viewNameOfViewToBeModified := jm_getName_0__h__cTransformInfo(l_transformInfoInterface);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cTransformInfoInterface(PageValidationView__u_getTransformInfoInterface_0__h(this.jself)));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" is modifying view: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_viewNameOfViewToBeModified);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("insert()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(PageValidationView__u_getTransformInfoInterface_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                l_specifiedTransformInfoInterface := jm_get_3__hTOO__cTransformInfoEntity(l_transformInfoEntityInterface, l_viewNameOfViewToBeModified, jm_getPropertiesHashMap_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface), jm_getPageContext_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface));
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cTransformInfoInterface(PageValidationView__u_getTransformInfoInterface_0__h(this.jself)));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" is adding data to view: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_viewNameOfViewToBeModified);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("insert()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                l_title := jm_substring_1__hI__cString(jm_getName_0__h__cTransformInfoInterface(l_specifiedTransformInfoInterface), jm_length_0__h__cString(jm_getStoreName_0__h__cTransformInfoInterface(PageValidationView__u_getTransformInfoInterface_0__h(this.jself))));
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(l_title, jr_str("index")) = 0) THEN
                    jm_put_2__hTT__cHashMap(l_hashMap, jgetf_TEXT__cTitleData(TitleData__s_getInstance_0__h()), jr_concat(jm_getStoreName_0__h__cTransformInfoInterface(PageValidationView__u_getTransformInfoInterface_0__h(this.jself)), jr_str(" - Home Page")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_put_2__hTT__cHashMap(l_hashMap, jgetf_TEXT__cTitleData(TitleData__s_getInstance_0__h()), jr_concat(jr_concat(jm_getStoreName_0__h__cTransformInfoInterface(PageValidationView__u_getTransformInfoInterface_0__h(this.jself)), jr_str(" -")), l_title));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_pageValidation := PageValidation__new_1__hO(l_hashMap);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_isValid_0__h__cPageValidation(l_pageValidation) = FALSE) THEN
                    l_isValid := FALSE;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (l_isValid = TRUE) THEN
                    l_document := DomDocumentHelper__s_create_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendChild_1__hO__cDocument(l_document, jm_toXmlNode_1__hO__cPageValidation(l_pageValidation, l_document));
                    IF jr_exc # NIL THEN RETURN END;
                    l_documentString := XmlDocumentHelper__s_toString_1__hO(l_document);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        l_stringBuffer := StringMaker__new_0__h();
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
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_write_2__hOT__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), l_specifiedTransformInfoInterface, l_documentString);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N77173;
BEGIN
        jtbrk_N77173 := FALSE; jtcont_N77173 := FALSE; jres_N77173 := NIL;
        jtry_N77173(); jres_N77173 := jr_takeExc();
        IF jres_N77173 # NIL THEN
            jexc_N77173 := jr_excObj(jres_N77173);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77173) THEN
                l_e := jexc_N77173;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N77173);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: PageValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_transformInfoEntityInterface: Object;
    l_objectConfig: Object;
    l_httpTransformInfoInterface: Object;
    l_allViewsToBeModifiedVector: Object;
    l_size: INTEGER;
    l_transformInfoInterface: Object;
    l_viewNameOfViewToBeModified: Object;
    l_specifiedTransformInfoInterface: Object;
    l_hashMap: Object;
    l_title: Object;
    l_pageValidation: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N79746: Object;
    jexc_N79746: Object;
    jtbrk_N79746: BOOLEAN;
    jtcont_N79746: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N79746();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_transformInfoEntityInterface := TransformInfoEntityBuilder__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_objectConfig := jm_getObjectConfigInterface_0__h__cTransformInfoInterface(PageValidationView__u_getTransformInfoInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(PageValidationView__u_getTransformInfoInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_allViewsToBeModifiedVector := jm_getGroupTransforms_0__h__cTransformInfoObjectConfigInterface(l_objectConfig);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_allViewsToBeModifiedVector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_transformInfoInterface := jcast_TransformInfo(jm_get_1__hI__cBasicArrayList(l_allViewsToBeModifiedVector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_viewNameOfViewToBeModified := jm_getName_0__h__cTransformInfo(l_transformInfoInterface);
                IF jr_exc # NIL THEN RETURN END;
                l_specifiedTransformInfoInterface := jm_get_3__hTOO__cTransformInfoEntity(l_transformInfoEntityInterface, l_viewNameOfViewToBeModified, jm_getPropertiesHashMap_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface), jm_getPageContext_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface));
                IF jr_exc # NIL THEN RETURN END;
                l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                l_title := jm_substring_1__hI__cString(jm_getName_0__h__cTransformInfoInterface(l_specifiedTransformInfoInterface), jm_length_0__h__cString(jm_getStoreName_0__h__cTransformInfoInterface(PageValidationView__u_getTransformInfoInterface_0__h(this.jself))));
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(l_title, jr_str("index")) = 0) THEN
                    jm_put_2__hTT__cHashMap(l_hashMap, jgetf_TEXT__cTitleData(TitleData__s_getInstance_0__h()), jr_concat(jm_getStoreName_0__h__cTransformInfoInterface(PageValidationView__u_getTransformInfoInterface_0__h(this.jself)), jr_str(" - Home Page")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_put_2__hTT__cHashMap(l_hashMap, jgetf_TEXT__cTitleData(TitleData__s_getInstance_0__h()), jr_concat(jr_concat(jm_getStoreName_0__h__cTransformInfoInterface(PageValidationView__u_getTransformInfoInterface_0__h(this.jself)), jr_str(" -")), l_title));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_pageValidation := PageValidation__new_1__hO(l_hashMap);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_isValid_0__h__cPageValidation(l_pageValidation) = FALSE) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_str("TransformInfo Name for PageValidation:"), jm_getName_0__h__cTransformInfoInterface(l_specifiedTransformInfoInterface)));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_str("PageValidation:"), jr_strO(l_hashMap)));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_concat(jr_str("PageValidation Info:"), jr_strO(jm_validationInfo_0__h__cPageValidation(l_pageValidation))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N79746;
BEGIN
        jtbrk_N79746 := FALSE; jtcont_N79746 := FALSE; jres_N79746 := NIL;
        jtry_N79746(); jres_N79746 := jr_takeExc();
        IF jres_N79746 # NIL THEN
            jexc_N79746 := jr_excObj(jres_N79746);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N79746) THEN
                l_e := jexc_N79746;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("An auto generated page name was invalid.");
            ELSE
                jr_throw(jres_N79746);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: PageValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: PageValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: PageValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN PageValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

