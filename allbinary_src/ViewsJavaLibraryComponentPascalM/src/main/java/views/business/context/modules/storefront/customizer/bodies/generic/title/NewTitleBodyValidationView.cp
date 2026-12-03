(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.bodies.generic.title*)

(*jclass NewTitleBodyValidationView extends TitleBodyCustomizerView implements ValidationComponentInterface*)
TYPE
  NewTitleBodyValidationView* = POINTER TO NewTitleBodyValidationViewDesc;
  NewTitleBodyValidationViewDesc* = EXTENSIBLE RECORD (TitleBodyCustomizerViewDesc)
    f_logUtil*: Object;
  END;
VAR
  NewTitleBodyValidationView__sinit: BOOLEAN;
PROCEDURE NewTitleBodyValidationView__clinit*();
BEGIN
    IF NewTitleBodyValidationView__sinit THEN RETURN END;
    NewTitleBodyValidationView__sinit := TRUE;
    TitleBodyCustomizerView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NewTitleBodyValidationView__clinit;
PROCEDURE NewTitleBodyValidationView__initFields*(this: NewTitleBodyValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NewTitleBodyValidationView__initFields;
PROCEDURE NewTitleBodyValidationView__init_1__pO*(this: NewTitleBodyValidationView; l_transformInfoInterface: Object);
BEGIN
        TitleBodyCustomizerView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        NewTitleBodyValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(l_transformInfoInterface)), this, jr_str("NewTitleBodyValidationView()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_titleBody := TitleBodyValidation__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END NewTitleBodyValidationView__init_1__pO;
PROCEDURE NewTitleBodyValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: NewTitleBodyValidationView;
BEGIN
    NewTitleBodyValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NewTitleBodyValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewTitleBodyValidationView__new_1__pO;
PROCEDURE (VAR this: NewTitleBodyValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: NewTitleBodyValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72652: Object;
    jexc_N72652: Object;
    jtbrk_N72652: BOOLEAN;
    jtcont_N72652: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72652();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("View Name: "), jm_getName_0__h__cTransformInfoInterface(NewTitleBodyValidationView__u_getTransformInfoInterface_0__h(this.jself))), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
                jm_insert_2__hOO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), NewTitleBodyValidationView__u_getTransformInfoInterface_0__h(this.jself), jcast_DomNodeInterface(this.f_titleBody));
                IF jr_exc # NIL THEN RETURN END;
            END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N72652;
BEGIN
        jtbrk_N72652 := FALSE; jtcont_N72652 := FALSE; jres_N72652 := NIL;
        jtry_N72652(); jres_N72652 := jr_takeExc();
        IF jres_N72652 # NIL THEN
            jexc_N72652 := jr_excObj(jres_N72652);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72652) THEN
                l_e := jexc_N72652;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72652);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: NewTitleBodyValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N73108: Object;
    jexc_N73108: Object;
    jtbrk_N73108: BOOLEAN;
    jtcont_N73108: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73108();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cTitleBodyValidation(this.f_titleBody));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N73108;
BEGIN
        jtbrk_N73108 := FALSE; jtcont_N73108 := FALSE; jres_N73108 := NIL;
        jtry_N73108(); jres_N73108 := jr_takeExc();
        IF jres_N73108 # NIL THEN
            jexc_N73108 := jr_excObj(jres_N73108);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73108) THEN
                l_e := jexc_N73108;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N73108);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: NewTitleBodyValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: NewTitleBodyValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: NewTitleBodyValidationViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_view_1__hO__cValidationOnlyTempUtil(ValidationOnlyTempUtil__s_getInstance_0__h(), this.jself);
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: NewTitleBodyValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NewTitleBodyValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

