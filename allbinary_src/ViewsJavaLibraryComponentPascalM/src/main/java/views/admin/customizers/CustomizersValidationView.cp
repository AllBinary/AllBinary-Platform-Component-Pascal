(* Generated Code Do Not Modify *)
(*jpackage views.admin.customizers*)

(*jclass CustomizersValidationView extends CustomizersView implements ValidationComponentInterface*)
TYPE
  CustomizersValidationView* = POINTER TO CustomizersValidationViewDesc;
  CustomizersValidationViewDesc* = EXTENSIBLE RECORD (CustomizersViewDesc)
    f_logUtil*: Object;
  END;
VAR
  CustomizersValidationView__sinit: BOOLEAN;
PROCEDURE CustomizersValidationView__clinit*();
BEGIN
    IF CustomizersValidationView__sinit THEN RETURN END;
    CustomizersValidationView__sinit := TRUE;
    CustomizersView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomizersValidationView__clinit;
PROCEDURE CustomizersValidationView__initFields*(this: CustomizersValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomizersValidationView__initFields;
PROCEDURE CustomizersValidationView__init_1__pO*(this: CustomizersValidationView; l_transformInfoInterface: Object);
BEGIN
        CustomizersView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        CustomizersValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CustomizersValidationView__init_1__pO;
PROCEDURE CustomizersValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: CustomizersValidationView;
BEGIN
    CustomizersValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomizersValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomizersValidationView__new_1__pO;
PROCEDURE (VAR this: CustomizersValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71903: Object;
    jexc_N71903: Object;
    jtbrk_N71903: BOOLEAN;
    jtcont_N71903: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71903();
  BEGIN
            IF (jm_size_0__h__cBasicArrayList(this.f_customizersVector) > 0) THEN
                jretv := TRUE; jret := TRUE; RETURN;
            ELSE
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71903;
BEGIN
        jtbrk_N71903 := FALSE; jtcont_N71903 := FALSE; jres_N71903 := NIL;
        jtry_N71903(); jres_N71903 := jr_takeExc();
        IF jres_N71903 # NIL THEN
            jexc_N71903 := jr_excObj(jres_N71903);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71903) THEN
                l_e := jexc_N71903;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N71903);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: CustomizersValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72196: Object;
    jexc_N72196: Object;
    jtbrk_N72196: BOOLEAN;
    jtcont_N72196: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72196();
  BEGIN
            jretv := jr_str("No Customizers"); jret := TRUE; RETURN;
  END jtry_N72196;
BEGIN
        jtbrk_N72196 := FALSE; jtcont_N72196 := FALSE; jres_N72196 := NIL;
        jtry_N72196(); jres_N72196 := jr_takeExc();
        IF jres_N72196 # NIL THEN
            jexc_N72196 := jr_excObj(jres_N72196);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72196) THEN
                l_e := jexc_N72196;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N72196);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: CustomizersValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: CustomizersValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: CustomizersValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN CustomizersValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

