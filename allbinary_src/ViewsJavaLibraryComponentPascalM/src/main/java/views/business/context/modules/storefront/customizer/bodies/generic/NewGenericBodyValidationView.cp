(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.bodies.generic*)

(*jclass NewGenericBodyValidationView extends GenericBodyCustomizerView implements ValidationComponentInterface*)
TYPE
  NewGenericBodyValidationView* = POINTER TO NewGenericBodyValidationViewDesc;
  NewGenericBodyValidationViewDesc* = EXTENSIBLE RECORD (GenericBodyCustomizerViewDesc)
    f_logUtil*: Object;
  END;
VAR
  NewGenericBodyValidationView__sinit: BOOLEAN;
PROCEDURE NewGenericBodyValidationView__clinit*();
BEGIN
    IF NewGenericBodyValidationView__sinit THEN RETURN END;
    NewGenericBodyValidationView__sinit := TRUE;
    GenericBodyCustomizerView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NewGenericBodyValidationView__clinit;
PROCEDURE NewGenericBodyValidationView__initFields*(this: NewGenericBodyValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NewGenericBodyValidationView__initFields;
PROCEDURE NewGenericBodyValidationView__init_1__pO*(this: NewGenericBodyValidationView; l_transformInfoInterface: Object);
BEGIN
        GenericBodyCustomizerView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        NewGenericBodyValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_body := GenericBodyValidation__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END NewGenericBodyValidationView__init_1__pO;
PROCEDURE NewGenericBodyValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: NewGenericBodyValidationView;
BEGIN
    NewGenericBodyValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NewGenericBodyValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewGenericBodyValidationView__new_1__pO;
PROCEDURE (VAR this: NewGenericBodyValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: NewGenericBodyValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72410: Object;
    jexc_N72410: Object;
    jtbrk_N72410: BOOLEAN;
    jtcont_N72410: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72410();
  BEGIN
            IF TRUE THEN
                jm_insert_2__hOO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), NewGenericBodyValidationView__u_getTransformInfoInterface_0__h(this.jself), jcast_DomNodeInterface(this.f_body));
                IF jr_exc # NIL THEN RETURN END;
            END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N72410;
BEGIN
        jtbrk_N72410 := FALSE; jtcont_N72410 := FALSE; jres_N72410 := NIL;
        jtry_N72410(); jres_N72410 := jr_takeExc();
        IF jres_N72410 # NIL THEN
            jexc_N72410 := jr_excObj(jres_N72410);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72410) THEN
                l_e := jexc_N72410;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72410);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: NewGenericBodyValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72728: Object;
    jexc_N72728: Object;
    jtbrk_N72728: BOOLEAN;
    jtcont_N72728: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72728();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cGenericBodyValidation(this.f_body));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72728;
BEGIN
        jtbrk_N72728 := FALSE; jtcont_N72728 := FALSE; jres_N72728 := NIL;
        jtry_N72728(); jres_N72728 := jr_takeExc();
        IF jres_N72728 # NIL THEN
            jexc_N72728 := jr_excObj(jres_N72728);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72728) THEN
                l_e := jexc_N72728;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N72728);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: NewGenericBodyValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: NewGenericBodyValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: NewGenericBodyValidationViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_view_1__hO__cValidationOnlyTempUtil(ValidationOnlyTempUtil__s_getInstance_0__h(), this.jself);
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: NewGenericBodyValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NewGenericBodyValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

