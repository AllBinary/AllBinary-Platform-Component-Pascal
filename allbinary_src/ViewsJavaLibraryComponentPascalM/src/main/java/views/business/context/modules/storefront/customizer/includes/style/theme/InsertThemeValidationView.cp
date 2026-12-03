(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.includes.style.theme*)

(*jclass InsertThemeValidationView extends ThemeCustomizerView implements ValidationComponentInterface*)
TYPE
  InsertThemeValidationView* = POINTER TO InsertThemeValidationViewDesc;
  InsertThemeValidationViewDesc* = EXTENSIBLE RECORD (ThemeCustomizerViewDesc)
    f_logUtil*: Object;
    f_requestHashMap*: Object;
  END;
VAR
  InsertThemeValidationView__sinit: BOOLEAN;
PROCEDURE InsertThemeValidationView__clinit*();
BEGIN
    IF InsertThemeValidationView__sinit THEN RETURN END;
    InsertThemeValidationView__sinit := TRUE;
    ThemeCustomizerView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InsertThemeValidationView__clinit;
PROCEDURE InsertThemeValidationView__initFields*(this: InsertThemeValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InsertThemeValidationView__initFields;
PROCEDURE InsertThemeValidationView__init_1__pO*(this: InsertThemeValidationView; l_transformInfoInterface: Object);
BEGIN
        ThemeCustomizerView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        InsertThemeValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), this, jr_str("started"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_requestHashMap := jm_toHashMap_0__h__cNameSpaceRequestParams(NameSpaceRequestParams__new_1__hO(InsertThemeValidationView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), this, jr_str("begin loading theme"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END InsertThemeValidationView__init_1__pO;
PROCEDURE InsertThemeValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: InsertThemeValidationView;
BEGIN
    InsertThemeValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InsertThemeValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InsertThemeValidationView__new_1__pO;
PROCEDURE (VAR this: InsertThemeValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: InsertThemeValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_themeValidation: Object;
    l_e: Object;
    jres_N73133: Object;
    jexc_N73133: Object;
    jtbrk_N73133: BOOLEAN;
    jtcont_N73133: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73133();
  BEGIN
            l_isValid := TRUE;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Started Validation"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_themeValidation := ThemeValidation__new_2__hOO(InsertThemeValidationView__u_getTransformInfoInterface_0__h(this.jself), this.f_requestHashMap);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isValid_0__h__cThemeValidation(l_themeValidation) = FALSE) THEN
                l_isValid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_validationInterface := jm_getCssStyleValidation_0__h__cThemeValidation(l_themeValidation);
            IF jr_exc # NIL THEN RETURN END;
            l_isValid := jm_isValid_0__h__cValidationInterface(this.f_validationInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_isValid = TRUE) THEN
                jm_insert_2__hOO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), InsertThemeValidationView__u_getTransformInfoInterface_0__h(this.jself), jcast_DomNodeInterface(this.f_validationInterface));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N73133;
BEGIN
        jtbrk_N73133 := FALSE; jtcont_N73133 := FALSE; jres_N73133 := NIL;
        jtry_N73133(); jres_N73133 := jr_takeExc();
        IF jres_N73133 # NIL THEN
            jexc_N73133 := jr_excObj(jres_N73133);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73133) THEN
                l_e := jexc_N73133;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N73133);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: InsertThemeValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N73842: Object;
    jexc_N73842: Object;
    jtbrk_N73842: BOOLEAN;
    jtcont_N73842: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73842();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N73842;
BEGIN
        jtbrk_N73842 := FALSE; jtcont_N73842 := FALSE; jres_N73842 := NIL;
        jtry_N73842(); jres_N73842 := jr_takeExc();
        IF jres_N73842 # NIL THEN
            jexc_N73842 := jr_excObj(jres_N73842);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73842) THEN
                l_e := jexc_N73842;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N73842);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: InsertThemeValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: InsertThemeValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: InsertThemeValidationViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N74186: Object;
    jexc_N74186: Object;
    jtbrk_N74186: BOOLEAN;
    jtcont_N74186: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74186();
  BEGIN
            jretv := jm_generate_2__hUO__cStoreCustomizerComponentUtil(StoreCustomizerComponentUtil__s_getInstance_0__h(), this.f_abeClientInformation, InsertThemeValidationView__u_getTransformInfoInterface_0__h(this.jself)); jret := TRUE; RETURN;
  END jtry_N74186;
BEGIN
        jtbrk_N74186 := FALSE; jtcont_N74186 := FALSE; jres_N74186 := NIL;
        jtry_N74186(); jres_N74186 := jr_takeExc();
        IF jres_N74186 # NIL THEN
            jexc_N74186 := jr_excObj(jres_N74186);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74186) THEN
                l_e := jexc_N74186;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N74186);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: InsertThemeValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN InsertThemeValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

