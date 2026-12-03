(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.includes.style.theme*)

(*jclass EditThemeValidationView extends ThemeCustomizerView implements ValidationComponentInterface*)
TYPE
  EditThemeValidationView* = POINTER TO EditThemeValidationViewDesc;
  EditThemeValidationViewDesc* = EXTENSIBLE RECORD (ThemeCustomizerViewDesc)
    f_logUtil*: Object;
  END;
VAR
  EditThemeValidationView__sinit: BOOLEAN;
PROCEDURE EditThemeValidationView__clinit*();
BEGIN
    IF EditThemeValidationView__sinit THEN RETURN END;
    EditThemeValidationView__sinit := TRUE;
    ThemeCustomizerView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EditThemeValidationView__clinit;
PROCEDURE EditThemeValidationView__initFields*(this: EditThemeValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EditThemeValidationView__initFields;
PROCEDURE EditThemeValidationView__init_1__pO*(this: EditThemeValidationView; l_transformInfoInterface: Object);
BEGIN
        ThemeCustomizerView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        EditThemeValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END EditThemeValidationView__init_1__pO;
PROCEDURE EditThemeValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: EditThemeValidationView;
BEGIN
    EditThemeValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EditThemeValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EditThemeValidationView__new_1__pO;
PROCEDURE (VAR this: EditThemeValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_categoryFactoryInterface: Object;
    l_categoryLoaderInterface: Object;
    l_rootStoreThemeCategoryInterface: Object;
    l_storeThemeCategoryInterface: Object;
    l_domNodeInterface: Object;
    l_document: Object;
    l_documentString: Object;
    l_e: Object;
    jres_N72932: Object;
    jexc_N72932: Object;
    jtbrk_N72932: BOOLEAN;
    jtcont_N72932: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72932();
  BEGIN
            l_isValid := TRUE;
            l_categoryFactoryInterface := StoreThemeCategoryFactory__new_1__hO(EditThemeValidationView__u_getTransformInfoInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_categoryLoaderInterface := CategoryLoaderFactory__s_getInstance_1__hO(l_categoryFactoryInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_rootStoreThemeCategoryInterface := jcast_StoreThemeCategoryInterface(jm_getRootInstance_0__h__cCategoryFactoryInterface(l_categoryFactoryInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_storeThemeCategoryInterface := jcast_StoreThemeCategoryInterface(jm_getAll_1__hO__cCategoryLoaderInterface(l_categoryLoaderInterface, jcast_CategoryInterface(l_rootStoreThemeCategoryInterface)));
            IF jr_exc # NIL THEN RETURN END;
            this.f_validationInterface := StoreThemeCategoryPathValidationView__new_1__hO(jcast_StoreThemeCategoryInterface(l_storeThemeCategoryInterface));
            IF jr_exc # NIL THEN RETURN END;
            l_isValid := jm_isValid_0__h__cValidationInterface(this.f_validationInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_domNodeInterface := jcast_DomNodeInterface(this.f_validationInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_document := DomDocumentHelper__s_create_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cDocument(l_document, jm_toXmlNode_1__hO__cDomNodeInterface(l_domNodeInterface, l_document));
            IF jr_exc # NIL THEN RETURN END;
            l_documentString := XmlDocumentHelper__s_toString_1__hO(l_document);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Setting Data: "), l_documentString), this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_setData_1__hT__cTransformInfoInterface(EditThemeValidationView__u_getTransformInfoInterface_0__h(this.jself), l_documentString);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N72932;
BEGIN
        jtbrk_N72932 := FALSE; jtcont_N72932 := FALSE; jres_N72932 := NIL;
        jtry_N72932(); jres_N72932 := jr_takeExc();
        IF jres_N72932 # NIL THEN
            jexc_N72932 := jr_excObj(jres_N72932);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72932) THEN
                l_e := jexc_N72932;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72932);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: EditThemeValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N73898: Object;
    jexc_N73898: Object;
    jtbrk_N73898: BOOLEAN;
    jtcont_N73898: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73898();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cValidationInterface(this.f_validationInterface));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N73898;
BEGIN
        jtbrk_N73898 := FALSE; jtcont_N73898 := FALSE; jres_N73898 := NIL;
        jtry_N73898(); jres_N73898 := jr_takeExc();
        IF jres_N73898 # NIL THEN
            jexc_N73898 := jr_excObj(jres_N73898);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73898) THEN
                l_e := jexc_N73898;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N73898);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: EditThemeValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: EditThemeValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: EditThemeValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN EditThemeValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

