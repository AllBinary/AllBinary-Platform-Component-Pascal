(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.bodies.generic.title*)

(*jclass InsertTitleBodyValidationView extends TitleBodyCustomizerView implements ValidationComponentInterface*)
TYPE
  InsertTitleBodyValidationView* = POINTER TO InsertTitleBodyValidationViewDesc;
  InsertTitleBodyValidationViewDesc* = EXTENSIBLE RECORD (TitleBodyCustomizerViewDesc)
    f_logUtil*: Object;
  END;
VAR
  InsertTitleBodyValidationView__sinit: BOOLEAN;
PROCEDURE InsertTitleBodyValidationView__clinit*();
BEGIN
    IF InsertTitleBodyValidationView__sinit THEN RETURN END;
    InsertTitleBodyValidationView__sinit := TRUE;
    TitleBodyCustomizerView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InsertTitleBodyValidationView__clinit;
PROCEDURE InsertTitleBodyValidationView__initFields*(this: InsertTitleBodyValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InsertTitleBodyValidationView__initFields;
PROCEDURE InsertTitleBodyValidationView__init_1__pO*(this: InsertTitleBodyValidationView; l_transformInfoInterface: Object);
  VAR
    l_requestHashMap: Object;
BEGIN
        TitleBodyCustomizerView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        InsertTitleBodyValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_requestHashMap := jm_toHashMap_0__h__cRequestParams(RequestParams__new_1__hO(InsertTitleBodyValidationView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_titleBody := TitleBodyValidation__new_1__hO(l_requestHashMap);
        IF jr_exc # NIL THEN RETURN END;
END InsertTitleBodyValidationView__init_1__pO;
PROCEDURE InsertTitleBodyValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: InsertTitleBodyValidationView;
BEGIN
    InsertTitleBodyValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InsertTitleBodyValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InsertTitleBodyValidationView__new_1__pO;
PROCEDURE (VAR this: InsertTitleBodyValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: InsertTitleBodyValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_e: Object;
    jres_N72803: Object;
    jexc_N72803: Object;
    jtbrk_N72803: BOOLEAN;
    jtcont_N72803: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72803();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Started Validation"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_isValid := jm_isValid_0__h__cTitleBodyValidation(this.f_titleBody);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_isValid = TRUE) THEN
                jm_insert_2__hOO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), InsertTitleBodyValidationView__u_getTransformInfoInterface_0__h(this.jself), jcast_DomNodeInterface(this.f_titleBody));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N72803;
BEGIN
        jtbrk_N72803 := FALSE; jtcont_N72803 := FALSE; jres_N72803 := NIL;
        jtry_N72803(); jres_N72803 := jr_takeExc();
        IF jres_N72803 # NIL THEN
            jexc_N72803 := jr_excObj(jres_N72803);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72803) THEN
                l_e := jexc_N72803;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72803);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: InsertTitleBodyValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N73298: Object;
    jexc_N73298: Object;
    jtbrk_N73298: BOOLEAN;
    jtcont_N73298: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73298();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cTitleBodyValidation(this.f_titleBody));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N73298;
BEGIN
        jtbrk_N73298 := FALSE; jtcont_N73298 := FALSE; jres_N73298 := NIL;
        jtry_N73298(); jres_N73298 := jr_takeExc();
        IF jres_N73298 # NIL THEN
            jexc_N73298 := jr_excObj(jres_N73298);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73298) THEN
                l_e := jexc_N73298;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N73298);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: InsertTitleBodyValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: InsertTitleBodyValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: InsertTitleBodyValidationViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73680: Object;
    jexc_N73680: Object;
    jtbrk_N73680: BOOLEAN;
    jtcont_N73680: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73680();
  BEGIN
            jretv := jm_generate_2__hUO__cStoreCustomizerComponentUtil(StoreCustomizerComponentUtil__s_getInstance_0__h(), this.f_abeClientInformation, InsertTitleBodyValidationView__u_getTransformInfoInterface_0__h(this.jself)); jret := TRUE; RETURN;
  END jtry_N73680;
BEGIN
        jtbrk_N73680 := FALSE; jtcont_N73680 := FALSE; jres_N73680 := NIL;
        jtry_N73680(); jres_N73680 := jr_takeExc();
        IF jres_N73680 # NIL THEN
            jexc_N73680 := jr_excObj(jres_N73680);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73680) THEN
                l_e := jexc_N73680;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73680);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: InsertTitleBodyValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN InsertTitleBodyValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

