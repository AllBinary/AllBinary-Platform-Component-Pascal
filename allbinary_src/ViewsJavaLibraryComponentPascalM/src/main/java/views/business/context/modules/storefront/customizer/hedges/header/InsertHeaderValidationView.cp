(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.hedges.header*)

(*jclass InsertHeaderValidationView extends TopBarView implements ValidationComponentInterface*)
TYPE
  InsertHeaderValidationView* = POINTER TO InsertHeaderValidationViewDesc;
  InsertHeaderValidationViewDesc* = EXTENSIBLE RECORD (TopBarViewDesc)
    f_logUtil*: Object;
    f_LOGOPATH*: Object;
  END;
VAR
  InsertHeaderValidationView__sinit: BOOLEAN;
PROCEDURE InsertHeaderValidationView__clinit*();
BEGIN
    IF InsertHeaderValidationView__sinit THEN RETURN END;
    InsertHeaderValidationView__sinit := TRUE;
    TopBarView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InsertHeaderValidationView__clinit;
PROCEDURE InsertHeaderValidationView__initFields*(this: InsertHeaderValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_LOGOPATH := jr_str("logo/");
    IF jr_exc # NIL THEN RETURN END;
END InsertHeaderValidationView__initFields;
PROCEDURE InsertHeaderValidationView__init_1__pO*(this: InsertHeaderValidationView; l_transformInfoInterface: Object);
  VAR
    l_multipartRequestHashMap: Object;
    l_storeFrontInterface: Object;
    l_fullPath: Object;
BEGIN
        TopBarView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        InsertHeaderValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_multipartRequestHashMap := jm_toHashMap_0__h__cMultipartRequestParams(MultipartRequestParams__new_1__hO(InsertHeaderValidationView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cWeblisketSession(InsertHeaderValidationView__u_getWeblisketSession_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        l_fullPath := jr_concat(jr_concat(URLGLOBALS__s_getWebappPath_0__h(), jm_getCurrentHostNamePath_0__h__cStoreFrontInterface(l_storeFrontInterface)), this.f_LOGOPATH);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTT__cHashMap(l_multipartRequestHashMap, jgetf_IMAGEPATH__cLogoData(LogoData__s_getInstance_0__h()), l_fullPath);
        IF jr_exc # NIL THEN RETURN END;
        this.f_heading := HeadingValidation__new_1__hO(l_multipartRequestHashMap);
        IF jr_exc # NIL THEN RETURN END;
END InsertHeaderValidationView__init_1__pO;
PROCEDURE InsertHeaderValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: InsertHeaderValidationView;
BEGIN
    InsertHeaderValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InsertHeaderValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InsertHeaderValidationView__new_1__pO;
PROCEDURE (VAR this: InsertHeaderValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: InsertHeaderValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_e: Object;
    jres_N74473: Object;
    jexc_N74473: Object;
    jtbrk_N74473: BOOLEAN;
    jtcont_N74473: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74473();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("topbarValidation"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_isValid := jm_isValid_0__h__cHeadingValidation(this.f_heading);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_isValid = TRUE) THEN
                jm_insert_2__hOO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), InsertHeaderValidationView__u_getTransformInfoInterface_0__h(this.jself), jcast_DomNodeInterface(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N74473;
BEGIN
        jtbrk_N74473 := FALSE; jtcont_N74473 := FALSE; jres_N74473 := NIL;
        jtry_N74473(); jres_N74473 := jr_takeExc();
        IF jres_N74473 # NIL THEN
            jexc_N74473 := jr_excObj(jres_N74473);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74473) THEN
                l_e := jexc_N74473;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N74473);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: InsertHeaderValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N74960: Object;
    jexc_N74960: Object;
    jtbrk_N74960: BOOLEAN;
    jtcont_N74960: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N74960();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cHeadingValidation(this.f_heading));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N74960;
BEGIN
        jtbrk_N74960 := FALSE; jtcont_N74960 := FALSE; jres_N74960 := NIL;
        jtry_N74960(); jres_N74960 := jr_takeExc();
        IF jres_N74960 # NIL THEN
            jexc_N74960 := jr_excObj(jres_N74960);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N74960) THEN
                l_e := jexc_N74960;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N74960);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: InsertHeaderValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: InsertHeaderValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: InsertHeaderValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN InsertHeaderValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

