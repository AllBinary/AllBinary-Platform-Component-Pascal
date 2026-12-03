(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.hedges.header*)

(*jclass NewHeaderValidationView extends TopBarView implements ValidationComponentInterface*)
TYPE
  NewHeaderValidationView* = POINTER TO NewHeaderValidationViewDesc;
  NewHeaderValidationViewDesc* = EXTENSIBLE RECORD (TopBarViewDesc)
    f_logUtil*: Object;
  END;
VAR
  NewHeaderValidationView__sinit: BOOLEAN;
PROCEDURE NewHeaderValidationView__clinit*();
BEGIN
    IF NewHeaderValidationView__sinit THEN RETURN END;
    NewHeaderValidationView__sinit := TRUE;
    TopBarView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NewHeaderValidationView__clinit;
PROCEDURE NewHeaderValidationView__initFields*(this: NewHeaderValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NewHeaderValidationView__initFields;
PROCEDURE NewHeaderValidationView__init_1__pO*(this: NewHeaderValidationView; l_transformInfoInterface: Object);
BEGIN
        TopBarView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        NewHeaderValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_heading := HeadingValidation__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END NewHeaderValidationView__init_1__pO;
PROCEDURE NewHeaderValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: NewHeaderValidationView;
BEGIN
    NewHeaderValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NewHeaderValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewHeaderValidationView__new_1__pO;
PROCEDURE (VAR this: NewHeaderValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: NewHeaderValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72558: Object;
    jexc_N72558: Object;
    jtbrk_N72558: BOOLEAN;
    jtcont_N72558: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72558();
  BEGIN
            jm_insert_2__hOO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), NewHeaderValidationView__u_getTransformInfoInterface_0__h(this.jself), jcast_DomNodeInterface(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N72558;
BEGIN
        jtbrk_N72558 := FALSE; jtcont_N72558 := FALSE; jres_N72558 := NIL;
        jtry_N72558(); jres_N72558 := jr_takeExc();
        IF jres_N72558 # NIL THEN
            jexc_N72558 := jr_excObj(jres_N72558);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72558) THEN
                l_e := jexc_N72558;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72558);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: NewHeaderValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72857: Object;
    jexc_N72857: Object;
    jtbrk_N72857: BOOLEAN;
    jtcont_N72857: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72857();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hU__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cHeadingValidation(this.f_heading));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72857;
BEGIN
        jtbrk_N72857 := FALSE; jtcont_N72857 := FALSE; jres_N72857 := NIL;
        jtry_N72857(); jres_N72857 := jr_takeExc();
        IF jres_N72857 # NIL THEN
            jexc_N72857 := jr_excObj(jres_N72857);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72857) THEN
                l_e := jexc_N72857;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N72857);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: NewHeaderValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: NewHeaderValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: NewHeaderValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NewHeaderValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

