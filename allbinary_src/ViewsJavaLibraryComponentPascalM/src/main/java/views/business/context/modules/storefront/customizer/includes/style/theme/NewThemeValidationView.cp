(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.includes.style.theme*)

(*jclass NewThemeValidationView extends CssCustomizerView implements ValidationComponentInterface*)
TYPE
  NewThemeValidationView* = POINTER TO NewThemeValidationViewDesc;
  NewThemeValidationViewDesc* = EXTENSIBLE RECORD (CssCustomizerViewDesc)
    f_logUtil*: Object;
  END;
VAR
  NewThemeValidationView__sinit: BOOLEAN;
PROCEDURE NewThemeValidationView__clinit*();
BEGIN
    IF NewThemeValidationView__sinit THEN RETURN END;
    NewThemeValidationView__sinit := TRUE;
    CssCustomizerView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NewThemeValidationView__clinit;
PROCEDURE NewThemeValidationView__initFields*(this: NewThemeValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NewThemeValidationView__initFields;
PROCEDURE NewThemeValidationView__init_1__pO*(this: NewThemeValidationView; l_transformInfoInterface: Object);
BEGIN
        CssCustomizerView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        NewThemeValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_styleValidationInterface := CssStyleValidation__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END NewThemeValidationView__init_1__pO;
PROCEDURE NewThemeValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: NewThemeValidationView;
BEGIN
    NewThemeValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NewThemeValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewThemeValidationView__new_1__pO;
PROCEDURE (VAR this: NewThemeValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: NewThemeValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72473: Object;
    jexc_N72473: Object;
    jtbrk_N72473: BOOLEAN;
    jtcont_N72473: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72473();
  BEGIN
            jm_insert_2__hOO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), NewThemeValidationView__u_getTransformInfoInterface_0__h(this.jself), jcast_DomNodeInterface(this.f_styleValidationInterface));
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N72473;
BEGIN
        jtbrk_N72473 := FALSE; jtcont_N72473 := FALSE; jres_N72473 := NIL;
        jtry_N72473(); jres_N72473 := jr_takeExc();
        IF jres_N72473 # NIL THEN
            jexc_N72473 := jr_excObj(jres_N72473);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72473) THEN
                l_e := jexc_N72473;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72473);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: NewThemeValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72780: Object;
    jexc_N72780: Object;
    jtbrk_N72780: BOOLEAN;
    jtcont_N72780: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72780();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cValidationInterface(this.f_styleValidationInterface));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72780;
BEGIN
        jtbrk_N72780 := FALSE; jtcont_N72780 := FALSE; jres_N72780 := NIL;
        jtry_N72780(); jres_N72780 := jr_takeExc();
        IF jres_N72780 # NIL THEN
            jexc_N72780 := jr_excObj(jres_N72780);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72780) THEN
                l_e := jexc_N72780;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N72780);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: NewThemeValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: NewThemeValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: NewThemeValidationViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_view_1__hO__cValidationOnlyTempUtil(ValidationOnlyTempUtil__s_getInstance_0__h(), this.jself);
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: NewThemeValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NewThemeValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

