(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.includes.globals*)

(*jclass NewGlobalsValidationView extends GlobalsView implements ValidationComponentInterface*)
TYPE
  NewGlobalsValidationView* = POINTER TO NewGlobalsValidationViewDesc;
  NewGlobalsValidationViewDesc* = EXTENSIBLE RECORD (GlobalsViewDesc)
    f_logUtil*: Object;
  END;
VAR
  NewGlobalsValidationView__sinit: BOOLEAN;
PROCEDURE NewGlobalsValidationView__clinit*();
BEGIN
    IF NewGlobalsValidationView__sinit THEN RETURN END;
    NewGlobalsValidationView__sinit := TRUE;
    GlobalsView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NewGlobalsValidationView__clinit;
PROCEDURE NewGlobalsValidationView__initFields*(this: NewGlobalsValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NewGlobalsValidationView__initFields;
PROCEDURE NewGlobalsValidationView__init_1__pO*(this: NewGlobalsValidationView; l_transformInfoInterface: Object);
BEGIN
        GlobalsView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        NewGlobalsValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NewGlobalsValidationView__init_1__pO;
PROCEDURE NewGlobalsValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: NewGlobalsValidationView;
BEGIN
    NewGlobalsValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NewGlobalsValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewGlobalsValidationView__new_1__pO;
PROCEDURE (VAR this: NewGlobalsValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: NewGlobalsValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72314: Object;
    jexc_N72314: Object;
    jtbrk_N72314: BOOLEAN;
    jtcont_N72314: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72314();
  BEGIN
            IF TRUE THEN
                jm_insert_2__hOO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), NewGlobalsValidationView__u_getTransformInfoInterface_0__h(this.jself), jcast_DomNodeInterface(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N72314;
BEGIN
        jtbrk_N72314 := FALSE; jtcont_N72314 := FALSE; jres_N72314 := NIL;
        jtry_N72314(); jres_N72314 := jr_takeExc();
        IF jres_N72314 # NIL THEN
            jexc_N72314 := jr_excObj(jres_N72314);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72314) THEN
                l_e := jexc_N72314;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72314);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: NewGlobalsValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72624: Object;
    jexc_N72624: Object;
    jtbrk_N72624: BOOLEAN;
    jtcont_N72624: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72624();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72624;
BEGIN
        jtbrk_N72624 := FALSE; jtcont_N72624 := FALSE; jres_N72624 := NIL;
        jtry_N72624(); jres_N72624 := jr_takeExc();
        IF jres_N72624 # NIL THEN
            jexc_N72624 := jr_excObj(jres_N72624);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72624) THEN
                l_e := jexc_N72624;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N72624);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: NewGlobalsValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: NewGlobalsValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: NewGlobalsValidationViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_view_1__hO__cValidationOnlyTempUtil(ValidationOnlyTempUtil__s_getInstance_0__h(), this.jself);
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: NewGlobalsValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NewGlobalsValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

