(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.template*)

(*jclass InsertCustomizerValidationView extends HttpStoreComponentView implements ValidationComponentInterface*)
TYPE
  InsertCustomizerValidationView* = POINTER TO InsertCustomizerValidationViewDesc;
  InsertCustomizerValidationViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_viewName*: Object;
  END;
VAR
  InsertCustomizerValidationView__sinit: BOOLEAN;
PROCEDURE InsertCustomizerValidationView__clinit*();
BEGIN
    IF InsertCustomizerValidationView__sinit THEN RETURN END;
    InsertCustomizerValidationView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InsertCustomizerValidationView__clinit;
PROCEDURE InsertCustomizerValidationView__initFields*(this: InsertCustomizerValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InsertCustomizerValidationView__initFields;
PROCEDURE InsertCustomizerValidationView__init_1__pO*(this: InsertCustomizerValidationView; l_transformInfoInterface: Object);
  VAR
    l_requestHashMap: Object;
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        InsertCustomizerValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_requestHashMap := jm_toHashMap_0__h__cRequestParams(RequestParams__new_1__hO(InsertCustomizerValidationView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_viewName := jcast_String(jm_get_1__hT__cHashMap(l_requestHashMap, jgetf_NAME__cTransformInfoData(TransformInfoData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
END InsertCustomizerValidationView__init_1__pO;
PROCEDURE InsertCustomizerValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: InsertCustomizerValidationView;
BEGIN
    InsertCustomizerValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InsertCustomizerValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InsertCustomizerValidationView__new_1__pO;
PROCEDURE (VAR this: InsertCustomizerValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_objectConfig: Object;
    l_componentVector: Object;
    l_size: INTEGER;
    l_stringBuffer: Object;
    l_transformInfo: Object;
    l_transformInfoName: Object;
    l_componentInterface: Object;
    l_templateViewObjectConfig: Object;
    l_storeName: Object;
    l_endIndex: INTEGER;
    l_storePrepend: Object;
    l_viewNamePostfix: Object;
    l_newViewNameStringBuffer: Object;
    l_commonSeps: Object;
    l_transformInfosData: Object;
    l_newViewName: Object;
    l_updatedTransformInfoHashMap: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N74773: Object;
    jexc_N74773: Object;
    jtbrk_N74773: BOOLEAN;
    jtcont_N74773: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74773();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Started Validation"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_isValid := TRUE;
            IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_viewName) THEN
                l_isValid := FALSE;
            ELSE
                l_objectConfig := NoTemplateTransformInfoObjectConfig__new_2__hOU(InsertCustomizerValidationView__u_getTransformInfoInterface_0__h(this.jself), jm_toXmlDoc_0__h__cTransformInfoObjectConfigInterface(jm_getObjectConfigInterface_0__h__cTransformInfoInterface(InsertCustomizerValidationView__u_getTransformInfoInterface_0__h(this.jself))));
                IF jr_exc # NIL THEN RETURN END;
                l_componentVector := jm_getGroupTransforms_0__h__cNoTemplateTransformInfoObjectConfig(l_objectConfig);
                IF jr_exc # NIL THEN RETURN END;
                l_size := jm_size_0__h__cBasicArrayList(l_componentVector);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Pointing "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(l_componentVector));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Components"));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := 0;
                WHILE (l_index < l_size) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_transformInfo := jcast_TransformInfo(jm_get_1__hI__cBasicArrayList(l_componentVector, l_index));
                    IF jr_exc # NIL THEN RETURN END;
                    l_transformInfoName := jm_getName_0__h__cTransformInfo(l_transformInfo);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Setting Template Component with ViewName: "), l_transformInfoName), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_componentInterface := jm_getInstance_3__hUTO__cTransformFactory(TransformFactory__s_getInstance_0__h(), this.f_abeClientInformation, l_transformInfoName, InsertCustomizerValidationView__u_getTransformInfoInterface_0__h(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                    l_templateViewObjectConfig := InsertTemplateCustomizerTransformInfoObjectConfig__new_2__hUU(jm_getTransformInfoInterface_0__h__cTransformInterface(l_componentInterface), jm_toXmlDoc_0__h(jm_getObjectConfigInterface_0__h(jm_getTransformInfoInterface_0__h__cTransformInterface(l_componentInterface))));
                    IF jr_exc # NIL THEN RETURN END;
                    l_storeName := jm_getStoreName_0__h__cTransformInfoInterface(InsertCustomizerValidationView__u_getTransformInfoInterface_0__h(this.jself));
                    IF jr_exc # NIL THEN RETURN END;
                    l_endIndex := (jm_indexOf_1__hT__cString(this.f_viewName, l_storeName) + jm_length_0__h__cString(l_storeName));
                    IF jr_exc # NIL THEN RETURN END;
                    l_storePrepend := jm_substring_2__hII__cString(this.f_viewName, 0, l_endIndex);
                    IF jr_exc # NIL THEN RETURN END;
                    l_viewNamePostfix := jm_substring_2__hII__cString(this.f_viewName, l_endIndex, jm_length_0__h__cString(this.f_viewName));
                    IF jr_exc # NIL THEN RETURN END;
                    l_newViewNameStringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_newViewNameStringBuffer, l_storePrepend);
                    IF jr_exc # NIL THEN RETURN END;
                    l_commonSeps := CommonSeps__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    l_transformInfosData := TransformInfosData__s_getInstance_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    IF (jm_indexOf_1__hT__cString(l_transformInfoName, jgetf_SMALL_PREVIEW__cTransformInfosData(l_transformInfosData)) >= 0) THEN
                        jm_append_1__hT__cStringMaker(l_newViewNameStringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_newViewNameStringBuffer, jgetf_SMALL_PREVIEW__cTransformInfosData(l_transformInfosData));
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (jm_indexOf_1__hT__cString(l_transformInfoName, jgetf_PREVIEW__cTransformInfosData(l_transformInfosData)) >= 0) THEN
                        jm_append_1__hT__cStringMaker(l_newViewNameStringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_newViewNameStringBuffer, jgetf_PREVIEW__cTransformInfosData(l_transformInfosData));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_newViewNameStringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_newViewNameStringBuffer, l_viewNamePostfix);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (jm_indexOf_1__hT__cString(l_transformInfoName, GeneratorTransformInfoData__sget_NAME()) >= 0) THEN
                        jm_append_1__hT__cStringMaker(l_newViewNameStringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_newViewNameStringBuffer, GeneratorTransformInfoData__sget_NAME());
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_newViewName := jm_toString_0__h__cStringMaker(l_newViewNameStringBuffer);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        l_stringBuffer := StringMaker__new_0__h();
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Template Component: "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, l_transformInfoName);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\n Now Pointing To View Name: "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, l_newViewName);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_set_1__hT__cInsertTemplateCustomizerTransformInfoObjectConfig(l_templateViewObjectConfig, l_newViewName);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        l_stringBuffer := StringMaker__new_0__h();
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Template Component: "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, l_transformInfoName);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\n with ObjectConfig: "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cInsertTemplateCustomizerTransformInfoObjectConfig(l_templateViewObjectConfig));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setObjectConfigInterface_1__hO(jm_getTransformInfoInterface_0__h__cTransformInterface(l_componentInterface), l_templateViewObjectConfig);
                    IF jr_exc # NIL THEN RETURN END;
                    l_updatedTransformInfoHashMap := jm_toHashMap_0__h(jm_getTransformInfoInterface_0__h__cTransformInterface(l_componentInterface));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_update_1__hO__cTransformInfoEntity(TransformInfoEntityBuilder__s_getInstance_0__h(), l_updatedTransformInfoHashMap);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N74773;
BEGIN
        jtbrk_N74773 := FALSE; jtcont_N74773 := FALSE; jres_N74773 := NIL;
        jtry_N74773(); jres_N74773 := jr_takeExc();
        IF jres_N74773 # NIL THEN
            jexc_N74773 := jr_excObj(jres_N74773);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74773) THEN
                l_e := jexc_N74773;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N74773);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: InsertCustomizerValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N77837: Object;
    jexc_N77837: Object;
    jtbrk_N77837: BOOLEAN;
    jtcont_N77837: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77837();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Error: Template Name Is Empty."));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N77837;
BEGIN
        jtbrk_N77837 := FALSE; jtcont_N77837 := FALSE; jres_N77837 := NIL;
        jtry_N77837(); jres_N77837 := jr_takeExc();
        IF jres_N77837 # NIL THEN
            jexc_N77837 := jr_excObj(jres_N77837);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77837) THEN
                l_e := jexc_N77837;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N77837);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: InsertCustomizerValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: InsertCustomizerValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: InsertCustomizerValidationViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_view_1__hO__cValidationOnlyTempUtil(ValidationOnlyTempUtil__s_getInstance_0__h(), this.jself);
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: InsertCustomizerValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN InsertCustomizerValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

