(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.bodies.generic*)

(*jclass InsertGenericBodyValidationView extends GenericBodyCustomizerView implements ValidationComponentInterface*)
TYPE
  InsertGenericBodyValidationView* = POINTER TO InsertGenericBodyValidationViewDesc;
  InsertGenericBodyValidationViewDesc* = EXTENSIBLE RECORD (GenericBodyCustomizerViewDesc)
    f_logUtil*: Object;
  END;
VAR
  InsertGenericBodyValidationView__sinit: BOOLEAN;
PROCEDURE InsertGenericBodyValidationView__clinit*();
BEGIN
    IF InsertGenericBodyValidationView__sinit THEN RETURN END;
    InsertGenericBodyValidationView__sinit := TRUE;
    GenericBodyCustomizerView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InsertGenericBodyValidationView__clinit;
PROCEDURE InsertGenericBodyValidationView__initFields*(this: InsertGenericBodyValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InsertGenericBodyValidationView__initFields;
PROCEDURE InsertGenericBodyValidationView__init_1__pO*(this: InsertGenericBodyValidationView; l_transformInfoInterface: Object);
  VAR
    l_requestHashMap: Object;
BEGIN
        GenericBodyCustomizerView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        InsertGenericBodyValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_requestHashMap := jm_toHashMap_0__h__cRequestParams(RequestParams__new_1__hO(InsertGenericBodyValidationView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_body := GenericBodyValidation__new_1__hO(l_requestHashMap);
        IF jr_exc # NIL THEN RETURN END;
END InsertGenericBodyValidationView__init_1__pO;
PROCEDURE InsertGenericBodyValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: InsertGenericBodyValidationView;
BEGIN
    InsertGenericBodyValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InsertGenericBodyValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InsertGenericBodyValidationView__new_1__pO;
PROCEDURE (VAR this: InsertGenericBodyValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: InsertGenericBodyValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_e: Object;
    jres_N72681: Object;
    jexc_N72681: Object;
    jtbrk_N72681: BOOLEAN;
    jtcont_N72681: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72681();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Started Validation"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_isValid := jm_isValid_0__h__cGenericBodyValidation(this.f_body);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_isValid = TRUE) THEN
                jm_insert_2__hOO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), InsertGenericBodyValidationView__u_getTransformInfoInterface_0__h(this.jself), jcast_DomNodeInterface(this.f_body));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N72681;
BEGIN
        jtbrk_N72681 := FALSE; jtcont_N72681 := FALSE; jres_N72681 := NIL;
        jtry_N72681(); jres_N72681 := jr_takeExc();
        IF jres_N72681 # NIL THEN
            jexc_N72681 := jr_excObj(jres_N72681);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72681) THEN
                l_e := jexc_N72681;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72681);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: InsertGenericBodyValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N73176: Object;
    jexc_N73176: Object;
    jtbrk_N73176: BOOLEAN;
    jtcont_N73176: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73176();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cGenericBodyValidation(this.f_body));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N73176;
BEGIN
        jtbrk_N73176 := FALSE; jtcont_N73176 := FALSE; jres_N73176 := NIL;
        jtry_N73176(); jres_N73176 := jr_takeExc();
        IF jres_N73176 # NIL THEN
            jexc_N73176 := jr_excObj(jres_N73176);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73176) THEN
                l_e := jexc_N73176;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N73176);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: InsertGenericBodyValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: InsertGenericBodyValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: InsertGenericBodyValidationViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73558: Object;
    jexc_N73558: Object;
    jtbrk_N73558: BOOLEAN;
    jtcont_N73558: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73558();
  BEGIN
            jretv := jm_generate_2__hUO__cStoreCustomizerComponentUtil(StoreCustomizerComponentUtil__s_getInstance_0__h(), this.f_abeClientInformation, InsertGenericBodyValidationView__u_getTransformInfoInterface_0__h(this.jself)); jret := TRUE; RETURN;
  END jtry_N73558;
BEGIN
        jtbrk_N73558 := FALSE; jtcont_N73558 := FALSE; jres_N73558 := NIL;
        jtry_N73558(); jres_N73558 := jr_takeExc();
        IF jres_N73558 # NIL THEN
            jexc_N73558 := jr_excObj(jres_N73558);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73558) THEN
                l_e := jexc_N73558;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73558);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: InsertGenericBodyValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN InsertGenericBodyValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

